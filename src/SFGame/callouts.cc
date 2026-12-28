/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_000230A0(void) { return 0; }
s32 func_000230A8(void) { return 0; }
void func_000231C4(void) {}
void func_000231CC(void) {}
s32 func_000232B0(void) { return 0; }
s32 func_000232B8(void) { return 0; }

struct S24690 { PAD(0, 0x28); u8 unk28; };
u8 func_00024690(S24690 *self) { return self->unk28; }

s32 func_00024698(void) { return 0; }
s32 func_00024A3C(void) { return 1; }
s32 func_00025064(void) { return 2; }

extern char D_0062A2CC[];
void func_00022DB4(void *, s32);
void func_003844E4(void *);
struct S2526C { PAD(0, 0x24); void *unk24; };
void func_0002526C(S2526C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A2CC;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00025458(void) { return 3; }
s32 func_000259E4(void) { return 4; }

extern char D_0062A35C[];
struct S25B9C { PAD(0, 0x24); void *unk24; };
void func_00025B9C(S25B9C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A35C;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0002312C(void);
void func_00025D88(void) { func_0002312C(); }

s32 func_00025DA4(void) { return 8; }

extern char D_0062A3A4[];
struct S25F5C { PAD(0, 0x24); void *unk24; };
void func_00025F5C(S25F5C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A3A4;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00026074(void) { func_0002312C(); }
s32 func_00026090(void) { return 9; }

struct S263D0 { PAD(0, 0x28); u8 unk28; };
u8 func_000263D0(S263D0 *self) { return self->unk28; }

s32 func_000263D8(void) { return 5; }
s32 func_000266C4(void) { return 6; }

extern char D_0062A47C[];
struct S26A08 { PAD(0, 0x24); void *unk24; };
void func_00026A08(S26A08 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A47C;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00026B3C(void) { return 7; }

extern s32 D_00624594;
s32 func_00026B44(void) { return D_00624594; }

struct S28BEC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00028BEC(S28BEC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00028C08(void) { return 1; }
void func_00028C10(void) {}
void func_00028C18(void) {}
s32 func_00028C20(void) { return 1; }
void func_00028C28(void) {}
s32 func_00028C30(void) { return 0; }
s32 func_00028C38(void) { return 0; }

struct S28C40 { PAD(0, 0x28); s8 unk28; };
void func_00028C40(S28C40 *self) { self->unk28 |= 1; }

struct S28C50 { PAD(0, 0x28); s8 unk28; };
void func_00028C50(S28C50 *self) { self->unk28 &= ~1; }

struct S28C64 { PAD(0, 0x28); s8 unk28; };
s32 func_00028C64(S28C64 *self) { return self->unk28 & 1; }

s32 func_00028C70(void) { return 0; }
void func_00028C78(void) {}
s32 func_00028C80(void) { return 0; }
s32 func_00028C88(void) { return 0; }
s32 func_00028C90(void) { return 0; }
s32 func_00028C98(void) { return 0; }
s32 func_00028CA0(void) { return 0; }
s32 func_00028CA8(void) { return 0; }
s32 func_00028CB0(void) { return 0; }
void func_00028CB8(void) {}

struct S28CC0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00028CC0(S28CC0 *self, u8 value) { self->flag = value; }

extern char D_0058B6F0[];
char *func_0058B73C(void) { return D_0058B6F0; }

extern char D_0058B714[];
char *func_0058B748(void) { return D_0058B714; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S231D4 {
    PAD(0, 0x18);
    f32 unk18;
    PAD(0x1C, 0x20);
    f32 unk20;
};
s32 func_002DD79C(void *);
void func_000231D4(S231D4 *self, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f14;

    temp_f14 = self->unk20;
    if (!(temp_f14 <= 0.0f)) {
        temp_f12 = temp_f14 - fparg0;
        self->unk20 = temp_f12;
        if (temp_f12 <= 0.0f) {
            self->unk18 = 1.0f;
        }
    }
    if (func_002DD79C(self) == 0) {
        self->unk18 = 1.0f;
    }
}

struct S235D8 {
    s32 unk0;
    s32 unk4;
};
void *func_000235D8(S235D8 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S23980 {
    s32 unk0;
    s32 unk4;
};
void func_0036ED00(s32, s32, f32);
void func_00023980(S23980 *self) {
    s32 temp_a0;
    s32 temp_s0;

    temp_a0 = self->unk4;
    if (temp_a0 != 0) {
        func_0036ED00(temp_a0, 0, 0.5f);
    }
    temp_s0 = self->unk0;
    if (temp_s0 != 0) {
        func_0036ED00(temp_s0, 0, 0.5f);
    }
}

struct S239D4 {
    s32 unk0;
    s32 unk4;
};
void func_0036ED48(s32, s32, f32);
void func_000239D4(S239D4 *self) {
    s32 temp_a0;
    s32 temp_s0;

    temp_a0 = self->unk4;
    if (temp_a0 != 0) {
        func_0036ED48(temp_a0, 0xFF, 0.5f);
    }
    temp_s0 = self->unk0;
    if (temp_s0 != 0) {
        func_0036ED48(temp_s0, 0xFF, 0.5f);
    }
}

struct S23E24 {
    s32 unk0;
    s32 unk4;
};
void func_0036E438(s32);
void func_00023E24(S23E24 *self) {
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        func_0036E438(temp_a0);
    }
    temp_a0_2 = self->unk4;
    if (temp_a0_2 != 0) {
        func_0036E438(temp_a0_2);
    }
    self->unk0 = 0;
    self->unk4 = 0;
}

s32 func_00022FDC(s32);
s32 func_00026100(s32 arg0, s32 arg1) {
    if (func_00022FDC(arg0) != 0) {
        return 1;
    }
    return 0;
}

struct S264EC {
    PAD(0, 0x28);
    s32 unk28;
    s32 unk2C;
};
void func_00022E8C(void *);
void func_000264EC(S264EC *self, s32 arg1) {
    s32 temp_a0;
    s32 temp_s0;

    func_00022E8C(self);
    temp_a0 = self->unk2C;
    if (temp_a0 != 0) {
        func_0036ED00(temp_a0, 0, 0.5f);
    }
    temp_s0 = self->unk28;
    if (temp_s0 != 0) {
        func_0036ED00(temp_s0, 0, 0.5f);
    }
}

struct S26544 {
    PAD(0, 0x28);
    s32 unk28;
    s32 unk2C;
};
void func_00022E60(void *);
void func_00026544(S26544 *self) {
    s32 temp_a0;
    s32 temp_s0;

    func_00022E60(self);
    temp_a0 = self->unk2C;
    if (temp_a0 != 0) {
        func_0036ED48(temp_a0, 0xFF, 0.5f);
    }
    temp_s0 = self->unk28;
    if (temp_s0 != 0) {
        func_0036ED48(temp_s0, 0xFF, 0.5f);
    }
}

struct S28CE4 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00028CE4(S28CE4 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S22D6C;
struct S22D6C_1;
struct S22D6C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
};
struct S22D6C_1 { s32 unk0; };
extern char D_0062A1AC[];
S22D6C *func_00022D6C(S22D6C *self, s32 arg1, s32 arg2, S22D6C_1 *arg3, s32 arg4, f32 f0, f32 f1) {
    self->unk24 = D_0062A1AC;
    self->unk0 = -1;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unk18 = 0.0f;
    s32 value = arg3->unk0;
    self->unk14 = arg2;
    self->unk0 = value;
    self->unk20 = f0;
    self->unk10 = arg4;
    self->unk1C = f1;
    self->unkC = 0;
    return self;
}

struct S2323C_1;
struct S2323C;
struct S2323C_1 { PAD(0, 0x60); s32 unk60; };
struct S2323C { PAD(0, 4); S2323C_1 *unk4; PAD(8, 0x18); f32 unk18; PAD(0x1C, 0x20); f32 unk20; };
void func_0036E62C(void *, void *);
void func_0002323C(S2323C *self, void *arg1, f32 f0) {
    if (self->unk4 && self->unk4->unk60) {
        func_0036E62C(self->unk4, arg1);
    }
    self->unk20 = f0;
    if (!(f0 <= 0.0f)) {
        self->unk18 = 0.0f;
    }
}

struct S26B50;
struct S26B50_1;
struct S26B50 { f32 unk0; f32 unk4; };
struct S26B50_1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
bool func_00026B50(S26B50 *self, S26B50_1 *arg1) {
    return !(self->unk0 < arg1->unk0) && self->unk0 <= arg1->unk0 + arg1->unk8 && !(self->unk4 < arg1->unk4) && self->unk4 <= arg1->unk4 + arg1->unkC;
}

}
