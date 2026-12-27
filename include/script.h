#ifndef SCRIPT_H
#define SCRIPT_H

#include "types.h"

/* One slot of a virtual function table. */
struct VEntry { s16 adjust; s16 unk2; void *func; };

/* The first two arguments of a script function. */
struct ScriptArgs2 { void *unk0; s32 unk4; };

#endif
