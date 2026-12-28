/* Functions between 0x540000 and 0x550000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S54A46C_3;
struct S54A46C_2;
struct S54A46C_1;
struct S54A46C;
struct S54A46C_4;
struct S54A46C_3 { PAD(0, 4); void *unk4; };
struct S54A46C_2 { PAD(0, 4); void *unk4; S54A46C_3 *unk8; };
struct S54A46C_1 { PAD(0, 8); void *unk8; void *unkC; };
struct S54A46C { PAD(0, 4); S54A46C_1 *unk4; PAD(8, 0xC); S54A46C_2 *unkC; };
struct S54A46C_4 { void *unk0; };
void func_0054A46C(S54A46C *self, S54A46C_4 *arg1) {
    S54A46C_2 *value2 = self->unkC;
    S54A46C_3 *value = value2->unk8;
    self->unkC = (S54A46C_2 *)value;
    if (value) {
        value2->unk8->unk4 = self;
    }
    value2->unk4 = self->unk4;
    if ((s32)self == (s32)arg1->unk0) {
        arg1->unk0 = value2;
    } else {
        S54A46C_1 *value3 = self->unk4;
        if ((s32)self == (s32)value3->unk8) {
            value3->unk8 = value2;
        } else {
            value3->unkC = value2;
        }
    }
    value2->unk8 = (S54A46C_3 *)self;
    self->unk4 = (S54A46C_1 *)value2;
}

struct S54A4C0_3;
struct S54A4C0_2;
struct S54A4C0_1;
struct S54A4C0;
struct S54A4C0_4;
struct S54A4C0_3 { PAD(0, 4); void *unk4; };
struct S54A4C0_2 { PAD(0, 4); void *unk4; PAD(8, 0xC); S54A4C0_3 *unkC; };
struct S54A4C0_1 { PAD(0, 8); void *unk8; void *unkC; };
struct S54A4C0 { PAD(0, 4); S54A4C0_1 *unk4; S54A4C0_2 *unk8; };
struct S54A4C0_4 { void *unk0; };
void func_0054A4C0(S54A4C0 *self, S54A4C0_4 *arg1) {
    S54A4C0_2 *value2 = self->unk8;
    S54A4C0_3 *value = value2->unkC;
    self->unk8 = (S54A4C0_2 *)value;
    if (value) {
        value2->unkC->unk4 = self;
    }
    value2->unk4 = self->unk4;
    if ((s32)self == (s32)arg1->unk0) {
        arg1->unk0 = value2;
    } else {
        S54A4C0_1 *value3 = self->unk4;
        if ((s32)self == (s32)value3->unkC) {
            value3->unkC = value2;
        } else {
            value3->unk8 = value2;
        }
    }
    value2->unkC = (S54A4C0_3 *)self;
    self->unk4 = (S54A4C0_1 *)value2;
}

struct S54CC78;
struct S54CC78 { PAD(0, 8); void *unk8; };
extern char D_0062D694[];
extern char D_0062D6DC[];
void func_003844E4(void *);
void func_00387A18(void *, s32);
void func_0054CC78(S54CC78 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0062D6DC;
        func_00387A18((char *)self + 0xC, 2);
        self->unk8 = D_0062D694;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S54D73C;
struct S54D73C { PAD(0, 0xC); void *unkC; };
extern void *D_00628A80;
extern char D_00651EE8[];
void func_003755E4(void *, void *);
void func_003775F0(void *, s32);
void func_0054D73C(S54D73C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00651EE8;
        func_003775F0(self, 0);
        if (arg1 & 1) {
            func_003755E4(D_00628A80, self);
        }
    }
}

struct S54D79C;
struct S54D79C { PAD(0, 0xC); void *unkC; };
void func_0054D79C(S54D79C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00651EE8;
        func_003775F0(self, 0);
        if (arg1 & 1) {
            func_003755E4(D_00628A80, self);
        }
    }
}

struct S54FE18;
struct S54FE18 { PAD(0, 0x70); void *unk70; void *unk74; };
extern s32 D_00629E4C;
extern char D_0065DCCC[];
extern char D_0065DCDC[];
extern char D_0065DD0C[];
void func_00369CB8(void *, s32);
void func_0054FE18(S54FE18 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_0065DCDC;
        self->unk74 = D_0065DD0C;
        if ((char *)self + 0x74) {
            self->unk74 = D_0065DCCC;
            D_00629E4C = 0;
        }
        func_00369CB8(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S54FEA0;
struct S54FEA0 { PAD(0, 0x70); void *unk70; void *unk74; };
extern s32 D_00628ED8;
extern char D_0065DD1C[];
extern char D_0065DD2C[];
extern char D_0065DD5C[];
void func_0054FEA0(S54FEA0 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_0065DD2C;
        self->unk74 = D_0065DD5C;
        if ((char *)self + 0x74) {
            self->unk74 = D_0065DD1C;
            D_00628ED8 = 0;
        }
        func_00369CB8(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S54FF28;
struct S54FF28 { PAD(0, 0x1494); void *unk1494; PAD(0x1498, 0x14A0); void *unk14A0; };
extern char D_00631B64[];
extern char D_00631BBC[];
void func_003763B0(void *, s32);
void func_0054FF28(S54FF28 *self, s32 arg1) {
    if (self) {
        self->unk1494 = D_00631B64;
        self->unk14A0 = D_00631BBC;
        func_003763B0(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
