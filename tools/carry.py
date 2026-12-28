#!/usr/bin/env python3
"""Find the addresses that one module's C names have in another module.

    python3 tools/carry.py ls ls_pvp

Writes config/ls_pvp/c_symbols.txt.  config/ls_pvp/pairs.tsv may add addresses
that comparing the two modules leaves undecided.  This only proposes addresses.
A function counts as matched in the second module after tools/match.py has
compared it.
"""
import collections
import os
import re
import sys

from analyze import Analysis
from project import AUTO_NAME, Module, path
from prx import Prx, R_26, R_32, R_HI16, R_LO16
from rtti import Rtti

FIELD = {R_26: 0x3FFFFFF, R_HI16: 0xFFFF, R_LO16: 0xFFFF, R_32: 0xFFFFFFFF}


class Side:
    def __init__(self, name):
        self.m = Module(name)
        self.a = Analysis(Prx(self.m.fetch()))
        self.funcs = {f.start: f for f in self.a.funcs}
        self.print = {s: self.fingerprint(f) for s, f in self.funcs.items()}
        self.rtti = Rtti(self.a)

    def fingerprint(self, f):
        out = []
        for i, w in enumerate(self.a.words[f.start >> 2:f.end >> 2]):
            r = self.a.relocs.get(f.start + i * 4)
            out.append((w & ~FIELD[r.type], r.type) if r else w)
        return tuple(out)

    def refs(self, start):
        f = self.funcs[start]
        return [(x - start, self.a.relocs[x].target)
                for x in range(f.start, f.end, 4) if x in self.a.relocs]


def pair(one, two):
    """Pair functions and data.  Returns {address: address}."""
    votes = collections.defaultdict(collections.Counter)
    queue = []
    seen = set()

    def vote(x, y, weight=1):
        fx, fy = x in one.funcs, y in two.funcs
        if fx != fy:
            return
        votes[x][y] += weight
        # Equal code refers to corresponding things, so follow it further.
        if fx and (x, y) not in seen and one.print[x] == two.print[y]:
            seen.add((x, y))
            queue.append((x, y))
    where = [collections.defaultdict(list), collections.defaultdict(list)]
    for side, table in zip((one, two), where):
        for s, p in side.print.items():
            table[p].append(s)
            # Code together with the strings it refers to is often unique
            # even when the function is tiny.
            texts = tuple(t for t in (side.rtti.string(x) if x not in side.funcs
                                      and side.a.prx.section_at(x) else None
                                      for _, x in side.refs(s)) if t)
            if texts:
                table['text', texts, p].append(s)
    for p, xs in where[0].items():
        ys = where[1].get(p, ())
        if len(xs) == len(ys) == 1 and (len(p) >= 6 or p[0] == 'text'):
            vote(xs[0], ys[0], 3)
    # Class names occur once in each module.
    names = [{c.name: c for c in s.rtti.classes.values()} for s in (one, two)]
    for n, c in names[0].items():
        d = names[1].get(n)
        if d is None:
            continue
        vote(c.info, d.info, 3)
        for t in c.tables:
            for u in d.tables:
                if t[1] == u[1] and len(t[2]) == len(u[2]):
                    vote(t[0], u[0], 3)
                    for (_, f), (_, g) in zip(t[2], u[2]):
                        vote(f, g, 2)
    after = []
    for side in (one, two):
        order = sorted(side.funcs)
        after.append((dict(zip(order, order[1:])), dict(zip(order[1:], order))))
    while queue:
        x, y = queue.pop()
        for (_, t), (_, u) in zip(one.refs(x), two.refs(y)):
            vote(t, u, 4)
        # Neighbours with equal code usually correspond too.
        for near, far in zip(after[0], after[1]):
            t, u = near.get(x), far.get(y)
            if t is not None and u is not None and \
                    one.print[t] == two.print[u]:
                vote(t, u)
    out, taken = {}, collections.Counter()
    for x, c in votes.items():
        best = c.most_common(2)
        if len(best) == 1 or best[0][1] > best[1][1]:
            out[x] = best[0][0]
            taken[best[0][0]] += 1
    return {x: y for x, y in out.items() if taken[y] == 1}


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    one, two = Side(sys.argv[1]), Side(sys.argv[2])
    pairs = pair(one, two)
    extra = path('config', two.m.name, 'pairs.tsv')
    if os.path.exists(extra):
        with open(extra) as fh:
            for line in fh.read().splitlines()[1:]:
                a, b = (int(x, 16) for x in line.split('\t'))
                pairs.setdefault(a, b)
    print(f'{sum(x in one.funcs for x in pairs)} of {len(one.funcs)} functions '
          f'and {sum(x not in one.funcs for x in pairs)} data addresses paired')
    known = {n: a for a, (n, _) in one.m.load_symbols().items()}
    names = set(known)
    for top, _, files in os.walk(path('src')):
        for f in files:
            with open(os.path.join(top, f)) as fh:
                names |= set(re.findall(r'\b(?:func|D)_[0-9A-F]{8}\b',
                                        fh.read()))
    rows = sorted((known[n] if n in known else
                   int(AUTO_NAME.match(n)[1], 16), n) for n in names)
    rows = [(n, pairs[a]) for a, n in rows if a in pairs]
    print(f'{len(rows)} of {len(names)} names have an address')
    with open(path('config', two.m.name, two.m.cfg['c_symbols']), 'w',
              newline='\n') as fh:
        fh.write(f'# Name used in src/ (address in {one.m.name}) = address in '
                 f'{two.m.name}; written by tools/carry.py\n')
        for n, a in rows:
            fh.write(f'{n} = 0x{a:08X};\n')


if __name__ == '__main__':
    main()
