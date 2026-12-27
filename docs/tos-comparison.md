# Omega Strain as a reference

The PS2 decompilation of Syphon Filter: The Omega Strain ("TOS") uses an older
version of this engine. This page records what a first look at one small file
showed. The TOS repository is read-only for this project.

## How close it is

The TOS list of known methods covers 241 classes. 213 of them also exist in
`LS.PRX` and 225 in `LS_PVP.PRX`, comparing names without their namespace.

In `hoglist.cc` every main function but one has a counterpart with the same
purpose and similar logic. The data layout and the containers changed: TOS uses
a C++ standard list that stores the file objects, while Logan's Shadow uses its
own `linklist.hh`, which stores pointers to them.

So TOS is a good source of names, parameters and logic. Its code cannot be used
as it is.

## hoglist.cc

"Confirmed" means that calls and logic agree, not just the position in the file.

| `LS.PRX` | Name from TOS | Evidence | State |
|---|---|---|---|
| `0x2F3348` | `cHogList::OpenFromHog(const char *, cHogFile &)` | looks for the name, opens a file from inside another archive, reads it into memory, adds a list entry | confirmed |
| `0x2F35A0` | `cHogList::Open(const char *, bool, int)` | looks for the name, opens it again if its mode differs, otherwise adds an entry and clears a flag in it | confirmed |
| `0x2F3784` | `cHogList::Get(const char *)` | looks for the name and returns the entry or 0 | confirmed |
| `0x2F380C` | `cHogList::Close(const char *)` | looks for the name, closes it and removes the entry | confirmed |
| `0x2F3928` | `cHogList::CloseAll()` | same for every entry, but skips open ones whose flag is set | likely |
| `0x562730` | `cHogList` destructor | C++ type data | confirmed |
| none seen | `cHogList::OpenProtected` | TOS sets the flag here | not found |

`Close` stops at the first match here and removes the entry. In TOS it only
closes the file and goes on.

These functions of `cHogFile` in `hog.cc` follow from the same calls:

| `LS.PRX` | Name from TOS |
|---|---|
| `0x2F1C14` | constructor |
| `0x2F1C64` | destructor |
| `0x2F2390` | `CloseHog` |
| `0x2F2B3C` | `OpenHog(name, stream, pool)` |

Layout found here:

```
cHogList   +0 virtual table   +4 first node   +8 last node   +C count
node       +0 cHogFile *      +4 next         +8 previous
cHogFile   0x1CC bytes: name at +0, mode at +0x1A0,
           "do not close" flag at +0x1C8
```

## Names for 415 functions

`config/ls/tos_names.tsv` lists TOS names for 415 functions of `LS.PRX`, with
the kind of evidence:

| `evidence` | Functions | Meaning |
|---|---:|---|
| `strings` | 161 | both functions use text that hardly any other function uses |
| `type data` | 240 | destructor of a class with the same name |
| `read` | 14 | code compared by hand |

69 of them are start-up functions such as `__sinit_bullet.cc`. Their names
give the original source file of the code around them.

The names are in the notation of the TOS compiler. `Get__8cHogListFPCc` means
`cHogList::Get(const char *)`. The table was made by a script. Only names in
`config/ls/symbols.txt` are used in the sources.

The script also proposed names from the call graph alone. They are left out,
because at least one was wrong: `0x3775F0` is the destructor of a light, not
`cLightMan::RemoveLight`.

## scriptManager.cc: seven functions matched

These were written as new C++ from the PSP code, with TOS as a guide for names
and logic:

| `LS.PRX` | Function |
|---|---|
| `0x3B0618` | `cScriptInterpreter::getObjPtr` |
| `0x3B0688` | `cGroup::Get` |
| `0x3B09E0` | `cScriptInterpreter::getEnumValString` |
| `0x3B23D4` | `cScriptInterpreter::ExecClientScripts` |
| `0x3B249C` | `cScriptInterpreter::ExecInitScript` |
| `0x3B25B0` | `cScriptInterpreter::StartLevel` |
| `0x3B26CC` | `cScriptInterpreter::ReloadScript` |

`StartLevel` and `ReloadScript` matched at the first attempt. The others needed
these forms, which should help elsewhere:

- `if (!(ok = Call() != 0))` with a byte variable gives the extra `andi 0xFF`.
- Passing a small class with a copy constructor leaves a store to the stack.
- Reading a loop limit into its own variable first swaps two registers.

`LS_PVP.PRX` has a different version of this file, so these matches do not
carry over.

## `cHogList::Get` does not match yet

**Correction:** an earlier version of this page said that only the size of the
stack frame differed. That was wrong. The comparison had printed only the first
difference.

This loop, with a small iterator class, compiles to the same number of bytes
(0x88), and has the same tests in the same order:

```
for (Iter<cHogFile> it = files.begin(); it; ++it) {
    cHogFile *file = *it;
    if (file && strcasecmp(file->name, name) == 0) {
        return file;
    }
}
return 0;
```

It differs from the original in three ways:

- The original keeps the current node in `$s2`. This version keeps it on the
  stack and reloads it.
- The branches after the name comparison are arranged differently.
- The original reserves 0x40 bytes of stack that it never uses.

The unused stack suggests that iterator objects were copied and then removed by
the compiler. Three such sizes are known, because saved registers start right
above the local variables: 0x40 in `Get`, 0x58 in `Close` and 0x78 in
`CloseAll`.

About 80 iterator designs were compiled, varying the copy constructor, the loop
test (`operator bool` or a comparison with `end()`), `++it` or `it++`, and up to
three levels of base classes. None gives the original code. The unused stack may have the same cause as in
`cLoader`: see "Unused stack slots" in
[compiler-evidence.md](compiler-evidence.md).

This matters beyond one function: many engine files name `linklist.hh`.

## Using it for other files

1. Start from classes that occur in both games.
2. Compare called functions, strings and constants. The position of a virtual
   function in its table is not enough.
3. Take the name and the purpose from TOS, and the types and offsets from the
   PSP code.
4. Write clean C++. TOS sources contain workarounds for another compiler.

`skeleton.cc` and `xform.cc` also exist in both games. They use much vector
code here and have not been compared yet.
