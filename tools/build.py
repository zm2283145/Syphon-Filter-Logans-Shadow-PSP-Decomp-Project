#!/usr/bin/env python3
"""Assemble, link and pack a module, then compare it with the original.

    python3 tools/build.py ls [-j 2]

Only changed .s files are assembled again.  Exits non-zero unless the result
is byte-identical to the file whose SHA-1 is in config/<module>/module.json.
"""
import argparse
import hashlib
import json
import os
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

from elf import Elf
from project import Module, as_flags, tool
from relorder import order

SHT_NOBITS, SHT_PSPREL = 8, 0x700000A0
RELOC = {2: 'R_MIPS_32', 4: 'R_MIPS_26', 5: 'R_MIPS_HI16', 6: 'R_MIPS_LO16'}


def member(rel):
    return rel[:-2].replace('/', '_') + '.o'


def assemble(m, layout, jobs):
    obj_dir = os.path.join(m.build, 'obj')
    inc = os.path.join(m.asm, 'macro.inc')
    todo, objs = [], []
    for s in layout['sections']:
        for rel, *_ in s['pieces'] or []:
            src = os.path.join(m.asm, rel)
            obj = os.path.join(obj_dir, member(rel))
            objs.append(obj)
            if not os.path.exists(obj) or max(
                    os.path.getmtime(src), os.path.getmtime(inc)) \
                    >= os.path.getmtime(obj):
                os.makedirs(os.path.dirname(obj), exist_ok=True)
                todo.append((src, obj))

    def one(job):
        src, obj = job
        # Write to a temporary name so an interrupted run leaves no bad object.
        part = obj + '.part'
        r = subprocess.run([tool('as'), *as_flags(), '-I', m.asm, '-o', part, src],
                           capture_output=True, text=True)
        if r.returncode == 0:
            os.replace(part, obj)
        return r.returncode, r.stderr
    todo += c_functions(m, layout, objs)
    with ThreadPoolExecutor(jobs) as pool:
        for code, err in pool.map(one, todo):
            if err:
                print(err[:1500], file=sys.stderr)
            if code:
                sys.exit(1)
    print(f'assembled {len(todo)} of {len(objs)} files')
    # One archive instead of 1200 open files, which some mounts do not allow.
    lib = os.path.join(m.build, 'objects.a')
    if todo or not os.path.exists(lib) or \
            os.path.getmtime(lib) < max(map(os.path.getmtime, objs)):
        write_archive(lib, objs)


def c_functions(m, layout, objs):
    """Compile the C units and give every matched function its own section.

    The bytes come from the compiler's object, never from the original file.
    Symbols are renamed to the labels that this module's assembly uses.
    """
    from match import upper_words
    from snc import read_object, unit_object, units
    need = {a: n for n, a in layout['matched'].items()}
    labels = {int(a): n for a, n in layout['labels'].items()}
    todo, where, upper = [], {}, set()
    for unit in units(m.name) if need else []:
        obj = unit_object(m.name, unit)
        text = ''
        for name, f in read_object(obj).items():
            addr = m.c_address(name)
            if addr not in need:
                continue
            label = need.pop(addr)
            where[addr] = 'c_' + os.path.basename(obj)
            upper |= {addr + off for off in upper_words(f)}
            text += f'.section .c.{addr:08X},"ax",@progbits\n' \
                    f'.type {label}, @function\n.globl {label}\n{label}:\n'
            for i, w in enumerate(f.words):
                inner = labels.get(addr + i * 4)
                if i and inner:     # an address inside it is used elsewhere
                    text += f'.globl {inner}\n{inner}:\n'
                if i * 4 in f.rels:
                    typ, sym = f.rels[i * 4]
                    a = m.c_address(sym)
                    if a is None:
                        sys.exit(f'{name}: address of {sym} is not known')
                    text += f'.reloc ., {RELOC[typ]}, {labels.get(a) or sym}\n'
                text += f'.word 0x{w:08X}\n'
        src = obj[:-2] + '.s'
        out = os.path.join(m.build, 'obj', 'c_' + os.path.basename(obj))
        old = open(src).read() if os.path.exists(src) else None
        if old != text:
            with open(src, 'w') as fh:
                fh.write(text)
        if old != text or not os.path.exists(out):
            todo.append((src, out))
        objs.append(out)
    if need:
        sys.exit('no C source defines ' + ', '.join(need.values()))
    if layout['matched']:
        print(f'{len(layout["matched"])} functions come from C')
    layout['c_objects'] = where
    layout['upper_words'] = upper
    return todo


