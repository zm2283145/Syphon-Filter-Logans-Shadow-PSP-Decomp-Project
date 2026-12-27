"""Small reader for ordinary ELF32 little-endian objects and executables."""
import struct
from collections import namedtuple

Symbol = namedtuple('Symbol', 'name value size info other shndx')
Rel = namedtuple('Rel', 'offset type sym addend')


class Sec:
    def __init__(self, name, raw, data):
        self.name, self.data = name, data
        (_, self.type, self.flags, self.addr, self.offset, self.size,
         self.link, self.info, self.align, self.entsize) = raw
        self.rels = []


class Elf:
    def __init__(self, path):
        with open(path, 'rb') as fh:
            raw = fh.read()
        if raw[:6] != b'\x7fELF\x01\x01':
            raise ValueError(f'{path}: not a 32-bit little-endian ELF')
        self.type, self.machine = struct.unpack_from('<HH', raw, 16)
        shoff = struct.unpack_from('<I', raw, 32)[0]
        shnum, strndx = struct.unpack_from('<HH', raw, 48)
        heads = [struct.unpack_from('<10I', raw, shoff + 40 * i)
                 for i in range(shnum)]

        def text(base, off):
            return raw[base + off:raw.index(b'\0', base + off)].decode('latin1')
        self.sections = [
            Sec(text(heads[strndx][4], h[0]), h,
                b'' if h[1] in (0, 8) else raw[h[4]:h[4] + h[5]])
            for h in heads]
        self.symbols = []
        for s in self.sections:
            if s.type == 2:
                base = self.sections[s.link].offset
                for n, v, z, i, o, x in struct.iter_unpack('<IIIBBH', s.data):
                    self.symbols.append(Symbol(text(base, n), v, z, i, o, x))
        for s in self.sections:
            if s.type == 9:
                dest = self.sections[s.info]
                for off, info in struct.iter_unpack('<II', s.data):
                    dest.rels.append(Rel(off, info & 0xFF, info >> 8, None))
            elif s.type == 4:
                dest = self.sections[s.info]
                for off, info, add in struct.iter_unpack('<IIi', s.data):
                    dest.rels.append(Rel(off, info & 0xFF, info >> 8, add))

    def section(self, name):
        for s in self.sections:
            if s.name == name:
                return s
        raise KeyError(name)
