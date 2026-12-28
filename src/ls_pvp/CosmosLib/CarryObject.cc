/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP29A4DC;
struct SP29A4DC { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0029A4DC(SP29A4DC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP29A4FC_1;
struct SP29A4FC;
struct SP29A4FC_1 { PAD(0, 0x14); };
struct SP29A4FC : Virtuals<SP29A4FC_1, 51> { virtual void v52(); };
void func_pvp_0029A4FC(SP29A4FC *self) {
    self->v52();
}

struct SP29A528_1;
struct SP29A528;
struct SP29A528_1 { PAD(0, 0x14); };
struct SP29A528 : Virtuals<SP29A528_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0029A528(SP29A528 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP29A558_1;
struct SP29A558;
struct SP29A558_1 { PAD(0, 0x14); };
struct SP29A558 : Virtuals<SP29A558_1, 62> { virtual void v63(s32); };
void func_pvp_0029A558(SP29A558 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0029A584(void) {
    return 0;
}

f32 func_pvp_0029A58C(void) {
    return 1.0f;
}

s32 func_pvp_0029A598(void) {
    return 0;
}

s32 func_pvp_0029A5A0(void) {
    return 1;
}

s32 func_pvp_0029A5A8(void) {
    return 0;
}

f32 func_pvp_0029A5B0(void) {
    return 0.0f;
}

void func_pvp_0029A5B8(void) {
}

s32 func_pvp_0029A5C0(void) {
    return -1;
}

struct SP29A5C8;
struct SP29A5C8 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0029A5C8(SP29A5C8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_0029A5E8(void) {
    return 0.0f;
}

void func_pvp_0029A5F0(void) {
}

s32 func_pvp_0029A5F8(void) {
    return 0;
}

void func_pvp_0029A600(void) {
}

s32 func_pvp_0029A608(void) {
    return 0;
}

struct SP29A610;
struct SP29A610 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029A610(SP29A610 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP29A620;
struct SP29A620 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029A620(SP29A620 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP29A634_2;
struct SP29A634_3;
struct SP29A634_4;
struct SP29A634_1;
struct SP29A634;
struct SP29A634_2 { PAD(0, 0x10); s32 unk10; };
struct SP29A634_3 { PAD(0, 0x14); };
struct SP29A634_4 : Virtuals<SP29A634_3, 35> { virtual s32 v36(); };
struct SP29A634_1 : SP29A634_4 { PAD(0x18, 0x50); SP29A634_2 *unk50; };
struct SP29A634 { PAD(0, 0x54); SP29A634_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0029A634(SP29A634 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP29A68C_2;
struct SP29A68C_1;
struct SP29A68C;
struct SP29A68C_2 { PAD(0, 0x14); };
struct SP29A68C_1 : Virtuals<SP29A68C_2, 53> { virtual s32 v54(); };
struct SP29A68C { PAD(0, 0x54); SP29A68C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0029A68C(SP29A68C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP29A708;
struct SP29A708 { PAD(0, 0x58); s32 unk58; };
void func_pvp_0029A708(SP29A708 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP29A710;
struct SP29A710 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_0029A710(SP29A710 *self) {
    return self->unk86;
}

struct SP29A718;
struct SP29A718 { PAD(0, 0x86); s8 unk86; };
void func_pvp_0029A718(SP29A718 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP29A720;
struct SP29A720 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0029A720(SP29A720 *self) {
    return self->unk54;
}

struct SP29A728;
struct SP29A728 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0029A728(SP29A728 *self) {
    return self->unk54;
}

s32 func_pvp_0029A730(void) {
    return 1;
}

struct SP29A738;
struct SP29A738 { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_0029A738(SP29A738 *self) {
    return self->unk90;
}

struct SP29A740;
struct SP29A740 { PAD(0, 0x90); s8 unk90; };
void func_pvp_0029A740(SP29A740 *self) {
    self->unk90 = 1;
}

s32 func_pvp_0029A74C(void) {
    return 0;
}

void func_pvp_0029A84C(void) {
}

void func_pvp_0029A854(void) {
}

struct SP29AB18_2;
struct SP29AB18_1;
struct SP29AB18;
struct SP29AB18_2 { PAD(0, 0x14); };
struct SP29AB18_1 : Virtuals<SP29AB18_2, 25> { virtual void v26(s32); };
struct SP29AB18 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0xE4); SP29AB18_1 *unkE4; };
void func_pvp_0029AB18(SP29AB18 *self, s32 arg1) {
    self->unkE4->v26(arg1);
    self->unk2C = self->unk2C & -2;
}

struct SP29AC9C_2;
struct SP29AC9C_1;
struct SP29AC9C;
struct SP29AC9C_2 { PAD(0, 0x14); };
struct SP29AC9C_1 : Virtuals<SP29AC9C_2, 25> { virtual void v26(s32); };
struct SP29AC9C { PAD(0, 0xE4); SP29AC9C_1 *unkE4; };
void func_pvp_0029AC9C(SP29AC9C *self) {
    self->unkE4->v26(-1);
}

struct SP29ACD0_2;
struct SP29ACD0_1;
struct SP29ACD0;
struct SP29ACD0_2 { PAD(0, 0x14); };
struct SP29ACD0_1 : Virtuals<SP29ACD0_2, 24> { virtual void v25(s32); };
struct SP29ACD0 { PAD(0, 0xE4); SP29ACD0_1 *unkE4; };
void func_pvp_0029ACD0(SP29ACD0 *self) {
    self->unkE4->v25(-1);
}

void func_pvp_0029B164(void *, s32);
void func_pvp_0029B3A0(void *self) {
    func_pvp_0029B164(self, 10);
}

struct SP29B3BC;
struct SP29B3BC { PAD(0, 0xF8); s32 unkF8; };
s32 func_pvp_0029B3BC(SP29B3BC *self) {
    return self->unkF8;
}

void func_pvp_0029B3C4(void) {
}

struct SP29C0B4_1;
struct SP29C0B4_2;
struct SP29C0B4;
struct SP29C0B4_1 { PAD(0, 0x14); };
struct SP29C0B4_2 : Virtuals<SP29C0B4_1, 24> { virtual void v25(s32); };
struct SP29C0B4 : SP29C0B4_2 {
    PAD(0x18, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x38);
    void *unk38;
    PAD(0x3C, 0x94);
    s32 unk94;
    PAD(0x98, 0xF8);
    s32 unkF8;
    PAD(0xFC, 0x161);
    s8 unk161;
    PAD(0x162, 0x164);
    s32 unk164;
};
void func_pvp_0029C050(SP29C0B4 *self);
void func_pvp_0029C0B4(s32 self) {
    func_pvp_0029C050((SP29C0B4 *)self);
}

extern f32 D_pvp_0064D038;
void func_pvp_0029CD88(void) {
    D_pvp_0064D038 = 32.0f;
}

struct SP5BB1C8;
struct SP5BB1C8 { PAD(0, 0xC); void *unkC; };
extern char D_pvp_006B10AC[];
void func_pvp_003DCEF4(void *);
void func_pvp_005BB1C8(SP5BB1C8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
