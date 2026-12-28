/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S37DBB8;
struct S37DBB8_1;
struct S37DBB8 {
    PAD(0, 0xB9C);
    s32 unkB9C;
};
struct S37DBB8_1 {
    PAD(0, 0xB9C);
    s32 unkB9C;
};
void func_0037DBB8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    S37DBB8 *temp_a0;
    S37DBB8_1 *temp_a3;

    temp_a3 = (S37DBB8_1 *)((arg0 + arg1 * 4));
    temp_a1 = temp_a3->unkB9C;
    if (temp_a1 != 0) {
        temp_a0 = (S37DBB8 *)((arg0 + arg2 * 4));
        temp_a3->unkB9C = temp_a0->unkB9C;
        temp_a0->unkB9C = temp_a1;
    }
}

struct S37DDF8 {
    PAD(0, 0x30);
    s32 unk30;
};
void func_0037DBE4(void *);
void func_0037DDF8(S37DDF8 *self, s32 arg1) {
    self->unk30 = arg1;
    func_0037DBE4(self);
}

struct S37E148 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
};
void func_0037E148(S37E148 *self) {
    self->unk0 = 0x19;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
}

struct S37E148;
struct S37E160 {
    PAD(0, 0x4B6);
    u8 unk4B6;
};
void func_0037E148(S37E148 *);
void func_0037E160(s32 arg0, s32 arg1, S37E160 *arg2) {
    u8 temp_a3;

    if (arg2 == 0 || (temp_a3 = arg2->unk4B6, (s32)temp_a3 >= 0) && (s32)temp_a3 < 8) {
        *(void **)((char *)(arg0 + arg1 * 4) + 0xB9C) = (void *)arg2;
        func_0037E148((S37E148 *)(arg0 + arg1 * 0xC + 0x5C));
    }
}

struct S37E148;
void func_0037E1BC(s32 arg0, s32 arg1) {
    *(s32 *)((char *)(arg0 + arg1 * 4) + 0xB9C) = 0;
    func_0037E148((S37E148 *)(arg0 + arg1 * 0xC + 0x5C));
}

struct S37E1F4 {
    s32 unk0;
};
s32 func_0037E1F4(S37E1F4 *self) {
    return self->unk0 != 0x19;
}

struct S37E204 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
};
void func_0037E204(S37E204 *self, s32 arg1, f32 fparg0, f32 fparg1) {
    self->unk0 = arg1;
    self->unk4 = fparg0;
    if (!(fparg1 < 0.0f)) {
        self->unk8 = fparg1;
    }
}

s32 func_0037E448(s32 arg0, s32 arg1) {
    return *(s32 *)((char *)(arg0 + arg1 * 4) + 0xB9C) != 0;
}

struct S37E6D0 {
    PAD(0, 0xC1A);
    s16 unkC1A;
};
void func_0037E6D0(S37E6D0 *self, f32 fparg0) {
    self->unkC1A = (s16)(self->unkC1A - 2);
    if (self->unkC1A < 0) {
        self->unkC1A = 0;
    }
}

struct S37E6F0 {
    PAD(0, 0xB7C);
    f32 unkB7C;
};
void func_0037E6F0(S37E6F0 *self) {
    self->unkB7C = 0.0f;
}

struct S37E738 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
extern char D_005E8EB8[];
extern S37E738 *D_00616EAC;
s32 operator_new_tracked(s32, s32, void *, s32);
void func_0037E738(void) {
    S37E738 *temp_v0;
    S37E738 *var_s0;

    var_s0 = 0;
    temp_v0 = (S37E738 *)operator_new_tracked(8, 0, D_005E8EB8, 0xEC);
    if (temp_v0 != 0) {
        temp_v0->unk4 = 0;
        temp_v0->unk6 = 0;
        temp_v0->unk0 = 0;
        var_s0 = temp_v0;
    }
    D_00616EAC = var_s0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S37E148;
struct S37E1F4;
struct S37EEC4 {
    PAD(0, 4);
    f32 unk4;
    f32 unk8;
};
void func_0037EEC4(S37EEC4 *self, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f13;

    if (func_0037E1F4((S37E1F4 *)self) != 0) {
        temp_f13 = self->unk4;
        if (!(temp_f13 <= 0.0f)) {
            temp_f12 = self->unk8 + fparg0 / temp_f13;
            self->unk8 = temp_f12;
            if (!(temp_f12 < 1.0f)) {
                func_0037E148((S37E148 *)self);
            }
        } else {
            func_0037E148((S37E148 *)self);
        }
    }
}

}
