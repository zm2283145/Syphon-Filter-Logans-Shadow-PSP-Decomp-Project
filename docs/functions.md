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
