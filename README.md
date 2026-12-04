# Syphon Filter: Logan's Shadow PSP Decomp Project

Decompilation project for **Syphon Filter: Logan's Shadow** (PSP, NTSC-U PSN release, `NPUG-80173`).
No game data is included.

## Target

| File | Size | SHA-1 |
|---|---|---|
| `NPUG80173.iso` | 1,293,877,248 | `2DD2B4E43E50A1F1DFF8D5E07A74D2E645153EEF` |
| `PSP_GAME/SYSDIR/EBOOT.BIN` (encrypted loader) | 65,072 | `9BC1F59DD035BD80FF06A97EE11556A5A3D2E938` |
| decrypted `EBOOT.BIN` (ELF) | 64,724 | `81DA729807EB4794A09C9E9777F39DF0100F33FB` |
| `PSP_GAME/USRDIR/LS.PRX` (main game) | 8,556,628 | `123E15EC6C05CE7BA2311CCB28EFF43DAEE6860D` |

ISO MD5: `BD6E1501E67429622D9C99A0BB45B317`

## Notes so far

- `EBOOT.BIN` is a small loader; the game itself is the relocatable module `USRDIR/LS.PRX` (plain ELF on disc).
- Other modules: `USRDIR/LS_PVP/LS_PVP.PRX` (multiplayer) and `USRDIR/COMBAT_OPS/COMBAT_OPS_DEMO.PRX`.
- Under PPSSPP `LS.PRX` is loaded at **0x08812200** (`.rodata.sceModuleInfo` at 0x08DCFE84).
- Shares most of its engine with Dark Mirror (see the sibling Dark Mirror decomp project); most gameplay functions map 1:1.

## Ground rules

- **No game data in git.** ISOs, executables, extracted assets and decrypted ELFs are ignored by `.gitignore`. Bring your own legally dumped copy.
- Place your ISO in the repo root (it's ignored) and verify it against `checksums.sha1` before starting:

```
sha1sum -c checksums.sha1
```

## Tooling (planned)

- Split/disassemble the PSP ELF (Allegrex, MIPS32 little-endian) with [splat](https://github.com/ethteck/splat).
- Match C against the original compiler (SN Systems / psp-gcc era toolchain - to be identified).
- Ghidra / PPSSPP debugger for reversing.
