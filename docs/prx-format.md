# Module formats

## Modules on the disc

| File | Bytes | SHA-1 | State |
|---|---|---|---|
| `USRDIR/LS.PRX` | 8,556,628 | `123e15ec6c05ce7ba2311ccb28eff43daee6860d` | plain, main game |
| `USRDIR/LS_PVP/LS_PVP.PRX` | 9,223,696 | `d494fe09aec61861be603610bb6bef2767d0f9b6` | plain, multiplayer |
| `USRDIR/COMBAT_OPS/COMBAT_OPS_DEMO.PRX` | 8,758,460 | `b7d48e3f754767d615ed11949a0316a932afcbda` | plain, Combat Ops demo |
| `SYSDIR/EBOOT.BIN` | 65,072 | `9bc1f59dd035bd80ff06a97ee11556a5a3d2e938` | encrypted loader (`~PSP`) |

The README lists a decrypted loader with SHA-1 `81da7298...`. That came from an
earlier session. It has not been checked, and the loader's layout is not
documented yet.

## Layout

The plain modules are 32-bit little-endian ELF files of type `0xFFA0`. They
keep their section headers but have an empty symbol table.

| | LS.PRX | LS_PVP.PRX |
|---|---|---|
| `.text` size | `0x5bce74` | `0x5f2a20` |
| segment 0 address, size | `0`, `0x65af70` | `0`, `0x6b01c0` |
| segment 1 address, file size, memory size | `0x65af70`, `0xae30`, `0x60b9c` | `0x6b01c0`, `0xbdc8`, `0x6cadc` |
| entry | `0x51c` | `0x51c` |

Segment 0 holds code, import tables, `.rodata` and `.data`. Segment 1 holds
`.cplinit`, `.linkonce.d`, `.ctors` (in `LS.PRX`) and `.bss`.

- The physical address field of segment 0 is the *file offset* of
  `.rodata.sceModuleInfo`.
- `.sceStub.text.*` holds one 8-byte stub for each imported system function.
  `.lib.stub` ties the stubs to the hashes in `.rodata.sceNid`.
- The section name table also lists sections that were removed: `.pdr`,
  `.mdebug.eabi32` and several `.debug_*`.

## Relocations

Relocation sections have type `0x700000A0` and 8-byte entries:

```
r_offset              offset of the word, inside segment OFS
r_info bits 0-7       type: 2 = 32-bit, 4 = jump, 5 = HI16, 6 = LO16
       bits 8-15      OFS, the segment r_offset counts from
       bits 16-23     ADR, the segment the target is in
```

There is no symbol. The patched word already holds the target's offset inside
segment ADR, and the loader adds that segment's load address. For a target in
segment 1 of `LS.PRX`, add `0x65af70` to get its address in the ELF file.

Each HI16 is completed by the next LO16 in the list. A later LO16 can still use
the register from an older HI16, so only the first pairing is certain without
following registers.

VFPU loads and stores keep register and mode bits in the two lowest bits of
the LO16 field. Mask them off before computing the target.
