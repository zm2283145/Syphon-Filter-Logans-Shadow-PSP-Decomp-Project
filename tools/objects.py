#!/usr/bin/env python3
"""Divide .text into the original object files and say what each one holds.

    python3 tools/objects.py ls          show totals
    python3 tools/objects.py ls --save   write config/ls/objects.tsv

Object boundaries come from the order of the relocation entries.  The owner
is a guess from evidence inside the object: class names and strings.  See
docs/functions.md.
"""
import bisect
import collections
import re
import sys

from analyze import Analysis
from project import Module, path
from prx import Prx
from rtti import Rtti
from split import runs_of

STRINGS = [
    ('havok', re.compile(r'\bhk[A-Z]\w+|[Hh]avok-|\bhk\w+\.(?:cpp|h)\b')),
    ('989snd', re.compile(r'989snd|SKAT|SCREAM')),
    ('zlib', re.compile(r'inflate \d|deflate \d|incorrect data check')),
]


def compiler_style(a, funcs):
    """SNC copies registers with `or` and GCC with `addu`."""
    n = collections.Counter()
    for f in funcs:
        for x in range(f.start, f.end, 4):
            w = a.words[x >> 2]
            if w >> 26 == 0 and (w >> 16 & 31) == 0 and w >> 21 & 31 and \
                    w >> 6 & 31 == 0 and w >> 11 & 31:
                n[{0x25: 'snc', 0x21: 'gcc'}.get(w & 0x3F)] += 1
    n.pop(None, None)
    if not n:
        return '?'
    kind, top = n.most_common(1)[0]
    return kind if top >= 0.9 * sum(n.values()) else 'mixed'


def main():
    args = [x for x in sys.argv[1:] if not x.startswith('-')]
    if len(args) != 1:
        sys.exit(__doc__)
    m = Module(args[0])
    a = Analysis(Prx(m.fetch()))
    rtti = Rtti(a)
    own, _ = rtti.owners()
    runs = runs_of(a.by_section['.text'])
    cuts = set()
    order = sorted(runs)
    for (_, last), (first, _) in zip(order, order[1:]):
        i = bisect.bisect_right(a.starts, first) - 1
        if a.starts[i] > last:
            cuts.add(a.starts[i])
    cuts = sorted(cuts | {0})
    # A run that starts before the previous one begins the next object.
    objects, prev = [], None
    owner_of = {}
    for lo, _ in runs:
        if prev is None or lo < prev:
            objects.append([])
        prev = lo
        piece = cuts[bisect.bisect_right(cuts, lo) - 1]
        if piece not in owner_of:
            owner_of[piece] = len(objects) - 1
            objects[-1].append(piece)
    objects = [o for o in objects if o]
    rows = []
    total = collections.Counter()
    count = collections.Counter()
    for o in objects:
        funcs = []
        for piece in o:
            i = cuts.index(piece)
            end = cuts[i + 1] if i + 1 < len(cuts) else a.text.size
            j = bisect.bisect_left(a.starts, piece)
            while j < len(a.starts) and a.starts[j] < end:
                funcs.append(a.funcs[j])
                j += 1
        votes = collections.Counter()
        classes = collections.Counter()
        for f in funcs:
            if f.start in own:
                name = own[f.start][0].name
                classes[name] += 1
                votes['havok' if name.startswith('hk') else 'game'] += 1
            for x in range(f.start, f.end, 4):
                r = a.relocs.get(x)
                if r is None or r.type != 6:
                    continue
                s = a.prx.section_at(r.target)
                text = rtti.string(r.target) if s and s.data and \
                    s.name != '.text' else None
                if text and len(text) > 3:
                    for lib, pat in STRINGS:
                        if pat.search(text):
                            votes[lib] += 1
        size = sum(f.end - f.start for f in funcs)
        guess = votes.most_common(1)[0][0] if votes else 'unknown'
        style = compiler_style(a, funcs)
        total[guess, style] += size
        count[guess, style] += len(funcs)
        rows.append((o, len(funcs), size, style, guess,
                     ','.join(n for n, _ in classes.most_common(3))))
    print(f'{m.name}: at least {len(rows)} objects')
    for k, n in total.most_common():
        print(f'  {k[0]:8} {k[1]:6} {count[k]:6} functions {n:8} bytes')
    if '--save' in sys.argv:
        with open(path('config', m.name, 'objects.tsv'), 'w',
                  newline='\n') as fh:
            fh.write('pieces\tfunctions\tsize\tcompiler\towner\tclasses\n')
            for o, n, size, style, guess, names in rows:
                fh.write(f'{",".join(f"{x:06x}" for x in o)}\t{n}\t{size:x}\t'
                         f'{style}\t{guess}\t{names}\n')


if __name__ == '__main__':
    main()
