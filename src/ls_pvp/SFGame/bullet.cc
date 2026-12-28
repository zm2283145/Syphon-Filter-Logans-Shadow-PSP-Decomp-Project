/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP161B0;
struct SP161B0 { PAD(0, 0x48); f32 unk48; PAD(0x4C, 0x60); f32 unk60; };
bool func_pvp_000161B0(SP161B0 *self) {
    return self->unk48 < self->unk60;
}

struct SP17654;
struct SP17654 { PAD(0, 0x5C); f32 unk5C; };
f32 func_pvp_00017654(SP17654 *self) {
    return self->unk5C;
}

s32 func_pvp_0001765C(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_pvp_00017664(s32 arg0) {
    return arg0 + 0xE0;
}

void func_pvp_00017AB8(s32 arg0, s32 arg1) {
}

}
