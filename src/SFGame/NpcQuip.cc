/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_00173EE0(void) { return 1; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1730A4_1;
struct S1730A4;
struct S1730A4_1 {
    PAD(0, 4);
    f32 unk4;
};
struct S1730A4 {
    PAD(0, 4);
    S1730A4_1 *unk4;
};
void func_001730A4(S1730A4 *self, f32 fparg0) {
    s32 var_a1;
    S1730A4_1 *temp_a2;
    S1730A4 *var_a0;

    var_a1 = 0;
    var_a0 = self;
    do {
        temp_a2 = var_a0->unk4;
        if (temp_a2 != 0) {
            temp_a2->unk4 = temp_a2->unk4 + fparg0;
        }
        var_a1 += 1;
        var_a0 = (S1730A4 *)((char *)var_a0 + 4);
    } while (var_a1 < 0x1C);
}

struct S173248 {
    PAD(0, 4);
    f32 unk4;
};
void func_00173248(s32 arg0, s32 arg1) {
    S173248 *temp_a0;

    temp_a0 = (S173248 *)(*(void **)((char *)(arg0 + arg1 * 4) + 4));
    if (temp_a0 != 0) {
        temp_a0->unk4 = 0.0f;
    }
}

s32 func_003844E4(s32);
void func_001733E8(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4(arg0);
    }
}

struct S173534 {
    PAD(0, 0x14);
    s32 unk14;
    s8 unk18;
};
extern s32 D_0062EF70;
s32 func_00173310(s32, s32);
s32 func_00173534(S173534 *self, s32 arg1) {
    s32 temp_a2;
    s32 var_v0;
    s8 temp_a3;

    temp_a3 = self->unk18;
    temp_a2 = temp_a3 & 2;
    var_v0 = temp_a2 != 0;
    if (arg1 == 0x1D) {
        return (temp_a3 & 4) != 0;
    }
    if (temp_a2 != 0 && arg1 < 0x1C) {
        var_v0 = (self->unk14 & (1 << arg1)) != 0;
        if (var_v0 != 0 && temp_a3 & 4) {
            var_v0 = func_00173310(D_0062EF70, arg1) == 0;
        }
    }
    return var_v0;
}

struct S1739E4_1;
struct S1739E4;
struct S1739E4_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S1739E4 {
    PAD(0, 0xC);
    S1739E4_1 *unkC;
};
extern s32 D_0062B408;
s32 func_001FE50C(s32, s32);
s32 func_001739E4(S1739E4 *self, f32 fparg0) {
    return func_001FE50C(D_0062B408, self->unkC->unk28);
}

struct S173A10_1;
struct S173A10;
struct S173A10_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S173A10 {
    PAD(0, 0xC);
    S173A10_1 *unkC;
};
void func_001FCD48(s32);
void func_00173A10(S173A10 *self) {
    if (func_001FE50C(D_0062B408, self->unkC->unk28) != 0) {
        func_001FCD48(D_0062B408);
    }
}

struct S173E18 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_00173E18(S173E18 *self) {
    s8 temp_a1;

    temp_a1 = self->unk18;
    if (temp_a1 & 8) {
        self->unk18 = (s8)(temp_a1 & ~8);
        self->unk18 = (s8)(self->unk18 | 2);
    }
}

struct S173E44;
struct S173E44_1;
struct S173E44_2;
struct S173E44 {
    PAD(0, 0xC);
    s32 unkC;
};
struct S173E44_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct S173E44_2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_00153A90(s32);
void func_00173C68(void *, s32, void *, s32, void *, s32);
void func_00173E44(S173E44 *self) {
    S173E44_1 sp0;
    S173E44_2 sp10;

    if (!((((*(s32 *)((char *)func_00153A90(self->unkC) + 0x59C) & 7) ^ 4) - 4 == 1) & 0xFF)) {
        sp0.unkC = 0;
        sp10.unkC = 0;
        sp10.unk8 = 0;
        sp10.unk4 = 0;
        sp0.unk0 = 0x100008;
        sp0.unk4 = 0xC0;
        sp0.unk8 = 0x400;
        sp10.unk0 = 0x20000;
        func_00173C68(self, 2, &sp0, 0x1C, &sp10, 1);
    }
}

}
