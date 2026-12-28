/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005F91B0[];
char *func_pvp_0006E678(void) {
    return D_pvp_005F91B0;
}

void func_pvp_0006E684(void) {
}

void func_pvp_0006E68C(void) {
}

struct SP6E694;
struct SP6E694 { PAD(0, 0x64); f32 unk64; };
f32 func_pvp_0006E694(SP6E694 *self) {
    return self->unk64;
}

s32 func_pvp_0006E69C(void) {
    return 0;
}

s32 func_pvp_0006E6A4(void) {
    return 0;
}

struct SP6E6AC;
struct SP6E6AC { PAD(0, 0x70); s32 unk70; };
s32 func_pvp_0006E6AC(SP6E6AC *self) {
    return self->unk70;
}

void func_pvp_0006E6B4(void) {
}

void func_pvp_0006E6BC(void) {
}

s32 func_pvp_0006E6C4(void) {
    return -2;
}

struct SP6E6CC;
struct SP6E6CC { PAD(0, 0x6D); u8 unk6D; };
u8 func_pvp_0006E6CC(SP6E6CC *self) {
    return self->unk6D;
}

s32 func_pvp_0006E6D4(void) {
    return -1;
}

void func_pvp_0006E6DC(void) {
}

struct SP6E6E4;
struct SP6E6E4 { PAD(0, 0x112); s8 unk112; };
void func_pvp_0006E6E4(SP6E6E4 *self, u8 arg1) {
    self->unk112 = arg1;
}

struct SP6E6F0;
struct SP6E6F0 { PAD(0, 0x113); s8 unk113; };
void func_pvp_0006E6F0(SP6E6F0 *self) {
    self->unk113 = 0;
}

struct SP6E6F8;
struct SP6E6F8 { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_0006E6F8(SP6E6F8 *self) {
    return self->unk90;
}

s32 func_pvp_0006E700(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 0x92;
    } else {
        result = arg0 + 0xB2;
    }
    return result;
}

void func_pvp_0044CE70(void *, void *, s32);
void func_pvp_0006E718(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x92;
        } else {
            value = self + 0xB2;
        }
        func_pvp_0044CE70((void *)value, arg2, 0x20);
    }
}

s32 func_pvp_0006E750(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 210;
    } else {
        result = arg0 + 0xF2;
    }
    return result;
}

void func_pvp_0006E768(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 210;
        } else {
            value = self + 0xF2;
        }
        func_pvp_0044CE70((void *)value, arg2, 0x20);
    }
}

struct SP6E7A0;
struct SP6E7A0 { void *unk0; };
extern s32 D_pvp_0066D044;
extern char D_pvp_006B3590[];
void func_pvp_003DCEF4(void *);
void func_pvp_0006E7A0(SP6E7A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B3590;
        D_pvp_0066D044 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0006E8F8(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_pvp_003DCEF4(arg0);
    }
}

struct SP6EA98;
struct SP6EA98 { PAD(0, 0x14); s32 unk14; };
bool func_pvp_0006EA98(SP6EA98 *self) {
    return !self->unk14;
}

struct SP6EAA4;
struct SP6EAA4 { PAD(0, 0x10); f32 unk10; };
bool func_pvp_0006EAA4(SP6EAA4 *self) {
    return self->unk10 == 0.0f;
}

struct SP6EAC8;
struct SP6EAC8 { PAD(0, 0xC); s8 unkC; };
void func_pvp_0006EAC8(SP6EAC8 *self, u8 arg1) {
    self->unkC = arg1;
}

struct SP6EAD4;
struct SP6EAD4 { PAD(0, 0xE); s8 unkE; };
void func_pvp_0006EAD4(SP6EAD4 *self, u8 arg1) {
    self->unkE = arg1;
}

struct SP6EAE0;
struct SP6EAE0 { PAD(0, 0x10); f32 unk10; };
void func_pvp_0006EAE0(SP6EAE0 *self, f32 f0) {
    self->unk10 = f0;
}

struct SP6EC00;
struct SP6EC00 { PAD(0, 0x14); s32 unk14; };
void func_pvp_0006EC00(SP6EC00 *self, s32 arg1) {
    self->unk14 = arg1;
}

struct SP6EDD4;
struct SP6EDD4 { PAD(0, 0xC); u8 unkC; PAD(0xD, 0x1C); s8 unk1C; };
void func_pvp_0006EDD4(SP6EDD4 *self, u8 arg1) {
    s32 value = 0;
    if (!self->unkC) {
        value = arg1;
    }
    self->unk1C = value;
}

