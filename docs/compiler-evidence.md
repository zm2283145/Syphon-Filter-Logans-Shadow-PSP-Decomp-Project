# Compiler evidence from Logan's Shadow

The Dark Mirror project owns the compiler question. This page adds what
Logan's Shadow shows. Addresses are in `LS.PRX`.

## What matches

SNC 1.2.7503.0 with `-O2 -Xreg=2 -Xretpts=1` reproduces all 11,645 functions in
`config/ls/matched.tsv`. Nearly all are under 100 bytes, so they say little
about settings that only matter in larger code. That this is the exact original
build is not proven.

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
