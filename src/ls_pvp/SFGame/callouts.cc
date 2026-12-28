/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP20CD4;
struct SP20CD4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00020CD4(SP20CD4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP20CE4;
struct SP20CE4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00020CE4(SP20CE4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP20CF8;
struct SP20CF8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00020CF8(SP20CF8 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00020D04(void) {
    return 0;
}

void func_pvp_00020D0C(void) {
}

s32 func_pvp_00020D1C(void) {
    return 0;
}

void func_pvp_00020D4C(void) {
}

struct SP20D54;
struct SP20D54 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00020D54(SP20D54 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP5A870C_1;
struct SP5A870C_2;
struct SP5A870C;
struct SP5A870C_1 { PAD(0, 8); s32 unk8; };
struct SP5A870C_2 { PAD(0, 4); s32 unk4; };
struct SP5A870C { SP5A870C_1 *unk0; SP5A870C_2 *unk4; };
SP5A870C *func_pvp_005A870C(SP5A870C *self) {
    SP5A870C_1 *value = self->unk0;
    if (value) {
        self->unk0 = (SP5A870C_1 *)value->unk8;
    } else {
        self->unk0 = (SP5A870C_1 *)self->unk4->unk4;
    }
    return self;
}

}
