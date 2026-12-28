/* Functions between 0x150000 and 0x160000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1521CC {
    PAD(0, 0x60);
    s16 unk60;
};
s32 func_001521CC(S1521CC *self, s32 arg1) {
    return (arg1 & self->unk60) != 0;
}

struct S152504 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    s32 unk48;
    s32 unk4C;
};
s32 func_002DD884(s32);
void func_00152504(S152504 *self) {
    VEntry *entry;
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = self->unk4C;
    if (temp_a0 > 0) {
        self->unk48 = func_002DD884(temp_a0);
    }
    temp_a0_2 = self->unk48;
    if (temp_a0_2 != 0) {
        entry = &self->unk10[44];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, temp_a0_2);
    }
}

void func_001EFF08(s32, s32);
s32 func_001EFF98(s32, s32);
s32 func_00152618(s32 arg0) {
    if (func_001EFF98(arg0, 0xFEEDBABE) != 0) {
        func_001EFF08(arg0, 4);
        return 1;
    }
    return 0;
}

extern s32 D_00687284;
s32 func_0006414C(void);
s32 func_002DA8AC(void);
void func_003ABC90(s32, s32);
void func_003ABCB4(s32, s32);
void func_001526B4(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = D_00687284;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_002DA8AC()));
    temp_s0 = D_00687284;
    func_003ABCB4(temp_s0, *(s32 *)((char *)func_0006414C()));
}

void func_00153520(s32, s32);
void func_0015394C(s32 arg0, s32 arg1, s32 arg2) {
    func_00153520(arg0 + (arg1 << 6), arg2);
}

s32 func_003844E4(s32);
void func_001539AC(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4(arg0);
    }
}

void func_00155A44(s32, s32, s32, f32);
void func_00155F30(s32 arg0, s32 arg1, s32 arg2) {
    func_00155A44(arg0, arg1, arg2, 0.0f);
}

struct S15AE68 {
    PAD(0, 0x1B8);
    s32 unk1B8;
    f32 unk1BC;
};
void func_00155F30(s32, s32, s32);
void func_0015AE68(S15AE68 *self, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f14;

    temp_f14 = self->unk1BC;
    if (!(temp_f14 <= 0.0f)) {
        temp_f12 = temp_f14 - fparg0;
        self->unk1BC = temp_f12;
        if (temp_f12 <= 0.0f && self->unk1B8 & 8) {
            func_00155F30((s32)self, 0x13, 0x64);
        }
    }
}

struct S15AEC0 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00153A90(void *);
void func_0015AEC0(s32 arg0) {
    VEntry *entry;
    S15AEC0 *temp_v0;

    temp_v0 = (S15AEC0 *)func_00153A90((void *)arg0);
    entry = &temp_v0->unk10[208];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

struct S15B214_1;
struct S15B214;
struct S15B214_1 {
    PAD(0, 0xC);
    s8 unkC;
};
struct S15B214 {
    PAD(0, 0xF0);
    s32 unkF0;
    PAD(0xF4, 0x212);
    s8 unk212;
    PAD(0x213, 0x234);
    S15B214_1 *unk234;
};
s32 func_0015B154(void *, s32);
void func_0015B214(S15B214 *self) {
    if ((self->unk234->unkC & 1) & 0xFF && !((*(s32 *)((char *)func_00153A90(self) + 0x3E4) == 0x28) & 0xFF)) {
        self->unkF0 = func_0015B154(self, 1);
        self->unk212 = (s8)(self->unk212 & ~1);
    }
}

struct S15BA74 {
    PAD(0, 0x32C);
    s32 unk32C;
};
void func_00008BC4(s32, s32, s32, s32, f32, f32);
s32 func_002DDD60(void);
void func_0015BA74(S15BA74 *self, s32 arg1) {
    s32 temp_s1;

    temp_s1 = self->unk32C;
    func_00008BC4(temp_s1, func_002DDD60(), 1, arg1, -1.0f, 0.0f);
}

struct S15DAAC {
    PAD(0, 0x10C);
    s8 unk10C;
};
void func_0015DAAC(s32 arg0) {
    S15DAAC *temp_a0;

    temp_a0 = (S15DAAC *)(*(void **)((char *)func_00153A90((void *)arg0) + 0x8E4));
    temp_a0->unk10C = (s8)(temp_a0->unk10C | 1);
}

struct S15E7A4 {
    s32 unk0;
};
extern s32 D_00609BB8;
s32 func_0015E7A4(S15E7A4 *self) {
    D_00609BB8 = self->unk0;
    return 0;
}

struct S15E7B8 {
    s32 unk0;
};
extern s8 D_00609BBC;
s32 func_0015E7B8(S15E7B8 *self) {
    D_00609BBC = ((self->unk0 != 0) & 0xFF) & 0xFF;
    return 0;
}

}
