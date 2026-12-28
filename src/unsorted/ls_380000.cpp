/* Functions between 0x380000 and 0x390000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S381338 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
};
void *func_00381338(S381338 *self, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 arg_sp0) {
    self->unk0 = fparg0;
    self->unk4 = fparg3;
    self->unk8 = fparg6;
    self->unk10 = fparg1;
    self->unk14 = fparg4;
    self->unk18 = fparg7;
    self->unk20 = fparg2;
    self->unk24 = fparg5;
    self->unk28 = arg_sp0;
    self->unkC = 0.0f;
    self->unk1C = 0.0f;
    self->unk2C = 0.0f;
    self->unk30 = 0.0f;
    self->unk34 = 0.0f;
    self->unk38 = 0.0f;
    self->unk3C = 1.0f;
    return self;
}

struct S381998 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
};
void *func_00381998(S381998 *self, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 arg_sp0, f32 arg_sp4, f32 arg_sp8, f32 arg_spC, f32 arg_sp10, f32 arg_sp14, f32 arg_sp18, f32 arg_sp1C) {
    self->unk0 = fparg0;
    self->unk4 = fparg1;
    self->unk8 = fparg2;
    self->unkC = fparg3;
    self->unk10 = fparg4;
    self->unk14 = fparg5;
    self->unk18 = fparg6;
    self->unk1C = fparg7;
    self->unk20 = arg_sp0;
    self->unk24 = arg_sp4;
    self->unk28 = arg_sp8;
    self->unk2C = arg_spC;
    self->unk30 = arg_sp10;
    self->unk34 = arg_sp14;
    self->unk38 = arg_sp18;
    self->unk3C = arg_sp1C;
    return self;
}

struct S381A00 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
};
void *func_00381A00(S381A00 *self, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 arg_sp0) {
    self->unk0 = fparg0;
    self->unk4 = fparg1;
    self->unk8 = fparg2;
    self->unkC = 0.0f;
    self->unk10 = fparg3;
    self->unk14 = fparg4;
    self->unk18 = fparg5;
    self->unk1C = 0.0f;
    self->unk20 = fparg6;
    self->unk24 = fparg7;
    self->unk28 = arg_sp0;
    self->unk2C = 0.0f;
    self->unk30 = 0.0f;
    self->unk34 = 0.0f;
    self->unk38 = 0.0f;
    self->unk3C = 1.0f;
    return self;
}

struct S381B20;
struct S381B20_1;
struct S381B20 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
struct S381B20_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
void *func_00381B20(S381B20 *self, S381B20_1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    self->unk10 = arg1->unk10;
    self->unk14 = arg1->unk14;
    self->unk18 = arg1->unk18;
    self->unk20 = arg1->unk20;
    self->unk24 = arg1->unk24;
    self->unk28 = arg1->unk28;
    self->unkC = arg1->unkC;
    self->unk1C = arg1->unk1C;
    self->unk2C = arg1->unk2C;
    return self;
}

struct S381D4C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    PAD(0x1C, 0x20);
    f32 unk20;
    f32 unk24;
    f32 unk28;
};
void *func_00381D4C(S381D4C *self, f32 fparg0) {
    self->unk0 = self->unk0 * fparg0;
    self->unk4 = self->unk4 * fparg0;
    self->unk8 = self->unk8 * fparg0;
    self->unk10 = self->unk10 * fparg0;
    self->unk14 = self->unk14 * fparg0;
    self->unk18 = self->unk18 * fparg0;
    self->unk20 = self->unk20 * fparg0;
    self->unk24 = self->unk24 * fparg0;
    self->unk28 = self->unk28 * fparg0;
    return self;
}

struct S3823C0 {
    PAD(0, 0x14);
    f32 unk14;
    f32 unk18;
    s32 unk1C;
};
s32 func_003F4FC8(void);
void func_003823C0(S3823C0 *self) {
    self->unk14 = 0.0f;
    self->unk18 = 0.0f;
    self->unk1C = func_003F4FC8();
}

struct S3823C0;
extern s32 D_00628EE0;
void func_003823C0(S3823C0 *);
s32 func_003823F4(s32 arg0, s32 arg1) {
    if (arg1 & 0x20000) {
        func_003823C0((S3823C0 *)D_00628EE0);
    }
    return 0;
}

struct S382F20 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_00382F20(S382F20 *self) {
    if (self->unk4 != 2) {
        return 4;
    }
    self->unk4 = 3;
    return 0;
}

struct S3823C0;
void func_00382544(s32);
s32 func_0038341C(s32 arg0) {
    func_003823C0((S3823C0 *)arg0);
    func_00382544(arg0);
    return 0;
}

struct S38344C {
    PAD(0, 0x14);
    f32 unk14;
};
void func_00382BCC(void *);
void func_0038344C(S38344C *self) {
    func_00382BCC(self);
    self->unk14 = 0.5f;
}

extern char D_00616F40[];
extern char D_00616F64[];
s32 func_003824BC(void *);
void func_00437838(void *);
void func_0038415C(void) {
    func_003824BC(D_00616F40);
    func_00437838(D_00616F64);
}

extern s32 D_00624998;
extern s32 D_006AADF8;
s32 func_00384408(s32, s32);
s32 func_00384190(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_006AADF8 = arg2;
    D_00624998 = arg3;
    return func_00384408(arg1, arg0);
}

void func_003841C4(s32 arg0, s32 arg1) {
    D_006AADF8 = arg0;
    D_00624998 = arg1;
}

s32 func_004034FC(s32);
s32 func_003841D8(s32 arg0, s32 arg1) {
    return func_004034FC(arg1);
}

s32 func_003841D8(s32, s32);
s32 func_003841F4(s32 arg0) {
    return func_003841D8(0, arg0);
}

s32 operator_new_tracked(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_006AADF8 = arg2;
    D_00624998 = arg3;
    return func_00384408(arg1, arg0);
}

s32 func_003844E4(s32 arg0) {
    return func_003841D8(0, arg0);
}

extern s32 D_00622AC8;
void func_0038464C(s32 arg0) {
    D_00622AC8 = arg0;
}

extern s32 D_0062499C;
extern s32 D_006249A0;
void func_00384658(s32 arg0, s32 arg1) {
    D_0062499C = arg0;
    D_006249A0 = arg1;
}

void func_0038466C(void) {
    D_0062499C = 0;
    D_006249A0 = -1;
}

s32 func_00402AF8(s32);
s32 func_004034B0(s32, s32);
s32 func_00384684(s32 arg0) {
    return func_00402AF8(func_004034B0((s32)(s8)arg0, 0) + 0x14);
}

extern char D_006A9D98[];
s32 func_00402A5C(void *);
void func_003846B0(s32 arg0, s32 arg1) {
    func_00402A5C((char *)D_006A9D98 + 0x14);
}

s32 func_003846D4(s32 arg0) {
    return func_004034B0((s32)(s8)arg0, 0) + 0x14;
}

extern char D_00622AD0[];
extern char D_00622ADC[];
extern char D_006AA5C8[];
s32 func_00402E04(void *);
void func_0038470C(void) {
    func_00402E04(D_006A9D98);
    func_00437838(D_00622AD0);
    func_00402E04(D_006AA5C8);
    func_00437838(D_00622ADC);
}

struct S384750 {
    s32 unk0;
    s32 unk4;
};
s32 func_00384750(S384750 *self) {
    s32 temp_v0;

    temp_v0 = self->unk0;
    self->unk4 = temp_v0;
    return temp_v0;
}

struct S3847D4 {
    s32 unk0;
};
s32 func_00384764(s32, s32);
void func_003847D4(s32 arg0, S3847D4 *arg1) {
    if (arg1 == 0) {
        func_00384764(arg0, -1);
        return;
    }
    func_00384764(arg0, arg1->unk0);
}

struct S3847D4;
void func_003847D4(s32, S3847D4 *);
void func_0038481C(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_00384764(arg0, -1);
        return;
    }
    func_003847D4(arg0, (S3847D4 *)arg1);
}

s32 func_003849FC(s32);
s32 func_00384A50(s32 arg0) {
    return func_003849FC(arg0) != 0;
}

struct S384B88 {
    s32 unk0;
};
s32 nGobjManager_LookupGOBJ(void *);
s32 func_00384B88(s32 arg0) {
    s32 temp_v0;
    S384B88 sp0;

    temp_v0 = func_003849FC(arg0);
    if (temp_v0 >= 0) {
        sp0.unk0 = temp_v0;
        return nGobjManager_LookupGOBJ(&sp0);
    }
    return 0;
}

struct S384CB8 {
    s32 unk0;
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    void *unk24;
};
extern char D_00652290[];
void *func_00384CB8(S384CB8 *self, s32 arg1) {
    self->unk24 = (void *)D_00652290;
    self->unk0 = arg1;
    self->unk14 = 0;
    self->unk1C = 0;
    self->unk20 = 5;
    self->unk18 = 0;
    self->unk4 = 0xEDADAAFA;
    return self;
}

struct S384CF0 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x24);
    void *unk24;
};
s32 func_003844E4(s32);
void func_00384CF0(S384CF0 *self, s32 arg1, s32 arg2) {
    if (self != 0) {
        self->unk24 = (void *)D_00652290;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003844E4((s32)self);
        }
    }
}

extern char D_005E9280[];
extern s32 D_006AADFC;
extern s32 D_006AAE00;
extern char func_00384DD4[];
s32 func_00384DA8(void);
s32 func_003AC134(void *, void *, s32, s32);
void func_00384DDC(void) {
    D_006AAE00 = func_003AC134(D_005E9280, func_00384DD4, 1, 0);
    D_006AADFC = *(s32 *)((char *)func_00384DA8());
}

struct S385660 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00385660(S385660 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S385794 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00385794(S385794 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S3857F4;
struct S3857F4_1;
struct S3857F4 {
    PAD(0, 0x10);
    void *unk10;
};
struct S3857F4_1 {
    s32 unk0;
};
extern char D_00652300[];
s32 func_002D8A94(void *, s32, s32, void *);
void *func_003857F4(S3857F4 *self) {
    S3857F4_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, -1, 0, &sp0);
    self->unk10 = (void *)D_00652300;
    return self;
}

extern char D_005E9310[];
extern char D_005E9320[];
extern void *D_00679FDC;
extern void *D_0067C580;
void func_003858E4(void) {
    D_0067C580 = (void *)D_005E9310;
    D_00679FDC = (void *)D_005E9320;
}

extern s32 D_00622AF4;
void func_00385944(s32 arg0) {
    switch (arg0) {
    case 2:
        D_00622AF4 = 1;
        return;
    case 5:
        D_00622AF4 = 4;
        return;
    case 4:
        D_00622AF4 = 2;
        return;
    case 3:
        D_00622AF4 = 3;
        return;
    default:
        D_00622AF4 = 0;
        return;
    }
}

struct S385D18 {
    void *unk0;
};
extern s32 D_0062EF7C;
extern char D_00652660[];
extern char D_00663610[];
void func_002C2518(void *, s32);
void func_00385B84(void *);
void func_00387328(s32, s32);
void func_00385D18(S385D18 *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00652660;
        func_00385B84(self);
        func_002C2518((char *)self + 0x608, 2);
        func_00387328((s32)((char *)self + 0x10), 2);
        self->unk0 = (void *)D_00663610;
        D_0062EF7C = 0;
        if (arg1 & 1) {
            func_003844E4((s32)self);
        }
    }
}

struct S3872E4 {
    s32 unk0;
    PAD(4, 0x56C);
    s32 unk56C;
};
s32 func_002CFAB0(void *);
s32 func_003870C0(void *);
void *func_003872E4(S3872E4 *self) {
    self->unk0 = 0;
    func_003870C0((char *)self + 0x10);
    func_002CFAB0((char *)self + 0x80);
    self->unk56C = 0;
    return self;
}

void func_002CFB94(s32, s32);
void func_00387164(s32, s32);
void func_00387320(s32);
void func_00387328(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_00387320(arg0);
        func_002CFB94(arg0 + 0x80, 2);
        func_00387164(arg0 + 0x10, 2);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

struct S38738C;
struct S38738C_1;
struct S38738C {
    s32 unk0;
};
struct S38738C_1 {
    s8 unk0;
};
void func_002CFE18(void *, s32, void *, s32);
void func_0038738C(S38738C *self, S38738C_1 *arg1) {
    if (arg1 != 0 && arg1->unk0 != 0) {
        func_002CFE18((char *)self + 0x80, self->unk0, arg1, 0);
    }
}

extern f32 D_00622B00;
extern f32 D_006A36A8;
extern f32 D_006AAE08;
void func_003878D8(void) {
    D_006AAE08 = 0.0f;
    D_006A36A8 = 0.3f;
    D_00622B00 = 36.0f;
}

extern char D_005E94E0[];
extern void *D_006AAE0C;
void func_0038790C(void) {
    D_006AAE0C = (void *)D_005E94E0;
}

struct S38795C {
    PAD(0, 4);
    void *unk4;
};
extern char D_00622B14[];
extern char D_00663634[];
extern S38795C D_006AAE10;
void func_0038795C(void) {
    D_006AAE10.unk4 = (void *)D_00663634;
    func_00437838(D_00622B14);
}

extern char D_005E9508[];
extern void *D_006AAE18;
void func_00387990(void) {
    D_006AAE18 = (void *)D_005E9508;
}

struct S3879A4 {
    s32 unk0;
    VEntry *unk4;
};
void func_003879A4(S3879A4 *self) {
    VEntry *entry;

    entry = &self->unk4[2];
    self->unk0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3879A4;
struct S3879E0 {
    PAD(0, 4);
    void *unk4;
};
extern char D_00652688[];
void func_003879A4(S3879A4 *);
void *func_003879E0(S3879E0 *self) {
    self->unk4 = (void *)D_00652688;
    func_003879A4((S3879A4 *)self);
    return self;
}

struct S387A68 {
    s32 unk0;
    VEntry *unk4;
};
s32 func_00387A68(S387A68 *self) {
    VEntry *entry;

    entry = &self->unk4[2];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) - self->unk0;
}

struct S387BA8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00387BA8(S387BA8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S387CE4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00387CE4(S387CE4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S387E64 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
void func_00387E64(S387E64 *self) {
    VEntry *entry;

    if (!(((self->unk28 & 7) == 3) & 0xFF)) {
        entry = &self->unk10[18];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

s32 func_002C6368(s32, s32, s32);
s32 func_003EEAE0(s32, s32, s32);
void func_00387EC8(s32 arg0, s32 arg1, u8 arg2) {
    func_003EEAE0(arg0, arg1, 1);
    func_002C6368(arg0 + 0x50, arg1, arg2);
}

void func_002C6428(s32, s32);
void func_003EEBB8(s32, s32);
void func_00387F18(s32 arg0, s32 arg1) {
    func_003EEBB8(arg0, arg1);
    func_002C6428(arg0 + 0x50, arg1);
}

void func_002C6544(s32, s32);
void func_00387F54(s32 arg0, u8 arg1) {
    func_002C6544(arg0 + 0x50, arg1);
}

struct S387F7C {
    PAD(0, 0x34);
    s32 unk34;
};
s32 func_003F90A4(s32);
s32 func_00387F7C(S387F7C *self) {
    s32 temp_a0;

    temp_a0 = self->unk34;
    if (temp_a0 != 0) {
        return func_003F90A4(temp_a0);
    }
    return 0;
}

struct S387FE0 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_00387FE0(S387FE0 *self) {
    return (self->unk28 & 2) != 0;
}

extern char D_005E9564[];
extern void *D_006AAE1C;
void func_00388038(void) {
    D_006AAE1C = (void *)D_005E9564;
}

struct S389F14 {
    PAD(0, 0x64);
    f32 unk64;
    f32 unk68;
};
void func_00389F14(S389F14 *self, f32 fparg0) {
    self->unk64 = fparg0 + fparg0 * self->unk68;
}

struct S38B524 {
    PAD(0, 8);
    VEntry *unk8;
};
s32 func_0042CB14(s32);
s32 func_0038B524(s32 arg0) {
    VEntry *entry;
    S38B524 *temp_v0;

    temp_v0 = (S38B524 *)func_0042CB14(arg0);
    entry = &temp_v0->unk8[4];
    return ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust) + 0x170;
}

struct S38CED0 {
    PAD(0, 0xB4);
    s32 unkB4;
};
void func_0038CED0(S38CED0 *self, s32 arg1, s32 arg2) {
    self->unkB4 = arg2;
}

struct S38CED8 {
    PAD(0, 0x140);
    s32 unk140;
};
void func_0038CED8(S38CED8 *self, u8 arg1, f32 fparg0) {
    self->unk140 = arg1 == 0;
}

struct S38DF38 {
    void *unk0;
    PAD(4, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    PAD(0x18, 0x24);
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
};
extern S38DF38 *D_0062B404;
extern char D_006636C4[];
extern char D_006636D4[];
void *func_0038DF38(S38DF38 *self) {
    self->unk0 = (void *)D_006636C4;
    D_0062B404 = self;
    self->unk0 = (void *)D_006636D4;
    self->unk14 = 0;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk30 = 0.0f;
    self->unk2C = 0.0f;
    self->unk28 = 0.0f;
    self->unk24 = 0.0f;
    return self;
}

struct S38EF74 {
    PAD(0, 0x18);
    s32 unk18;
    s32 unk1C;
    s8 unk20;
};
extern s32 D_00622B44;
void func_0038EF74(S38EF74 *self, s32 arg1) {
    self->unk18 = arg1;
    D_00622B44 = -1;
    self->unk1C = 0;
    self->unk20 = 0;
}

void func_0038EF90(s32 arg0) {
    D_00622B44 = arg0;
}

void func_0038EFBC(f32 fparg0) {
    D_00622B44 = (s32)(fparg0 * 1000000.0f / 3000.0f);
}

}
