# Compiler evidence from Logan's Shadow

The Dark Mirror project owns the compiler question. This page adds what
Logan's Shadow shows. Addresses are in `LS.PRX`.

## What matches

SNC 1.2.7503.0 with `-O2 -Xreg=2 -Xretpts=1` reproduces all 15,776 functions in
`config/ls/matched.tsv`. Nearly all are under 100 bytes, so they say little
about larger code. The next section shows that this is probably **not** the
exact original build.

## Unused stack slots: 1.2.7503.0 removes them, the game keeps them

When a small helper is inlined, its local variables often end up in registers.
SNC 1.2.7503.0 then removes their stack slots. The game's code keeps them.

`cLoader::LoadCameras` (`0x134FE0`) shows it well. It reads one integer through
an inlined helper. A draft gives the right size and the right instructions in
the right order. All 14 differences are stack offsets, because the original
leaves 4 unused bytes below its saved registers. `LoadFireObjs` (`0x138D08`)
behaves the same.

| Function | Integers read | Unused bytes in the game |
|---|---:|---:|
| `LoadCameras`, `LoadFireObjs` | 1 | 4 |
| `LoadNILights` (`0x137528`) | 2 | 8 |
| `PreAllocLights` (`0x1378B8`) | 5 | 20 |

`LoadGenerators` (`0x1381A4`) reads two integers and also has a real local
variable. The game keeps an unused slot on each side of that variable. The
draft has none, so this is not only about functions without live locals.

What was tried on `LoadCameras`:

- 11 ways to write the helper: none keeps the slot and the code.
- Every accepted value of about 50 `-X` controls, `-O1` to `-O5`, and `-g`: none
  keeps the slot.

At least 744 functions in `LS.PRX` (268,216 bytes) and 714 in `LS_PVP.PRX`
(257,604 bytes) have saved registers above a local area that they never touch.
None of them is matched. Functions that keep unused slots next to live
variables are not in this count.

This fits what the Dark Mirror project found in another part of the stack
frame. A different build of SNC is the likely explanation, but that is not
proven. The drafts are not counted as matches.

## `-Xreg=2` is needed

With this setting the compiler looks at functions in the same source file and
keeps values in registers that they do not touch.

`0x58A05C` keeps values in `$a1`-`$a3` across two calls to `0x1AB8`, which only
returns an address. Results with both functions in one file:

| Flags | Result |
|---|---|
| `-O2 -Xreg=2 -Xretpts=1` | match |
| `-O4 -Xretpts=1` | match |
| `-O2 -Xreg=1 -Xretpts=1` | 0x78 bytes instead of 0x48 |

With the called function in another file it does not match. 619 start-up
functions like this one match only when the function they call is in the same
file, and so do most script wrappers. This gives real evidence about which
functions shared a source file.

It also explains 857 functions (232,876 bytes) that change `$s0`-`$s7` without
saving them, for example `0xC6D44`. They probably match only together with
their callers.

## Two toolchains

- Game code and most Havok code copy registers with `or`, as SNC does.
- `0x0`-`0x8B4` (module start-up) and parts of the library code near the end of
  `.text` use `addu`, as GCC does.
- Where several HI16 relocations share one LO16, game objects list them in
  ascending order and some library objects in descending order. That points to
  two assemblers.

## Open: the unreachable `b .`

775 functions (652,920 bytes, 11% of the code) contain

```
b     <end>
nop
b     .
nop
```

just before the shared return. Examples: `0x3BCEFC` and `0x4000C`, destructors
of an array and a list. Finding the cause would help with a large part of the
game.

Tried on `0x3BCEFC`, without success:

- a plain function, and a real C++ destructor with and without inline helpers;
- an endless loop after `return`: SNC removes it;
- `-Xc+=exceptions`: this adds a `setjmp` frame to the function, which the game
  does not have.

A real destructor gives nearly the right code otherwise. SNC names it
`__0oFArraydtv`; a method `clear` of class `Array` becomes `__0fFArrayFclearv`.

## Other shapes that no source has matched yet

- `0x46448C` and 82 like it: Havok start-up functions that fill in a type
  record. Only the order in which two addresses are loaded differs.
- `0x4752C`: script wrappers that pass a float. The original loads it into an
  integer register first.
- `0x18074`: script wrappers that convert two objects.
- `0x7601C`: writes a value to the stack, reads it back and stores it.

## Vector code

VFPU instructions appear in ordinary game functions, for example `0x3144` and
`0x1DA44`. They were probably written as inline assembly or compiler
intrinsics. This has not been tested.
