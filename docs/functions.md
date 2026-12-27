# Function list

`config/<module>/functions.tsv` lists every function by address and size, in
hex. It is the denominator of the public progress figures. Recreate it with:

```
python3 tools/inventory.py ls --save
python3 tools/inventory.py ls_pvp --save
```

| Module | Functions | Bytes | Jump tables |
|---|---:|---:|---:|
| `ls` | 28,848 | 5,955,228 | 208 |
| `ls_pvp` | 31,405 | 6,179,676 | 296 |

The remaining bytes of `.text` are padding and data. The compiler placed
strings and small variables from inline functions among the code.

## Boundary rules

- A function starts at a call target, at a pointer to code that is not a jump
  table entry, or where the function before it ends.
- It ends after a return or an unconditional jump that no earlier branch or
  jump table passes over.
- SNC leaves an unreachable `b .; nop` after some functions. It counts as part
  of the function before it.
- Strings and variables inside `.text` are not functions.

About half of the functions are only reached through a pointer, such as a
virtual function table. A few (4 in `ls`, 13 in `ls_pvp`) were found by
position only: nothing refers to them.

## Checked against a second analysis

The first version of these lists came from the Combat Ops tools, which find
functions independently. The two agree on all but these:

| Difference | `ls` | `ls_pvp` |
|---|---:|---:|
| `b .; nop` was listed as its own function | 24 | 7 |
| a string was listed as a function | 4 | 4 |
| one entry held several functions, each with its own start and return | 7 more functions | 21 more functions |

Boundaries in library code that GCC built are less certain than in game code,
because no jump table or pointer confirms some of them.

## Library and game code

```
python3 tools/objects.py ls --save
```

This writes `objects.tsv`: one row for each original object file, with its
pieces of `.text`, size, compiler style and likely owner. The boundaries come
from the relocation order (see [pipeline.md](pipeline.md)), so they are real.
The objects are in roughly alphabetical order: actor, AI, area effect,
backpack, beam, blast, bullet. A source file name can often be guessed from the
classes in an object and its neighbours.

| `LS.PRX` | Functions | Bytes |
|---|---:|---:|
| game | 24,545 | 4,604,660 |
| Havok | 3,672 | 1,145,672 |
| 989snd link code | 222 | 25,036 |
| unknown | 409 | 179,860 |

The owner is a **guess** by class names and strings:

- Two neighbouring objects without a visible boundary are listed as one. In
  `LS.PRX` this affects the libraries near the end of `.text`. The Havok row
  marked `mixed` also contains code from other libraries, such as the C
  library, the Sony SDK and probably the sound library.
- In `LS_PVP.PRX` most of the library code is one such row, so its totals say
  little.
- `compiler` is `snc` when at least 90% of register copies use `or`, `gcc` when
  they use `addu`, and otherwise `mixed`.
