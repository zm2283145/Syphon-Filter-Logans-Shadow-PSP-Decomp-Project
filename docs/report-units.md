# Units and categories in the public report

ByteMatch groups functions into units, and units into categories. Both come from
`config/<module>/report_units.tsv`. The file holds address ranges and names, and no game code.
Recreate it with `tools/unit_facts.py` and `tools/report_units.py`.

## Units

The game still contains many source file names, because its error checks print them.
Relocation order shows where most original object files begin and end. Together they give:

| Unit name | Meaning | `evidence` |
|---|---|---|
| `SFGame/npc.cc` | The object, or the functions around this one, name this file | `file name` |
| `SFGame/gobj.cc~GobjMan.cc` | Lies between these two files; which one is not known | `neighbours` |
| `SFGame/unnamed/cFireObj` | The object names no file; this is its most common class | `class name` |
| `SFGame/unnamed/object_258` | No name was found; the owner follows from its position | `position` |

File and class names are original. The spelling of a folder is a label for the owner:
`SFGame` is the game, `CosmosLib` the engine, `SFOLobby` the online lobby.
A unit is not proof that a function was in that file. Functions between two mentions of
the same file count as `file name`, and files without error checks can hide in there.

## Categories

Each unit has an owner category (game, engine, lobby or middleware) and a subject, such as
"Characters and AI". System libraries have no subject. The subject is **our choice**, made
by rules on the file or class name. Code that no rule fits is "Unclassified".
Categories overlap, so do not add them up.
