/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D0DFC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};
extern char D_005E2C78[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_002D0DFC(S2D0DFC *self) {
    if (self->unk0 != 0) {
        func_003841C4(D_005E2C78, 0x5F);
        func_003841F4(self->unk0);
        self->unk0 = 0;
        self->unk8 = 0;
        self->unk4 = 0;
        self->unkC = 0;
        return 1;
    }
    return 0;
}

struct S2D0E58 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s8 unk14;
};
void func_002D0E58(S2D0E58 *self, s32 arg1) {
    self->unkC = 0;
    self->unk10 = 0;
    self->unk0 = 0;
    self->unk8 = 0;
    self->unk4 = 6;
    self->unk14 = 0;
}

struct S2D1154 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_002D1154(S2D1154 *self) {
    self->unk4 = 5;
    return 1;
}

struct S2D1164 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_002D1164(S2D1164 *self) {
    self->unk4 = 2;
    return 1;
}

struct S2D124C {
    PAD(0, 4);
    s32 unk4;
};
s32 func_002D124C(S2D124C *self) {
    self->unk4 = 0;
    return 1;
}

}
