"""Paths and settings shared by the tools.

Set DECOMP_ROOT to use these tools on another game: that folder needs
config/<module>/module.json and gets the asm/, build/ and local/ folders.
"""
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import sys

ROOT = os.path.abspath(os.environ.get(
    'DECOMP_ROOT', os.path.join(os.path.dirname(__file__), '..')))
# Python packages may live in local/py instead of a virtual environment.
sys.path.append(os.path.join(ROOT, 'local', 'py'))


AUTO_NAME = re.compile(r'(?:func|D|L|jtbl)_([0-9A-F]{8})$')
# The linker name of a method contains the name used in the source.
METHOD_NAME = re.compile(r'__0\w*?(func_[0-9A-F]{8})')
# func_pvp_00001234 is an address in the module whose "prefix" is "pvp".
OWN_NAME = re.compile(r'(?:func|D)_([a-z]\w*)_([0-9A-F]{8})$')


def path(*parts):
    return os.path.join(ROOT, *parts)


class Module:
    def __init__(self, name):
        self.name = name
        with open(path('config', name, 'module.json')) as fh:
            self.cfg = json.load(fh)
        self.asm = path('asm', name)
        self.build = path('build', name)
        self.original = path(self.build, 'original.prx')
        self.symbols = path('config', name, 'symbols.txt')

    def fetch(self):
        """Make sure build/<module>/original.prx is the expected file."""
        if os.path.exists(self.original):
            with open(self.original, 'rb') as fh:
                if hashlib.sha1(fh.read()).hexdigest() == self.cfg['sha1']:
                    return self.original
        os.makedirs(self.build, exist_ok=True)
        data = read_iso_file(path(self.cfg['iso']), self.cfg['disc_path'])
        got = hashlib.sha1(data).hexdigest()
        if got != self.cfg['sha1']:
            sys.exit(f'{self.cfg["disc_path"]}: SHA-1 {got}, '
                     f'expected {self.cfg["sha1"]}')
        with open(self.original, 'wb') as fh:
            fh.write(data)
        return self.original

    def c_address(self, name):
        """Address of a name used in C, or None.

        func_00228A24 and D_006765A0 carry their address.  A module with
        "c_symbols" shares its sources with another module; there, only the
        names in that file have an address.
        """
        if not hasattr(self, '_c'):
            own = self.cfg.get('c_symbols')
            table = path('config', self.name, own) if own else self.symbols
            self._c = {n: a for a, (n, _) in self.load_symbols(table).items()}
        m = OWN_NAME.match(name)
        if m and m[1] == self.cfg.get('prefix'):
            return int(m[2], 16)
        if name in self._c:
            return self._c[name]
        m = METHOD_NAME.match(name)
        if m:
            return self.c_address(m[1])
        m = AUTO_NAME.match(name)
        return int(m[1], 16) if m and not self.cfg.get('c_symbols') else None

    def matched(self):
        """{address: name} from config/<module>/matched.tsv."""
        out = {}
        p = path('config', self.name, 'matched.tsv')
        if os.path.exists(p):
            with open(p) as fh:
                for line in fh.read().splitlines()[1:]:
                    addr, _, name = line.split('\t')
                    out[int(addr, 16)] = name
        return out

    def load_symbols(self, file=None):
        """Return {address: (name, note)} from a committed symbol file."""
        out = {}
        file = file or self.symbols
        if os.path.exists(file):
            with open(file) as fh:
                for line in fh:
                    line = line.split('//')
                    body = line[0].strip()
                    if not body or body.startswith('#'):
                        continue
                    name, addr = (x.strip(' ;') for x in body.split('='))
                    note = line[1].strip() if len(line) > 1 else ''
                    out[int(addr, 0)] = (name, note)
        return out


def read_iso_file(iso, name):
    """Read one file from an ISO 9660 image without extracting the rest."""
    if not os.path.exists(iso):
        sys.exit(f'Missing {iso}. Put your own dump there.')
    with open(iso, 'rb') as fh:
        def read(lba, size):
            fh.seek(lba * 2048)
            return fh.read(size)
        root = read(16, 2048)[156:190]
        lba, size = struct.unpack_from('<I', root, 2)[0], \
            struct.unpack_from('<I', root, 10)[0]
        for part in name.upper().split('/'):
            data, pos, hit = read(lba, size), 0, None
            while pos < len(data):
                n = data[pos]
                if n == 0:
                    pos = (pos // 2048 + 1) * 2048
                    continue
                ident = data[pos + 33:pos + 33 + data[pos + 32]]
                if ident.split(b';')[0].decode('latin1').upper() == part:
                    hit = struct.unpack_from('<I', data, pos + 2)[0], \
                        struct.unpack_from('<I', data, pos + 10)[0]
                    break
                pos += n
            if hit is None:
                sys.exit(f'{part} not found in {iso}')
            lba, size = hit
        return read(lba, size)


def tool(name):
    """Full path of a binutils program (CROSS overrides the prefix)."""
    prefix = os.environ.get('CROSS', 'mipsel-linux-gnu-')
    found = shutil.which(prefix + name)
    if not found:
        sys.exit(f'{prefix}{name} not found. Install binutils-mipsel-linux-gnu.')
    return found


def as_flags():
    """Plain MIPS32r2 works with every binutils version.  Allegrex-only and
    VFPU instructions are written as .word with the instruction in a comment."""
    return ['-march=mips32r2', '-mabi=32', '-EL', '-G0', '-mno-pdr',
            '-no-pad-sections']
