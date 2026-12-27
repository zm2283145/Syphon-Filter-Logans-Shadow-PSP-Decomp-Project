"""Read a PSP relocatable module (PRX) that still has its section headers.

A PRX is a 32-bit little-endian ELF of type 0xFFA0.  Its relocation sections
have type 0x700000A0 and hold 8-byte entries:

    r_offset   offset of the patched word, relative to a program segment
    r_info     bits 0-7    MIPS relocation type
               bits 8-15   program segment that r_offset is relative to
               bits 16-23  program segment that the *target* is relative to

There is no symbol: the patched word already holds the target's offset inside
the target segment.  See docs/prx-format.md.
"""
import hashlib
import struct

R_32, R_26, R_HI16, R_LO16 = 2, 4, 5, 6
SHT_PSPREL = 0x700000A0
SHT_NOBITS = 8
SHF_ALLOC = 2


VFPU_MEM = {0x32, 0x35, 0x36, 0x3A, 0x3D, 0x3E}


def lo_value(w):
    """Signed low half of a LO16 word.  VFPU loads and stores keep register
    and mode bits in the two lowest offset bits."""
    lo = ((w & 0xFFFF) ^ 0x8000) - 0x8000
    return lo & ~3 if w >> 26 in VFPU_MEM else lo


class Section:
    def __init__(self, index, name, raw, data):
        self.index, self.name, self.raw, self.data = index, name, raw, data
        (self.sh_name, self.type, self.flags, self.addr, self.offset,
         self.size, self.link, self.info, self.align, self.entsize) = raw
        self.seg = None          # program segment index
        self.segoff = None       # offset of the section inside that segment

    @property
    def alloc(self):
        return bool(self.flags & SHF_ALLOC) and self.type != 0

    @property
    def end(self):
        return self.addr + self.size


class Reloc:
    """One relocation.  `site` and `target` are module addresses."""
    __slots__ = ('type', 'site', 'target', 'tseg', 'hi_ok')

    def __init__(self, type_, site, tseg):
        self.type, self.site, self.tseg = type_, site, tseg
        self.target = None
        self.hi_ok = True


class Prx:
    def __init__(self, path):
        self.path = path
        with open(path, 'rb') as fh:
            self.raw = fh.read()
        raw = self.raw
        if raw[:4] != b'\x7fELF':
            raise ValueError(f'{path}: not a plain ELF (encrypted module?)')
        self.sha1 = hashlib.sha1(raw).hexdigest()
        (self.e_type, self.e_machine, self.e_version, self.entry, self.phoff,
         self.shoff, self.e_flags, self.ehsize, self.phentsize, self.phnum,
         self.shentsize, self.shnum, self.shstrndx) = struct.unpack_from(
             '<HHIIIIIHHHHHH', raw, 16)
        if self.e_type != 0xFFA0:
            raise ValueError(f'{path}: ELF type {self.e_type:#x}, expected 0xffa0')
        self.phdrs = [struct.unpack_from('<8I', raw, self.phoff + 32 * i)
                      for i in range(self.phnum)]
        heads = [struct.unpack_from('<10I', raw, self.shoff + 40 * i)
                 for i in range(self.shnum)]
        names = heads[self.shstrndx][4]
        self.sections = []
        for i, h in enumerate(heads):
            start = names + h[0]
            name = raw[start:raw.index(b'\0', start)].decode('ascii')
            data = b'' if h[1] in (0, SHT_NOBITS) else raw[h[4]:h[4] + h[5]]
            self.sections.append(Section(i, name, h, data))
        self.segbase = [p[2] for p in self.phdrs]
        for s in self.sections:
            if not s.alloc:
                continue
            for i, p in enumerate(self.phdrs):
                # Later segments win, so an empty section on the border goes
                # with the data that follows it only if its file offset does.
                if p[2] <= s.addr and s.end <= p[2] + p[5] and (
                        s.type == SHT_NOBITS or
                        p[1] <= s.offset <= p[1] + p[4]):
                    s.seg, s.segoff = i, s.addr - p[2]
                    if s.addr < p[2] + p[5]:
                        break
        self.alloc_sections = [s for s in self.sections if s.alloc]
        self._relocs = {}

    def section(self, name):
        for s in self.sections:
            if s.name == name:
                return s
        raise KeyError(name)

    def section_at(self, addr, want_end=False):
        """The allocated section that holds addr (bss included)."""
        for s in self.alloc_sections:
            if s.addr <= addr < s.end:
                return s
        if want_end:
            for s in self.alloc_sections:
                if s.size and addr == s.end:
                    return s
        return None

    def word(self, addr):
        s = self.section_at(addr)
        return struct.unpack_from('<I', s.data, addr - s.addr)[0]

    def reloc_sections(self):
        return [s for s in self.sections if s.type == SHT_PSPREL]

    def relocs(self, relsec):
        """Relocations of one section, in file order, with resolved targets."""
        if relsec.index in self._relocs:
            return self._relocs[relsec.index]
        out = []
        tsec = self.sections[relsec.info]
        delta = tsec.addr
        waiting = []
        for off, info in struct.iter_unpack('<II', relsec.data):
            rtype, oseg, aseg = info & 0xFF, info >> 8 & 0xFF, info >> 16
            r = Reloc(rtype, self.segbase[oseg] + off, aseg)
            w = struct.unpack_from('<I', tsec.data, r.site - delta)[0]
            base = self.segbase[aseg]
            if rtype == R_32:
                r.target = base + w
            elif rtype == R_26:
                r.target = base + ((w & 0x3FFFFFF) << 2)
            elif rtype == R_HI16:
                waiting.append((r, w))
            elif rtype == R_LO16:
                lo = lo_value(w) if tsec.name == '.text' else \
                    ((w & 0xFFFF) ^ 0x8000) - 0x8000
                if waiting:
                    hi = (waiting[-1][1] & 0xFFFF) << 16
                    for hr, hw in waiting:
                        hr.target = base + ((hw & 0xFFFF) << 16) + lo
                        hr.hi_ok = hr.tseg == aseg
                    waiting = []
                # The base register may come from an older HI16, so a caller
                # that needs the exact LO16 target must follow registers.
                r.target = base + hi + lo
            else:
                raise ValueError(f'relocation type {rtype} at {r.site:#x}')
            out.append(r)
        if waiting:
            raise ValueError(f'{relsec.name}: HI16 without a LO16')
        self._relocs[relsec.index] = out
        return out
