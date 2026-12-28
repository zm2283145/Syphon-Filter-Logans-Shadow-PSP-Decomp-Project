/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern f32 D_pvp_0064D058;
void func_pvp_0029F59C(void) {
    D_pvp_0064D058 = 32.0f;
}

struct SP29F5E0;
struct SP29F5E0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_0029F5E0(SP29F5E0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_0029F5FC(void) {
    return 1;
}

void func_pvp_0029F604(void) {
}

s32 func_pvp_0029F60C(void) {
    return 0;
}

s32 func_pvp_0029F614(void) {
    return 0;
}

struct SP29F61C;
struct SP29F61C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0029F61C(SP29F61C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0029F628(void) {
    return 0;
}

void func_pvp_0029F630(void) {
}

s32 func_pvp_0029F638(void) {
    return 0;
}

s32 func_pvp_0029F640(void) {
    return 0;
}

s32 func_pvp_0029F648(void) {
    return 0;
}

s32 func_pvp_0029F650(void) {
    return 0;
}

s32 func_pvp_0029F658(void) {
    return 0;
}

s32 func_pvp_0029F660(void) {
    return 0;
}

void func_pvp_0029F668(void) {
}

struct SP29F670;
struct SP29F670 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0029F670(SP29F670 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP29F694;
struct SP29F694 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0029F694(SP29F694 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP29F6B4_1;
struct SP29F6B4;
struct SP29F6B4_1 { PAD(0, 0x14); };
struct SP29F6B4 : Virtuals<SP29F6B4_1, 51> { virtual void v52(); };
void func_pvp_0029F6B4(SP29F6B4 *self) {
    self->v52();
}

s32 func_pvp_0029F6E0(void) {
    return 0;
}

struct SP29F6E8_1;
struct SP29F6E8;
struct SP29F6E8_1 { PAD(0, 0x14); };
struct SP29F6E8 : Virtuals<SP29F6E8_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0029F6E8(SP29F6E8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP29F718_1;
struct SP29F718;
struct SP29F718_1 { PAD(0, 0x14); };
struct SP29F718 : Virtuals<SP29F718_1, 62> { virtual void v63(s32); };
void func_pvp_0029F718(SP29F718 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0029F744(void) {
    return 0;
}

s32 func_pvp_0029F74C(void) {
    return 0;
}

f32 func_pvp_0029F754(void) {
    return 1.0f;
}

s32 func_pvp_0029F760(void) {
    return 0;
}

s32 func_pvp_0029F768(void) {
    return 1;
}

s32 func_pvp_0029F770(void) {
    return 0;
}

f32 func_pvp_0029F778(void) {
    return 0.0f;
}

void func_pvp_0029F780(void) {
}

s32 func_pvp_0029F788(void) {
    return -1;
}

struct SP29F790;
struct SP29F790 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0029F790(SP29F790 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_0029F7B0(void) {
    return 0.0f;
}

void func_pvp_0029F7B8(void) {
}

void func_pvp_0029F7C0(void) {
}

void func_pvp_0029F7C8(void) {
}

void func_pvp_0029F7D0(void) {
}

s32 func_pvp_0029F7D8(void) {
    return 0;
}

void func_pvp_0029F7E0(void) {
}

void func_pvp_0029F7E8(void) {
}

void func_pvp_0029F868(void) {
}

void func_pvp_0029F870(void) {
}

s32 func_pvp_0029F878(s32 arg0) {
    return arg0 + 80;
}

struct SP29F9A0;
struct SP29F9A0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029F9A0(SP29F9A0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP29F9B0;
struct SP29F9B0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029F9B0(SP29F9B0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP29F9C4;
struct SP29F9C4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00335350(void *);
void func_pvp_0029F9C4(SP29F9C4 *self) {
    self->unk2C = self->unk2C | 1;
    func_pvp_00335350(self);
}

struct SP29F9E8;
struct SP29F9E8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00335394(void *);
void func_pvp_0029F9E8(SP29F9E8 *self) {
    self->unk2C = self->unk2C & -2;
    func_pvp_00335394(self);
}

s32 func_pvp_0029FA10(void) {
    return 1;
}

struct SP29FCBC;
struct SP29FCBC { PAD(0, 0x14); void *unk14; };
extern void *D_pvp_006679B4;
extern char D_pvp_0068B620[];
void func_pvp_000EFEB8(void *, s32);
void func_pvp_002B7D10(void *, void *);
void func_pvp_003DCEF4(void *);
void func_pvp_0029FCBC(SP29FCBC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068B620;
        func_pvp_002B7D10(D_pvp_006679B4, self);
        func_pvp_000EFEB8(self, 2);
        func_pvp_000EFEB8(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern f32 D_pvp_0064D0B0;
extern s32 D_pvp_0064D0B4;
void func_pvp_002A0794(void) {
    D_pvp_0064D0B0 = 0.0f;
    D_pvp_0064D0B4 = 0;
}

s32 func_pvp_002A07AC(void) {
    return D_pvp_0064D0B4;
}

void func_pvp_000F3A84(void *);
void func_pvp_002A0A84(void *self) {
    func_pvp_000F3A84(self);
}

void func_pvp_000F4784(void *);
void func_pvp_002A0AA0(void *self) {
    func_pvp_000F4784(self);
}

struct SP2A3914;
struct SP2A3914_1;
struct SP2A3914_2;
struct SP2A3914_3;
struct SP2A3914 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct SP2A3914_1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct SP2A3914_2 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct SP2A3914_3 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
extern f32 D_pvp_0064D060;
extern SP2A3914 D_pvp_0064D070;
extern SP2A3914_1 D_pvp_0064D080;
extern SP2A3914_2 D_pvp_0064D090;
extern SP2A3914_3 D_pvp_0064D0A0;
void func_pvp_002A3914(void) {
    D_pvp_0064D070.unk0 = 0.0f;
    D_pvp_0064D070.unk4 = 0.0f;
    D_pvp_0064D070.unk8 = 1.0f;
    D_pvp_0064D070.unkC = 1.0f;
    D_pvp_0064D080.unk0 = 1.0f;
    D_pvp_0064D080.unk4 = 1.0f;
    D_pvp_0064D080.unk8 = 0.0f;
    D_pvp_0064D080.unkC = 1.0f;
    D_pvp_0064D090.unk0 = 0.0f;
    D_pvp_0064D090.unk4 = 1.0f;
    D_pvp_0064D090.unk8 = 0.0f;
    D_pvp_0064D090.unkC = 0.1f;
    D_pvp_0064D0A0.unk0 = 1.0f;
    D_pvp_0064D0A0.unk4 = 0.0f;
    D_pvp_0064D0A0.unk8 = 0.0f;
    D_pvp_0064D0A0.unkC = 1.0f;
    D_pvp_0064D060 = 32.0f;
}

void func_pvp_002A39A0(void) {
}

void func_pvp_002A39A8(void) {
}

struct SP2A3E5C;
struct SP2A3E5C { s32 unk0; s32 unk4; void *unk8; };
extern char D_pvp_0068B980[];
SP2A3E5C *func_pvp_002A3E5C(SP2A3E5C *self) {
    self->unk8 = D_pvp_0068B980;
    self->unk0 = -1;
    self->unk4 = 0;
    return self;
}

struct SP2A3E7C;
struct SP2A3E7C { PAD(0, 4); s32 unk4; void *unk8; };
void func_pvp_002A3E7C(SP2A3E7C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0068B980;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002A3EB4(void) {
}

struct SP2A3EBC;
struct SP2A3EBC { s32 unk0; s32 unk4; };
extern char D_pvp_00615CD8[];
extern void *D_pvp_006692E4;
s32 func_pvp_00319E68(void *, void *);
void func_pvp_002A3EBC(SP2A3EBC *self) {
    self->unk0 = -1;
    self->unk4 = func_pvp_00319E68(D_pvp_006692E4, D_pvp_00615CD8);
}

struct SP2A41D0_1;
struct SP2A41D0;
struct SP2A41D0_1 { PAD(0, 0x2C); s32 unk2C; };
struct SP2A41D0 { PAD(0, 0x108); SP2A41D0_1 *unk108; };
extern char D_pvp_00615D14[];
extern SP2A41D0 D_pvp_006D5320;
void func_pvp_002A3EFC(void *, void *, s32);
void func_pvp_002A41D0(void *self, s32 arg1) {
    if (arg1 == D_pvp_006D5320.unk108->unk2C) {
        func_pvp_002A3EFC(self, D_pvp_00615D14, 0);
    }
}

void func_pvp_002A4208(void) {
}

s32 func_pvp_002A4210(void) {
    return 0;
}

void func_pvp_002A487C(void) {
}

void func_pvp_002A4884(void) {
}

struct SP5BB2B4;
struct SP5BB2B4 { PAD(0, 0xC); void *unkC; };
extern char D_pvp_006B10AC[];
void func_pvp_005BB2B4(SP5BB2B4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
