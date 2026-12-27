"""Put relocations in the order the original assembler and linker gave them.

The linker wrote relocations object by object, input section by input section
(`runs`).  Inside a run they are in address order, except that the assembler
moved every HI16 to sit directly before a LO16 for the same symbol:

  * a HI16 already followed by its LO16 stays where it is, also when several
    HI16 for the same symbol stand together;
  * any other HI16 goes before the first later LO16 for the same symbol, after
    HI16 entries that were already there;
  * if there is no later one, it goes before the last earlier LO16.

Objects assembled by a different tool (some libraries list these HI16 in
descending order) do not follow this.  `pins` holds their order explicitly:
{site of the entry that follows: [HI16 sites]}.
"""
from bisect import bisect_right

R_HI16, R_LO16 = 5, 6


def order_run(items):
    los = {}
    for i, (site, typ, key) in enumerate(items):
        if typ == R_LO16:
            los.setdefault(key, []).append(i)
    stay, moved, taken = {}, {}, set()
    follow = None
    for i in range(len(items) - 1, -1, -1):
        site, typ, key = items[i]
        if typ == R_LO16:
            follow = key, i
            continue
        if typ != R_HI16:
            follow = None
            continue
        if follow and follow[0] == key:
            stay.setdefault(follow[1], []).insert(0, i)
            taken.add(i)
            continue
        c = los.get(key)
        if not c:
            follow = None
            continue
        k = bisect_right(c, i)
        moved.setdefault(c[k] if k < len(c) else c[-1], []).insert(0, i)
        taken.add(i)
    out = []
    for i, item in enumerate(items):
        for j in stay.get(i, ()):
            out.append(items[j][0])
        for j in moved.get(i, ()):
            out.append(items[j][0])
        if i not in taken:
            out.append(item[0])
    return out


def order(items, runs, pins):
    """items: (site, type, symbol key).  Returns sites in output order."""
    pinned = {h for his in pins.values() for h in his}
    items = sorted(x for x in items if x[0] not in pinned)
    sites = [x[0] for x in items]
    if not runs:
        return sites
    if pins:
        flat = []
        for site in order(items, runs, {}):
            flat += pins.get(site, ())
            flat.append(site)
        return flat
    # A run is bounded by its first and last non-HI16 entry.  HI16 entries in
    # the gap before a run belong to that run (their LO16 comes later).
    bounds = sorted(runs)
    slices = {}
    prev = 0
    for lo, hi in bounds:
        end = bisect_right(sites, hi)
        slices[lo] = [prev, end]
        prev = end
    slices[bounds[-1][0]][1] = len(items)
    out = []
    for lo, _ in runs:
        s, e = slices[lo]
        out += order_run(items[s:e])
    return out
