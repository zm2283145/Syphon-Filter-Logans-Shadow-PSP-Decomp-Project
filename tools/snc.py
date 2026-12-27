"""Run SN Systems' SNC for PSP and read the functions in its objects.

The compiler is a Windows program: run this in WSL or in Windows Python.  Put
it in local/compilers/pspsnc_1.2.7503.0/, which git ignores.
"""
import json
import os
import struct
import subprocess
import sys

from elf import Elf
from project import path

SNC = path('local', 'compilers', 'pspsnc_1.2.7503.0', 'pspsnc.exe')
FLAGS = '-O2 -Xretpts=1'


def win(p):
    """Windows spelling of a /mnt/<drive>/ path."""
    if sys.platform != 'win32' and p.startswith('/mnt/') and p[6:7] == '/':
        return p[5].upper() + ':' + p[6:]
    return p


def compile_file(src, obj, flags):
    """Compile src.  Returns (ok, compiler output)."""
    tmp = path('local', 'tmp', f'snc{os.getpid()}')
    os.makedirs(tmp, exist_ok=True)
    os.makedirs(os.path.dirname(obj), exist_ok=True)
    env = dict(os.environ, TMP=win(tmp), TEMP=win(tmp))
    env['WSLENV'] = (env.get('WSLENV', '') + ':TMP:TEMP').strip(':')
    if os.path.exists(obj):
        os.remove(obj)
    extra = {'creationflags': 0x08000000} if sys.platform == 'win32' else {}
    r = subprocess.run([SNC, *flags.split(), '-I' + win(path('include')), '-c',
                        win(src), '-o', win(obj)], env=env,
                       stdin=subprocess.DEVNULL, stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT, timeout=120, **extra)
    for f in os.listdir(tmp):
        os.remove(os.path.join(tmp, f))
    os.rmdir(tmp)
    ok = os.path.exists(obj) and os.path.getsize(obj) > 0
    return ok, r.stdout.decode('latin1')


class CFunc:
    """words, and rels = {offset: (type, symbol name)}; addends stay in words."""

    def __init__(self, name, words, rels):
        self.name, self.words, self.rels = name, words, rels


def read_object(obj):
    """{name: CFunc} for the functions in an ELF32 MIPS object."""
    elf = Elf(obj)
    if elf.machine != 8:
        raise ValueError(f'{obj}: not a MIPS object')
    out = {}
    for k, sec in enumerate(elf.sections):
        if sec.type != 1 or not sec.flags & 4 or not sec.size:
            continue
        marks = sorted((s.value, s.name) for s in elf.symbols
                       if s.shndx == k and s.info & 15 != 3 and s.name)
        ends = [m[0] for m in marks[1:]] + [sec.size]
        for (start, name), end in zip(marks, ends):
            words = list(struct.unpack_from(f'<{(end - start) // 4}I',
                                            sec.data, start))
            rels = {}
            for r in sec.rels:
                if start <= r.offset < end:
                    s = elf.symbols[r.sym]
                    rels[r.offset - start] = (
                        r.type, s.name or elf.sections[s.shndx].name)
            # Alignment after the last function is not part of it.
            while len(words) > 2 and words[-1] == 0 and end == sec.size and \
                    words[-2] >> 26 not in (1, 2, 3, 4, 5, 6, 7) and \
                    not (words[-2] >> 26 == 0 and words[-2] & 0x3F in (8, 9)):
                words.pop()
            out[name] = CFunc(name, words, rels)
    return out


def units(module):
    p = path('config', module, 'units.json')
    if not os.path.exists(p):
        return []
    with open(p) as fh:
        return json.load(fh)


def unit_object(module, unit, flags=None):
    """Compile a unit if its source, headers or flags changed."""
    src = path(unit['source'])
    flags = flags or unit.get('flags', FLAGS)
    stem = unit['source'].rsplit('.', 1)[0].replace('/', '_')
    obj = path('build', module, 'c', stem + '.o')
    stamp = obj + '.flags'
    deps = [src]
    for top, _, files in os.walk(path('include')):
        deps += [os.path.join(top, f) for f in files]
    if os.path.exists(obj) and os.path.exists(stamp) and \
            open(stamp).read() == flags and \
            os.path.getmtime(obj) > max(map(os.path.getmtime, deps)):
        return obj
    ok, text = compile_file(src, obj, flags)
    if not ok:
        sys.exit(f'{unit["source"]} does not compile:\n{text}')
    if text.strip():
        print(f"{unit['source']}: {text.count(': warning ')} compiler warnings")
    with open(stamp, 'w') as fh:
        fh.write(flags)
    return obj
