/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_002B3EC8(void) { return 0x40; }

void func_002904B8(void *);
void func_002B4098(char *self) { func_002904B8(self + 0x10); }

s32 func_002B432C(void) { return 0x70; }

struct S2B4A08 { PAD(0, 8); s32 unk8; };
s32 func_002B4A08(S2B4A08 *self) { return self->unk8; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2B3F78;
struct S2B3F78_1;
struct S2B3F78 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    PAD(0x1C, 0x20);
    f32 unk20;
    f32 unk24;
    f32 unk28;
};
struct S2B3F78_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
s32 func_002B3F78(S2B3F78 *self, S2B3F78_1 *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (!(arg1->unk10 < self->unk10) && arg1->unk0 <= self->unk20 && !(arg1->unk14 < self->unk14) && arg1->unk4 <= self->unk24 && !(arg1->unk18 < self->unk18) && arg1->unk8 <= self->unk28) {
        var_a2 = 1;
    }
    return var_a2 & 0xFF;
}

struct S2B4014;
struct S2B4014_1;
struct S2B4014 {
    PAD(0, 0x30);
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
};
struct S2B4014_1 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
};
s32 func_002B4014(S2B4014 *self, S2B4014_1 *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1->unk6 >= self->unk30 && self->unk36 >= arg1->unk0 && arg1->unk8 >= self->unk32 && self->unk38 >= arg1->unk2 && arg1->unkA >= self->unk34 && self->unk3A >= arg1->unk4) {
        var_a2 = 1;
    }
    return var_a2 & 0xFF;
}

struct S2B4320 {
    s8 unk0;
};
s32 func_002B4320(S2B4320 *self) {
    self->unk0 = 0;
    return 1;
}

}
