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

## `cHogList::Get` almost matches

An ordinary loop with a small iterator class gives the original code, except
for the size of the stack frame: 0x10 bytes instead of 0x50.

```
for (Iter<cHogFile> it = files.begin(); it; ++it) {
    cHogFile *file = *it;
    if (file && strcasecmp(file->name, name) == 0) {
        return file;
    }
}
return 0;
```

The iterator holds one node pointer. It has a copy constructor, an
`operator bool` that tests the node, and a `++` that only moves on if there is
a node.

The original reserves 0x40 bytes that it never uses, so more iterator copies
were probably inlined than this version has. With `it++` the frame is 0x20
bytes. Extra fields in the iterator made it at most 0x30 while the rest still
matched. TOS has a constant iterator, a normal iterator and a base list
iterator that convert into each other, which is a likely source of the
remaining copies.

This matters beyond one function: many engine files name `linklist.hh`.
Function `0x2F3784` is not counted as matched.

## Using it for other files

1. Start from classes that occur in both games.
2. Compare called functions, strings and constants. The position of a virtual
   function in its table is not enough.
3. Take the name and the purpose from TOS, and the types and offsets from the
   PSP code.
4. Write clean C++. TOS sources contain workarounds for another compiler.

`skeleton.cc` and `xform.cc` also exist in both games. They use much vector
code here and have not been compared yet.
