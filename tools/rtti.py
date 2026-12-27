#!/usr/bin/env python3
"""Recover class names, base classes and virtual functions from C++ type data.

    python3 tools/rtti.py ls          show totals
    python3 tools/rtti.py ls --save   write config/ls/classes.tsv, virtuals.tsv

The compiler left its run-time type data in the module.  See docs/classes.md
for the layout and for how far each name can be trusted.
"""
import collections
import sys

from analyze import Analysis
from project import Module, path
from prx import Prx, R_32


class Class:
    def __init__(self, info, name, dtor):
        self.info, self.name, self.dtor = info, name, dtor
        self.bases = []         # (type data address, offset, flags)
        self.tables = []        # (address, this offset, [(adjust, function)])


class Rtti:
    def __init__(self, a):
        self.a, self.p = a, a.prx
        self.ptr = {}
        for lst in a.by_section.values():
            for r in lst:
                if r.type == R_32:
                    self.ptr[r.site] = r.target
        self._classes()
        self._bases()
        self._tables()

    def string(self, addr):
        s = self.p.section_at(addr)
        if s is None or not s.data:
            return None
        at = addr - s.addr
        end = s.data.find(b'\0', at)
        text = s.data[at:end]
        if len(text) and all(32 <= c < 127 for c in text):
            return text.decode('ascii')
        return None

    def _classes(self):
        # Every type record starts with the same pointer and then its name.
        votes = collections.Counter(
            t for site, t in self.ptr.items()
            if self.ptr.get(site + 4) is not None
            and self.p.section_at(self.ptr[site + 4]).name == '.rodata'
            and self.string(self.ptr[site + 4]))
        self.marker = votes.most_common(1)[0][0]
        self.classes = {}
        for site, t in sorted(self.ptr.items()):
            name = t == self.marker and self.string(self.ptr.get(site + 4, 0))
            if name:
                self.classes[site] = Class(site, name,
                                           self.ptr.get(site + 12))

    def _bases(self):
        for c in self.classes.values():
            at = self.ptr.get(c.info + 16)
            while at is not None and self.ptr.get(at) in self.classes:
                w = self.p.word(at + 4)
                c.bases.append((self.ptr[at], w & 0xFFFF, w >> 16))
                at += 8
                if w >> 16 & 2:         # marks the last base
                    break

    @property
    def list_starts(self):
        if not hasattr(self, '_ls'):
            self._ls = {self.ptr[c.info + 16] for c in self.classes.values()
                        if c.info + 16 in self.ptr}
        return self._ls

    def _tables(self):
        code = {f.start for f in self.a.funcs}
        for site, t in sorted(self.ptr.items()):
            if t not in self.classes or site - 4 in self.ptr or \
                    site in self.in_lists:
                continue
            entries = []
            at = site + 4
            while at not in self.ptr and self.ptr.get(at + 4) in code:
                w = self.p.word(at)
                adjust = ((w & 0xFFFF) ^ 0x8000) - 0x8000
                entries.append((adjust, self.ptr[at + 4]))
                at += 8
            if entries:
                self.classes[t].tables.append(
                    (site - 4, self.p.word(site - 4), entries))

    @property
    def in_lists(self):
        if not hasattr(self, '_il'):
            self._il = set()
            for at in self.list_starts:
                while self.ptr.get(at) in self.classes:
                    self._il.add(at)
                    if self.p.word(at + 4) >> 16 & 2:
                        break
                    at += 8
        return self._il

    def owners(self):
        """{function: (class, slot, kind)} for the class that introduced it."""
        out = {}
        done = {}

        def depth(c):
            if c.info not in done:
                done[c.info] = 0
                done[c.info] = 1 + max(
                    [depth(self.classes[b]) for b, _, _ in c.bases], default=0)
            return done[c.info]
        users = collections.defaultdict(set)
        for c in sorted(self.classes.values(), key=lambda c: (depth(c), c.info)):
            for _, off, entries in c.tables:
                for i, (_, fn) in enumerate(entries):
                    users[fn].add((c.name, off, i))
                    if fn not in out:
                        kind = 'destructor' if fn == c.dtor else 'virtual'
                        out[fn] = (c, off, i, kind)
        return out, users


def main():
    args = [x for x in sys.argv[1:] if not x.startswith('-')]
    if len(args) != 1:
        sys.exit(__doc__)
    m = Module(args[0])
    r = Rtti(Analysis(Prx(m.fetch())))
    own, users = r.owners()
    cs = sorted(r.classes.values(), key=lambda c: c.info)
    print(f'{m.name}: {len(cs)} classes, {sum(len(c.tables) for c in cs)} '
          f'virtual tables, {len(own)} virtual functions')
    if '--save' not in sys.argv:
        return
    with open(path('config', m.name, 'classes.tsv'), 'w', newline='\n') as fh:
        fh.write('type\tname\tdestructor\tbases\ttables\n')
        for c in cs:
            bases = ','.join(f'{r.classes[b].name}@{o:x}' for b, o, _ in c.bases)
            fh.write(f'{c.info:06x}\t{c.name}\t'
                     f'{"" if c.dtor is None else format(c.dtor, "06x")}\t'
                     f'{bases}\t'
                     f'{",".join(f"{t:06x}" for t, _, _ in c.tables)}\n')
    with open(path('config', m.name, 'virtuals.tsv'), 'w', newline='\n') as fh:
        fh.write('address\tclass\ttable\tslot\tkind\tuses\n')
        for fn, (c, off, i, kind) in sorted(own.items()):
            fh.write(f'{fn:06x}\t{c.name}\t{off:x}\t{i}\t{kind}\t'
                     f'{len(users[fn])}\n')


if __name__ == '__main__':
    main()
