#!/usr/bin/env python3
"""Split a PRX from the user's own ISO into assembly.

    python3 tools/split.py ls

Writes asm/<module>/ (sources) and build/<module>/layout.json (header fields
and relocation order).  Both are generated from the game and are git-ignored.
"""
import json
import os
import re
import struct
import subprocess
import sys
from bisect import bisect_left, bisect_right

from project import Module, as_flags, tool
from prx import (Prx, R_26, R_32, R_HI16, R_LO16, SHT_NOBITS, VFPU_MEM)
from analyze import Analysis, is_branch
import rabbitizer

HEADER = '.include "macro.inc"\n'
MACRO = """.set noat
.set noreorder
.set nomacro
"""


def disasm(word, addr=0, imm=None):
    ins = rabbitizer.Instruction(
        word, addr, category=rabbitizer.InstrCategory.R4000ALLEGREX)
    return ins.disassemble(immOverride=imm), ins


def natural(word):
    """Assembly text for a word without a relocation or branch, or None."""
    text, ins = disasm(word)
    if not ins.isValid() or text.startswith('.word'):
        return None
    return text


def probe(words, build):
    """Return {word: text} for the words this assembler reproduces exactly."""
    cand = [(w, t) for w in words for t in [natural(w)] if t]
    src, obj = os.path.join(build, 'probe.s'), os.path.join(build, 'probe.o')
    good = {}
    for _ in range(12):
        with open(src, 'w') as fh:
            fh.write(MACRO + '.text\n')
            first = 5
            for i, (w, t) in enumerate(cand):
                fh.write(f'{t}\n.org {4 * i + 4}\n')
        r = subprocess.run([tool('as'), *as_flags(), '-o', obj, src],
                           capture_output=True, text=True)
        bad = {(int(m.group(1)) - first) // 2 for m in
               re.finditer(r'probe\.s:(\d+): Error', r.stderr)}
        if not bad:
            break
        cand = [c for i, c in enumerate(cand) if i not in bad]
    else:
        sys.exit('assembler probe did not settle:\n' + r.stderr[:2000])
    from elf import Elf
    data = Elf(obj).section('.text').data
    for i, (w, t) in enumerate(cand):
        if struct.unpack_from('<I', data, 4 * i)[0] == w:
            good[w] = t
    return good


def runs_of(relocs):
    """Cut a relocation list where the next entry skips over addresses that
    are listed elsewhere.  Each run is one input section of one object."""
    keep = [r.site for r in relocs if r.type != R_HI16]
    rank = {a: i for i, a in enumerate(sorted(keep))}
    runs = []
    for a in keep:
        if runs and rank[a] == rank[runs[-1][1]] + 1:
            runs[-1][1] = a
        else:
            runs.append([a, a])
    return runs