struct SP6EDF0_2;
struct SP6EDF0_1;
struct SP6EDF0;
struct SP6EDF0_3;
struct SP6EDF0_2 { PAD(0, 0x14); void *unk14; };
struct SP6EDF0_1 { PAD(0, 0x2C); SP6EDF0_2 *unk2C; };
struct SP6EDF0 { PAD(0, 0x108); SP6EDF0_1 *unk108; PAD(0x10C, 0x110); void *unk110; };
struct SP6EDF0_3 { PAD(0, 0x1D); s8 unk1D; };
extern char D_pvp_006D5320[];
void func_pvp_000645E8(void *, s32);
void func_pvp_0006EDF0(SP6EDF0_3 *self, u8 arg1) {
    func_pvp_000645E8(((SP6EDF0 *)D_pvp_006D5320)->unk110, arg1);
    self->unk1D = arg1;
}

s32 func_pvp_0006F150(s32 arg0) {
    return arg0 + 60;
}

struct SP6F5A4_1;
struct SP6F5A4_2;
struct SP6F5A4;
struct SP6F5A4_1 { PAD(0, 0x88); };
struct SP6F5A4_2 : Virtuals<SP6F5A4_1, 8> { virtual void v9(); };
struct SP6F5A4 : SP6F5A4_2 { PAD(0x8C, 0x90); s8 unk90; };
extern void *D_pvp_006679B4;
void func_pvp_0006CE38(void *);
void func_pvp_002B5AA4(void *);
void func_pvp_0006F5A4(SP6F5A4 *self) {
    func_pvp_002B5AA4(D_pvp_006679B4);
    self->unk90 = 0;
    self->v9();
    func_pvp_0006CE38(self);
}

struct SP6F858;
struct SP6F858_1;
struct SP6F858 : Virtuals<void, 8> { virtual void v9(); };
struct SP6F858_1 { PAD(0, 0x6A); s8 unk6A; };
extern SP6F858 *D_pvp_006646F4;
void func_pvp_0006F6F4(void *);
void func_pvp_0006F858(SP6F858_1 *self) {
    self->unk6A = 0;
    D_pvp_006646F4->v9();
    func_pvp_0006F6F4(self);
}

struct SP6F920;
struct SP6F920 { PAD(0, 0xA8); void *unkA8; };
void func_pvp_003E3A74(void *, s32);
SP6F920 *func_pvp_003E5868(void);
void func_pvp_0006F920(void) {
    func_pvp_003E3A74(func_pvp_003E5868()->unkA8, 250);
}

struct SP6FA84;
struct SP6FA84 { PAD(0, 0x64); f32 unk64; PAD(0x68, 0x118); void *unk118; };
void func_pvp_0006EE34(void *, f32);
void func_pvp_0006FA84(SP6FA84 *self, u8 arg1, f32 f0) {
    self->unk64 = f0;
    if (arg1) {
        func_pvp_0006EE34(self->unk118, f0);
    }
}

void func_pvp_001D5F28(void *);
void func_pvp_000704F8(s32 arg0, void *arg1) {
    if (arg1) {
        func_pvp_001D5F28(arg1);
    }
}

void func_pvp_001D5FA0(void *);
void func_pvp_0007051C(s32 arg0, void *arg1) {
    if (arg1) {
        func_pvp_001D5FA0(arg1);
    }
}

void func_pvp_00069C60(s32, s32);
void func_pvp_00070BEC(s32 arg0, s32 arg1) {
    func_pvp_00069C60(arg0, arg1);
}

void func_pvp_00069CB4(s32, s32);
void func_pvp_00070C68(s32 arg0, s32 arg1) {
    func_pvp_00069CB4(arg0, arg1);
}

void func_pvp_00069D18(s32, s32);
void func_pvp_00070CE4(s32 arg0, s32 arg1) {
    func_pvp_00069D18(arg0, arg1);
}

void func_pvp_00069DF8(s32, s32);
void func_pvp_00070D60(s32 arg0, s32 arg1) {
    func_pvp_00069DF8(arg0, arg1);
}

void func_pvp_00069ED8(s32, s32);
void func_pvp_00070DDC(s32 arg0, s32 arg1) {
    func_pvp_00069ED8(arg0, arg1);
}

void func_pvp_00069B50(void *, s32, s32);
void func_pvp_00070DF8(void *self, s32 arg1) {
    func_pvp_00069B50(self, 5, arg1);
}

void func_pvp_00070E18(void *self, s32 arg1) {
    func_pvp_00069B50(self, -1, arg1);
}

void func_pvp_00070E38(void *self, s32 arg1) {
    func_pvp_00069B50(self, -1, arg1);
}

