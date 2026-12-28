/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_0064009C[];
extern char D_pvp_006D5320[];
void func_pvp_00043200(void *);
void func_pvp_0049A134(void *);
void func_pvp_00080F24(void) {
    func_pvp_00043200(D_pvp_006D5320);
    func_pvp_0049A134(D_pvp_0064009C);
}

struct SP80F50;
struct SP80F50 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_00080F50(SP80F50 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_00080F6C(void) {
    return 1;
}

s32 func_pvp_00080F74(void) {
    return 1;
}

void func_pvp_00080F7C(void) {
}

struct SP80F84;
struct SP80F84 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00080F84(SP80F84 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00080F90(void) {
    return 0;
}

void func_pvp_00080F98(void) {
}

s32 func_pvp_00080FA0(void) {
    return 0;
}

s32 func_pvp_00080FA8(void) {
    return 0;
}

s32 func_pvp_00080FB0(void) {
    return 0;
}

s32 func_pvp_00080FB8(void) {
    return 0;
}

void func_pvp_00080FC0(void) {
}

struct SP80FC8;
struct SP80FC8 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00080FC8(SP80FC8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP81024;
struct SP81024 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00081024(SP81024 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP81044_1;
struct SP81044;
struct SP81044_1 { PAD(0, 0x14); };
struct SP81044 : Virtuals<SP81044_1, 51> { virtual void v52(); };
void func_pvp_00081044(SP81044 *self) {
    self->v52();
}

struct SP81070_1;
struct SP81070;
struct SP81070_1 { PAD(0, 0x14); };
struct SP81070 : Virtuals<SP81070_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00081070(SP81070 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP810A0_1;
struct SP810A0;
struct SP810A0_1 { PAD(0, 0x14); };
struct SP810A0 : Virtuals<SP810A0_1, 62> { virtual void v63(s32); };
void func_pvp_000810A0(SP810A0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000810CC(void) {
    return 0;
}

f32 func_pvp_000810D4(void) {
    return 1.0f;
}

s32 func_pvp_000810E0(void) {
    return 0;
}

s32 func_pvp_000810E8(void) {
    return 1;
}

s32 func_pvp_000810F0(void) {
    return 0;
}

f32 func_pvp_000810F8(void) {
    return 0.0f;
}

void func_pvp_00081100(void) {
}

s32 func_pvp_00081108(void) {
    return -1;
}

struct SP81110;
struct SP81110 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00081110(SP81110 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_00081130(void) {
    return 0.0f;
}

void func_pvp_00081138(void) {
}

s32 func_pvp_00081140(void) {
    return 0;
}

void func_pvp_00081148(void) {
}

struct SP81150;
struct SP81150 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00081150(SP81150 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP81160;
struct SP81160 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00081160(SP81160 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP81174_2;
struct SP81174_3;
struct SP81174_4;
struct SP81174_1;
struct SP81174;
struct SP81174_2 { PAD(0, 0x10); s32 unk10; };
struct SP81174_3 { PAD(0, 0x14); };
struct SP81174_4 : Virtuals<SP81174_3, 35> { virtual s32 v36(); };
struct SP81174_1 : SP81174_4 { PAD(0x18, 0x50); SP81174_2 *unk50; };
struct SP81174 { PAD(0, 0x54); SP81174_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00081174(SP81174 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP811CC_2;
struct SP811CC_1;
struct SP811CC;
struct SP811CC_2 { PAD(0, 0x14); };
struct SP811CC_1 : Virtuals<SP811CC_2, 53> { virtual s32 v54(); };
struct SP811CC { PAD(0, 0x54); SP811CC_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_000811CC(SP811CC *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP81248;
struct SP81248 { PAD(0, 0x58); s32 unk58; };
void func_pvp_00081248(SP81248 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP81250;
struct SP81250 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_00081250(SP81250 *self) {
    return self->unk86;
}

struct SP81258;
struct SP81258 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00081258(SP81258 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP81260;
struct SP81260 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00081260(SP81260 *self) {
    return self->unk54;
}

struct SP81268;
struct SP81268 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00081268(SP81268 *self) {
    return self->unk54;
}

s32 func_pvp_00081270(void) {
    return 1;
}

struct SP812F0;
struct SP812F0 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066D74C[];
void func_pvp_00057888(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_000812F0(SP812F0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066D74C;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP8134C;
struct SP8134C { PAD(0, 0x78); s32 unk78; };
extern SP8134C *D_pvp_00663AE0;
s32 func_pvp_0008134C(void) {
    if (D_pvp_00663AE0->unk78 != 0x17 && D_pvp_00663AE0->unk78 != 0x12) {
        return 0;
    }
    return 1;
}

struct SP81464;
struct SP81464 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00081464(SP81464 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP81474;
struct SP81474 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00081474(SP81474 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP81488;
struct SP81488 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00081488(SP81488 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00081494(void) {
    return 0;
}

void func_pvp_0008149C(void) {
}

s32 func_pvp_000814AC(void) {
    return 0;
}

void func_pvp_000814D4(void) {
}

struct SP814DC;
struct SP814DC { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000814DC(SP814DC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_pvp_00081538(void) {
    return 0;
}

struct SP81540_1;
struct SP81540;
struct SP81540_1 { PAD(0, 0x14); };
struct SP81540 : Virtuals<SP81540_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00081540(SP81540 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP81570_1;
struct SP81570;
struct SP81570_1 { PAD(0, 0x14); };
struct SP81570 : Virtuals<SP81570_1, 62> { virtual void v63(s32); };
void func_pvp_00081570(SP81570 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0008159C(void) {
    return 0;
}

s32 func_pvp_000815A4(void) {
    return 0;
}

f32 func_pvp_000815AC(void) {
    return 1.0f;
}

s32 func_pvp_000815B8(void) {
    return 0;
}

s32 func_pvp_000815C0(void) {
    return 1;
}

s32 func_pvp_000815C8(void) {
    return 0;
}

f32 func_pvp_000815D0(void) {
    return 0.0f;
}

void func_pvp_000815D8(void) {
}

s32 func_pvp_000815E0(void) {
    return -1;
}

struct SP815F0;
struct SP815F0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000815F0(SP815F0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00081658(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_pvp_00081660(s32 arg0) {
    return arg0 + 0xE0;
}

struct SP818E8;
struct SP818E8 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066DA4C[];
void func_pvp_00016010(void *, s32);
void func_pvp_000818E8(SP818E8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066DA4C;
        func_pvp_00016010(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP82348;
struct SP82348 { PAD(0, 0x32); s16 unk32; };
void func_pvp_00082348(SP82348 *self) {
    self->unk32 = 2;
}

struct SP82968;
struct SP82968 { PAD(0, 0x68); f32 unk68; PAD(0x6C, 0x148); s8 unk148; };
s32 func_pvp_00082968(SP82968 *self) {
    s8 value = self->unk148;
    self->unk68 = 0.0f;
    self->unk148 = value & -5;
    return 0;
}

}
