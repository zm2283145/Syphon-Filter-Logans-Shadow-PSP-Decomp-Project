/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP296990;
struct SP296990 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00296990(SP296990 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2969B0_1;
struct SP2969B0;
struct SP2969B0_1 { PAD(0, 0x14); };
struct SP2969B0 : Virtuals<SP2969B0_1, 51> { virtual void v52(); };
void func_pvp_002969B0(SP2969B0 *self) {
    self->v52();
}

struct SP2969DC_1;
struct SP2969DC;
struct SP2969DC_1 { PAD(0, 0x14); };
struct SP2969DC : Virtuals<SP2969DC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002969DC(SP2969DC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP296A0C_1;
struct SP296A0C;
struct SP296A0C_1 { PAD(0, 0x14); };
struct SP296A0C : Virtuals<SP296A0C_1, 62> { virtual void v63(s32); };
void func_pvp_00296A0C(SP296A0C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00296A38(void) {
    return 0;
}

f32 func_pvp_00296A40(void) {
    return 1.0f;
}

s32 func_pvp_00296A4C(void) {
    return 0;
}

s32 func_pvp_00296A54(void) {
    return 1;
}

s32 func_pvp_00296A5C(void) {
    return 0;
}

f32 func_pvp_00296A64(void) {
    return 0.0f;
}

void func_pvp_00296A6C(void) {
}

s32 func_pvp_00296A74(void) {
    return -1;
}

struct SP296A7C;
struct SP296A7C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00296A7C(SP296A7C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_00296A9C(void) {
    return 0.0f;
}

void func_pvp_00296AA4(void) {
}

s32 func_pvp_00296AAC(void) {
    return 0;
}

void func_pvp_00296AB4(void) {
}

struct SP296ABC;
struct SP296ABC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00296ABC(SP296ABC *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP296ACC;
struct SP296ACC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00296ACC(SP296ACC *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP296AE0_2;
struct SP296AE0_3;
struct SP296AE0_4;
struct SP296AE0_1;
struct SP296AE0;
struct SP296AE0_2 { PAD(0, 0x10); s32 unk10; };
struct SP296AE0_3 { PAD(0, 0x14); };
struct SP296AE0_4 : Virtuals<SP296AE0_3, 35> { virtual s32 v36(); };
struct SP296AE0_1 : SP296AE0_4 { PAD(0x18, 0x50); SP296AE0_2 *unk50; };
struct SP296AE0 { PAD(0, 0x54); SP296AE0_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00296AE0(SP296AE0 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP296B38_2;
struct SP296B38_1;
struct SP296B38;
struct SP296B38_2 { PAD(0, 0x14); };
struct SP296B38_1 : Virtuals<SP296B38_2, 53> { virtual s32 v54(); };
struct SP296B38 { PAD(0, 0x54); SP296B38_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00296B38(SP296B38 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP296BB4;
struct SP296BB4 { PAD(0, 0x58); s32 unk58; };
void func_pvp_00296BB4(SP296BB4 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP296BBC;
struct SP296BBC { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_00296BBC(SP296BBC *self) {
    return self->unk86;
}

struct SP296BC4;
struct SP296BC4 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00296BC4(SP296BC4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP296BCC;
struct SP296BCC { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00296BCC(SP296BCC *self) {
    return self->unk54;
}

struct SP296BD4;
struct SP296BD4 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00296BD4(SP296BD4 *self) {
    return self->unk54;
}

s32 func_pvp_00296BDC(void) {
    return 1;
}

struct SP296BE4;
struct SP296BE4 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x84); s16 unk84; };
extern char D_pvp_00689E90[];
void func_pvp_00058E8C(void *, s32, void *, void *, s32);
SP296BE4 *func_pvp_00296BE4(SP296BE4 *self, s32 arg1, void *arg2, void *arg3) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, 1);
    self->unk14 = D_pvp_00689E90;
    self->unk84 = 0x15;
    return self;
}

struct SP296C6C;
struct SP296C6C { PAD(0, 0x14); void *unk14; };
void func_pvp_00057888(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_00296C6C(SP296C6C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00689E90;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP296CF4;
struct SP296CF4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_00296CF4(SP296CF4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_00296D10(void) {
    return 1;
}

s32 func_pvp_00296D18(void) {
    return 1;
}

void func_pvp_00296D20(void) {
}

struct SP296D28;
struct SP296D28 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00296D28(SP296D28 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00296D34(void) {
    return 0;
}

void func_pvp_00296D3C(void) {
}

s32 func_pvp_00296D44(void) {
    return 0;
}

s32 func_pvp_00296D4C(void) {
    return 0;
}

s32 func_pvp_00296D54(void) {
    return 0;
}

s32 func_pvp_00296D5C(void) {
    return 0;
}

s32 func_pvp_00296D64(void) {
    return 0;
}

void func_pvp_00296D6C(void) {
}

struct SP296D74;
struct SP296D74 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00296D74(SP296D74 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP296DD0;
struct SP296DD0 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00296DD0(SP296DD0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP296DF0_1;
struct SP296DF0;
struct SP296DF0_1 { PAD(0, 0x14); };
struct SP296DF0 : Virtuals<SP296DF0_1, 51> { virtual void v52(); };
void func_pvp_00296DF0(SP296DF0 *self) {
    self->v52();
}

struct SP296E1C_1;
struct SP296E1C;
struct SP296E1C_1 { PAD(0, 0x14); };
struct SP296E1C : Virtuals<SP296E1C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00296E1C(SP296E1C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP296E4C_1;
struct SP296E4C;
struct SP296E4C_1 { PAD(0, 0x14); };
struct SP296E4C : Virtuals<SP296E4C_1, 62> { virtual void v63(s32); };
void func_pvp_00296E4C(SP296E4C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00296E78(void) {
    return 0;
}

f32 func_pvp_00296E80(void) {
    return 1.0f;
}

s32 func_pvp_00296E8C(void) {
    return 0;
}

s32 func_pvp_00296E94(void) {
    return 1;
}

s32 func_pvp_00296E9C(void) {
    return 0;
}

f32 func_pvp_00296EA4(void) {
    return 0.0f;
}

void func_pvp_00296EAC(void) {
}

s32 func_pvp_00296EB4(void) {
    return -1;
}

struct SP296EBC;
struct SP296EBC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00296EBC(SP296EBC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_00296EDC(void) {
    return 0.0f;
}

void func_pvp_00296EE4(void) {
}

s32 func_pvp_00296EEC(void) {
    return 0;
}

void func_pvp_00296EF4(void) {
}

extern char D_pvp_00615580[];
char *func_pvp_00296EFC(void) {
    return D_pvp_00615580;
}

struct SP296F08;
struct SP296F08 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00296F08(SP296F08 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP296F18;
struct SP296F18 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00296F18(SP296F18 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP296F2C_2;
struct SP296F2C_3;
struct SP296F2C_4;
struct SP296F2C_1;
struct SP296F2C;
struct SP296F2C_2 { PAD(0, 0x10); s32 unk10; };
struct SP296F2C_3 { PAD(0, 0x14); };
struct SP296F2C_4 : Virtuals<SP296F2C_3, 35> { virtual s32 v36(); };
struct SP296F2C_1 : SP296F2C_4 { PAD(0x18, 0x50); SP296F2C_2 *unk50; };
struct SP296F2C { PAD(0, 0x54); SP296F2C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00296F2C(SP296F2C *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP296F84_2;
struct SP296F84_1;
struct SP296F84;
struct SP296F84_2 { PAD(0, 0x14); };
struct SP296F84_1 : Virtuals<SP296F84_2, 53> { virtual s32 v54(); };
struct SP296F84 { PAD(0, 0x54); SP296F84_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00296F84(SP296F84 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2978B0;
struct SP2978B0_1;
struct SP2978B0 : Virtuals<void, 26> { virtual void v27(); };
struct SP2978B0_1 { PAD(0, 0x190); s8 unk190; };
extern SP2978B0 *D_pvp_006646F4;
void func_pvp_0029B3A0(void *);
void func_pvp_002978B0(SP2978B0_1 *self) {
    self->unk190 = 1;
    func_pvp_0029B3A0(self);
    D_pvp_006646F4->v27();
}

struct SP2978F0;
struct SP2978F0 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
extern char D_pvp_0068A190[];
extern char D_pvp_007057FC[];
void func_pvp_00073938(void *, void *);
SP2978F0 *func_pvp_002978F0(SP2978F0 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_pvp_00073938(self, D_pvp_007057FC);
    self->unk28 = D_pvp_0068A190;
    self->unk1C = 80;
    self->unk34 = arg1;
    self->unk30 = arg2;
    self->unk38 = arg3;
    return self;
}

struct SP297A00;
struct SP297A00 { PAD(0, 0x190); u8 unk190; };
u8 func_pvp_00297A00(SP297A00 *self) {
    return self->unk190;
}

struct SP2982D8;
struct SP2982D8 { PAD(0, 0x30); void *unk30; s32 unk34; s32 unk38; };
void func_pvp_003EB1C0(void *);
void func_pvp_002982D8(SP2982D8 *self) {
    writeLong(self->unk34);
    func_pvp_003EB1C0(self->unk30);
    writeLong(self->unk38);
}

struct SP298474;
struct SP298474 { PAD(0, 0x34); s32 unk34; s32 unk38; };
void func_pvp_00073A54(void *, s32);
void func_pvp_003EB10C(void *);
void func_pvp_00298474(SP298474 *self, s32 arg1) {
    self->unk34 = readLong();
    func_pvp_003EB10C((char *)self + 0x30);
    self->unk38 = readLong();
    func_pvp_00073A54(self, arg1);
}

struct SP2985B0;
struct SP2985B0 { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_002985B0(SP2985B0 *self) {
    return self->unk34;
}

struct SP2985B8;
struct SP2985B8 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_002985B8(SP2985B8 *self) {
    return self->unk30;
}

extern s32 D_pvp_007057F8;
s32 func_pvp_002985C0(void) {
    return D_pvp_007057F8;
}

struct SP5BB024;
struct SP5BB024 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_005BB024(SP5BB024 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB080;
struct SP5BB080 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0068A1D8[];
void func_pvp_0029A754(void *, s32);
void func_pvp_005BB080(SP5BB080 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068A1D8;
        func_pvp_0029A754(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
