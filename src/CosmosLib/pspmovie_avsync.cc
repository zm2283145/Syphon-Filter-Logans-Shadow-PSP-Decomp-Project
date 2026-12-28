/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S434EE4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x18);
    s32 unk18;
};
extern char D_005EEFB8[];
extern s32 D_0066D520;
s32 func_00384190(s32, s32, void *, s32);
f32 func_005BCECC(void);
s32 func_00434EE4(S434EE4 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = 0;
    temp_v0 = func_00384190(arg3 * 4, 0, D_005EEFB8, 0x1E);
    self->unk8 = temp_v0;
    if (temp_v0 == 0) {
        return -1;
    }
    self->unk18 = arg3;
    D_0066D520 = (s32)(90000.0f / func_005BCECC() * 2.0f);
    return 0;
}

struct S434F7C {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_00434F7C(S434F7C *self) {
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    return 0;
}

struct S434F7C;
struct S434F90 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_00434F7C(S434F7C *);
s32 func_00434F90(S434F90 *self) {
    self->unk1C = 0;
    func_00434F7C((S434F7C *)self);
    return 0;
}

struct S434FB0 {
    PAD(0, 8);
    s32 unk8;
};
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_00434FB0(S434FB0 *self) {
    if (self->unk8 != 0) {
        func_003841C4(D_005EEFB8, 0x38);
        func_003841F4(self->unk8);
        self->unk8 = 0;
    }
    return 0;
}

}
