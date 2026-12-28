/* Functions between 0x2B0000 and 0x2C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_002B2564(s32, s32, s32, s32, s32);
void func_002B26F0(s32, s32);
void func_002B2700(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_002B2564(arg0, arg1, arg2, arg3, arg4);
    func_002B26F0(arg0, arg5);
}

struct S2B273C;
struct S2B273C_1;
struct S2B273C {
    s32 unk0;
    s32 unk4;
};
struct S2B273C_1 {
    PAD(0, 0xA);
    u8 unkA;
};
void func_002B2700(s32, s32, s32, s32, s32, s32);
s32 func_002B4DD8(s32, s32);
s32 func_002B4E5C(s32, s32);
void func_002B273C(s32 arg0, S2B273C *arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s3;
    S2B273C_1 *temp_v0;

    temp_s0 = arg1->unk4;
    temp_s3 = arg1->unk0;
    temp_v0 = (S2B273C_1 *)func_002B4DD8(temp_s0, temp_s3);
    func_002B2700(arg0, (s32)temp_v0, temp_s3, func_002B4E5C(temp_s0, ((s32)temp_v0->unkA >> 1) & 0xFF), temp_s0, arg2);
}

struct S2B2978 {
    PAD(0, 0x30);
    void *unk30;
    PAD(0x34, 0x60);
    s32 unk60;
    s32 unk64;
};
extern char D_0065C504[];
void func_002B27C8(void *, s32, s32, s32, s32, s32);
void *func_002B2978(S2B2978 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    self->unk30 = (void *)D_0065C504;
    self->unk60 = 0;
    self->unk64 = 0;
    func_002B27C8(self, arg1, arg2, arg3, arg4, arg5);
    return self;
}

struct S2B2CE8 {
    PAD(0, 0xC);
    s32 unkC;
    u8 unk10;
};
extern u8 D_006145C0;
extern u8 D_006145C1;
s32 func_002B2CE8(S2B2CE8 *self) {
    s32 var_a1;
    s32 var_v0;

    var_v0 = 1;
    if (D_006145C0 == 0 || D_006145C1 == 0) {
        var_a1 = 0;
        if ((self->unkC != 0) & 0xFF || self->unk10 != 0) {
            var_a1 = 1;
        }
        var_v0 = var_a1 & 0xFF;
    }
    return var_v0;
}

s32 func_002B33FC(s32);
s32 func_002B3464(s32 arg0) {
    return (*(s32 *)((char *)func_002B33FC(arg0) + 0x138) & 0x2000) != 0;
}

struct S2B348C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_002B348C(S2B348C *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = 0;
    self->unk8 = arg2;
    return self;
}

extern char D_0064E164[];
void func_0055F490(void *, s32);
void func_002B3734(s32 arg0) {
    func_0055F490(D_0064E164, arg0);
}

struct S2B3758 {
    s8 unk0;
};
void *func_002B3758(S2B3758 *self) {
    self->unk0 = 0;
    return self;
}

struct S2B37D4;
struct S2B37D4_1;
struct S2B37D4 {
    s32 unk0;
    s32 unk4;
};
struct S2B37D4_1 {
    s32 unk0;
    s32 unk4;
};
void *func_002B37D4(S2B37D4 *self, S2B37D4_1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    return self;
}

struct S2B37EC {
    PAD(0, 4);
    s32 unk4;
};
u32 func_002B37EC(S2B37EC *self) {
    u32 temp_a0;
    u32 var_v0;

    var_v0 = 0;
    temp_a0 = self->unk4 + 1;
    if (temp_a0 < 3) {
        var_v0 = temp_a0;
    }
    return var_v0;
}

struct S2B4DCC {
    s8 unk0;
};
void *func_002B4DCC(S2B4DCC *self) {
    self->unk0 = 0;
    return self;
}

struct S2B5030 {
    s8 unk0;
    PAD(1, 2);
    s8 unk2;
};
void *func_002B5030(S2B5030 *self) {
    self->unk0 = 0;
    self->unk2 = 0;
    return self;
}

struct S2B5048 {
    s8 unk0;
};
void *func_002B5048(S2B5048 *self) {
    self->unk0 = 0;
    return self;
}

struct S2B5054 {
    s32 unk0;
    s32 unk4;
};
void *func_002B5054(S2B5054 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S2B51B0 {
    PAD(0, 0x54);
    s32 unk54;
};
s32 func_002B50B8(s32, s32, void *);
s32 func_002B51B0(S2B51B0 *self, s32 arg1, s32 arg2) {
    return func_002B50B8(self->unk54 + arg2 * 0xC, arg1, self);
}

struct S2B7398 {
    PAD(0, 0x80);
    s32 unk80;
    s32 unk84;
};
void func_002B7398(S2B7398 *self, s32 arg1, s32 arg2) {
    self->unk80 = arg1;
    self->unk84 = arg2;
}

struct S2B73A4 {
    PAD(0, 0x88);
    s32 unk88;
    PAD(0x8C, 0x90);
    s32 unk90;
};
void func_002B73A4(S2B73A4 *self, s32 arg1, s32 arg2) {
    self->unk88 = arg1;
    self->unk90 = arg2;
}

struct S2B805C {
    PAD(0, 0x88);
    s32 unk88;
    s8 unk8C;
};
void func_002B7A24(void *, s32, s32, s32, s32);
void func_002B805C(S2B805C *self, s32 arg1) {
    s8 temp_a3;

    temp_a3 = self->unk8C;
    func_002B7A24(self, arg1, self->unk88 != 0, temp_a3 & 1, ((temp_a3 & 2) != 0) & 0xFF);
}

void func_002B8C80(s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32);
void func_002B8D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    func_002B8C80(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 0, fparg0, 0.0f, 0.0f);
}

s32 func_00560394(s32, s32, s32);
s32 func_0056061C(s32, s32, s32);
void func_002BC140(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    if (arg3) {
        func_00560394(arg0, arg1, arg2);
        return;
    }
    func_0056061C(arg0, arg1, arg2);
}

void func_002BC140(s32, s32, s32, u8);
void func_002BC190(s32 arg0, s32 arg1, s32 arg2) {
    func_002BC140(arg0, arg1, arg2, 0);
}

struct S2BC220 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
extern char D_00613BB4[];
extern S2BC220 D_0069EFF0;
void func_00437838(void *);
void func_002BC220(void) {
    D_0069EFF0.unk4 = 0;
    D_0069EFF0.unk6 = 0;
    D_0069EFF0.unk0 = 0;
    func_00437838(D_00613BB4);
}

struct S2BD5A8 {
    PAD(0, 0x34);
    s32 unk34;
};
void func_002BD5A8(S2BD5A8 *self) {
    if (self->unk34 == 0xD) {
        self->unk34 = 0;
    }
}

extern s32 D_0069FAB0;
s32 func_002DA8AC(void);
s32 func_00384DA8(void);
void func_003ABC90(s32, s32);
void func_003ABCB4(s32, s32);
void func_002BD994(void) {
    s32 temp_s1;

    temp_s1 = D_0069FAB0;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_00384DA8()));
    func_003ABCB4(*(s32 *)((char *)func_002DA8AC()), D_0069FAB0);
}

struct S2BD9EC {
    s32 unk0;
};
s32 func_002BD72C(s32);
s32 func_002BD9EC(S2BD9EC *self) {
    return (s32)*(f32 *)((char *)func_002BD72C(self->unk0) + 0x28);
}

struct S2BDA14 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_002BDA14(S2BDA14 *self) {
    func_002DA9B4(*(s32 *)((char *)func_002BD72C(self->unk0) + 0x2C));
}

struct S2BDA78 {
    s32 unk0;
};
s32 func_002BDA78(S2BDA78 *self) {
    return (((*(s8 *)((char *)func_002BD72C(self->unk0) + 0x44) & 2) != 0) & 0xFF) & 0xFF;
}

struct S2BDAA8 {
    s32 unk0;
};
s32 func_002BD9E4(s32);
s32 func_002BDAA8(S2BDAA8 *self) {
    return (s32)*(f32 *)((char *)func_002BD9E4(self->unk0) + 0x28);
}

struct S2BDAD0 {
    s32 unk0;
};
void func_002BDAD0(S2BDAD0 *self) {
    func_002DA9B4(*(s32 *)((char *)func_002BD9E4(self->unk0) + 0x2C));
}

struct S2BDB34 {
    s32 unk0;
};
s32 func_002BDB34(S2BDB34 *self) {
    return (((*(s8 *)((char *)func_002BD9E4(self->unk0) + 0x44) & 2) != 0) & 0xFF) & 0xFF;
}

struct S2BDC88 {
    PAD(0, 0x1DC);
    void *unk1DC;
};
extern char D_0064E420[];
s32 func_00374128(void *);
void *func_002BDC88(S2BDC88 *self) {
    func_00374128(self);
    self->unk1DC = (void *)D_0064E420;
    return self;
}

struct S2BDC88;
extern char D_00613BE8[];
extern char D_00613DC8[];
void *func_002BDC88(S2BDC88 *);
void func_002BDD24(void) {
    (s32)func_002BDC88((S2BDC88 *)D_00613BE8);
    func_00437838(D_00613DC8);
}

extern char D_005E27B4[];
extern void *D_0067C588;
extern s32 D_0069FAC0;
extern s32 D_0069FAC4;
extern char func_002BDEAC[];
s32 func_002BDE80(void);
s32 func_003AC134(void *, void *, s32, s32);
void func_002BDEE0(void) {
    D_0067C588 = (void *)D_005E27B4;
    D_0069FAC4 = func_003AC134(D_005E27B4, func_002BDEAC, 1, 0);
    D_0069FAC0 = *(s32 *)((char *)func_002BDE80());
}

extern s32 D_00613DE8;
s32 func_00384504(s32, s32, s32);
void func_002BE0D4(s32 arg0, u32 arg1) {
    func_00384504(D_00613DE8, arg0, arg1);
    D_00613DE8 += (arg1 >> 2) * 4;
}

extern char D_00613DD8[];
extern s32 D_00613DE0;
extern s32 D_0069FAC8;
void func_002BE124(s32);
s32 func_002BE17C(void);
void func_002BE230(s32);
void func_002BE2C8(void) {
    s32 temp_a0;

    if (D_00613DE0 != 0) {
        temp_a0 = *(s32 *)((char *)((char *)D_00613DD8 + D_0069FAC8 * 4)) | 0x40000000;
        D_00613DE8 = temp_a0;
        func_002BE124(temp_a0);
        func_002BE17C();
        func_002BE230(1);
        func_002BE17C();
        func_002BE230(1);
    }
}

extern s32 D_0069FACC;
void func_002BE338(s32 arg0) {
    D_0069FACC = arg0;
}

s32 func_002BF57C(s32, s32, s32);
s32 func_002BFC78(s32 arg0, s32 arg1) {
    return func_002BF57C(arg0, arg1, 1);
}

s32 func_002BFC94(s32 arg0, s32 arg1) {
    return func_002BF57C(arg0, arg1, 0);
}

struct S2BFCB0 {
    void *unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
    s16 unk20;
    s16 unk22;
    s32 unk24;
    s16 unk28;
    s16 unk2A;
};
extern S2BFCB0 D_00613E00;
extern char D_00613E2C[];
extern void *D_0062EF90;
extern char D_0066209C[];
void func_002BFCB0(void) {
    D_0062EF90 = (void *)&D_00613E00;
    D_00613E00.unk0 = (void *)D_0066209C;
    D_00613E00.unk8 = 0;
    D_00613E00.unkA = 0;
    D_00613E00.unk4 = 0;
    D_00613E00.unk10 = 0;
    D_00613E00.unk12 = 0;
    D_00613E00.unkC = 0;
    D_00613E00.unk18 = 0;
    D_00613E00.unk1A = 0;
    D_00613E00.unk14 = 0;
    D_00613E00.unk20 = 0;
    D_00613E00.unk22 = 0;
    D_00613E00.unk1C = 0;
    D_00613E00.unk28 = 0;
    D_00613E00.unk2A = 0;
    D_00613E00.unk24 = 0;
    func_00437838(D_00613E2C);
}

extern char D_005E2890[];
extern void *D_0067C584;
extern s32 D_0069FAD4;
extern s32 D_0069FAD8;
extern char func_002BFE84[];
s32 func_002BFE58(void);
void func_002BFEB8(void) {
    D_0067C584 = (void *)D_005E2890;
    D_0069FAD8 = func_003AC134(D_005E2890, func_002BFE84, 1, 0);
    D_0069FAD4 = *(s32 *)((char *)func_002BFE58());
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2B2C2C_2;
struct S2B2C2C_1;
struct S2B2C2C;
struct S2B2C2C_2 { s32 unk0; };
struct S2B2C2C_1 : Virtuals<S2B2C2C_2, 1> { virtual void v2(); };
struct S2B2C2C { PAD(0, 8); S2B2C2C_1 *unk8; s32 unkC; };
void func_003844E4(void *);
void func_002B2C2C(S2B2C2C *self, s32 arg1) {
    if (self) {
        S2B2C2C_1 *value = self->unk8;
        if (value) {
            s32 value2 = value->unk0 - 1;
            value->unk0 = value2;
            if (value2 <= 0) {
                value->v2();
            }
        }
        self->unk8 = 0;
        self->unkC = 0;
        if ((char *)self + 8) {
            S2B2C2C_1 *value3 = self->unk8;
            if (value3) {
                s32 value4 = value3->unk0 - 1;
                value3->unk0 = value4;
                if (value4 <= 0) {
                    value3->v2();
                }
            }
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2B3794_3;
struct S2B3794_2;
struct S2B3794_1;
struct S2B3794;
struct S2B3794_7;
struct S2B3794_6;
struct S2B3794_5;
struct S2B3794_4;
struct S2B3794_3 { s32 unk0; };
struct S2B3794_2 { s32 unk0; S2B3794_3 unk4; };
struct S2B3794_1 { s32 unk0; S2B3794_2 unk4; };
struct S2B3794 { s32 unk0; S2B3794_1 unk4; };
struct S2B3794_7 { s32 unk0; };
struct S2B3794_6 { s32 unk0; S2B3794_7 unk4; };
struct S2B3794_5 { s32 unk0; S2B3794_6 unk4; };
struct S2B3794_4 { s32 unk0; S2B3794_5 unk4; };
S2B3794 *func_002B3794(S2B3794 *self, S2B3794_4 *arg1) {
    S2B3794_5 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S2B3794_1 *value = &self->unk4;
    S2B3794_6 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S2B3794_2 *value3 = &value->unk4;
    S2B3794_7 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S2B3794_3 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

struct S2B380C_1;
struct S2B380C_2;
struct S2B380C_3;
struct S2B380C;
struct S2B380C_1 { s32 unk0; };
struct S2B380C_2 { s32 unk0; };
struct S2B380C_3 { s32 unk0; };
struct S2B380C { PAD(0, 4); s32 unk4; };
void func_002B380C(S2B380C *self, S2B380C_1 *arg1, S2B380C_2 *arg2, S2B380C_3 *arg3) {
    if (!self->unk4) {
        arg1->unk0 = 0;
        arg2->unk0 = 1;
        arg3->unk0 = 2;
    } else {
        if (self->unk4 == 1) {
            arg1->unk0 = 1;
            arg2->unk0 = 2;
            arg3->unk0 = 0;
        } else {
            arg1->unk0 = 2;
            arg2->unk0 = 0;
            arg3->unk0 = 1;
        }
    }
}

struct S2B3998_3;
struct S2B3998_2;
struct S2B3998_1;
struct S2B3998;
struct S2B3998_7;
struct S2B3998_6;
struct S2B3998_5;
struct S2B3998_4;
struct S2B3998_3 { s32 unk0; };
struct S2B3998_2 { s32 unk0; S2B3998_3 unk4; };
struct S2B3998_1 { s32 unk0; S2B3998_2 unk4; };
struct S2B3998 { s32 unk0; S2B3998_1 unk4; };
struct S2B3998_7 { s32 unk0; };
struct S2B3998_6 { s32 unk0; S2B3998_7 unk4; };
struct S2B3998_5 { s32 unk0; S2B3998_6 unk4; };
struct S2B3998_4 { s32 unk0; S2B3998_5 unk4; };
S2B3998 *func_002B3998(S2B3998 *self, S2B3998_4 *arg1) {
    S2B3998_5 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S2B3998_1 *value = &self->unk4;
    S2B3998_6 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S2B3998_2 *value3 = &value->unk4;
    S2B3998_7 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S2B3998_3 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

struct S2B5714;
struct S2B5714 { PAD(0, 0x3C); void *unk3C; };
extern char D_0064E2DC[];
void func_002B54AC(void *, s32);
void func_002B56BC(void *);
void func_00388DD0(void *, s32);
void func_002B5714(S2B5714 *self, s32 arg1) {
    if (self) {
        self->unk3C = D_0064E2DC;
        func_002B54AC(self, 1);
        func_002B56BC(self);
        func_00388DD0(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
