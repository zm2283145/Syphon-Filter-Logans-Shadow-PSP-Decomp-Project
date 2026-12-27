#!/usr/bin/env python3
"""List the functions that the game registers by name for its scripts.

    python3 tools/scripts.py ls          show totals
    python3 tools/scripts.py ls --save   write config/ls/script_functions.tsv

Start-up code calls one of two registration functions with a function pointer
and its name.  This reads the constant arguments of those calls.
"""
import collections
import sys

from analyze import Analysis, written_reg
from project import Module, path
from prx import Prx, R_26, R_HI16, R_LO16


def text_at(prx, addr):
    s = prx.section_at(addr) if addr is not None else None
    if s is None or not s.data:
        return None
    at = addr - s.addr
    raw = s.data[at:s.data.find(b'\0', at)]
    if raw and all(32 <= c < 127 for c in raw):
        return raw.decode('ascii')
    return None


def changed(a, addr):
    """Registers a call can change.  SNC keeps values in temporaries across a
    call to a small function that does not touch them."""
    f = a.func_at(addr)
    body = a.words[f.start >> 2:f.end >> 2] if f and f.start == addr else []
    if 0 < len(body) <= 8 and not any(w >> 26 == 3 for w in body):
        return {written_reg(w) for w in body}
    return (2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25)


def calls(a, f):
    """Yield (callee, registers) for each call in a straight-line function."""
    reg = {}
    pending = None
    for x in range(f.start, f.end, 4):
        w, r = a.words[x >> 2], a.relocs.get(x)
        rs, rt, rd = w >> 21 & 31, w >> 16 & 31, w >> 11 & 31
        op = w >> 26
        out = written_reg(w)
        if r is not None and r.type == R_HI16:
            reg[rt] = ('hi', x)
        elif r is not None and r.type == R_LO16 and op == 9:
            reg[rt] = r.target
        elif op in (9, 13) and rs == 0:
            reg[rt] = w & 0xFFFF
        elif op == 0 and w & 0x3F in (0x21, 0x25) and rt == 0:
            reg[rd] = reg.get(rs) if rs else 0
        elif out:
            reg.pop(out, None)
        if pending is not None:
            yield pending, dict(reg)
            for k in changed(a, pending):
                reg.pop(k, None)
            pending = None
        if r is not None and r.type == R_26 and op == 3:
            pending = r.target


def find(a):
    """Registrations: {function: (kind, name, argument count)}.

    The two registration functions are the ones that most often receive a
    code pointer in one register and a string two registers later.
    """
    starts = {f.start for f in a.funcs}
    votes, hits = collections.Counter(), []
    for f in a.funcs:
        if f.end - f.start > 160:
            continue
        for callee, reg in calls(a, f):
            for first in (4, 5):
                fn, name = reg.get(first), text_at(a.prx, reg.get(first + 2))\
                    if isinstance(reg.get(first + 2), int) else None
                if fn in starts and name:
                    votes[callee, first] += 1
                    hits.append(((callee, first), fn, name, reg.get(first + 3)))
    best = {k for k, _ in votes.most_common(2)}
    return best, [h for h in hits if h[0] in best]


def main():
    args = [x for x in sys.argv[1:] if not x.startswith('-')]
    if len(args) != 1:
        sys.exit(__doc__)
    m = Module(args[0])
    best, hits = find(Analysis(Prx(m.fetch())))
    for callee, first in sorted(best):
        n = sum(h[0] == (callee, first) for h in hits)
        print(f'{m.name}: {n} functions registered through {callee:#x}, '
              f'{"with" if first == 5 else "without"} a class')
    if '--save' in sys.argv:
        with open(path('config', m.name, 'script_functions.tsv'), 'w',
                  newline='\n') as fh:
            fh.write('address\tname\targuments\tkind\n')
            for (_, first), fn, name, n in sorted(hits, key=lambda h: h[1:3]):
                fh.write(f'{fn:06x}\t{name}\t{n if isinstance(n, int) else ""}\t'
                         f'{"method" if first == 5 else "function"}\n')


if __name__ == '__main__':
    main()
