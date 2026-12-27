# Handoff

Written 2026-12-27.

## State

- `LS.PRX` and `LS_PVP.PRX` are split into assembly and rebuild
  byte-identically, with the matched C functions linked in.
- Progress, counting only C that `tools/match.py` verified:

| Module | Functions | Bytes |
|---|---:|---:|
| `ls` | 11,645 of 28,848 | 270,616 of 5,955,228 (4.54%) |
| `ls_pvp` | 4,839 of 31,405 | 81,524 of 6,179,676 (1.32%) |

- Most matches are very small functions in `src/unsorted/common_*.cpp`. A
  script proposed their C from a few shapes. Parameter and return types are
  guesses wherever the code does not show them.
- Class names, virtual functions, script function names and object file
  boundaries are recovered: [classes.md](classes.md),
  [functions.md](functions.md).
- The loader in `EBOOT.BIN` has not been looked at.

## Commands

Run these in WSL from the repository folder.

```
python3 tools/match.py ls                 check every C function
python3 tools/match.py ls --show 228A24   compare one side by side
python3 tools/match.py ls --save          update matched.tsv
python3 tools/carry.py ls ls_pvp          find the addresses in ls_pvp
python3 tools/match.py ls_pvp --save
python3 tools/split.py ls                 needed after matched.tsv changes
python3 tools/build.py ls                 must print IDENTICAL
python3 tools/progress.py --verify
```

- Before `carry.py`, copy `config/ls/units.json` to `config/ls_pvp/units.json`
  if units were added.
- `match.py ls_pvp` also lists functions whose addresses are unknown or whose
  code differs there. They are not saved, so this is not an error.
- Do not run two of these commands on the same module at once.
- SNC goes in `local/compilers/pspsnc_1.2.7503.0/`.

## Next steps

1. Find the cause of the unreachable `b .`. See
   [compiler-evidence.md](compiler-evidence.md).
2. Support C++ names in `match.py`, so that real classes and destructors can be
   written instead of plain functions with a table pointer.
3. Rebuild whole source files. `config/ls/objects.tsv` lists the functions of
   each original object. Functions that only match together with their callers
   need this.
4. Move functions from `src/unsorted/` into files named after their classes.
5. Support constants and strings that the compiler places in its own data
   section.
6. Carry more matches to `ls_pvp`: `carry.py` finds an address for only 7,171 of
   the 16,637 names used in `src/`.

## Open decisions

- The exact SNC build and flags. The Dark Mirror project tracks this.
- Whether original class and script names may be used as function names where
  only the class and slot are known.
