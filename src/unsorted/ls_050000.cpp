/* Functions between 0x050000 and 0x060000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S52054 {
    s32 unk0;
};
void func_0005203C(s32);
s32 func_00052054(S52054 *self) {
    func_0005203C((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S523B4 {
    PAD(0, 0x150);
    s32 unk150;
};
extern S523B4 *D_00629D18;
void func_000D3ABC(s32, s32);
void func_000523B4(s32 arg0) {
    s32 temp_a1;

    temp_a1 = D_00629D18->unk150;
    if (temp_a1 != 0) {
        func_000D3ABC(temp_a1, arg0);
    }
}

struct S524E8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_000524E0(s32, s32, s32, s32, s32);
s32 func_002DA9AC(s32);
s32 func_000524E8(S524E8 *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = self->unk0;
    temp_s1 = self->unk4;
    func_000524E0(temp_s0, temp_s1, func_002DA9AC(self->unk8), 0, 0);
    return 0;
}

struct S52538 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_00052538(S52538 *self) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = self->unk0;
    temp_s2 = self->unk4;
    func_000524E0(temp_s1, temp_s2, func_002DA9AC(self->unk8), self->unkC, self->unk10);
    return 0;
}

struct S5259C {
    s32 unk0;
    s32 unk4;
};
void func_00052594(s32, s32, s32, s32);
s32 func_0005259C(S5259C *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_00052594(temp_s0, func_002DA9AC(self->unk4), 0, 0);
    return 0;
}

struct S525DC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_000525DC(S525DC *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    func_00052594(temp_s1, func_002DA9AC(self->unk4), self->unk8, self->unkC);
    return 0;
}

extern char D_006765E0[];
void func_0004F9A8(void *, s32);
void func_00052808(s32 arg0) {
    func_0004F9A8(D_006765E0, arg0);
}

struct S57D2C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00057D2C(S57D2C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S57E68 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00057E68(S57E68 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S57FDC {
    PAD(0, 0x80);
    s8 unk80;
};
s32 func_00057FDC(S57FDC *self) {
    return (self->unk80 & 2) != 0;
}

struct S5A178 {
    s32 unk0;
};
s32 func_0005A06C(s32);
void func_001ECF20(s32, s32, f32);
s32 func_0005A178(S5A178 *self) {
    func_001ECF20(func_0005A06C(self->unk0), 0, -1.0f);
    return 0;
}

struct S5A224 {
    s32 unk0;
};
void func_001ECF80(s32, f32);
s32 func_0005A224(S5A224 *self) {
    func_001ECF80(func_0005A06C(self->unk0), -1.0f);
    return 0;
}

struct S5A380;
struct S5A380_1;
struct S5A380 {
    s32 unk0;
};
struct S5A380_1 {
    PAD(0, 0x80);
    s8 unk80;
};
s32 func_0005A380(S5A380 *self) {
    S5A380_1 *temp_v0;

    temp_v0 = (S5A380_1 *)func_0005A06C(self->unk0);
    temp_v0->unk80 = (s8)(temp_v0->unk80 & ~1);
    return 0;
}

struct S5A430 {
    s32 unk0;
};
s32 func_0005A170(s32);
s32 func_002DA9B4(s32);
void func_0005A430(S5A430 *self) {
    func_002DA9B4(*(s32 *)((char *)func_0005A170(self->unk0) + 0x28));
}

struct S5B9F0 {
    void *unk0;
    PAD(4, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC4);
    s32 unkC4;
    s32 unkC8;
};
extern char D_0062F3B4[];
s32 func_002E14B8(void *);
void *func_0005B9F0(S5B9F0 *self) {
    func_002E14B8(self);
    self->unk0 = (void *)D_0062F3B4;
    self->unkC0 = 0;
    self->unkC4 = 0;
    self->unkC8 = 0;
    return self;
}

extern s32 D_00629D14;
void func_00081680(s32, s32);
s32 func_0005BAA8(s32 arg0, s32 arg1) {
    func_00081680(D_00629D14, arg1);
    return 1;
}

void func_00081FF8(s32, s32);
s32 func_0005BACC(s32 arg0, s32 arg1) {
    func_00081FF8(D_00629D14, arg1);
    return 1;
}

extern s8 D_0060507A;
void func_0005C174(u8 arg0) {
    D_0060507A = arg0;
}

struct S5B9F0;
struct S5C328 {
    void *unk0;
    PAD(4, 0xD0);
    f32 unkD0;
};
extern char D_005C33FC[];
extern char D_0062F4D4[];
void *func_0005B9F0(S5B9F0 *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_0005C328(void) {
    S5C328 *temp_v0;
    S5C328 *var_s1;

    var_s1 = 0;
    temp_v0 = (S5C328 *)operator_new_tracked(0xE0, 0, D_005C33FC, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_0005B9F0((S5B9F0 *)temp_v0);
        temp_v0->unk0 = (void *)D_0062F4D4;
        temp_v0->unkD0 = 0.0f;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S5B9F0;
struct S5C398 {
    void *unk0;
};
extern char D_0062F5F4[];
void *func_0005C398(void) {
    S5C398 *temp_v0;
    S5C398 *var_s1;

    var_s1 = 0;
    temp_v0 = (S5C398 *)operator_new_tracked(0xD0, 0, D_005C33FC, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_0005B9F0((S5B9F0 *)temp_v0);
        temp_v0->unk0 = (void *)D_0062F5F4;
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
