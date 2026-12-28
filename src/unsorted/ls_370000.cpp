/* Functions between 0x370000 and 0x380000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_00616798[];
extern char D_006A8110[];
s32 func_0036FFC0(void *);
void func_00437838(void *);
void func_00370F34(void) {
    func_0036FFC0(D_006A8110);
    func_00437838(D_00616798);
}

struct S372BBC {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
    u16 unk18;
};
s32 func_00372BBC(S372BBC *self) {
    if (self->unk18 & 0x400) {
        return self->unk10;
    }
    return 0;
}

struct S3741F4 {
    PAD(0, 0x1DC);
    void *unk1DC;
};
extern char D_00651CF8[];
void func_002C17F8(void *, s32);
void func_003741D0(void *);
void func_003741D8(void *);
s32 func_003844E4(void *);
void func_003741F4(S3741F4 *self, s32 arg1) {
    if (self != 0) {
        self->unk1DC = (void *)D_00651CF8;
        func_003741D0(self);
        func_003741D8(self);
        func_002C17F8((char *)self + 0xC0, 2);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S374260 {
    PAD(0, 4);
    s8 unk4;
};
void func_00374260(s32 arg0) {
    s8 temp_a3;
    u32 var_a1;
    S374260 *temp_a2;

    var_a1 = 0;
    do {
        temp_a2 = (S374260 *)((arg0 + var_a1));
        temp_a3 = temp_a2->unk4;
        var_a1 += 1;
        temp_a2->unk4 = (s8)(temp_a3 | 1);
    } while (var_a1 < 0x29);
}

struct S37428C;
struct S37428C_1;
struct S37428C {
    PAD(0, 4);
    s8 unk4;
};
struct S37428C_1 {
    PAD(0, 4);
    s8 unk4;
};
void func_0037428C(S37428C *self) {
    s8 temp_a4;
    u32 var_a2;
    S37428C_1 *temp_a3;

    var_a2 = 0;
    do {
        temp_a3 = (S37428C_1 *)((char *)self + var_a2);
        temp_a4 = temp_a3->unk4;
        var_a2 += 1;
        temp_a3->unk4 = (s8)(temp_a4 & ~1);
    } while (var_a2 < 0x29);
    self->unk4 = (s8)(self->unk4 | 1);
}

struct S3742C4 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    PAD(0x18, 0x28);
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
void func_003742C4(S3742C4 *self, s32 arg1) {
    s32 temp_a1;

    self->unk38 = 0.0f;
    self->unk28 = 0.0f;
    self->unk3C = 0.0f;
    self->unk2C = 0.0f;
    self->unk40 = 0.0f;
    self->unk30 = 0.0f;
    self->unk44 = 0.0f;
    self->unk34 = 0.0f;
    temp_a1 = ~arg1;
    self->unk8 = self->unk8 & temp_a1;
    self->unkC = self->unkC & temp_a1;
    self->unk10 = self->unk10 & temp_a1;
    self->unk14 = self->unk14 & temp_a1;
    self->unk0 = self->unk0 & temp_a1;
}

struct S3746E0 {
    PAD(0, 0x28);
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
void *func_003746E0(S3746E0 *self) {
    self->unk28 = 0.0f;
    self->unk2C = 0.0f;
    self->unk30 = 0.0f;
    self->unk34 = 0.0f;
    self->unk38 = 0.0f;
    self->unk3C = 0.0f;
    self->unk40 = 0.0f;
    self->unk44 = 0.0f;
    return self;
}

extern char D_005E8930[];
extern char D_005E8944[];
extern void *D_0067A184;
extern void *D_00686F60;
void func_003749DC(void) {
    D_0067A184 = (void *)D_005E8930;
    D_00686F60 = (void *)D_005E8944;
}

extern char D_005E896C[];
extern char func_00374AD4[];
s32 func_005BD1BC(s32);
s32 sceKernelCreateCallback(void *, void *, s32);
void func_00374B1C(s32 arg0) {
    func_005BD1BC(sceKernelCreateCallback(D_005E896C, func_00374AD4, 0));
}

extern char D_00676A40[];
void func_00374A70(void);
void func_003FE24C(void *);
void func_00374B6C(void) {
    func_00374A70();
    func_003FE24C(D_00676A40);
}

struct S3763B0 {
    PAD(0, 0x1494);
    void *unk1494;
    PAD(0x1498, 0x14A0);
    void *unk14A0;
};
extern s32 D_00628A80;
extern char D_00651D30[];
extern char D_00651D70[];
extern char D_00663484[];
void func_00374D70(void *, s32);
void func_003763B0(S3763B0 *self, s32 arg1) {
    if (self != 0) {
        self->unk1494 = (void *)D_00651D30;
        self->unk14A0 = (void *)D_00651D70;
        if (&self->unk14A0 != 0) {
            self->unk14A0 = (void *)D_00663484;
            D_00628A80 = 0;
        }
        func_00374D70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005E8A60[];
extern char D_0061686C[];
extern s32 D_00616878;
extern char D_0061687C[];
extern char D_00622CF4[];
extern char D_006A8650[];
s32 func_00376304(void *);
s32 func_003AC588(void *, void *, void *);
void func_003770CC(void) {
    func_00376304(D_006A8650);
    func_00437838(D_0061687C);
    D_00616878 = func_003AC588(D_005E8A60, D_0061686C, D_00622CF4);
}

struct S377294 {
    PAD(0, 0x14);
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s8 unk24;
    PAD(0x25, 0x28);
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s8 unk3C;
    PAD(0x3D, 0x44);
    s32 unk44;
};
void func_00377294(S377294 *self) {
    self->unk1C = 0.0f;
    self->unk20 = 0.0f;
    self->unk14 = 1.0f;
    self->unk18 = 0.0f;
    self->unk24 = 0;
    self->unk3C = 0;
    self->unk44 = 0xF;
    self->unk28 = 0;
    self->unk34 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk38 = 0;
}

struct S377C00;
struct S377C00_1;
struct S377C00 {
    PAD(0, 0x20);
    f32 unk20;
};
struct S377C00_1 {
    f32 unk0;
};
s32 func_00377C00(S377C00 *self, s32 arg1, S377C00_1 *arg2) {
    arg2->unk0 = 1.0f - self->unk20;
    return 1;
}

struct S377C28;
struct S377C28_1;
struct S377C28 {
    PAD(0, 0x24);
    u8 unk24;
};
struct S377C28_1 {
    s32 unk0;
};
s32 func_00377C28(S377C28 *self, s32 arg1, s32 arg2, S377C28_1 *arg3) {
    s32 var_v0;

    var_v0 = 0;
    if (self->unk24 != 0) {
        var_v0 = 1;
        arg3->unk0 = 1;
    }
    return var_v0;
}

s32 func_00376110(s32, s32);
s32 func_00377C48(s32 arg0) {
    return func_00376110(D_00628A80, 1);
}

s32 func_00377D10(s32 arg0) {
    return func_00376110(D_00628A80, 2);
}

s32 func_00377E04(s32 arg0) {
    return func_00376110(D_00628A80, 4);
}

s32 func_00378348(s32 arg0) {
    return func_00376110(D_00628A80, 8);
}

struct S3790D4 {
    PAD(0, 0x18);
    VEntry *unk18;
};
extern char D_005E8B30[];
extern S3790D4 *D_006168A0;
void func_002B0878(void);
s32 func_003841C4(void *, s32);
void func_003790D4(void) {
    VEntry *entry;

    if (D_006168A0 != 0) {
        func_003841C4(D_005E8B30, 0xB7);
        if (D_006168A0 != 0) {
            entry = &D_006168A0->unk18[1];
            ((void (*)(void *, s32))entry->func)((char *)D_006168A0 + entry->adjust, 3);
        }
        D_006168A0 = 0;
    }
    func_002B0878();
}

s32 func_00378A9C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32);
s32 func_00379E94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8, u8 arg_spC, u8 arg_sp10, f32 fparg0) {
    return func_00378A9C(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp4, arg_sp8, arg_spC, arg_sp10, fparg0);
}

struct S37A028;
struct S37A028_1;
struct S37A028 {
    PAD(0, 4);
    s32 unk4;
};
struct S37A028_1 {
    PAD(0, 4);
    s32 unk4;
};
void func_0037A028(S37A028 *self) {
    u32 var_a2;
    S37A028_1 *var_a1;

    if (self->unk4 == -1) {
        self->unk4 = 0;
    }
    var_a2 = 1;
    var_a1 = (S37A028_1 *)&self->unk4;
    do {
        if (var_a1->unk4 == -1) {
            var_a1->unk4 = self->unk4;
        }
        var_a2 += 1;
        var_a1 = (S37A028_1 *)((char *)var_a1 + 4);
    } while (var_a2 < 6);
}

extern char D_006168A8[];
extern char D_006168D4[];
s32 func_00379F88(void *);
void func_0037A06C(void) {
    func_00379F88(D_006168A8);
    func_00437838(D_006168D4);
}

struct S37A098 {
    PAD(0, 0x80);
    s32 unk80;
    s32 unk84;
    s32 unk88;
};
s32 func_0043C018(void *, s32, s32);
void func_0037A098(S37A098 *self) {
    func_0043C018((char *)self + 0x40, 0, 0x20);
    func_0043C018((char *)self + 0x60, 0, 0x20);
    func_0043C018((char *)self + 0x20, 0, 0x20);
    self->unk84 = 1;
    self->unk88 = 0;
    self->unk80 = 0;
}

struct S37A098;
void func_0037A098(S37A098 *);
s32 func_0037A0F8(s32 arg0) {
    func_0037A098((S37A098 *)arg0);
    return arg0;
}

struct S37A120 {
    PAD(0, 0x80);
    s32 unk80;
};
extern char D_005E8C28[];
s32 func_003841F4(s32);
void func_0037A120(S37A120 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk80 != 0) {
            func_003841C4(D_005E8C28, 0x16);
            func_003841F4(self->unk80);
            self->unk80 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern f32 D_006168E0;
extern void *D_006168E4;
extern char D_006168F0[];
extern void *D_0062EE0C;
extern char D_006634DC[];
void func_0037AD40(void) {
    D_006168E0 = 32.0f;
    D_0062EE0C = (void *)&D_006168E4;
    D_006168E4 = (void *)D_006634DC;
    func_00437838(D_006168F0);
}

extern f32 D_00616E70;
void func_0037BC4C(void) {
    D_00616E70 = 32.0f;
}

struct S37BC8C {
    PAD(0, 0x4D0);
    void *unk4D0;
};
extern char D_0065217C[];
extern char func_0037CEC8[];
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_0037BC8C(S37BC8C *self, s32 arg1) {
    if (self != 0) {
        self->unk4D0 = (void *)D_0065217C;
        func_004393B0((char *)self + 0x420, 8, 0xC, func_0037CEC8, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern f32 D_00616E78;
void func_0037C42C(void) {
    D_00616E78 = 32.0f;
}

struct S37C4FC {
    PAD(0, 0x4D0);
    void *unk4D0;
};
void func_0037C4FC(S37C4FC *self, s32 arg1) {
    if (self != 0) {
        self->unk4D0 = (void *)D_0065217C;
        func_004393B0((char *)self + 0x420, 8, 0xC, func_0037CEC8, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern f32 D_00616E80;
void func_0037CE78(void) {
    D_00616E80 = 32.0f;
}

struct S37CE8C {
    void *unk0;
    s32 unk4;
    s32 unk8;
};
extern char D_006521CC[];
s32 func_0042A1E0(void *);
void *func_0037CE8C(S37CE8C *self) {
    func_0042A1E0(self);
    self->unk0 = (void *)D_006521CC;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

extern f32 D_00616E90;
void func_0037D464(void) {
    D_00616E90 = 32.0f;
}

struct S37D76C {
    s32 unk0;
    f32 unk4;
    f32 unk8;
};
void *func_0037D76C(S37D76C *self) {
    self->unk0 = 0x19;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    return self;
}

struct S37EA28 {
    PAD(0, 0xB04);
    s32 unkB04;
    s32 unkB08;
};
void func_002C0D1C(s32, void *, s32);
void func_0037EA28(S37EA28 *self, f32 fparg0) {
    s32 temp_a1;
    s32 var_a2;

    temp_a1 = self->unkB08;
    if (temp_a1 != 0) {
        var_a2 = 0;
        if (self->unkB04 != 0) {
            var_a2 = 0x1C;
        }
        func_002C0D1C(temp_a1, (char *)self + 0xB0C, var_a2);
    }
}

extern char D_005E8F00[];
extern char D_005E8F10[];
extern char D_005E8F1C[];
extern f32 D_00616E98;
extern char D_00616E9C[];
extern char D_00616EA0[];
extern char D_00616EA4[];
extern s32 D_00616EB0;
extern s32 D_00616EB4;
extern s32 D_00616EB8;
void func_0037F600(void) {
    D_00616E98 = 32.0f;
    D_00616EB0 = func_003AC588(D_005E8F00, D_00616E9C, D_00622CF4);
    D_00616EB4 = func_003AC588(D_005E8F10, D_00616EA0, D_00622CF4);
    D_00616EB8 = func_003AC588(D_005E8F1C, D_00616EA4, D_00622CF4);
}

struct S37F694 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
s32 func_003EE294(void *);
void *func_0037F694(S37F694 *self) {
    func_003EE294(self);
    self->unkC = -1;
    self->unk10 = -1;
    func_003EE294((char *)self + 0x14);
    func_003EE294((char *)self + 0x20);
    self->unk2C = -1;
    self->unk30 = 0.2f;
    self->unk34 = 0;
    self->unk38 = 12.69f;
    return self;
}

struct S37F708 {
    PAD(0, 0x138);
    s32 unk138;
};
void func_0037F708(S37F708 *self, s32 arg1) {
    if (!(self->unk138 & 0x8000000)) {
        self->unk138 = arg1 | 0x8000000;
    }
}

struct S37F8A0;
struct S37F8A0_1;
struct S37F8A0 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
struct S37F8A0_1 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
s32 func_003EDCAC(void *, void *);
void *func_0037F8A0(S37F8A0 *self, S37F8A0_1 *arg1) {
    func_003EDCAC(self, arg1);
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    func_003EDCAC((char *)self + 0x14, (char *)arg1 + 0x14);
    func_003EDCAC((char *)self + 0x20, (char *)arg1 + 0x20);
    self->unk2C = arg1->unk2C;
    self->unk30 = arg1->unk30;
    self->unk34 = arg1->unk34;
    self->unk38 = arg1->unk38;
    return self;
}

}