void func_pvp_00070E58(void *self, s32 arg1) {
    func_pvp_00069B50(self, -1, arg1);
}

void func_pvp_00070E78(void *self, s32 arg1) {
    func_pvp_00069B50(self, -1, arg1);
}

void func_pvp_00069F6C(s32, s32);
void func_pvp_00070EF8(s32 arg0, s32 arg1) {
    func_pvp_00069F6C(arg0, arg1);
}

void func_pvp_00069F90(void *, s32);
void func_pvp_00070F14(void *self, s32 arg1) {
    func_pvp_00069F90(self, arg1);
}

void func_pvp_0006A09C(s32, s32);
void func_pvp_00071054(s32 arg0, s32 arg1) {
    func_pvp_0006A09C(arg0, arg1);
}

void func_pvp_0006A120(s32, s32);
void func_pvp_000710D0(s32 arg0, s32 arg1) {
    func_pvp_0006A120(arg0, arg1);
}

void func_pvp_0006A208(s32, s32);
void func_pvp_0007114C(s32 arg0, s32 arg1) {
    func_pvp_0006A208(arg0, arg1);
}

void func_pvp_0006A364(s32, s32);
void func_pvp_000711C8(s32 arg0, s32 arg1) {
    func_pvp_0006A364(arg0, arg1);
}

void func_pvp_0006A3C8(s32, s32);
void func_pvp_00071244(s32 arg0, s32 arg1) {
    func_pvp_0006A3C8(arg0, arg1);
}

void func_pvp_0006A45C(s32, s32);
void func_pvp_000712B0(s32 arg0, s32 arg1) {
    func_pvp_0006A45C(arg0, arg1);
}

void func_pvp_0006A4EC(s32, s32);
void func_pvp_0007132C(s32 arg0, s32 arg1) {
    func_pvp_0006A4EC(arg0, arg1);
}

void func_pvp_0006A57C(s32, s32);
void func_pvp_000713A8(s32 arg0, s32 arg1) {
    func_pvp_0006A57C(arg0, arg1);
}

void func_pvp_0006A7D0(s32, s32);
void func_pvp_00071424(s32 arg0, s32 arg1) {
    func_pvp_0006A7D0(arg0, arg1);
}

void func_pvp_0006A8F8(s32, s32);
void func_pvp_000714A0(s32 arg0, s32 arg1) {
    func_pvp_0006A8F8(arg0, arg1);
}

void func_pvp_0006AA44(s32, s32);
void func_pvp_0007151C(s32 arg0, s32 arg1) {
    func_pvp_0006AA44(arg0, arg1);
}

void func_pvp_0006AB5C(void *, s32);
void func_pvp_00071598(void *self, s32 arg1) {
    func_pvp_0006AB5C(self, arg1);
}

void func_pvp_0006ABD8(void);
void func_pvp_000715B4(void) {
    func_pvp_0006ABD8();
}

void func_pvp_0006AC3C(s32, s32);
void func_pvp_00071630(s32 arg0, s32 arg1) {
    func_pvp_0006AC3C(arg0, arg1);
}

struct SP7164C_1;
struct SP7164C;
struct SP7164C_1 { PAD(0, 0x88); };
struct SP7164C : Virtuals<SP7164C_1, 55> { virtual s32 v56(s32); virtual s32 v57(s32); };
s32 func_pvp_0007164C(SP7164C *self, s32 arg1) {
    s32 value = self->v56(arg1);
    return value - self->v57(arg1);
}

struct SP716C0;
struct SP716C0 { PAD(0, 0x408); s32 unk408; };
extern void *D_pvp_006692FC;
s32 func_pvp_000682E8(void *, s32, s32);
void func_pvp_000716C0(s32 arg0, s32 arg1) {
    func_pvp_000682E8(((SP716C0 *)D_pvp_006692FC), 1, arg1);
}

struct SP716E8;
struct SP716E8 { PAD(0, 0x408); s32 unk408; };
s32 func_pvp_000716E8(s32 arg0, s32 arg1) {
    s32 value = func_pvp_000682E8(((SP716E8 *)D_pvp_006692FC), 1, arg1);
    return value + func_pvp_000682E8(((SP716E8 *)D_pvp_006692FC), 4, arg1);
}

