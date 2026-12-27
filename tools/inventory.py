#!/usr/bin/env python3
"""List the functions of a module.

    python3 tools/inventory.py ls            show totals
    python3 tools/inventory.py ls --save     write config/ls/functions.tsv

The list is the denominator of the public progress figures.  It holds
addresses and sizes only.  See docs/functions.md for the boundary rules.
"""
import collections
import sys

from analyze import Analysis
from project import Module, path
from prx import Prx


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('-')]
    if len(args) != 1:
        sys.exit(__doc__)
    m = Module(args[0])
    a = Analysis(Prx(m.fetch()))
    size = sum(f.end - f.start for f in a.funcs)
    print(f'{m.name}: {len(a.funcs)} functions, {size} bytes '
          f'of {a.text.size} in .text')
    print(f'  {len(a.jump_tables)} jump tables, {len(a.islands)} pieces of '
          f'data inside .text')
    kinds = collections.Counter()
    for f in a.funcs:
        kinds['called' if 'call' in f.evidence else
              'only reached through a pointer' if f.evidence else
              'found by position only'] += 1
    for k, n in kinds.most_common():
        print(f'  {n:6} {k}')
    if '--save' in sys.argv:
        with open(path('config', m.name, 'functions.tsv'), 'w',
                  newline='\n') as fh:
            fh.write('address\tsize\n')
            for f in a.funcs:
                fh.write(f'{f.start:06x}\t{f.end - f.start:x}\n')


if __name__ == '__main__':
    main()
