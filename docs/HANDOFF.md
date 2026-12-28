# Handoff

Written 2026-12-27.

## State

- `LS.PRX` and `LS_PVP.PRX` are split into assembly and rebuild
  byte-identically, with the matched C functions linked in.
- Progress, counting only C that `tools/match.py` verified:

| Module | Functions | Bytes |
|---|---:|---:|
| `ls` | 15,987 of 28,848 | 554,056 of 5,955,228 (9.30%) |
| `ls_pvp` | 12,058 of 31,405 | 410,192 of 6,179,676 (6.64%) |

- Most matches are very small functions. A script proposed their C from a few
  shapes. Parameter and return types are guesses wherever the code does not
  show them.
- 4,878 of them are in 164 files with original names, such as
  `src/SFGame/npc.cc`, because error messages in the game place that part of
  the code there ([report-units.md](report-units.md)). The rest are in
  `src/unsorted/`.
- Omega Strain, an older game on the same engine, gives method names and logic:
  [tos-comparison.md](tos-comparison.md).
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

0. Settle the compiler build. 744 or more functions (268 KB) in `LS.PRX` have
   unused stack slots that SNC 1.2.7503.0 always removes:
   [compiler-evidence.md](compiler-evidence.md). Choose functions without such
   slots until then.

1. Find the cause of the unreachable `b .`. See
   [compiler-evidence.md](compiler-evidence.md).
2. Support C++ names in `match.py`, so that real classes and destructors can be
   written instead of plain functions with a table pointer.
3. Rebuild whole source files. `config/ls/objects.tsv` lists the functions of
   each original object. Functions that only match together with their callers
   need this.
4. Find out how the engine's list iterators were written. What was tried
   on `cHogList::Get` is in [tos-comparison.md](tos-comparison.md).
5. Support constants and strings that the compiler places in its own data
   section.
6. Carry more matches to `ls_pvp`: `carry.py` finds an address for only 7,101 of
   the 16,128 names used in `src/`.

## Open decisions

- The exact SNC build. 1.2.7503.0 is probably not it. The Dark Mirror project
  tracks this.
- Whether original class and script names may be used as function names where
  only the class and slot are known.