struct SP717C8_2;
struct SP717C8_1;
struct SP717C8;
struct SP717C8_3;
struct SP717C8_2 { PAD(0, 0x14); void *unk14; };
struct SP717C8_1 { PAD(0, 0x2C); SP717C8_2 *unk2C; };
struct SP717C8 { PAD(0, 0x108); SP717C8_1 *unk108; PAD(0x10C, 0x110); void *unk110; };
struct SP717C8_3 { PAD(0, 0x408); s32 unk408; };
s32 func_pvp_00068310(void *, s32, void *);
void *func_pvp_001CC798(void *);
s32 func_pvp_000717C8(s32 arg0, s32 arg1) {
    void *value = func_pvp_001CC798(((SP717C8 *)D_pvp_006D5320)->unk108);
    return func_pvp_00068310(((SP717C8_3 *)D_pvp_006692FC), arg1, value);
}

struct SP7180C;
struct SP7180C { PAD(0, 0x11C); s32 unk11C; };
extern char D_pvp_005F923C[];
s32 func_pvp_003C2870(s32, void *, s32);
s32 func_pvp_0007180C(SP7180C *self) {
    s32 result = -1;
    if (self->unk11C) {
        result = func_pvp_003C2870(self->unk11C, D_pvp_005F923C, -1);
    }
    return result;
}

struct SP71A74;
struct SP71A74 { PAD(0, 0x408); s32 unk408; };
s32 func_pvp_00068010(void *, s32);
void func_pvp_0007183C(void *, s32);
void func_pvp_00071A74(void *self, s32 arg1) {
    func_pvp_0007183C(self, func_pvp_00068010(((SP71A74 *)D_pvp_006692FC), arg1));
}

struct SP71BB0;
struct SP71BB0 { PAD(0, 0x408); s32 unk408; };
s32 func_pvp_000688D0(void *, s32);
s32 func_pvp_00071BB0(s32 arg0) {
    s32 value = func_pvp_000688D0(((SP71BB0 *)D_pvp_006692FC), 0);
    s32 value2 = func_pvp_000688D0(((SP71BB0 *)D_pvp_006692FC), 1);
    return value + value2 * 2;
}

struct SP71E78;
struct SP71E78_2;
struct SP71E78_1;
struct SP71E78_3;
struct SP71E78_4;
struct SP71E78 { PAD(0, 0x80); s32 unk80; };
struct SP71E78_2 { PAD(0, 8); s32 unk8; PAD(0xC, 0xE); u8 unkE; };
struct SP71E78_1 { PAD(0, 0x118); SP71E78_2 *unk118; };
struct SP71E78_3 { s32 unk0; };
struct SP71E78_4 { s32 unk0; };
void func_pvp_00071BF4(void *, s32, s32, s32, void *);
s32 func_pvp_0031BDB0(void);
void *func_pvp_003E40BC(void);
SP71E78 *func_pvp_003E40C8(void *, s32);
s32 func_pvp_00071E78(SP71E78_1 *self, SP71E78_3 *arg1, s32 arg2, s32 arg3, SP71E78_4 *arg4, s32 arg5, void *arg6) {
    if (!self->unk118->unkE) {
        return 0;
    }
    func_pvp_00071BF4(self, arg2, arg3, arg5, arg6);
    void *value = func_pvp_003E40BC();
    s32 value2 = func_pvp_0031BDB0();
    SP71E78 *value3 = func_pvp_003E40C8(value, value2);
    if (value3) {
        arg1->unk0 = value3->unk80;
    } else {
        arg1->unk0 = -1;
    }
    arg4->unk0 = self->unk118->unk8;
    return 1;
}

struct SP724E4;
struct SP724E4 { PAD(0, 0x11C); void *unk11C; };
extern char D_pvp_0063FB68[];
void func_pvp_003C3734(void *, void *, s32, s32);
void func_pvp_000724E4(SP724E4 *self, s32 arg1) {
    if (self->unk11C) {
        func_pvp_003C3734(self->unk11C, D_pvp_0063FB68, arg1, 1);
    }
}

struct SP72524;
struct SP72524 { PAD(0, 0x11C); void *unk11C; };
extern char D_pvp_0063FB77[];
void func_pvp_00072524(SP72524 *self, s32 arg1) {
    if (self->unk11C) {
        func_pvp_003C3734(self->unk11C, D_pvp_0063FB77, arg1, 1);
    }
}

struct SP72564;
struct SP72564 { PAD(0, 0x11C); void *unk11C; };
extern char D_pvp_0063FB85[];
void func_pvp_00072564(SP72564 *self, s32 arg1) {
    if (self->unk11C) {
        func_pvp_003C3734(self->unk11C, D_pvp_0063FB85, arg1, 1);
    }
}

struct SP72660;
struct SP72660 { PAD(0, 0x11C); s32 unk11C; };
extern s32 D_pvp_006640EC;
void *func_pvp_0016611C(s32, s32);
s32 func_pvp_00072660(SP72660 *self, s32 arg1) {
    if (self->unk11C) {
        void *value = func_pvp_0016611C(D_pvp_006640EC, arg1);
        return func_pvp_003C2870(self->unk11C, value, -2);
    }
    return -2;
}

