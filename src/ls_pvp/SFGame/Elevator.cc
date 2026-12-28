/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP33998;
struct SP33998 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00033998(SP33998 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP339B8_1;
struct SP339B8;
struct SP339B8_1 { PAD(0, 0x14); };
struct SP339B8 : Virtuals<SP339B8_1, 51> { virtual void v52(); };
void func_pvp_000339B8(SP339B8 *self) {
    self->v52();
}

struct SP339E4_1;
struct SP339E4;
struct SP339E4_1 { PAD(0, 0x14); };
struct SP339E4 : Virtuals<SP339E4_1, 55> { virtual void v56(s32, s32); };
void func_pvp_000339E4(SP339E4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP33A14_1;
struct SP33A14;
struct SP33A14_1 { PAD(0, 0x14); };
struct SP33A14 : Virtuals<SP33A14_1, 62> { virtual void v63(s32); };
void func_pvp_00033A14(SP33A14 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00033A40(void) {
    return 0;
}

f32 func_pvp_00033A48(void) {
    return 1.0f;
}

s32 func_pvp_00033A5C(void) {
    return 1;
}

s32 func_pvp_00033A64(void) {
    return 0;
}

f32 func_pvp_00033A6C(void) {
    return 0.0f;
}

void func_pvp_00033A74(void) {
}

s32 func_pvp_00033A7C(void) {
    return -1;
}

struct SP33A84;
struct SP33A84 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00033A84(SP33A84 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00033AB4(void) {
    return 0;
}

struct SP33AD0;
struct SP33AD0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00033AD0(SP33AD0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP33AE0;
struct SP33AE0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00033AE0(SP33AE0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP33AF4_2;
struct SP33AF4_3;
struct SP33AF4_4;
struct SP33AF4_1;
struct SP33AF4;
struct SP33AF4_2 { PAD(0, 0x10); s32 unk10; };
struct SP33AF4_3 { PAD(0, 0x14); };
struct SP33AF4_4 : Virtuals<SP33AF4_3, 35> { virtual s32 v36(); };
struct SP33AF4_1 : SP33AF4_4 { PAD(0x18, 0x50); SP33AF4_2 *unk50; };
struct SP33AF4 { PAD(0, 0x54); SP33AF4_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00033AF4(SP33AF4 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP33B4C_2;
struct SP33B4C_1;
struct SP33B4C;
struct SP33B4C_2 { PAD(0, 0x14); };
struct SP33B4C_1 : Virtuals<SP33B4C_2, 53> { virtual s32 v54(); };
struct SP33B4C { PAD(0, 0x54); SP33B4C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00033B4C(SP33B4C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP33BC8;
struct SP33BC8 { PAD(0, 0x58); s32 unk58; };
void func_pvp_00033BC8(SP33BC8 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP33BD0;
struct SP33BD0 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_00033BD0(SP33BD0 *self) {
    return self->unk86;
}

struct SP33BD8;
struct SP33BD8 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00033BD8(SP33BD8 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP33BE0;
struct SP33BE0 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00033BE0(SP33BE0 *self) {
    return self->unk54;
}

struct SP33BE8;
struct SP33BE8 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00033BE8(SP33BE8 *self) {
    return self->unk54;
}

struct SP33BF8;
struct SP33BF8_2;
struct SP33BF8_1;
struct SP33BF8 { PAD(0, 0xA8); s32 unkA8; };
struct SP33BF8_2 { char unk0[16]; };
struct SP33BF8_1 {
    PAD(0, 8);
    s8 unk8;
    PAD(9, 0xA);
    s16 unkA;
    PAD(0xC, 0x14);
    void *unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    PAD(0x30, 0x50);
    s32 unk50;
    s8 unk54;
    PAD(0x55, 0x70);
    f32 unk70;
    f32 unk74;
};
extern char D_pvp_005F5EE0[];
extern char D_pvp_006679BC[];
extern char D_pvp_006D801C[];
s32 func_pvp_0031BD94(void);
s32 func_pvp_0031BE30(void);
s32 func_pvp_0031BEB8(void);
void *func_pvp_00332384(void *);
void func_pvp_003E2FAC(s32, void *);
SP33BF8 *func_pvp_003E5868(void);
void func_pvp_0044CE70(void *, void *, s32);
void func_pvp_0044CFF0(void *, s32, void *, ...);
void func_pvp_0044DF70(void *, void *, void *);
SP33BF8_1 *func_pvp_00033BF8(SP33BF8_1 *self, s32 arg1) {
    SP33BF8_2 local;
    func_pvp_0044DF70(self, D_pvp_006D801C, 0);
    self->unk14 = D_pvp_006679BC;
    self->unk20 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk2C = 0;
    self->unk28 = 0;
    self->unk24 = 0;
    self->unk50 = arg1;
    self->unk54 = 0;
    self->unk70 = 0.0f;
    self->unk74 = 0.0f;
    func_pvp_0044CFF0(&local, 0xF, D_pvp_005F5EE0, arg1 + 1);
    if (func_pvp_00332384(&local)) {
        func_pvp_0044CE70((char *)self + 0x30, func_pvp_00332384(&local), 0x20);
    }
    if (func_pvp_0031BD94()) {
        if (!func_pvp_0031BEB8()) {
            self->unk8 = 0;
        }
        self->unkA = func_pvp_0031BE30();
        func_pvp_003E2FAC(func_pvp_003E5868()->unkA8, self);
    }
    return self;
}

s32 func_pvp_00033F30(void) {
    return 1;
}

struct SP34514;
struct SP34514 { PAD(0, 0x5C); s32 unk5C; };
bool func_pvp_00034514(SP34514 *self) {
    return 0 < self->unk5C;
}

struct SP347A8_2;
struct SP347A8;
struct SP347A8_1;
struct SP347A8_2 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct SP347A8 { void *unk0; s32 unk4; void *unk8; };
struct SP347A8_1 { PAD(0, 0xA8); void *unkA8; };
extern s32 D_pvp_0064E580;
extern char D_pvp_00667B8C[];
extern char D_pvp_006B1DF0[];
extern char D_pvp_006D8AA0[];
void func_pvp_000340E0(void *);
void func_pvp_00034770(void *);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
SP347A8 *func_pvp_000347A8(SP347A8 *self, SP347A8_1 *arg1, s32 arg2) {
    SP347A8_2 local;
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = D_pvp_00667B8C;
    func_pvp_00034770(arg1);
    func_pvp_000340E0(arg1->unkA8);
    func_pvp_003DD6AC(&local, D_pvp_006D8AA0);
    local.unk28 = D_pvp_006B1DF0;
    local.unk2C = 3;
    local.unk30 = 0;
    ((void (*)(void *, void *, s32))D_pvp_0064E580)(&local, arg1, 0);
    local.unk28 = D_pvp_006B1DF0;
    func_pvp_003DD71C(&local, 0);
    return self;
}

struct SP34E28_2;
struct SP34E28_1;
struct SP34E28;
struct SP34E28_3;
struct SP34E28_2 { PAD(0, 0x50); s32 unk50; };
struct SP34E28_1 { PAD(0, 0xA8); SP34E28_2 *unkA8; };
struct SP34E28 { SP34E28_1 *unk0; PAD(4, 0xC); void *unkC; s8 unk10; };
struct SP34E28_3 { PAD(0, 0x50); s32 unk50; };
void func_pvp_00034E28(SP34E28 *self, SP34E28_3 *arg1) {
    if (arg1->unk50 != self->unk0->unkA8->unk50) {
        self->unkC = arg1;
    } else {
        self->unk10 = 1;
    }
}

struct SP3503C_3;
struct SP3503C;
struct SP3503C_2;
struct SP3503C_1;
struct SP3503C_3 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct SP3503C { void *unk0; s32 unk4; void *unk8; };
struct SP3503C_2 { PAD(0, 0x50); s32 unk50; };
struct SP3503C_1 { PAD(0, 0x9C); void *unk9C; PAD(0xA0, 0xA8); SP3503C_2 *unkA8; };
extern char D_pvp_00667BD4[];
void func_pvp_00037C9C(void *, s32);
SP3503C *func_pvp_0003503C(SP3503C *self, SP3503C_1 *arg1, s32 arg2) {
    SP3503C_3 local;
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = D_pvp_00667BD4;
    func_pvp_003DD6AC(&local, D_pvp_006D8AA0);
    local.unk28 = D_pvp_006B1DF0;
    local.unk2C = 0;
    local.unk30 = 0;
    ((void (*)(void *, void *, s32))D_pvp_0064E580)(&local, arg1, 0);
    local.unk28 = D_pvp_006B1DF0;
    func_pvp_003DD71C(&local, 0);
    func_pvp_00037C9C(arg1->unk9C, arg1->unkA8->unk50);
    return self;
}

struct SP35668_1;
struct SP35668;
struct SP35668_1 { s32 unk0; s32 unk4; };
struct SP35668 { PAD(0, 4); s32 unk4; };
void func_pvp_0052FC1C(void *);
void func_pvp_00035668(SP35668 *self) {
    SP35668_1 local;
    s32 value = self->unk4;
    local.unk4 = 0;
    local.unk0 = value;
    func_pvp_0052FC1C(&local);
}

struct SP35848_1;
struct SP35848;
struct SP35848_1 { s32 unk0; s32 unk4; };
struct SP35848 { PAD(0, 4); s32 unk4; };
s32 func_pvp_0052FBBC(void *);
bool func_pvp_00035848(SP35848 *self) {
    SP35848_1 local;
    s32 value = self->unk4;
    local.unk4 = 0;
    local.unk0 = value;
    return !func_pvp_0052FBBC(&local);
}

struct SP35BC4_1;
struct SP35BC4;
struct SP35BC4_1 { char unk0[1]; };
struct SP35BC4 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    SP35BC4_1 unk30;
    PAD(0x31, 0x2F0);
};
extern s32 D_pvp_00664514;
extern char D_pvp_0066D5D8[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D82C0[];
void func_pvp_00057AA8(void *);
s32 func_pvp_0007A2C4(void *, void *, void *);
void func_pvp_0007B400(void *, s32);
void func_pvp_00035BC4(void *self) {
    SP35BC4 local;
    ((void (*)(s32, s32, s32))D_pvp_0064E580)(func_pvp_0007A2C4(&local, D_pvp_006D82C0, self), D_pvp_00664514, 1);
    local.unk28 = D_pvp_0066D5D8;
    func_pvp_0007B400(&local.unk30, 2);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
    func_pvp_00057AA8(self);
}

void func_pvp_00057B04(void *);
void func_pvp_00035C4C(void *self) {
    func_pvp_00057B04(self);
}

struct SP35C68_1;
struct SP35C68;
struct SP35C68_1 { char unk0[1]; };
struct SP35C68 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    SP35C68_1 unk30;
    PAD(0x31, 0x2F0);
};
void func_pvp_00057B68(void *);
void func_pvp_00035C68(void *self) {
    SP35C68 local;
    ((void (*)(s32, s32, s32))D_pvp_0064E580)(func_pvp_0007A2C4(&local, D_pvp_006D82C0, self), D_pvp_00664514, 1);
    local.unk28 = D_pvp_0066D5D8;
    func_pvp_0007B400(&local.unk30, 2);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
    func_pvp_00057B68(self);
}

void func_pvp_00057BC4(void *);
void func_pvp_00035CF0(void *self) {
    func_pvp_00057BC4(self);
}

struct SP35DBC_2;
struct SP35DBC_1;
struct SP35DBC;
struct SP35DBC_2 { PAD(0, 8); };
struct SP35DBC_1 : Virtuals<SP35DBC_2, 2> { virtual s32 v3(); };
struct SP35DBC { PAD(0, 0xBC); SP35DBC_1 *unkBC; };
s32 func_pvp_00035DBC(SP35DBC *self) {
    return self->unkBC->v3();
}

extern char D_pvp_006D8AA4[];
void func_pvp_00036668(void);
s32 func_pvp_004F1EF4(void *, void *, s32);
s32 func_pvp_00036624(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_006D8AA4, (void *)func_pvp_00036668, 0)) {
        value = 1;
    }
    return value;
}

struct SP5A9278;
struct SP5A9278 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00667F04[];
void func_pvp_003DCEF4(void *);
void func_pvp_005A9278(SP5A9278 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00667F04;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A94F4;
struct SP5A94F4 { PAD(0, 0x28); void *unk28; };
void func_pvp_005A94F4(SP5A94F4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B1DF0;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A9D50;
struct SP5A9D50 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B1DC8[];
void func_pvp_005A9D50(SP5A9D50 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B1DC8;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
