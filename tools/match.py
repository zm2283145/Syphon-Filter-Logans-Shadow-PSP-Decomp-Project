#!/usr/bin/env python3
"""Compile the C sources of a module and compare them with the original.

    python3 tools/match.py ls                 compare every function
    python3 tools/match.py ls --show 228A24   print one side by side
    python3 tools/match.py ls --flags "-O2"   try other flags
    python3 tools/match.py ls --save          write config/ls/matched.tsv
    python3 tools/match.py ls --check         fail if matched.tsv is out of date
    python3 tools/match.py ls --object x.o    compare any ELF32 MIPS object

A function matches only if its size and every word agree, every relocation has
the same place and type, and every relocated address is the one its symbol
has.  A symbol's address comes from its name (func_00228A24, D_006765A0) or
from the symbol file of the module.
"""
import argparse
import sys

from analyze import Analysis
from project import Module, path
from prx import Prx, R_26, R_32, R_HI16, R_LO16, VFPU_MEM, lo_value
from snc import read_object, unit_object, units

FIELD = {R_26: 0x3FFFFFF, R_HI16: 0xFFFF, R_LO16: 0xFFFF, R_32: 0xFFFFFFFF}


class Target:
    def __init__(self, module):
        self.m = Module(module)
        self.prx = Prx(self.m.fetch())
        self.a = Analysis(self.prx)
        self.by_addr = {f.start: f for f in self.a.funcs}
        self.address = self.m.c_address

    def words(self, f):
        return self.a.words[f.start >> 2:f.end >> 2]

    def compare(self, addr, cf):
        """Differences between a compiled function and the original."""
        f = self.by_addr.get(addr)
        if f is None:
            return [f'no function starts at {addr:#x}']
        out = []
        want = self.words(f)
        if len(want) != len(cf.words):
            out.append(f'size {len(cf.words) * 4:#x}, original {len(want) * 4:#x}')
        targets = object_targets(cf)
        for i, (w, o) in enumerate(zip(cf.words, want)):
            off = i * 4
            mine = cf.rels.get(off)
            orig = self.a.relocs.get(addr + off)
            if (mine[0] if mine else None) != (orig.type if orig else None):
                out.append(f'+{off:#x}: relocation {mine} against '
                           f'{(orig.type, hex(orig.target)) if orig else None}')
                continue
            field = FIELD.get(mine[0], 0) if mine else 0
            if mine and mine[0] == R_LO16 and w >> 26 in VFPU_MEM:
                field = 0xFFFC
            if (w ^ o) & ~field & 0xFFFFFFFF:
                out.append(f'+{off:#x}: {w:08x}, original {o:08x}')
                continue
            if not mine:
                continue
            base = self.address(mine[1])
            if base is None:
                out.append(f'+{off:#x}: address of {mine[1]} is not known')
            elif base + targets[off] != orig.target:
                out.append(f'+{off:#x}: {mine[1]}+{targets[off]:#x} is '
                           f'{base + targets[off]:#x}, original {orig.target:#x}')
        return out


def low_word(cf, off, name):
    """The LO16 word that names the symbol of its HI16.

    SNC loads a 64-bit value with %hi(x), %lo(x+4), %lo(x): the first LO16 is
    not the one that the HI16 belongs to."""
    w = cf.words[off >> 2]
    later = [o for o, r in cf.rels.items() if o > off and r[1] == name]
    if w >> 26 == 0x23 and later and cf.rels[min(later)][0] == R_LO16:
        other = cf.words[min(later) >> 2]
        if other >> 26 == 0x23 and (other ^ w) >> 21 & 31 == 0 and \
                lo_value(w) - lo_value(other) == 4 and lo_value(w) & 7 == 4:
            return other
    return w


def upper_words(cf):
    """Offsets of the %lo(x+4) loads that low_word() steps over."""
    return [off for off, (typ, name) in cf.rels.items() if typ == R_LO16 and
            low_word(cf, off, name) != cf.words[off >> 2]]


def object_targets(cf):
    """{offset: addend} with HI16 and LO16 halves joined."""
    out, high, waiting = {}, {}, {}
    for off in sorted(cf.rels):
        typ, name = cf.rels[off]
        w = cf.words[off >> 2]
        if typ == R_HI16:
            high[name] = (w & 0xFFFF) << 16
            waiting.setdefault(name, []).append((off, high[name]))
        elif typ == R_LO16:
            out[off] = high.get(name, 0) + lo_value(w)
            for o, h in waiting.pop(name, []):
                out[o] = h + lo_value(low_word(cf, off, name))
        elif typ == R_26:
            out[off] = (w & 0x3FFFFFF) << 2
        else:
            out[off] = w
    for name, left in waiting.items():
        for o, h in left:
            # The LO16 comes earlier in the code (loops); reuse its low half.
            lows = [lo_value(cf.words[x >> 2]) for x, r in cf.rels.items()
                    if r == (R_LO16, name)]
            out[o] = h + (lows[-1] if lows else 0)
    return out


def show(t, addr, cf):
    import rabbitizer
    cat = rabbitizer.InstrCategory.R4000ALLEGREX
    f = t.by_addr[addr]
    want = t.words(f)

    def line(words, i):
        if i >= len(words):
            return ''
        return rabbitizer.Instruction(words[i], addr + i * 4, category=cat) \
            .disassemble().split('#')[0].strip()
    for i in range(max(len(want), len(cf.words))):
        a, b = line(want, i), line(cf.words, i)
        r, o = cf.rels.get(i * 4), t.a.relocs.get(addr + i * 4)
        print(f'  {i * 4:4x} {a:36}{" " if a == b else "|"} {b:36} '
              f'{hex(o.target) if o else "":9} {r[1] if r else ""}')


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('module')
    ap.add_argument('--show')
    ap.add_argument('--flags')
    ap.add_argument('--save', action='store_true')
    ap.add_argument('--check', action='store_true')
    ap.add_argument('--object', action='append')
    args = ap.parse_args()
    if (args.save or args.check) and (args.flags or args.object):
        ap.error('--save and --check only work with the sources and flags in units.json')
    t = Target(args.module)
    objects = args.object or [unit_object(args.module, u, args.flags)
                              for u in units(args.module)]
    good, bad = {}, 0
    for obj in objects:
        for name, cf in read_object(obj).items():
            addr = t.address(name)
            if addr is None:
                continue        # a local copy of an inline function
            diff = t.compare(addr, cf)
            if diff:
                bad += 1
                print(f'{name}: ' + '; '.join(diff[:4]) +
                      (f'; {len(diff) - 4} more' if len(diff) > 4 else ''))
            elif addr in good:
                sys.exit(f'{name} is defined twice')
            else:
                good[addr] = name
            if args.show and addr in t.by_addr and \
                    args.show.upper().lstrip('0X') in name.upper():
                show(t, addr, cf)
    size = sum(t.by_addr[a].end - a for a in good)
    print(f'{args.module}: {len(good)} match ({size} bytes), {bad} do not')
    table = path('config', args.module, 'matched.tsv')
    text = 'address\tsize\tname\n' + ''.join(
        f'{a:06x}\t{t.by_addr[a].end - a:x}\t{good[a]}\n' for a in sorted(good))
    if args.save:
        with open(table, 'w', newline='\n') as fh:
            fh.write(text)
    if args.check:
        with open(table) as fh:
            same = fh.read() == text
        print('matched.tsv is ' + ('up to date' if same else 'out of date'))
        sys.exit(not same)
    sys.exit(bool(bad))


if __name__ == '__main__':
    main()
