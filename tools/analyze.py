"""Find functions, jump tables and exact relocation targets in a PRX.

Everything here is derived from the module itself: call targets, address
relocations, control flow, and the order of the relocation entries.
"""
from array import array
from bisect import bisect_right

from prx import R_26, R_32, R_HI16, R_LO16, lo_value

RA = 31
CLOBBERED = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 31]


def branch_info(w):
    """Return (kind, displacement) for control flow, else None.

    kind: 'b' conditional, 'B' always taken, 'j' j, 'c' jal/jalr/bal,
    'r' jr $ra, 't' jr other.
    """
    op = w >> 26
    disp = ((w & 0xFFFF) ^ 0x8000) - 0x8000
    if op == 0:
        fn = w & 0x3F
        if fn == 8:
            return ('r' if (w >> 21 & 31) == RA else 't'), 0
        if fn == 9:
            return 'c', 0
        return None
    if op == 1:
        rt = w >> 16 & 31
        if rt in (0, 1, 2, 3):
            if rt == 1 and (w >> 21 & 31) == 0:
                return 'B', disp
            return 'b', disp
        if rt in (16, 17, 18, 19):
            return 'c', disp
        return None
    if op == 2:
        return 'j', 0
    if op == 3:
        return 'c', 0
    if op in (4, 20):
        if (w >> 21 & 31) == (w >> 16 & 31):
            return 'B', disp
        return 'b', disp
    if op in (5, 6, 7, 21, 22, 23):
        return 'b', disp
    if op in (17, 18) and (w >> 21 & 31) == 8:      # bc1x, bvx
        return 'b', disp
    return None


def is_branch(w):
    """True for PC-relative branches (including bal)."""
    op = w >> 26
    return (op in (4, 5, 6, 7, 20, 21, 22, 23)
            or (op == 1 and (w >> 16 & 31) in (0, 1, 2, 3, 16, 17, 18, 19))
            or (op in (17, 18) and (w >> 21 & 31) == 8))


def written_reg(w):
    """General register written by an instruction, 0 if none."""
    op = w >> 26
    if op == 0:
        fn = w & 0x3F
        if fn in (8, 12, 13, 15, 17, 19, 24, 25, 26, 27, 28, 29, 46, 47):
            return 0
        return w >> 11 & 31
    if 8 <= op <= 15 or 32 <= op <= 38 or op == 48:
        return w >> 16 & 31
    if op == 28:
        return w >> 16 & 31
    if op == 31:
        return (w >> 16 & 31) if (w & 0x3F) in (0, 4) else (w >> 11 & 31)
    if op in (16, 17, 18) and (w >> 21 & 31) in (0, 2, 3):
        return w >> 16 & 31
    if op == 3:
        return RA
    return 0


class Func:
    __slots__ = ('start', 'end', 'evidence', 'targets')

    def __init__(self, start):
        self.start, self.end = start, start
        self.evidence, self.targets = set(), set()


