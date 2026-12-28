/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E467C[];
s32 func_00384190(s32, s32, void *, s32);
void func_002EE120(s32 arg0) {
    func_00384190(arg0, 0, D_005E467C, 0x6B);
}

s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_002EE148(s32 arg0) {
    func_003841C4(D_005E467C, 0x6F);
    func_003841F4(arg0);
}

extern char D_005E468C[];
void func_00439B18(void *, s32, s32, s32, s32, s32, s32, s32);
void func_002EE180(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00439B18(D_005E468C, arg0, arg2, arg3, arg4, arg5, arg6, arg7);
}

struct S2EE24C_1;
struct S2EE24C;
struct S2EE24C_1 {
    s32 unk0;
};
struct S2EE24C {
    PAD(0, 0x1C);
    S2EE24C_1 *unk1C;
};
s32 func_002EE24C(S2EE24C *self, s32 arg1) {
    S2EE24C_1 *temp_a0;
    s32 var_v0;

    temp_a0 = self->unk1C;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0->unk0;
    }
    return var_v0;
}

struct S2EE264_1;
struct S2EE264;
struct S2EE264_1 {
    PAD(0, 4);
    s32 unk4;
};
struct S2EE264 {
    PAD(0, 0xC);
    S2EE264_1 *unkC;
};
s32 func_002EE264(S2EE264 *self) {
    s32 var_v0;
    S2EE264_1 *temp_a0;

    temp_a0 = self->unkC;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0->unk4;
    }
    return var_v0;
}

struct S2EE27C_1;
struct S2EE27C;
struct S2EE27C_1 {
    s32 unk0;
};
struct S2EE27C {
    PAD(0, 0xC);
    S2EE27C_1 *unkC;
};
s32 func_002EE27C(S2EE27C *self) {
    S2EE27C_1 *temp_a0;
    s32 var_v0;

    temp_a0 = self->unkC;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0->unk0;
    }
    return var_v0;
}

struct S2EE350 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_003844E4(s32);
void func_002EE350(S2EE350 *self) {
    s32 temp_s0;

    if (self != 0) {
        temp_s0 = self->unkC;
        if (temp_s0 != 0) {
            func_003841C4(D_005E467C, 0x432);
            func_003844E4(temp_s0);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2EE264;
struct S2EE27C;
struct S2EE294_1;
struct S2EE294;
struct S2EE294_2;
struct S2EE294_3;
struct S2EE294_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct S2EE294 {
    PAD(0, 0x38);
    S2EE294_1 *unk38;
};
struct S2EE294_2 {
    s32 unk0;
};
struct S2EE294_3 {
    PAD(0, 0x138);
    s32 unk138;
};
void func_002EE294(S2EE294 *self, S2EE294_1 *arg1) {
    S2EE294_2 *temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    S2EE294_3 *temp_v0;

    temp_v0 = (S2EE294_3 *)func_002EE264((S2EE264 *)self);
    arg1->unk8 = 0;
    arg1->unk4 = 0x4000080;
    var_a0 = 0;
    if (temp_v0 != 0) {
        var_a0 = temp_v0->unk138;
    }
    arg1->unk0 = var_a0;
    temp_v0_2 = (S2EE294_2 *)func_002EE27C((S2EE27C *)self);
    var_a0_2 = -1;
    if (temp_v0_2 != 0) {
        var_a0_2 = temp_v0_2->unk0;
    }
    arg1->unkC = var_a0_2;
    self->unk38 = arg1;
}

}