def write_archive(lib, objs):
    """Write a GNU `ar` archive (GNU ar itself opens every member at once)."""
    table = ''.join(os.path.basename(o) + '/\n' for o in objs).encode()

    def head(name, size):
        return f'{name:<16}{0:<12}{0:<6}{0:<6}{"100644":<8}{size:<10}`\n'.encode()
    with open(lib, 'wb') as fh:
        fh.write(b'!<arch>\n' + head('//', len(table)) + table +
                 b'\n' * (len(table) & 1))
        pos = 0
        for o in objs:
            with open(o, 'rb') as src:
                data = src.read()
            fh.write(head(f'/{pos}', len(data)) + data +
                     b'\n' * (len(data) & 1))
            pos += len(os.path.basename(o)) + 2


def link(m, layout):
    """Link every segment at address 0.

    A PRX keeps "offset inside the target segment" in the patched words, so
    the two segments deliberately overlap.
    """
    order_ = sorted((s for s in layout['sections'] if s['pieces']),
                    key=lambda s: (s['seg'], s['pos']))
    lines = ['OUTPUT_ARCH(mips)', 'SECTIONS', '{']
    seg = None
    for s in order_:
        if s['seg'] != seg:
            lines.append('  . = 0;')
            seg = s['seg']
        # Alignment counts from the segment's final address.
        b = layout['segbase'][seg]
        lines.append(f'  . = ALIGN(. + {b:#x}, {s["align"]}) - {b:#x};')
        lines.append(f'  "{s["name"]}" . : SUBALIGN(1)\n  {{')
        for rel, *parts in s['pieces']:
            for part in parts:
                if isinstance(part, dict):
                    lines.append(f'    objects.a:{layout["c_objects"][part["c"]]}'
                                 f'(.c.{part["c"]:08X})')
                else:
                    lines.append(f'    objects.a:{member(rel)}({part})')
        lines.append('  }')
    for name, (addr, tseg) in layout['outside'].items():
        lines.append(f'  {name} = 0x{addr - layout["segbase"][tseg] & 0xFFFFFFFF:X};')
    lines += ['  /DISCARD/ : { *(*) }', '}']
    with open(os.path.join(m.build, 'link.ld'), 'w') as fh:
        fh.write('\n'.join(lines) + '\n')
    r = subprocess.run([tool('ld'), '-EL', '-T', 'link.ld', '-q', '--no-check-sections',
                        '-e', layout['header']['entry'], '-G0',
                        '--no-warn-rwx-segments' if _has_rwx() else '-G0',
                        '-Map', 'linked.map', '-o', 'linked.elf',
                        '--whole-archive', 'objects.a'],
                       cwd=m.build, capture_output=True, text=True)
    # Harmless here: these HI16 have their LO16 earlier in the file and no
    # addend, and .eh_frame is copied as it is.  The byte comparison decides.
    quiet = ("can't find matching LO16", 'no .eh_frame_hdr table')
    errors = [x for x in r.stderr.splitlines()
              if not any(q in x for q in quiet)]
    if errors:
        print('\n'.join(errors[:20]), file=sys.stderr)
    if r.returncode:
        sys.exit(1)
    return Elf(os.path.join(m.build, 'linked.elf'))


def _has_rwx():
    r = subprocess.run([tool('ld'), '--help'], capture_output=True, text=True)
    return 'no-warn-rwx-segments' in r.stdout