struct SP72888_1;
struct SP72888;
struct SP72888_1 { char unk0[1]; };
struct SP72888 {
    PAD(0, 0xC);
    SP72888_1 unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
};
void func_pvp_000727B4(void *, void *, s32, s32);
void func_pvp_002B8BD0(void *, s32, s32, void *);
void func_pvp_0044D688(void *, void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_0044DA2C(void *, void *);
void *func_pvp_0044DEA4(void *);
void func_pvp_00072888(void *self) {
    SP72888 local;
    void *value2 = D_pvp_006679B4;
    for (s32 i = 0; i < 6; i++) {
        for (s32 value = 0; value < 2; value++) {
            func_pvp_0044D688(&local.unkC, 0);
            func_pvp_000727B4(self, &local, value, i);
            func_pvp_0044DA2C(&local.unkC, &local);
            func_pvp_0044D708(&local, 2);
            if (!equal(local.unk10, 0)) {
                func_pvp_002B8BD0(value2, value, i, func_pvp_0044DEA4(&local.unkC));
            }
            func_pvp_0044D708(&local.unkC, 2);
        }
    }
}

struct SP729B0;
struct SP729B0 { PAD(0, 0x11C); s32 unk11C; };
extern char D_pvp_005F929C[];
bool func_pvp_000729B0(SP729B0 *self) {
    if (self->unk11C) {
        return func_pvp_003C2870(self->unk11C, D_pvp_005F929C, 0) != 0;
    }
    return 0;
}

struct SP72C18;
struct SP72C18 { PAD(0, 0x11C); s32 unk11C; };
s32 func_pvp_00072C18(SP72C18 *self) {
    return self->unk11C;
}

void func_pvp_00072C20(void) {
}

extern s32 D_pvp_006DB814;
s32 func_pvp_00072C28(void) {
    return D_pvp_006DB814;
}

struct SP72CE8;
struct SP72CE8 { PAD(0, 0x2C); void *unk2C; };
void func_pvp_003EB1C0(void *);
void func_pvp_00072CE8(SP72CE8 *self) {
    func_pvp_003EB1C0(self->unk2C);
}

extern s32 D_pvp_006DB81C;
s32 func_pvp_00072D04(void) {
    return D_pvp_006DB81C;
}

struct SP72DCC_1;
struct SP72DCC;
struct SP72DCC_1 { s32 unk0; };
struct SP72DCC { PAD(0, 0x2C); SP72DCC_1 *unk2C; s32 unk30; };
void func_pvp_00072DCC(SP72DCC *self) {
    writeLong(self->unk2C->unk0);
    writeLong(self->unk30);
}

extern s32 D_pvp_006DB824;
s32 func_pvp_00072F40(void) {
    return D_pvp_006DB824;
}

struct SP7319C_1;
struct SP7319C;
struct SP7319C_2;
struct SP7319C_1 { PAD(0, 0x88); };
struct SP7319C : Virtuals<SP7319C_1, 10> { virtual void v11(s32); };
struct SP7319C_2 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; };
extern SP7319C *D_pvp_00663AE0;
extern char D_pvp_006961F4[];
extern char D_pvp_006B3558[];
extern char D_pvp_006DB818[];
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0007319C(void) {
    SP7319C_2 local;
    func_pvp_003DD6AC(&local, D_pvp_006DB818);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B3558;
    local.unk1C = 0x40;
    func_pvp_003EB6EC(&local);
    D_pvp_00663AE0->v11(0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP5AC274;
struct SP5AC274 { PAD(0, 0x70); void *unk70; void *unk74; };
extern char D_pvp_006B35A0[];
extern char D_pvp_006B35D0[];
void func_pvp_003C2718(void *, s32);
void func_pvp_005AC274(SP5AC274 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_pvp_006B35A0;
        self->unk74 = D_pvp_006B35D0;
        if ((char *)self + 0x74) {
            self->unk74 = D_pvp_006B3590;
            D_pvp_0066D044 = 0;
        }
        func_pvp_003C2718(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AC2FC;
struct SP5AC2FC { PAD(0, 0x28); void *unk28; };
void func_pvp_005AC2FC(SP5AC2FC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AC358;
struct SP5AC358 { PAD(0, 0x28); void *unk28; };
void func_pvp_005AC358(SP5AC358 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AC3B4;
struct SP5AC3B4 { PAD(0, 0x28); void *unk28; };
void func_pvp_005AC3B4(SP5AC3B4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
