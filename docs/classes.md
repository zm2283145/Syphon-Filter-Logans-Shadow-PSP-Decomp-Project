# Names found in the modules

## Classes: C++ type data

The game was built with run-time type information, and it is still in the
modules. It gives original class names, base classes and virtual function
tables.

```
python3 tools/rtti.py ls --save
python3 tools/rtti.py ls_pvp --save
```

| Module | Classes | Virtual tables | Virtual functions |
|---|---:|---:|---:|
| `ls` | 1,525 | 1,616 | 12,261 |
| `ls_pvp` | 1,667 | 2,154 | 14,884 |

The virtual functions are 42% of all functions in `ls`.

### Files

`classes.tsv`: address of the type record, class name, destructor, base classes
as `name@offset`, and addresses of the virtual tables.

`virtuals.tsv`: function address, class, table offset inside the object, slot
number, kind, and how many table slots use the function. Slot 0 is the first
function after the type record.

### How far to trust it

- **Class names are original.** They are the text stored in the game.
- **Function names are not stored.** Only the class and slot are known.
- A function used by several classes is listed under the one highest in the
  hierarchy. If a class has no table of its own, or two functions with the
  same code were merged, the true owner can be another class.
- "Destructor" means the type record itself points to the function.

### Layout

```
type record, 20 bytes            base class entry, 8 bytes
  +0  same pointer in every one    +0  type record of the base
  +4  class name                   +4  offset of the base in the object
  +8  one-byte marker              +6  flags; bit 1 marks the last entry
  +C  destructor, or 0
  +10 base class list, or 0

virtual table
  +0  offset of this table's base in the object
  +4  type record
  +8  entries of 8 bytes: adjustment to `this`, then function
```

SNC writes a virtual call as: load the table, load the adjustment with `lh`
from entry+0 and the function with `lw` from entry+4, then `jalr`. Slot N is at
table offset `8 + 8 * N`.

## Script functions

At start-up the game registers functions by name for its scripts.
`tools/scripts.py` reads those calls and writes `script_functions.tsv`.

| Module | With a class | Without a class |
|---|---:|---:|
| `ls` | 832 | 485 |
| `ls_pvp` | 3 | 67 |

Most registered functions are small wrappers: they unpack the script's
arguments and call the real function. The name therefore describes the function
that the wrapper calls. In `ls`, 8 more registrations with a class were not
understood.
