#!/usr/bin/env python3
"""Report how much code is decompiled.

    python3 tools/progress.py             read the committed lists
    python3 tools/progress.py --verify    compile and compare everything first

Only functions in config/<module>/matched.tsv count.  tools/match.py writes
that list after comparing compiled C with the original.  Code that the
rebuild takes from assembly never counts.
"""
import csv
import os
import subprocess
import sys

from project import path


def table(module, name):
    with open(path('config', module, name), newline='') as fh:
        return {int(r['address'], 16): int(r['size'], 16)
                for r in csv.DictReader(fh, delimiter='\t')}


def main():
    failed = False
    for module in sorted(os.listdir(path('config'))):
        if not os.path.exists(path('config', module, 'functions.tsv')):
            continue
        every, done = table(module, 'functions.tsv'), table(module, 'matched.tsv')
        wrong = [a for a, n in done.items() if every.get(a) != n]
        if wrong:
            failed = True
            print(f'{module}: {len(wrong)} matched entries are not in '
                  f'functions.tsv, first {wrong[0]:#x}')
        total, size = sum(every.values()), sum(done.values())
        print(f'{module}: {len(done)} of {len(every)} functions, '
              f'{size} of {total} bytes ({100 * size / total:.3f}%)')
        if '--verify' in sys.argv:
            here = os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                'match.py')
            r = subprocess.run([sys.executable, here, module],
                               capture_output=True, text=True)
            print('  ' + r.stdout.strip().replace('\n', '\n  '))
            if r.returncode or f'{len(done)} match ({size} bytes), 0 do not' \
                    not in r.stdout:
                failed = True
                print('  the committed list does not agree', r.stderr[-300:])
    sys.exit(failed)


if __name__ == '__main__':
    main()
