/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP278D14_1;
struct SP278D14;
struct SP278D14_1 : Virtuals<void, 4> { virtual s32 v5(); };
struct SP278D14 { PAD(0, 4); SP278D14_1 *unk4; PAD(8, 0xC); void *unkC; };
extern char D_pvp_0061490C[];
extern void *D_pvp_00663DF8;
extern char D_pvp_00687714[];
s32 func_pvp_0024632C(void *, void *);
void func_pvp_00252A7C(void *, s32, void *, s32, s32, s32, s32);
void func_pvp_00278C74(void *);
s32 func_pvp_0031BD94(void);
SP278D14 *func_pvp_00278D14(SP278D14 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    func_pvp_00252A7C(self, arg1, arg2, arg3, arg4, 1, func_pvp_0024632C(D_pvp_00663DF8, D_pvp_0061490C));
    self->unkC = D_pvp_00687714;
    if (!func_pvp_0031BD94()) {
        if (!self->unk4->v5()) {
            func_pvp_00278C74(self);
        }
    }
    return self;
}

struct SP279304;
struct SP279304 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00279304(SP279304 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00279310(void) {
    return 0;
}

void func_pvp_00279318(void) {
}

s32 func_pvp_00279328(void) {
    return 0;
}

void func_pvp_00279340(void) {
}

struct SP279348;
struct SP279348 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00279348(SP279348 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2793A4;
struct SP2793A4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_002793A4(SP2793A4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2793C4_1;
struct SP2793C4;
struct SP2793C4_1 { PAD(0, 0x14); };
struct SP2793C4 : Virtuals<SP2793C4_1, 51> { virtual void v52(); };
void func_pvp_002793C4(SP2793C4 *self) {
    self->v52();
}

struct SP2793F0_1;
struct SP2793F0;
struct SP2793F0_1 { PAD(0, 0x14); };
struct SP2793F0 : Virtuals<SP2793F0_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002793F0(SP2793F0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP279420_1;
struct SP279420;
struct SP279420_1 { PAD(0, 0x14); };
struct SP279420 : Virtuals<SP279420_1, 62> { virtual void v63(s32); };
void func_pvp_00279420(SP279420 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0027944C(void) {
    return 0;
}

f32 func_pvp_00279454(void) {
    return 1.0f;
}

s32 func_pvp_00279468(void) {
    return 1;
}

s32 func_pvp_00279470(void) {
    return 0;
}

f32 func_pvp_00279478(void) {
    return 0.0f;
}

void func_pvp_00279480(void) {
}

s32 func_pvp_00279488(void) {
    return -1;
}

struct SP279490;
struct SP279490 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00279490(SP279490 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_002794C0(void) {
    return 0;
}

struct SP279594;
struct SP279594 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00279594(SP279594 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2795A4;
struct SP2795A4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002795A4(SP2795A4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2795B8_2;
struct SP2795B8_1;
struct SP2795B8;
struct SP2795B8_2 { PAD(0, 0x14); };
struct SP2795B8_1 : Virtuals<SP2795B8_2, 53> { virtual s32 v54(); };
struct SP2795B8 { PAD(0, 0x54); SP2795B8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002795B8(SP2795B8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2795F8;
struct SP2795F8 { PAD(0, 0x58); s32 unk58; };
void func_pvp_002795F8(SP2795F8 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP279600;
struct SP279600 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00279600(SP279600 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP279608;
struct SP279608 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00279608(SP279608 *self) {
    return self->unk54;
}

struct SP279610;
struct SP279610 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00279610(SP279610 *self) {
    return self->unk54;
}

struct SP279B24;
struct SP279B24 { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_00279B24(SP279B24 *self) {
    return self->unkB0;
}

struct SP279B2C_1;
struct SP279B2C;
struct SP279B2C_1 { PAD(0, 0x168); f32 unk168; };
struct SP279B2C { PAD(0, 0xA0); SP279B2C_1 *unkA0; };
f32 func_pvp_00279B2C(SP279B2C *self) {
    return self->unkA0->unk168;
}

struct SP279B38;
struct SP279B38 { PAD(0, 0x38); void *unk38; };
void func_pvp_004599A8(void *);
void func_pvp_00279B38(SP279B38 *self) {
    func_pvp_004599A8(self->unk38);
}

struct SP279E90;
struct SP279E90_3;
struct SP279E90_2;
struct SP279E90_1;
struct SP279E90 { s32 unk0; };
struct SP279E90_3 { PAD(0, 0x30); s32 unk30; };
struct SP279E90_2 { PAD(0, 0x28); s32 unk28; };
struct SP279E90_1 { PAD(0, 0x24); SP279E90_2 *unk24; };
extern s32 D_pvp_006D742C;
void func_pvp_00066800(void);
void func_pvp_00066824(void);
SP279E90 *func_pvp_003DD760(void *);
s32 func_pvp_0044E088(void *, void *);
s32 func_pvp_00279E90(SP279E90_1 *self, SP279E90_3 *arg1) {
    s32 result;
    if (func_pvp_003DD760(arg1)->unk0 == D_pvp_006D742C) {
        if (arg1->unk30 == 9) {
            self->unk24->unk28 = 1;
            func_pvp_00066800();
        } else {
            if (arg1->unk30 == 10) {
                self->unk24->unk28 = 2;
                func_pvp_00066824();
            }
        }
        result = 1;
    } else {
        result = func_pvp_0044E088((char *)self + 0xC, arg1);
    }
    return result;
}

struct SP5BACA0;
struct SP5BACA0 { PAD(0, 8); void *unk8; PAD(0xC, 0x20); void *unk20; };
extern char D_pvp_00687F2C[];
extern char D_pvp_00687F5C[];
void func_pvp_003C3940(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0044DFF4(void *, s32);
void func_pvp_005BACA0(SP5BACA0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_00687F2C;
        self->unk20 = D_pvp_00687F5C;
        func_pvp_0044DFF4((char *)self + 0xC, 0);
        func_pvp_003C3940(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