class Analysis:
    def __init__(self, prx):
        self.prx = prx
        self.text = prx.section('.text')
        self.words = array('I')
        self.words.frombytes(self.text.data[:self.text.size & ~3])
        self.relocs = {}        # site -> Reloc, all sections
        self.by_section = {}    # target section name -> [Reloc] in file order
        for rs in prx.reloc_sections():
            lst = prx.relocs(rs)
            self.by_section[prx.sections[rs.info].name] = lst
            for r in lst:
                self.relocs[r.site] = r
        self.text_relocs = self.by_section['.text']
        self.notes = []
        self.jump_tables = {}
        self._find_entries()
        self._sweep()
        self._fix_lo_targets()

    # -- function boundaries -------------------------------------------------
    def _find_entries(self):
        size = self.text.size
        self.entries = {}
        for r in self.text_relocs:
            if r.type == R_26 and self.words[r.site >> 2] >> 26 == 3 \
                    and r.target < size:
                self.entries.setdefault(r.target, set()).add('call')
        self.entries.setdefault(self.prx.entry, set()).add('entry')
        self.pointers = {}
        for name, lst in self.by_section.items():
            for r in lst:
                if r.type == R_32 and r.tseg == 0 and r.target < size:
                    self.pointers[r.site] = r.target
        # Only a LO16 listed right after its HI16 has a certain target here.
        self.addr_taken = set()
        prev = None
        for r in self.text_relocs:
            if r.type == R_LO16 and prev is not None and prev.type == R_HI16 \
                    and r.tseg == 0 and 0 <= r.target < size:
                self.addr_taken.add(r.target)
            prev = r
        self.islands = {}       # start -> end of data kept inside .text
        inside = {t for site, t in self.pointers.items() if site < size}
        for t in self.addr_taken | inside:
            end = self._island(t)
            if end:
                self.islands[t] = end
        for t in self.islands:
            self.addr_taken.discard(t)

    def _island(self, addr):
        """End of the string or variable stored in .text at addr, or 0."""
        data = self.text.data
        r = self.relocs.get(addr)
        w = self.words[addr >> 2] if addr & 3 == 0 else 1
        if w == 0 or r is not None and r.type == R_32 or \
                (w < 0x800 and w & 0x20):
            return (addr & ~3) + 4      # a variable, not an instruction
        end = data.find(b'\0', addr, addr + 512)
        if end < addr + 3 or \
                any(c < 32 or c > 126 for c in data[addr:end]):
            return 0
        end += 1
        while end & 3:
            if data[end]:
                return 0
            end += 1
        return end

    def _table_targets(self, start, pos):
        """Targets of the jump table used by the `jr` at pos."""
        found = []
        for a in range(pos, max(start, pos - 1200) - 4, -4):
            r = self.relocs.get(a)
            if r is None or r.type != R_LO16:
                continue
            t = r.target
            if t in self.pointers and start < self.pointers[t] < start + 0x40000:
                site = t
                stops = self.data_targets
                while site in self.pointers and \
                        start < self.pointers[site] < start + 0x40000:
                    if site != t and site in stops:
                        break
                    found.append(self.pointers[site])
                    site += 4
                self.jump_tables[t] = (site, start)
                break
        return found

    def _sweep(self):
        words, size = self.words, self.text.size
        lst = self.text_relocs
        self.data_targets = {b.target for a, b in zip(lst, lst[1:])
                             if a.type == R_HI16 and b.type == R_LO16}
        self.funcs = []
        entries = self.entries
        # First pass uses calls only.  Pointers that are not jump table
        # entries become extra entries in a second pass.
        for attempt in range(2):
            self.funcs = []
            self.jump_tables = {}
            table_targets = set()
            pos = 0
            while pos < size:
                if pos in self.islands:
                    pos = self.islands[pos]
                    continue
                if words[pos >> 2] == 0 and pos not in entries:
                    pos += 4            # padding
                    continue
                f = Func(pos)
                f.evidence |= entries.get(pos, set())
                limit = pos
                a = pos
                while a < size:
                    if a in self.islands:
                        break
                    if a != pos and a in entries:
                        if limit > a:
                            self.notes.append((f.start, a, 'branch crosses entry'))
                        break
                    info = branch_info(words[a >> 2])
                    if info is None:
                        a += 4
                        continue
                    kind, disp = info
                    if kind in 'bB' or (kind == 'c' and disp):
                        t = a + 4 + disp * 4
                        f.targets.add(t)
                        if t > limit and kind != 'c':
                            limit = t
                    elif kind == 'j':
                        r = self.relocs.get(a)
                        t = r.target if r else (words[a >> 2] & 0x3FFFFFF) << 2
                        if f.start <= t < f.start + 0x40000 and \
                                not self._entry_between(f.start, t):
                            f.targets.add(t)
                            limit = max(limit, t)
                        elif t not in entries and t < size and r:
                            entries.setdefault(t, set()).add('tail')
                    elif kind == 't':
                        ts = self._table_targets(f.start, a)
                        if ts:
                            table_targets.update(ts)
                            f.targets.update(ts)
                            limit = max(limit, max(ts))
                    a += 8 if a + 4 not in entries else 4
                    if kind in 'Bjrt' and limit < a:
                        break
                    if kind in 'Bjrt' and limit == a and a in entries:
                        break
                # SNC leaves an unreachable `b .; nop` after some functions.
                while a + 8 <= size and words[a >> 2] == 0x1000FFFF and \
                        words[(a >> 2) + 1] == 0 and a not in entries:
                    a += 8
                a = self._dead_epilogue(a)
                f.end = min(a, size)
                self.funcs.append(f)
                pos = f.end
            if attempt == 0:
                for t in self.pointers.values():
                    if t not in table_targets and t not in self.islands:
                        entries.setdefault(t, set()).add('pointer')
                for t in self.addr_taken:
                    if t not in table_targets:
                        entries.setdefault(t, set()).add('address')
                self.notes = []
        self.starts = [f.start for f in self.funcs]
        self._entry_list = None

    def _dead_epilogue(self, a):
        """End of the epilogue at a that an endless loop never reaches.

        SNC still writes it.  Nothing refers to it, and it starts by loading
        saved registers from a stack frame that was never made there."""
        x = a
        while x < self.text.size and x not in self.entries and \
                self.words[x >> 2] & 0xFFE00000 == 0x8FA00000 and \
                (self.words[x >> 2] >> 16 & 31 in range(16, 24) or
                 self.words[x >> 2] >> 16 & 31 in (30, 31)):
            x += 4                      # lw $sN, x($sp)
        if x > a and self.words[x >> 2] == 0x03E00008:
            return x + 8                # jr $ra; addiu $sp, $sp, x
        return a

    def _entry_between(self, lo, hi):
        """True if a known entry lies in (lo, hi]."""
        if getattr(self, '_entry_list', None) is None or \
                len(self._entry_list) != len(self.entries):
            self._entry_list = sorted(self.entries)
        i = bisect_right(self._entry_list, lo)
        return i < len(self._entry_list) and self._entry_list[i] <= hi

    def func_at(self, addr):
        i = bisect_right(self.starts, addr) - 1
        if i >= 0 and addr < self.funcs[i].end:
            return self.funcs[i]
        return None

    # -- exact LO16 targets --------------------------------------------------
    def _fix_lo_targets(self):
        """A LO16 that does not directly follow its HI16 in the relocation
        list may belong to an older one.  Follow registers to find it."""
        lst = self.text_relocs
        self.paired = set()        # LO16 sites whose HI16 is certain
        guess = {}
        last = None
        for i, r in enumerate(lst):
            if r.type == R_HI16:
                last = r
            elif r.type == R_LO16:
                if i and lst[i - 1].type == R_HI16:
                    self.paired.add(r.site)
                guess[r.site] = last
        need = {}
        for r in lst:
            if r.type == R_LO16 and r.site not in self.paired:
                f = self.func_at(r.site)
                need.setdefault(f.start if f else None, []).append(r)
        self.lo_unresolved = []
        self.lo_changed = 0
        for start, rs in need.items():
            if start is None:
                self.lo_unresolved += [r.site for r in rs]
                continue
            state = self._flow(self.func_at(start))
            for r in rs:
                base = self.words[r.site >> 2] >> 21 & 31
                his = state.get(r.site, {}).get(base)
                vals = {(self.words[h >> 2] & 0xFFFF, self.relocs[h].tseg)
                        for h in his} if his else set()
                if len(vals) == 1:
                    (hv, seg), = vals
                    lo = lo_value(self.words[r.site >> 2])
                    t = self.prx.segbase[seg] + (hv << 16) + lo
                    if seg == r.tseg:
                        if t != r.target:
                            self.lo_changed += 1
                        r.target = t
                        continue
                self.lo_unresolved.append(r.site)
        # SNC keeps addresses in registers that a function in the same source
        # file does not touch.  Follow what is left through such calls.
        left, self.lo_unresolved = self.lo_unresolved, []
        flows = {}
        for site in left:
            f, r = self.func_at(site), self.relocs[site]
            if f is not None and f.start not in flows:
                flows[f.start] = self._flow(f, True)
            his = f and flows[f.start].get(site, {}).get(
                self.words[site >> 2] >> 21 & 31)
            vals = {(self.words[h >> 2] & 0xFFFF, self.relocs[h].tseg)
                    for h in his} if his else set()
            if len(vals) == 1 and next(iter(vals))[1] == r.tseg:
                hv = next(iter(vals))[0]
                r.target = self.prx.segbase[r.tseg] + (hv << 16) + \
                    lo_value(self.words[site >> 2])
            else:
                self.lo_unresolved.append(site)

    def _clobbered(self, start):
        """Registers that a function and the functions it calls may change."""
        if not hasattr(self, '_clob'):
            self._clob = {}
        if start in self._clob:
            return self._clob[start]
        out, seen, todo = set(), set(), [start]
        while todo:
            a = todo.pop()
            if a in seen:
                continue
            seen.add(a)
            f = self.func_at(a)
            if f is None or f.start != a:
                out = set(CLOBBERED)
                break
            for x in range(f.start, f.end, 4):
                w, r = self.words[x >> 2], self.relocs.get(x)
                rd = written_reg(w)
                if rd:
                    out.add(rd)
                info = branch_info(w)
                if info and (info[0] == 'c' or info[0] == 'j'):
                    if r is None or r.type != R_26:
                        out |= set(CLOBBERED)
                    elif not f.start <= r.target < f.end:
                        todo.append(r.target)
            if out >= set(CLOBBERED):
                break
        out.add(RA)
        self._clob[start] = out & set(CLOBBERED)
        return self._clob[start]

    def _flow(self, f, follow_calls=False):
        words, relocs = self.words, self.relocs
        want = {}
        states = {f.start: {}}
        work = [f.start]
        steps = 0

        def merge(addr, st):
            if not f.start <= addr < f.end:
                return
            old = states.get(addr)
            if old is None:
                states[addr] = dict(st)
                work.append(addr)
                return
            changed = False
            for k, v in st.items():
                o = old.get(k)
                if o is None:
                    old[k] = v
                    changed = True
                elif not v <= o:
                    old[k] = o | v
                    changed = True
            if changed:
                work.append(addr)

        def step(a, st):
            w = words[a >> 2]
            r = relocs.get(a)
            if r is not None and r.type == R_LO16:
                cur = want.setdefault(a, {})
                b = w >> 21 & 31
                if b in st:
                    cur[b] = cur.get(b, frozenset()) | st[b]
            rd = written_reg(w)
            if not rd:
                return
            op = w >> 26
            if op == 15:
                if r is not None and r.type == R_HI16:
                    st[rd] = frozenset((a,))
                else:
                    st.pop(rd, None)
                return
            if op == 0 and (w & 0x3F) in (0x21, 0x25, 0x20):
                v = st.get(w >> 21 & 31, frozenset()) | \
                    st.get(w >> 16 & 31, frozenset())
                if v:
                    st[rd] = v
                else:
                    st.pop(rd, None)
                return
            if op == 0 and (w & 0x3F) in (10, 11):
                v = st.get(rd, frozenset()) | st.get(w >> 21 & 31, frozenset())
                if v:
                    st[rd] = v
                return
            st.pop(rd, None)

        targets = f.targets
        while work and steps < 200000:
            a = work.pop()
            st = dict(states[a])
            while a < f.end:
                steps += 1
                w = words[a >> 2]
                info = branch_info(w)
                if info is None:
                    step(a, st)
                    a += 4
                    if a in targets:
                        merge(a, st)
                        break
                    continue
                kind, disp = info
                likely = w >> 26 in (20, 21, 22, 23) or (
                    w >> 26 == 1 and (w >> 16 & 31) in (2, 3))
                before = dict(st)
                if a + 4 < f.end:
                    step(a + 4, st)
                if kind == 'c':
                    r = relocs.get(a)
                    lost = CLOBBERED
                    if follow_calls and r is not None and r.type == R_26:
                        lost = self._clobbered(r.target)
                    for reg in lost:
                        st.pop(reg, None)
                    a += 8
                    if a in targets:
                        merge(a, st)
                        break
                    continue
                if kind in 'bB':
                    merge(a + 4 + disp * 4, st)
                elif kind == 'j':
                    r = relocs.get(a)
                    if r is not None:
                        merge(r.target, st)
                elif kind == 't':
                    for t in self._table_targets(f.start, a):
                        merge(t, st)
                if kind == 'b':
                    merge(a + 8, before if likely else st)
                break
        return want