class Splitter:
    def __init__(self, module):
        self.m = module
        self.p = Prx(module.fetch())
        self.a = Analysis(self.p)
        self.names = module.load_symbols()
        self.matched = module.matched()
        self.collect_labels()

    def collect_labels(self):
        p, a = self.p, self.a
        self.labels = {}
        self.local = set()
        for f in a.funcs:
            self.labels[f.start] = self.names.get(
                f.start, (f'func_{f.start:08X}',))[0]
        for t, (end, _) in a.jump_tables.items():
            self.labels[t] = f'jtbl_{t:08X}'
        self.outside = {}
        for lst in a.by_section.values():
            for r in lst:
                t = r.target
                if r.type == R_HI16 or t in self.labels:
                    continue
                s = p.section_at(t, True)
                if s is None or s.seg != r.tseg:
                    self.outside[(t, r.tseg)] = f'OUT{r.tseg}_{t & 0xFFFFFFFF:08X}'
                    continue
                code = s.name == '.text' and t not in a.islands
                self.labels[t] = self.names.get(
                    t, (('L_' if code else 'D_') + f'{t:08X}',))[0]
        for addr, (name, _) in self.names.items():
            self.labels.setdefault(addr, name)
        self.sorted_labels = sorted(self.labels)

    def sym(self, r):
        s = self.outside.get((r.target, r.tseg))
        return s or self.labels[r.target]

    # -- writers -------------------------------------------------------------
    def write(self, rel, section, start, end, text):
        fn = os.path.join(self.m.asm, rel)
        os.makedirs(os.path.dirname(fn), exist_ok=True)
        text = HEADER + section + '\n' + text
        # Leave an unchanged file alone so that it is not assembled again.
        try:
            with open(fn, newline='\n') as fh:
                same = fh.read() == text
        except OSError:
            same = False
        if not same:
            with open(fn, 'w', newline='\n') as fh:
                fh.write(text)
        self.files.append((rel, start, end))

    def text_chunk(self, start, end):
        p, a, words = self.p, self.a, self.a.words
        relocs, labels, good = a.relocs, self.labels, self.good
        out = []
        branch_labels = set()
        for x in range(start, end, 4):
            w = words[x >> 2]
            if is_branch(w):
                branch_labels.add(x + 4 + (((w & 0xFFFF) ^ 0x8000) - 0x8000) * 4)
        fi = bisect_left(a.starts, start)
        x = start
        part = 0
        self.parts = ['.piece']
        while x < end:
            while fi < len(a.starts) and a.starts[fi] < x:
                fi += 1
            if fi < len(a.starts) and a.starts[fi] == x:
                f = a.funcs[fi]
                if x in self.matched:
                    # The compiled C function goes here at link time.
                    part += 1
                    self.parts += [{'c': x}, f'.piece{part}']
                    out.append(f'\n/* 0x{x:X}: from C */\n'
                               f'.section .piece{part},"ax",@progbits')
                    x = f.end
                    continue
                out.append(f'\n/* size 0x{f.end - f.start:X} */\n'
                           f'.type {labels[x]}, @function')
            if x in labels:
                out.append(f'.globl {labels[x]}\n{labels[x]}:')
            if x in a.islands:
                stop = min(a.islands[x], end)
                out.append(self.blob(self.p.section('.text'), x, stop))
                x = stop
                continue
            if x in branch_labels:
                out.append(f'.L{x:08X}:')
            w = words[x >> 2]
            r = relocs.get(x)
            if r is None:
                if is_branch(w):
                    t = x + 4 + (((w & 0xFFFF) ^ 0x8000) - 0x8000) * 4
                    if w >> 26 == 18:       # VFPU branch, unknown to GNU as
                        out.append(f'    .word 0x{w:08X} /* '
                                   + disasm(w, x, f'.L{t:08X}')[0] + ' */')
                    elif start <= t < end and not self.inside_island(t):
                        out.append('    ' + disasm(w, x, f'.L{t:08X}')[0])
                    else:
                        out.append(f'    .word 0x{w:08X}')
                else:
                    t = good.get(w)
                    if w >> 26 in (2, 3):
                        # A call without a relocation: the original linker
                        # resolved an undefined weak function to address 0.
                        out.append(f'    .word 0x{w:08X} /* '
                                   f'{"jal" if w >> 26 == 3 else "j"} '
                                   f'0x{(w & 0x3FFFFFF) << 2:X} */')
                    elif t:
                        out.append('    ' + t)
                    else:
                        out.append(f'    .word 0x{w:08X} /* {disasm(w)[0].split("#")[0].strip()} */'
                                   .replace('/* .word', '/* data'))
            else:
                self.inline_reloc(out, x, w, r)
            x += 4
        return '\n'.join(out) + '\n'

    def inline_reloc(self, out, x, w, r):
        s = self.sym(r)
        if r.type == R_26:
            out.append(('    jal ' if w >> 26 == 3 else '    j ') + s)
        elif r.type == R_HI16:
            out.append('    ' + disasm(w, x, f'%hi({s})')[0])
        elif r.type == R_LO16 and w >> 26 in VFPU_MEM:
            out.append(f'    .reloc ., R_MIPS_LO16, {s}\n'
                       f'    .word 0x{w & 0xFFFF0003:08X} /* '
                       + disasm(w, x, f'%lo({s})')[0] + ' */')
        elif r.type == R_LO16:
            out.append('    ' + disasm(w, x, f'%lo({s})')[0])
        elif r.type == R_32:
            out.append(f'    .word {s}')
        else:
            raise ValueError(hex(x))

    def inside_island(self, t):
        return any(s < t < e for s, e in self.a.islands.items()) \
            if t & 3 else False

    def blob(self, sec, start, end):
        """Data with labels, pointers and readable strings."""
        out = []
        cuts = {start, end}
        i = bisect_left(self.sorted_labels, start)
        while i < len(self.sorted_labels) and self.sorted_labels[i] < end:
            cuts.add(self.sorted_labels[i])
            i += 1
        i = bisect_left(self.reloc_sites, start)
        ptr = set()
        while i < len(self.reloc_sites) and self.reloc_sites[i] < end:
            t = self.reloc_sites[i]
            cuts.update((t, t + 4))
            ptr.add(t)
            i += 1
        cuts = sorted(c for c in cuts if start <= c <= end)
        for lo, hi in zip(cuts, cuts[1:]):
            if lo in self.labels and lo != start or \
                    (lo == start and sec.name != '.text' and lo in self.labels):
                n = self.labels[lo]
                out.append(f'.globl {n}\n{n}:')
            if lo in ptr:
                out.append(f'    .word {self.sym(self.a.relocs[lo])}')
                continue
            data = sec.data[lo - sec.addr:hi - sec.addr]
            m = re.fullmatch(rb'([\x20-\x7e\t\n\r]{2,})(\x00+)', data)
            if m:
                t = m.group(1).decode().replace('\\', '\\\\') \
                    .replace('"', '\\"').replace('\n', '\\n') \
                    .replace('\r', '\\r').replace('\t', '\\t')
                out.append(f'    .asciz "{t}"')
                if len(m.group(2)) > 1:
                    out.append(f'    .space {len(m.group(2)) - 1}')
                continue
            if not data.strip(b'\0'):
                out.append(f'    .space {len(data)}')
                continue
            pos = 0
            if lo & 3 == 0:
                n = len(data) >> 2
                ws = struct.unpack_from(f'<{n}I', data)
                for k in range(0, n, 4):
                    out.append('    .word ' + ', '.join(
                        f'0x{v:08X}' for v in ws[k:k + 4]))
                pos = n * 4
            if pos < len(data):
                out.append('    .byte ' + ', '.join(
                    f'0x{v:02X}' for v in data[pos:]))
        return '\n'.join(out)

    # -- chunks --------------------------------------------------------------
    def cut_points(self, sec, runs, starts):
        """Turn relocation runs into section pieces that cut at a function
        or label start.  Runs that share a function stay in one piece."""
        cuts = {sec.addr, sec.end}
        order = sorted(runs)
        for (_, last), (first, _) in zip(order, order[1:]):
            i = bisect_right(starts, first) - 1
            if i >= 0 and starts[i] > last and starts[i] >= sec.addr:
                cuts.add(starts[i])
        return sorted(cuts)

    def run(self):
        p, a, m = self.p, self.a, self.m
        os.makedirs(m.asm, exist_ok=True)
        inc = os.path.join(m.asm, 'macro.inc')
        if not os.path.exists(inc) or open(inc).read() != MACRO:
            with open(inc, 'w') as fh:
                fh.write(MACRO)
        self.files = []
        self.reloc_sites = sorted(a.relocs)
        text = p.section('.text')
        plain = {w for i, w in enumerate(a.words)
                 if i * 4 not in a.relocs and not is_branch(w)}
        self.good = probe(sorted(plain), m.build)
        print(f'{len(plain)} distinct plain words, '
              f'{len(plain) - len(self.good)} written as .word')
        layout = {'sections': [], 'runs': {}, 'pins': []}
        pieces = {}
        for sec in p.alloc_sections:
            lst = a.by_section.get(sec.name, [])
            runs = runs_of(lst)
            layout['runs'][sec.name] = runs
            safe = sec.name.strip('.').replace('.', '_')
            if sec.name == '.text':
                cuts = self.cut_points(sec, runs, a.starts)
            elif len(runs) > 1 and sec.name != '.lib.stub':
                cuts = self.cut_points(sec, runs, self.sorted_labels)
            else:
                cuts = [sec.addr, sec.end]
            names = []
            for lo, hi in zip(cuts, cuts[1:]):
                rel = f'{safe}/{lo:08X}.s'
                flag = 'ax' if sec.name == '.text' else 'aw'
                kind = 'nobits' if sec.type == SHT_NOBITS else 'progbits'
                head = f'.section .piece,"{flag}",@{kind}'
                if sec.name == '.text':
                    body = self.text_chunk(lo, hi)
                elif sec.type == SHT_NOBITS:
                    body = self.space(lo, hi)
                else:
                    body = self.blob(sec, lo, hi) + '\n'
                if hi == sec.end and hi in self.labels and \
                        p.section_at(hi) is None:
                    n = self.labels[hi]
                    body += f'.globl {n}\n{n}:\n'
                self.write(rel, head, lo, hi, body)
                if sec.name == '.text':
                    names.append([rel, *self.parts])
                else:
                    names.append([rel, '.piece'])
            pieces[sec.name] = names
        self.layout(layout, pieces)
        current = {os.path.normpath(rel) for rel, _, _ in self.files}
        for top, _, files in os.walk(m.asm):
            for f in files:
                rel = os.path.relpath(os.path.join(top, f), m.asm)
                if rel.endswith('.s') and rel not in current:
                    try:
                        os.remove(os.path.join(top, f))
                    except OSError:
                        pass        # unused leftovers do no harm

    def space(self, lo, hi):
        pts = [lo] + [x for x in self.sorted_labels if lo < x < hi] + [hi]
        out = []
        for s, e in zip(pts, pts[1:]):
            if s in self.labels:
                out.append(f'.globl {self.labels[s]}\n{self.labels[s]}:')
            out.append(f'    .space 0x{e - s:X}')
        return '\n'.join(out) + '\n'

    def layout(self, d, pieces):
        p = self.p
        d['header'] = {'entry': self.labels[p.entry], 'flags': p.e_flags,
                       'version': p.e_version, 'machine': p.e_machine,
                       'ident': p.raw[:16].hex(),
                       'segments': [[x[0], x[6], x[7]] for x in p.phdrs]}
        for s in p.sections:
            d['sections'].append({
                'name': s.name, 'type': s.type, 'flags': s.flags,
                'link': s.link, 'info': s.info, 'align': s.align,
                'entsize': s.entsize, 'seg': s.seg,
                'pos': [s.addr, s.index] if s.alloc else None,
                'pieces': pieces.get(s.name) if s.alloc else None})
        names = p.sections[p.shstrndx].data
        d['shstrtab'] = names.decode('ascii')
        d['matched'] = {self.labels[x]: x for x in self.matched}
        d['labels'] = {x: n for x, n in self.labels.items()}
        d['outside'] = {n: [t, seg] for (t, seg), n in self.outside.items()}
        d['segbase'] = p.segbase
        d['pins'] = self.pins()
        with open(os.path.join(self.m.build, 'layout.json'), 'w') as fh:
            json.dump(d, fh)
        print(f'{len(self.files)} files, {len(self.a.funcs)} functions, '
              f'{len(self.labels)} labels, {len(self.outside)} targets outside '
              f'sections, {sum(len(h) for _, h in d["pins"])} HI16 '
              'with an explicit order')

    def pins(self):
        """HI16 entries whose place the ordering rule does not predict."""
        from relorder import order
        out = []
        for name, lst in self.a.by_section.items():
            runs = runs_of(lst)
            got = order([(r.site, r.type, (r.target, r.tseg)) for r in lst],
                        runs, {})
            want = [r.site for r in lst]
            if got == want:
                continue
            groups = []
            for seq in (got, want):
                g, his = {}, []
                for x in seq:
                    if self.a.relocs[x].type == R_HI16:
                        his.append(x)
                    else:
                        g[x] = his
                        his = []
                groups.append(g)
            mine = [[x, his] for x, his in groups[1].items()
                    if groups[0][x] != his]
            out += mine
            fixed = order([(r.site, r.type, (r.target, r.tseg)) for r in lst],
                          runs, dict(map(tuple, mine)))
            if fixed != want:
                bad = sum(x != y for x, y in zip(fixed, want))
                print(f'warning: {name}: {bad} relocations stay out of order')
        return out


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    Splitter(Module(sys.argv[1])).run()
