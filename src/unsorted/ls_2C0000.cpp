/* Functions between 0x2C0000 and 0x2D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "inline.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C0CA8 {
    s32 unk0;
    PAD(4, 0xE30);
    s32 unkE30;
    s32 unkE34;
    f32 unkE38;
    f32 unkE3C;
    f32 unkE40;
};
void func_002C0910(void *, s32);
void *func_002C0CA8(S2C0CA8 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unkE30 = -1;
    self->unkE34 = -1;
    self->unkE38 = 0.0f;
    self->unkE3C = 0.0f;
    self->unkE40 = 1.0f;
    func_002C0910(self, arg2);
    return self;
}

struct S2C0D00 {
    PAD(0, 0xE30);
    s32 unkE30;
    s32 unkE34;
    f32 unkE38;
};
void func_002C0D00(S2C0D00 *self, s32 arg1, f32 fparg0) {
    s32 temp_a2;

    temp_a2 = self->unkE30;
    if (arg1 != temp_a2) {
        self->unkE34 = temp_a2;
        self->unkE30 = arg1;
    }
    self->unkE38 = fparg0;
}

struct S2C0FC0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
};
void func_002C0FC0(S2C0FC0 *self) {
    self->unk0 = 0x7FFF;
    self->unk2 = 0x7FFF;
    self->unk4 = 0x7FFF;
    self->unk6 = -0x7FFF;
    self->unk8 = -0x7FFF;
    self->unkA = -0x7FFF;
}

struct S2C1000;
struct S2C1000_1;
struct S2C1000 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
};
struct S2C1000_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
void func_002C1000(S2C1000 *self, S2C1000_1 *arg1, s32 arg2) {
    f32 temp_f12;

    temp_f12 = (f32)arg2;
    self->unk0 = (s16)(s32)(arg1->unk0 * temp_f12);
    self->unk2 = (s16)(s32)(arg1->unk4 * temp_f12);
    self->unk4 = (s16)(s32)(arg1->unk8 * temp_f12);
    self->unk6 = (s16)(s32)(arg1->unk10 * temp_f12);
    self->unk8 = (s16)(s32)(arg1->unk14 * temp_f12);
    self->unkA = (s16)(s32)(arg1->unk18 * temp_f12);
}

extern s8 D_00613E64;
void func_002C11EC(void) {
    D_00613E64 = 0;
}

struct S2C1524 {
    s32 unk0;
    s32 unk4;
    PAD(8, 0xC);
    s32 unkC;
    s8 unk10;
    s8 unk11;
    PAD(0x12, 0x94);
    s32 unk94;
};
void func_002C1524(S2C1524 *self) {
    self->unk0 = -1;
    self->unk4 = 0;
    self->unk94 = 0;
    self->unk11 = 0;
    self->unk10 = 0;
    self->unkC = 0;
}

struct S2C1524;
struct S2C1678 {
    s32 unk0;
    PAD(4, 0xC);
    s32 unkC;
    u8 unk10;
    PAD(0x11, 0x94);
    s32 unk94;
    s32 unk98;
};
extern char D_005E2938[];
void func_002C1524(S2C1524 *);
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 sceIoClose(s32);
void func_002C1678(S2C1678 *self) {
    s32 temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 >= 0) {
        sceIoClose(temp_a0);
        if (self->unk10 != 0 && self->unk94 != 0) {
            func_003841C4(D_005E2938, 0x34D);
            func_003841F4(self->unk98);
            self->unkC = 0;
        }
        func_002C1524((S2C1524 *)self);
    }
}

struct S2C1678;
void func_002C1678(S2C1678 *);
s32 func_003844E4(s32);
void func_002C17F8(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_002C1678((S2C1678 *)arg0);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

struct S2C1964 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
    s8 unk10;
    PAD(0x11, 0x94);
    s32 unk94;
};
s32 func_002C16E4(void *, s32, s32);
s32 func_002C1964(S2C1964 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    var_v0 = 0;
    if (self->unk8 > 0) {
        self->unkC = arg2;
        self->unk94 = arg1;
        self->unk10 = 0;
        var_v0 = func_002C16E4(self, arg3, arg1);
    }
    return var_v0;
}

extern char D_005E299C[];
extern char D_00613E50[];
extern s32 D_00613E68;
extern char D_00622CE8[];
s32 func_003AC588(void *, void *, void *);
void func_002C1FE4(void) {
    D_00613E68 = func_003AC588(D_005E299C, D_00613E50, D_00622CE8);
}

struct S2C201C {
    s32 unk0;
};
s32 func_002D0D34(void *);
void *func_002C201C(S2C201C *self) {
    func_002D0D34((char *)self + 0x108);
    self->unk0 = 0;
    return self;
}

struct S2C2B58;
struct S2C2B58_1;
struct S2C2B58 {
    s32 unk0;
    PAD(4, 0x104);
    s16 unk104;
    PAD(0x106, 0x118);
    s32 unk118;
};
struct S2C2B58_1 {
    s32 unk0;
};
s32 func_002F1E0C(s32, s32, s32, s32, s32);
s32 func_002C2B58(S2C2B58 *self, S2C2B58_1 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (self->unk0 & 2) {
        func_002F1E0C(self->unk118, (s32)self->unk104, arg1->unk0, 0, 1);
        var_v0 = 1;
    }
    return var_v0;
}

void func_002C2CEC(s32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_002C2E68(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    func_002C2CEC(0xFF808080, fparg0, fparg1, fparg2, fparg3, 0.0f, 0.0f, 128.0f, 128.0f);
}

struct S2C350C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_002C350C(s32 arg0, S2C350C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[8];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

void func_002C36C4(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    func_002C2CEC(0xFF808080, fparg0, fparg1, fparg2, fparg3, fparg4, fparg5, fparg4 + (fparg2 - fparg0) * 0.5f, fparg5 + (fparg3 - fparg1) * 0.5f);
}

void func_002C40B0(s32, s32, s32);
void func_002C428C(u8 arg0) {
    func_002C40B0(arg0, 0x80, 0x80);
}

struct S2C4BDC {
    PAD(0, 4);
    VEntry *unk4;
};
void func_002C4BDC(s32 arg0, S2C4BDC *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

extern char D_005E2A78[];
extern char D_005E2A84[];
extern f32 D_00613E70;
extern char D_00613E74[];
extern char D_00613E78[];
extern s32 D_00613E88;
extern s32 D_00613E8C;
extern char D_00622CF0[];
void func_002C4C28(void) {
    D_00613E70 = 32.0f;
    D_00613E88 = func_003AC588(D_005E2A78, D_00613E74, D_00622CF0);
    D_00613E8C = func_003AC588(D_005E2A84, D_00613E78, D_00622CF0);
}

struct S2C4E34 {
    s32 unk0;
};
s32 func_002C4E2C(s32);
s32 func_002C4E34(S2C4E34 *self) {
    return *(u8 *)((char *)func_002C4E2C(self->unk0) + 0x28) & 0xFF;
}

extern s32 D_005B9DAC;
extern char D_005E2A98[];
extern void *D_0067A0B0;
extern s32 D_0069FAE0;
extern s32 D_0069FAE4;
extern char func_002C4DF8[];
s32 func_002C4DCC(void);
s32 func_003AC134(void *, void *, s32, s32);
s32 func_005B9DB0(void);
void func_002C4E58(void) {
    D_0067A0B0 = (void *)D_005E2A98;
    D_0069FAE4 = func_003AC134(D_005E2A98, func_002C4DF8, 1, 0);
    D_0069FAE0 = *(s32 *)((char *)func_002C4DCC());
    D_005B9DAC = func_005B9DB0();
}

struct S2C6CD8 {
    PAD(0, 0x24);
    s32 unk24;
};
void func_002CAEF8(s32, s32, s32);
void func_002C6CD8(S2C6CD8 *self, s32 arg1, s32 arg2) {
    s32 temp_a2;

    temp_a2 = self->unk24;
    if (temp_a2 != 0) {
        func_002CAEF8(temp_a2, arg1, arg2);
    }
}

struct S2C6D0C {
    PAD(0, 0x24);
    s32 unk24;
};
void func_002CB044(s32, s32);
void func_002C6D0C(S2C6D0C *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk24;
    if (temp_a1 != 0) {
        func_002CB044(temp_a1, arg1);
    }
}

struct S2CB068;
struct S2C6D40 {
    PAD(0, 0x24);
    s32 unk24;
};
void func_002CB068(S2CB068 *, f32);
void func_002C6D40(S2C6D40 *self, f32 fparg0) {
    s32 temp_a0;

    temp_a0 = self->unk24;
    if (temp_a0 != 0) {
        func_002CB068((S2CB068 *)temp_a0, fparg0);
    }
}

struct S2CB0CC;
struct S2C6D68 {
    PAD(0, 0x24);
    s32 unk24;
};
void func_002CB0CC(S2CB0CC *, f32);
void func_002C6D68(S2C6D68 *self, f32 fparg0) {
    s32 temp_a0;

    temp_a0 = self->unk24;
    if (temp_a0 != 0) {
        func_002CB0CC((S2CB0CC *)temp_a0, fparg0);
    }
}

struct S2C6DEC {
    PAD(0, 0x120);
    s8 unk120;
};
s32 func_002C6DEC(S2C6DEC *self) {
    return (self->unk120 & 2) != 0;
}

struct S2C78EC {
    PAD(0, 0x20);
    s32 unk20;
};
s32 func_002C78EC(S2C78EC *self) {
    return self->unk20 != 0;
}

struct S2C7D50 {
    PAD(0, 0x78);
    s32 unk78;
    s16 unk7C;
    s16 unk7E;
    s32 unk80;
    s16 unk84;
    s16 unk86;
    s32 unk88;
    s16 unk8C;
    s16 unk8E;
};
void func_002C7B38(void *);
s32 func_003EE294(void *);
void *func_002C7D50(S2C7D50 *self) {
    func_003EE294((char *)self + 0x44);
    self->unk7C = 0;
    self->unk7E = 0;
    self->unk78 = 0;
    self->unk84 = 0;
    self->unk86 = 0;
    self->unk80 = 0;
    self->unk8C = 0;
    self->unk8E = 0;
    self->unk88 = 0;
    func_002C7B38(self);
    return self;
}

extern s32 D_006298A0;
s32 func_002CA498(void) {
    return D_006298A0 != 0;
}

struct S2CB068 {
    PAD(0, 2);
    s8 unk2;
    PAD(3, 0x3C);
    f32 unk3C;
};
void func_002CB068(S2CB068 *self, f32 fparg0) {
    self->unk3C = fparg0;
    self->unk2 = 1;
}

struct S2CB0CC {
    PAD(0, 2);
    s8 unk2;
    PAD(3, 0x2C);
    f32 unk2C;
};
void func_002CB078(void *);
void func_002CB0CC(S2CB0CC *self, f32 fparg0) {
    self->unk2C = fparg0;
    self->unk2 = 1;
    func_002CB078(self);
}

struct S2CB0F0 {
    PAD(0, 2);
    s8 unk2;
    PAD(3, 0x40);
    f32 unk40;
};
void func_002CB0F0(S2CB0F0 *self, f32 fparg0) {
    self->unk40 = fparg0;
    self->unk2 = 1;
}

struct S2CB100 {
    PAD(0, 2);
    s8 unk2;
    PAD(3, 0x44);
    f32 unk44;
};
void func_002CB100(S2CB100 *self, f32 fparg0) {
    self->unk44 = fparg0;
    self->unk2 = 1;
    func_002CB078(self);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C1E80;
struct S2C1E80 { char unk0[88]; };
s32 D_005BD134(s32, void *);
s32 func_002C1430(void *, void *);
s32 func_002C1E80(s32 arg0, void *arg1) {
    S2C1E80 local;
    s32 value = D_005BD134(arg0, &local);
    s32 result;
    if (!value) {
        result = func_002C1430(arg1, &local);
    } else {
        result = value;
    }
    return result;
}

s32 D_005BD174(s32, s32, s32);
s32 func_002C1EB8(s32 arg0, s32 arg1) {
    s32 value = 0;
    if (arg1 & 0x200) {
        value = 0x2000;
    }
    return D_005BD174(arg0, arg1, value);
}

s32 D_005BD124(s32, s32, s32);
s32 func_002C1F30(s32 arg0, s32 arg1) {
    s32 value = 0;
    if (arg1 & 0x200) {
        value = 0x2000;
    }
    return D_005BD124(arg0, arg1, value);
}

struct S2C2C9C_1;
struct S2C2C9C;
struct S2C2C9C_1 { PAD(0, 0x1A0); s32 unk1A0; };
struct S2C2C9C { s32 unk0; PAD(4, 0x118); S2C2C9C_1 *unk118; };
s32 func_002C2C9C(S2C2C9C *self) {
    if (self->unk0 & 2) {
        if (equal(self->unk118->unk1A0, 2)) {
            return 1;
        }
        return 0;
    }
    if (self->unk0 & 1) {
        return 1;
    }
    return 0;
}

struct S2C7644_1;
struct S2C7644;
struct S2C7644_1 { PAD(0, 0x28); f32 unk28; };
struct S2C7644 { PAD(0, 0x70); S2C7644_1 unk70; };
bool func_002C7644(S2C7644 *self) {
    S2C7644_1 *value2 = &self->unk70;
    return value2->unk28 != 1.0f;
}

struct S2CAEA4;
struct S2CAEA4_1;
struct S2CAEA4 { PAD(0, 2); s8 unk2; PAD(3, 0x20); f32 unk20; f32 unk24; f32 unk28; };
struct S2CAEA4_1 { f32 unk0; f32 unk4; f32 unk8; };
void func_002CAEA4(S2CAEA4 *self, S2CAEA4_1 *arg1) {
    self->unk20 = arg1->unk0;
    self->unk24 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unk2 = 1;
    self->unk28 = value;
}

}
