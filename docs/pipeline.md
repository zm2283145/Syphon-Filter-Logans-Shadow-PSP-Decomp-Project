# Split and rebuild pipeline

The tools split a relocatable PSP module (PRX) from your own ISO into
assembly, then assemble, link and pack it again. They finish by comparing the
result with the original file.

**Both modules rebuild byte-identically**, including the headers and every
relocation entry in the original order:

| Module | Bytes | SHA-1 of the rebuilt file |
|---|---:|---|
| `ls` (`LS.PRX`) | 8,556,628 | `123e15ec6c05ce7ba2311ccb28eff43daee6860d` |
| `ls_pvp` (`LS_PVP.PRX`) | 9,223,696 | `d494fe09aec61861be603610bb6bef2767d0f9b6` |

An identical rebuild proves the split. It does not say how much is decompiled;
`tools/progress.py` does.

## Commands

You need Python 3.10 or later, `binutils-mipsel-linux-gnu` and rabbitizer:

```
sudo apt install binutils-mipsel-linux-gnu
pip install --target local/py rabbitizer
python3 tools/split.py ls     # ISO -> asm/ls and build/ls/layout.json
python3 tools/build.py ls     # -> build/ls/ls.prx, prints IDENTICAL
```

`build.py` only assembles files that changed. It exits with an error unless
the output has the SHA-1 in `config/ls/module.json`. `asm/`, `build/` and
`local/` come from game data and are ignored by git.

The first build of a module on a Windows drive (WSL or a mounted folder) can
take several minutes. If it is interrupted, run it again; it continues.

## Functions from C

`match.py` compiles the sources listed in `config/<module>/units.json` with SNC
and compares every function: size, words, relocation types and relocated
addresses. With `--save` it writes `matched.tsv`.

```
python3 tools/match.py ls --save
python3 tools/split.py ls
python3 tools/build.py ls
python3 tools/progress.py --verify
```

`split.py` leaves the functions in `matched.tsv` out of the assembly, and
`build.py` links the compiler's own code in their place. **Both modules stay
byte-identical with all matched functions linked this way.** See
[HANDOFF.md](HANDOFF.md) for the current numbers.

The compiler is a Windows program, so run these steps in WSL. Put it in
`local/compilers/pspsnc_1.2.7503.0/`.

`match.py` cannot check functions that use constants or strings the compiler
places in its own data section. It reports them and does not count them.

## Use it for another game

The tools are meant for any PRX that still has its section headers. In the
other repository, create `config/<module>/module.json`:

```
{"name": "co", "iso": "GAME.iso",
 "disc_path": "PSP_GAME/USRDIR/GAME.PRX", "sha1": "..."}
```

Then either copy `tools/`, or run these copies with
`DECOMP_ROOT=/path/to/other/repo`. All output goes under `DECOMP_ROOT`. If the
PRX does not come from an ISO, save it as `build/<module>/original.prx`; the
tools use it when its SHA-1 is right. An encrypted module (magic `~PSP`) must
be decrypted first.

## How it works

1. `prx.py` reads sections and relocations. See [prx-format.md](prx-format.md).
2. `analyze.py` finds functions, jump tables, strings stored in `.text`, and
   the target of every relocation. When a LO16 does not directly follow its
   HI16, it follows registers through the function to find the right one.
3. `split.py` writes one `.s` file for each piece of a section. Every
   relocated word refers to a symbol.
4. `build.py` assembles the pieces and links both segments at address 0,
   because the module stores offsets inside the target segment. It then writes
   the PRX headers and turns the linker's relocations into PSP ones.
5. `relorder.py` puts the relocations in the original order.

GNU as does not know the VFPU instructions. `split.py` tests every distinct
instruction word once. Any word the assembler cannot reproduce is written as
`.word`, with the instruction in a comment.

## What the relocation order tells us

The original linker wrote relocations object by object. Within an object it
went through the input sections, so the list jumps between regions of `.text`:

| Region in `LS.PRX` | Contents |
|---|---|
| `0x000000`-`0x549b40` | ordinary code |
| `0x549b40`-`0x58a064` | second code section of each object |
| `0x58a064`-end | third section: small functions, some followed by the string they return |

A jump back to the first region normally starts a new object, so the list
preserves source-file boundaries that stripping removed. `LS.PRX` shows about
360 of them. Two neighbouring objects that only used the first region look
like one, so the true number is probably higher.

Inside a section the order is by address, except for HI16 entries. The rule is
in `relorder.py`; it holds for all but 172 HI16 entries in `LS.PRX`. Many of
those sit in library code that lists them in descending order, which suggests
a different assembler.

## What still comes from the original file

`layout.json` is generated from the user's module and holds:

- header fields without a source: ELF flags, section flags, alignment, the
  empty section headers and the section name table;
- the address range of each relocation run, and the order of the 172
  exceptions.

These ranges are retail addresses. If code changes size, the relocation order
will no longer be right.
