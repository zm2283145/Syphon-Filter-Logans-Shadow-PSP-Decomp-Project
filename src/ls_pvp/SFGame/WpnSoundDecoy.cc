/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP286B58;
struct SP286B58 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00286B58(SP286B58 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP286B78_1;
struct SP286B78;
struct SP286B78_1 { PAD(0, 0x14); };
struct SP286B78 : Virtuals<SP286B78_1, 51> { virtual void v52(); };
void func_pvp_00286B78(SP286B78 *self) {
    self->v52();
}

struct SP286BA4_1;
struct SP286BA4;
struct SP286BA4_1 { PAD(0, 0x14); };
struct SP286BA4 : Virtuals<SP286BA4_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00286BA4(SP286BA4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP286BD4_1;
struct SP286BD4;
struct SP286BD4_1 { PAD(0, 0x14); };
struct SP286BD4 : Virtuals<SP286BD4_1, 62> { virtual void v63(s32); };
void func_pvp_00286BD4(SP286BD4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00286C00(void) {
    return 0;
}

f32 func_pvp_00286C08(void) {
    return 1.0f;
}

s32 func_pvp_00286C1C(void) {
    return 1;
}

s32 func_pvp_00286C24(void) {
    return 0;
}

f32 func_pvp_00286C2C(void) {
    return 0.0f;
}

void func_pvp_00286C34(void) {
}

s32 func_pvp_00286C3C(void) {
    return -1;
}

struct SP286C44;
struct SP286C44 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00286C44(SP286C44 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00286C74(void) {
    return 0;
}

struct SP286D48;
struct SP286D48 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00286D48(SP286D48 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP286D58;
struct SP286D58 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00286D58(SP286D58 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP286D6C_2;
struct SP286D6C_1;
struct SP286D6C;
struct SP286D6C_2 { PAD(0, 0x14); };
struct SP286D6C_1 : Virtuals<SP286D6C_2, 53> { virtual s32 v54(); };
struct SP286D6C { PAD(0, 0x54); SP286D6C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00286D6C(SP286D6C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP286DAC;
struct SP286DAC { PAD(0, 0x58); s32 unk58; };
void func_pvp_00286DAC(SP286DAC *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP286DB4;
struct SP286DB4 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00286DB4(SP286DB4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP286DBC;
struct SP286DBC { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00286DBC(SP286DBC *self) {
    return self->unk54;
}

struct SP286DC4;
struct SP286DC4 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00286DC4(SP286DC4 *self) {
    return self->unk54;
}

struct SP2872C8;
struct SP2872C8 { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_002872C8(SP2872C8 *self) {
    return self->unkB0;
}

struct SP2872D0_1;
struct SP2872D0;
struct SP2872D0_1 { PAD(0, 0x168); f32 unk168; };
struct SP2872D0 { PAD(0, 0xA0); SP2872D0_1 *unkA0; };
f32 func_pvp_002872D0(SP2872D0 *self) {
    return self->unkA0->unk168;
}

struct SP2872DC;
struct SP2872DC { PAD(0, 0x38); void *unk38; };
void func_pvp_004599A8(void *);
void func_pvp_002872DC(SP2872DC *self) {
    func_pvp_004599A8(self->unk38);
}

struct SP2875E4;
struct SP2875E4 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00688300[];
void func_pvp_002628E8(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002875E4(SP2875E4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00688300;
        func_pvp_002628E8(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP28D740;
struct SP28D740 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0028D740(SP28D740 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP28D750;
struct SP28D750 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0028D750(SP28D750 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP28D764;
struct SP28D764 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0028D764(SP28D764 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0028D770(void) {
    return 0;
}

void func_pvp_0028D778(void) {
}

s32 func_pvp_0028D788(void) {
    return 0;
}

void func_pvp_0028D7B8(void) {
}

struct SP28D7C0;
struct SP28D7C0 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0028D7C0(SP28D7C0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_pvp_0028D81C(void) {
    return 0;
}

struct SP28D824_1;
struct SP28D824;
struct SP28D824_1 { PAD(0, 0x14); };
struct SP28D824 : Virtuals<SP28D824_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0028D824(SP28D824 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP28D854_1;
struct SP28D854;
struct SP28D854_1 { PAD(0, 0x14); };
struct SP28D854 : Virtuals<SP28D854_1, 62> { virtual void v63(s32); };
void func_pvp_0028D854(SP28D854 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0028D880(void) {
    return 0;
}

s32 func_pvp_0028D888(void) {
    return 0;
}

f32 func_pvp_0028D890(void) {
    return 1.0f;
}

s32 func_pvp_0028D89C(void) {
    return 0;
}

s32 func_pvp_0028D8A4(void) {
    return 1;
}

s32 func_pvp_0028D8AC(void) {
    return 0;
}

f32 func_pvp_0028D8B4(void) {
    return 0.0f;
}

void func_pvp_0028D8BC(void) {
}

s32 func_pvp_0028D8C4(void) {
    return -1;
}

struct SP28D8D4;
struct SP28D8D4 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0028D8D4(SP28D8D4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

}