def pack(layout, elf):
    """Turn the linked ELF into a PRX: headers, contents, relocations."""
    secs = {s.name: s for s in elf.sections}
    lay = layout['sections']
    head = layout['header']
    segs = head['segments']
    by_seg = [[s for s in lay if s['seg'] == i] for i in range(len(segs))]

    # Segment addresses: each one starts after the previous one's file part.
    base = []
    addr = 0
    for i, group in enumerate(by_seg):
        align = max([segs[i][2]] + [s['align'] for s in group
                                    if s['type'] != SHT_NOBITS])
        addr = -(-addr // align) * align if i else 0
        base.append(addr)
        if addr != layout['segbase'][i]:
            print(f'warning: segment {i} moved to {addr:#x}; bss alignment in '
                  'link.ld used the old address')
        ends = [secs[s['name']].addr + secs[s['name']].size for s in group
                if s['type'] != SHT_NOBITS]
        addr += max(ends)

    out = bytearray(52 + 32 * len(segs))
    offsets, sizes, addrs = {}, {}, {}
    phdrs = []
    for i, group in enumerate(by_seg):
        align = segs[i][2]
        out += bytes(-len(out) % align)
        start = len(out)
        filesz = memsz = 0
        for s in sorted(group, key=lambda s: s['pos']):
            sec = secs[s['name']]
            k = lay.index(s)
            offsets[k] = start + sec.addr
            sizes[k], addrs[k] = sec.size, base[i] + sec.addr
            memsz = max(memsz, sec.addr + sec.size)
            if s['type'] == SHT_NOBITS:
                continue
            end = start + sec.addr + sec.size
            if len(out) < end:
                out += bytes(end - len(out))
            out[start + sec.addr:end] = sec.data
            filesz = max(filesz, sec.addr + sec.size)
        phdrs.append([start, base[i], filesz, memsz])

    pins = {a: b for a, b in layout['pins']}
    seg_of = {}
    for i, group in enumerate(by_seg):
        for s in group:
            seg_of[s['name']] = i
    index = [seg_of.get(s.name) for s in elf.sections]
    out_seg = {n: v[1] for n, v in layout['outside'].items()}
    # Relocation sections follow, padded like the original linker did.
    out += bytes(-len(out) % 4)
    for k, s in enumerate(lay):
        if s['type'] != SHT_PSPREL:
            continue
        tname = lay[s['info']]['name']
        sec = secs[tname]
        oseg = seg_of[tname]
        vbase = base[oseg]
        items, info = [], {}
        for r in sec.rels:
            sym = elf.symbols[r.sym]
            tseg = out_seg[sym.name] if sym.name in out_seg else index[sym.shndx]
            site = r.offset + vbase
            # Section symbols come from local labels; only `j` uses them.
            # %lo(x+4) of a 64-bit load does not belong to the %hi(x).
            key = r.sym, site in layout['upper_words']
            items.append((site, r.type, key))
            info[site] = struct.pack('<II', r.offset,
                                     r.type | oseg << 8 | tseg << 16)
        offsets[k] = len(out)
        for site in order(items, layout['runs'][tname], pins):
            out += info[site]
        sizes[k] = len(out) - offsets[k]
    for k, s in enumerate(lay):
        if s['name'] == '.symtab':
            offsets[k], sizes[k] = len(out), 16
            out += bytes(16)
        elif s['name'] == '.strtab':
            offsets[k], sizes[k] = len(out), 1
            out += bytes(1)
        elif s['name'] == '.shstrtab':
            offsets[k], sizes[k] = len(out), len(layout['shstrtab'])
            out += layout['shstrtab'].encode('ascii')
    out += bytes(-len(out) % 4)
    shoff = len(out)
    names = layout['shstrtab']
    for k, s in enumerate(lay):
        if s['type'] == 0:
            out += bytes(40)
            continue
        out += struct.pack('<10I', names.index('\0' + s['name'] + '\0') + 1,
                           s['type'], s['flags'], addrs.get(k, 0),
                           offsets[k], sizes[k], s['link'], s['info'],
                           s['align'], s['entsize'])
    entry = next(x.value for x in elf.symbols if x.name == head['entry'])
    out[:52] = struct.pack('<16sHHIIIIIHHHHHH', bytes.fromhex(head['ident']),
                           0xFFA0, head['machine'], head['version'], entry, 52,
                           shoff, head['flags'], 52, 32, len(segs), 40,
                           len(lay), len(lay) - 1)
    info_off = next(offsets[k] for k, s in enumerate(lay)
                    if s['name'] == '.rodata.sceModuleInfo')
    for i, (off, vaddr, filesz, memsz) in enumerate(phdrs):
        struct.pack_into('<8I', out, 52 + 32 * i, segs[i][0], off, vaddr,
                         info_off if i == 0 else 0, filesz, memsz,
                         segs[i][1], segs[i][2])
    return bytes(out)


def report(m, built):
    from prx import Prx
    out = os.path.join(m.build, m.name + '.prx')
    with open(out, 'wb') as fh:
        fh.write(built)
    want = Prx(m.fetch())
    got = hashlib.sha1(built).hexdigest()
    print(f'built    {len(built):>9} bytes  {got}')
    print(f'original {len(want.raw):>9} bytes  {want.sha1}')
    if got == m.cfg['sha1'] and built == want.raw:
        print('IDENTICAL')
        return 0
    try:
        have = Prx(out)
        for a, b in zip(want.sections, have.sections):
            if a.raw != b.raw:
                print(f'  header of {a.name or a.index}: '
                      f'{[hex(x) for x in a.raw]} != {[hex(x) for x in b.raw]}')
            if a.data != b.data:
                n = sum(x != y for x, y in zip(a.data, b.data))
                first = next((i for i, (x, y) in enumerate(zip(a.data, b.data))
                              if x != y), min(len(a.data), len(b.data)))
                print(f'  {a.name}: {n} bytes differ, first at +{first:#x}')
        if want.raw[:116] != have.raw[:116]:
            print('  ELF or program header differs')
    except Exception as exc:
        print('  cannot read the built file:', exc)
    print('DIFFERENT')
    return 1


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('module')
    ap.add_argument('-j', type=int, default=2)
    args = ap.parse_args()
    m = Module(args.module)
    with open(os.path.join(m.build, 'layout.json')) as fh:
        layout = json.load(fh)
    assemble(m, layout, args.j)
    elf = link(m, layout)
    sys.exit(report(m, pack(layout, elf)))


if __name__ == '__main__':
    main()
