#!/usr/bin/env python3
"""Check a library that is matched in one module against another game's module.

    python3 tools/check_library.py ls src/989snd FILE [--range LO-HI]
                                   [--save OUT.tsv]

FILE is the original module of the other game: a decrypted PRX with its
relocations.  It is only read.

Every function of the library that is matched in the first module (see
config/<module>/matched.tsv) is looked for in FILE.  It counts as the same
function only if its size and every word agree, every relocation has the same
place and type, and every name that the library uses has one address in the
whole of FILE.  Two functions cannot have the same address.  A function that
fits several places is settled by the calls to it and, if that is not enough,
by a checked function directly before or after it; otherwise it is reported as
ambiguous.  --range gives the addresses of the library in FILE; without it a
short function can be taken for equal code elsewhere.

The last column of the table says how the place was found: "only" (the code
occurs once), "reference" (one place agrees with the checked functions that it
refers to or that refer to it) or
"neighbour" (it lies directly before or after a checked function, as it does
in the first module).
"""
import argparse
import collections
import csv
import os
import sys

from analyze import Analysis
from match import FIELD, object_targets
from project import Module, path
from prx import Prx, R_LO16, VFPU_MEM
from snc import read_object, unit_object, units


def library(module, prefix, objects=None):
    """{address: (name, CFunc)} of the matched functions below prefix.

    With objects, take all functions from that folder of objects instead."""
    m = Module(module)
    with open(path('config', module, 'matched.tsv')) as fh:
        matched = {r['name']: int(r['address'], 16)
                   for r in csv.DictReader(fh, delimiter='\t')}
    out = {}
    for u in units(module):
        if u['source'].startswith(prefix):
            if objects:
                stem = u['source'].rsplit('.', 1)[0].replace('/', '_')
                obj = os.path.join(objects, stem + '.o')
            else:
                obj = unit_object(module, u)
            for name, cf in read_object(obj).items():
                at = m.c_address(name)
                if at is not None and (objects or matched.get(name) == at):
                    out[at] = name, cf
    return out


def refers(a, start, cf, targets):
    """{name: address} if cf is the code at start, else None."""
    words = a.words[start >> 2:(start >> 2) + len(cf.words)]
    names = {}
    for i, (w, o) in enumerate(zip(cf.words, words)):
        mine, orig = cf.rels.get(i * 4), a.relocs.get(start + i * 4)
        if (mine[0] if mine else None) != (orig.type if orig else None):
            return None
        field = FIELD.get(mine[0], 0) if mine else 0
        if mine and mine[0] == R_LO16 and w >> 26 in VFPU_MEM:
            field = 0xFFFC
        if (w ^ o) & ~field & 0xFFFFFFFF:
            return None
        if mine:
            at = orig.target - targets[i * 4]
            if names.setdefault(mine[1], at) != at:
                return None
    return names


def place(a, lib, low, high):
    """Find each function.  Returns ({name: (address, how)}, names, notes)."""
    by_size = collections.defaultdict(list)
    for f in a.funcs:
        if low <= f.start < high:
            by_size[f.end - f.start].append(f.start)
    open_, notes = {}, []
    for name, cf in lib.values():
        targets = object_targets(cf)
        found = {}
        for s in by_size[len(cf.words) * 4]:
            names = refers(a, s, cf, targets)
            if names is not None and names.get(name, s) == s:
                found[s] = dict(names, **{name: s})
        if found:
            open_[name] = found
        else:
            notes.append(f'{name}: this code is not in the file')
    ordered = [(at, name) for at, (name, _) in sorted(lib.items())]
    order = [name for _, name in ordered]
    known, owner, placed = {}, {}, {}

    def fits(names):
        return all(known.get(n, at) == at and owner.get(at, n) == n
                   for n, at in names.items())

    def settle(name, at, how):
        for n, x in open_.pop(name)[at].items():
            known[n], owner[x] = x, n
        placed[name] = at, how

    size = {n: len(cf.words) * 4 for n, cf in lib.values()}
    first = {n for n, found in open_.items() if len(found) == 1}
    while open_:
        for name in list(open_):
            left = {s: n for s, n in open_[name].items() if fits(n)}
            if not left:
                notes.append(f'{name}: contradicts the other functions')
                del open_[name]
            else:
                open_[name] = left
        # What is left by elimination only counts if a checked name is in it.
        one = [n for n in order if n in open_ and len(open_[n]) == 1 and
               (n in first or known.keys() & next(iter(open_[n].values())))]
        # Long functions first: they are the surest.
        one.sort(key=lambda n: (n not in first, -size[n]))
        if one:
            name = one[0]
            settle(name, next(iter(open_[name])),
                   'only' if name in first else 'reference')
            continue
        for (left, name), (right, other) in zip(ordered, ordered[1:]):
            # Neighbours in the first module are neighbours here too.
            if left + size[name] != right:
                continue
            if name in placed and other in open_:
                at = placed[name][0] + size[name]
                if at in open_[other]:
                    settle(other, at, 'neighbour')
                    break
            elif other in placed and name in open_:
                at = placed[other][0] - size[name]
                if at in open_[name]:
                    settle(name, at, 'neighbour')
                    break
        else:
            for name, found in open_.items():
                notes.append(f'{name}: ambiguous, {len(found)} places')
            break
    return placed, known, notes


def main():
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('module')
    ap.add_argument('prefix')
    ap.add_argument('file')
    ap.add_argument('--range', default='0-ffffffff')
    ap.add_argument('--objects', help='folder of objects from another compiler')
    ap.add_argument('--save')
    args = ap.parse_args()
    lib = library(args.module, args.prefix, args.objects)
    prx = Prx(args.file)
    a = Analysis(prx)
    placed, known, notes = place(a, lib, *(int(x, 16) for x in args.range.split('-')))
    for n in notes:
        print(n)
    size = {n: len(cf.words) * 4 for n, cf in lib.values()}
    print(f'{len(placed)} of {len(lib)} functions '
          f'({sum(size[n] for n in placed)} of {sum(size.values())} bytes) '
          f'are the same in {prx.sha1}')
    if args.save:
        with open(args.save, 'w', newline='\n') as fh:
            fh.write(f'# {args.prefix} in the module with SHA-1 {prx.sha1}; '
                     'written by tools/check_library.py\n')
            fh.write('address\tsize\tname\tplace\n')
            for n, (at, how) in sorted(placed.items(), key=lambda x: x[1]):
                fh.write(f'{at:06x}\t{size[n]:x}\t{n}\t{how}\n')
    sys.exit(not placed)


if __name__ == '__main__':
    main()
