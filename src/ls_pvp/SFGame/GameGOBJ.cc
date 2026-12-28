/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP56AF0;
struct SP56AF0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_00056AF0(SP56AF0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP56B4C;
struct SP56B4C_1;
struct SP56B4C_2;
struct SP56B4C { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
struct SP56B4C_1 { s32 unk0; };
struct SP56B4C_2 { s32 unk0; };
extern char D_pvp_00669B14[];
extern char D_pvp_006D8AAC[];
void func_pvp_003DD6AC(void *, void *);
SP56B4C *func_pvp_00056B4C(SP56B4C *self, s32 arg1, s32 arg2, SP56B4C_1 *arg3, SP56B4C_2 *arg4) {
    func_pvp_003DD6AC(self, D_pvp_006D8AAC);
    self->unk28 = D_pvp_00669B14;
    self->unk2C = arg1;
    self->unk30 = arg2;
    s32 value = -1;
    if (arg3) {
        value = arg3->unk0;
    }
    self->unk38 = value;
    s32 value2 = -1;
    if (arg4) {
        value2 = arg4->unk0;
    }
    self->unk34 = value2;
    return self;
}

void func_pvp_00056CC4(void) {
}

s32 func_pvp_00056CCC(void) {
    return 0;
}

s32 func_pvp_00056CD4(void) {
    return 0;
}

struct SP56CDC;
struct SP56CDC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00056CDC(SP56CDC *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP56CEC;
struct SP56CEC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00056CEC(SP56CEC *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP56D00;
struct SP56D00 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00056D00(SP56D00 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00056D0C(void) {
    return 0;
}

void func_pvp_00056D14(void) {
}

s32 func_pvp_00056D24(void) {
    return 0;
}

s32 func_pvp_00056D3C(void) {
    return 0;
}

void func_pvp_00056D54(void) {
}

struct SP56D5C;
struct SP56D5C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00056D5C(SP56D5C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP56DB8;
struct SP56DB8 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00056DB8(SP56DB8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP56DD8_1;
struct SP56DD8;
struct SP56DD8_1 { PAD(0, 0x14); };
struct SP56DD8 : Virtuals<SP56DD8_1, 51> { virtual void v52(); };
void func_pvp_00056DD8(SP56DD8 *self) {
    self->v52();
}

s32 func_pvp_00056E04(void) {
    return 0;
}

struct SP56E0C_1;
struct SP56E0C;
struct SP56E0C_1 { PAD(0, 0x14); };
struct SP56E0C : Virtuals<SP56E0C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00056E0C(SP56E0C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP56E3C_1;
struct SP56E3C;
struct SP56E3C_1 { PAD(0, 0x14); };
struct SP56E3C : Virtuals<SP56E3C_1, 62> { virtual void v63(s32); };
void func_pvp_00056E3C(SP56E3C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00056E68(void) {
    return 0;
}

s32 func_pvp_00056E70(void) {
    return 0;
}

f32 func_pvp_00056E78(void) {
    return 1.0f;
}

s32 func_pvp_00056E8C(void) {
    return 1;
}

s32 func_pvp_00056E94(void) {
    return 0;
}

f32 func_pvp_00056E9C(void) {
    return 0.0f;
}

void func_pvp_00056EA4(void) {
}

s32 func_pvp_00056EAC(void) {
    return -1;
}

struct SP56EBC;
struct SP56EBC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00056EBC(SP56EBC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00056F04(void) {
    return 0;
}

extern char D_pvp_005F7F34[];
char *func_pvp_00056F1C(void) {
    return D_pvp_005F7F34;
}

struct SP56FF8;
struct SP56FF8_1;
struct SP56FF8_2;
struct SP56FF8_3;
struct SP56FF8 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
struct SP56FF8_1 { s32 unk0; };
struct SP56FF8_2 { s32 unk0; };
struct SP56FF8_3 { s32 unk0; };
SP56FF8 *func_pvp_00056FF8(SP56FF8 *self, s32 arg1, SP56FF8_1 *arg2, SP56FF8_2 *arg3, SP56FF8_3 *arg4) {
    func_pvp_003DD6AC(self, D_pvp_006D8AAC);
    self->unk28 = D_pvp_00669B14;
    self->unk2C = arg1;
    self->unk30 = arg2->unk0;
    s32 value = -1;
    if (arg3) {
        value = arg3->unk0;
    }
    self->unk38 = value;
    s32 value2 = -1;
    if (arg4) {
        value2 = arg4->unk0;
    }
    self->unk34 = value2;
    return self;
}

struct SP57090;
struct SP57090 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_pvp_00057090(SP57090 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

struct SP57AA8_2;
struct SP57AA8_1;
struct SP57AA8;
struct SP57AA8_2 { PAD(0, 0x14); };
struct SP57AA8_1 : Virtuals<SP57AA8_2, 23> { virtual void v24(); };
struct SP57AA8 { PAD(0, 0x54); SP57AA8_1 *unk54; };
extern void *D_pvp_00663DF0;
void func_pvp_0022258C(void *, void *);
void func_pvp_003340C4(void *);
void func_pvp_00057AA8(SP57AA8 *self) {
    if (self->unk54) {
        self->unk54->v24();
    }
    func_pvp_003340C4(self);
    func_pvp_0022258C(D_pvp_00663DF0, self);
}

struct SP57B04_2;
struct SP57B04_1;
struct SP57B04_3;
struct SP57B04_4;
struct SP57B04;
struct SP57B04_2 { PAD(0, 0x14); };
struct SP57B04_1 : Virtuals<SP57B04_2, 22> { virtual void v23(); };
struct SP57B04_3 { PAD(0, 0x14); };
struct SP57B04_4 : Virtuals<SP57B04_3, 56> { virtual void v57(); };
struct SP57B04 : SP57B04_4 { PAD(0x18, 0x54); SP57B04_1 *unk54; };
void func_pvp_00334074(void *);
void func_pvp_00057B04(SP57B04 *self) {
    if (self->unk54) {
        self->unk54->v23();
    }
    func_pvp_00334074(self);
    self->v57();
}

struct SP57B68_2;
struct SP57B68_1;
struct SP57B68;
struct SP57B68_2 { PAD(0, 0x14); };
struct SP57B68_1 : Virtuals<SP57B68_2, 23> { virtual void v24(); };
struct SP57B68 { PAD(0, 0x54); SP57B68_1 *unk54; };
void func_pvp_00335394(void *);
void func_pvp_00057B68(SP57B68 *self) {
    if (self->unk54) {
        self->unk54->v24();
    }
    func_pvp_00335394(self);
    func_pvp_0022258C(D_pvp_00663DF0, self);
}

struct SP57BC4_2;
struct SP57BC4_1;
struct SP57BC4;
struct SP57BC4_2 { PAD(0, 0x14); };
struct SP57BC4_1 : Virtuals<SP57BC4_2, 22> { virtual void v23(); };
struct SP57BC4 { PAD(0, 0x54); SP57BC4_1 *unk54; };
void func_pvp_00335350(void *);
void func_pvp_00057BC4(SP57BC4 *self) {
    if (self->unk54) {
        self->unk54->v23();
    }
    func_pvp_00335350(self);
}

struct SP57C10;
struct SP57C10 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00057C10(SP57C10 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP57C20;
struct SP57C20 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00057C20(SP57C20 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP58228_2;
struct SP58228_1;
struct SP58228;
struct SP58228_2 { PAD(0, 0x14); };
struct SP58228_1 : Virtuals<SP58228_2, 15> { virtual void v16(f32); };
struct SP58228 { PAD(0, 0x54); SP58228_1 *unk54; };
void func_pvp_0019F4F8(void *, f32);
void func_pvp_00058228(SP58228 *self, f32 f0) {
    func_pvp_0019F4F8(self, f0);
    if (self->unk54) {
        self->unk54->v16(f0);
    }
}

struct SP58280_1;
struct SP58280_2;
struct SP58280;
struct SP58280_1 { PAD(0, 0x14); };
struct SP58280_2 : Virtuals<SP58280_1, 15> { virtual void v16(); };
struct SP58280 : SP58280_2 { PAD(0x18, 0x2C); s32 unk2C; };
void func_pvp_00058280(SP58280 *self) {
    if (!equal(self->unk2C & 7, 3)) {
        self->v16();
    }
}

void func_pvp_0033659C(void *, void *);
void func_pvp_000582C8(void *self, void *arg1) {
    func_pvp_0033659C(self, arg1);
}

struct SP58530_2;
struct SP58530_3;
struct SP58530_4;
struct SP58530_1;
struct SP58530;
struct SP58530_2 { PAD(0, 0x10); s32 unk10; };
struct SP58530_3 { PAD(0, 0x14); };
struct SP58530_4 : Virtuals<SP58530_3, 35> { virtual s32 v36(); };
struct SP58530_1 : SP58530_4 { PAD(0x18, 0x50); SP58530_2 *unk50; };
struct SP58530 { PAD(0, 0x54); SP58530_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00058530(SP58530 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP58588_2;
struct SP58588_1;
struct SP58588;
struct SP58588_2 { PAD(0, 0x14); };
struct SP58588_1 : Virtuals<SP58588_2, 53> { virtual s32 v54(); };
struct SP58588 { PAD(0, 0x54); SP58588_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00058588(SP58588 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP58BB4_3;
struct SP58BB4_2;
struct SP58BB4_1;
struct SP58BB4;
struct SP58BB4_3 { s32 unk0; s32 unk4; s32 unk8; f32 unkC; f32 unk10; f32 unk14; };
struct SP58BB4_2 { s32 unk0; };
struct SP58BB4_1 { s32 unk0; SP58BB4_2 unk4; };
struct SP58BB4 { PAD(0, 0xC); SP58BB4_1 *unkC; };
void func_pvp_00058BB4(SP58BB4 *self, SP58BB4_3 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    SP58BB4_2 *value = &self->unkC->unk4;
    self->unkC = (SP58BB4_1 *)value;
    arg1->unk4 = value->unk0;
    SP58BB4_2 *value2 = &self->unkC->unk4;
    self->unkC = (SP58BB4_1 *)value2;
    arg1->unk8 = value2->unk0;
    SP58BB4_2 *value3 = &self->unkC->unk4;
    self->unkC = (SP58BB4_1 *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    SP58BB4_2 *value4 = &self->unkC->unk4;
    self->unkC = (SP58BB4_1 *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    SP58BB4_2 *value5 = &self->unkC->unk4;
    self->unkC = (SP58BB4_1 *)value5;
    arg1->unk14 = *(f32 *)&value5->unk0;
    self->unkC = (SP58BB4_1 *)((char *)self->unkC + 4);
}

void func_pvp_001F55D8(void *, s32);
s32 func_pvp_001F5668(void *, s32);
s32 func_pvp_00058C68(void *self) {
    if (func_pvp_001F5668(self, -0x1124542)) {
        func_pvp_001F55D8(self, 4);
        return 1;
    }
    return 0;
}

struct SP59800;
struct SP59800 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00669E34[];
void func_pvp_00057888(void *, s32);
void func_pvp_00059800(SP59800 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00669E34;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_000599E8(void) {
}

void func_pvp_000582E4(void *);
void func_pvp_000599F0(void *self) {
    func_pvp_000582E4(self);
}

struct SP59C5C_1;
struct SP59C5C;
struct SP59C5C_1 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct SP59C5C { PAD(0, 0xBC); s8 unkBC; };
extern s32 D_pvp_0064E580;
extern char D_pvp_006B2908[];
extern char D_pvp_006DB790[];
void func_pvp_00059C5C(SP59C5C *self, s32 arg1) {
    SP59C5C_1 local;
    self->unkBC = 0;
    func_pvp_003DD6AC(&local, D_pvp_006DB790);
    local.unk28 = D_pvp_006B2908;
    local.unk2C = 1;
    local.unk30 = arg1;
    ((void (*)(void *, void *, s32))D_pvp_0064E580)(&local, self, 0);
    local.unk28 = D_pvp_006B2908;
    func_pvp_003DD71C(&local, 0);
}

void func_pvp_0005A5E4(void *);
void func_pvp_0005A764(void *self) {
    func_pvp_0005A5E4(self);
}

struct SP5A8E8_2;
struct SP5A8E8_1;
struct SP5A8E8;
struct SP5A8E8_2 { s32 unk0; s32 unk4; };
struct SP5A8E8_1 { s32 unk0; s32 unk4; };
struct SP5A8E8 { PAD(0, 0xB0); SP5A8E8_1 *unkB0; };
void func_pvp_00059A0C(void *);
void func_pvp_0005A8E8(SP5A8E8 *self, SP5A8E8_2 *arg1) {
    if (self->unkB0 && arg1) {
        arg1->unk4 = self->unkB0->unk4;
        arg1->unk0 = self->unkB0->unk0;
        func_pvp_00059A0C(self);
    }
    self->unkB0 = (SP5A8E8_1 *)arg1;
}

struct SP5ACD8;
struct SP5ACD8 { s32 unk0; s32 unk4; };
SP5ACD8 *func_pvp_0005ACD8(SP5ACD8 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct SP5B460;
struct SP5B460 { PAD(0, 0x98); f32 unk98; f32 unk9C; f32 unkA0; s32 unkA4; };
void func_pvp_0005B460(SP5B460 *self, s32 arg1, f32 f0, f32 f1, f32 f2) {
    self->unk98 = f0;
    self->unk9C = f1;
    self->unkA0 = f2;
    self->unkA4 = arg1;
}

struct SP5B4A8;
struct SP5B4A8 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x8C); u8 unk8C; };
void func_pvp_00057E20(void *, void *, s32);
void func_pvp_003DD120(void *, s32);
s32 func_pvp_0005B4A8(SP5B4A8 *self, void *arg1) {
    func_pvp_00057E20(self, arg1, 0);
    func_pvp_003DD120(arg1, self->unk8C & 0xFF);
    func_pvp_003DD120(arg1, self->unk2C & 1 & 0xFF);
    return 1;
}

struct SP5B560;
struct SP5B560_2;
struct SP5B560_1;
struct SP5B560 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x8C);
    s32 unk8C;
    s16 unk90;
    s16 unk92;
    PAD(0x94, 0x9C);
    s8 unk9C;
    PAD(0x9D, 0xA0);
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    f32 unkAC;
    s8 unkB0;
};
struct SP5B560_2 { u8 unk0; };
struct SP5B560_1 { PAD(0, 0xC); SP5B560_2 *unkC; };
extern char D_pvp_0066A9DC[];
void func_pvp_00058E8C(void *, s32, void *, void *, s32);
void func_pvp_001F5574(void *);
SP5B560 *func_pvp_0005B560(SP5B560 *self, s32 arg1, SP5B560_1 *arg2, void *arg3) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, 1);
    self->unk14 = D_pvp_0066A9DC;
    self->unk90 = 0;
    self->unk92 = 0;
    self->unk8C = 0;
    self->unkA0 = 0;
    self->unkA4 = 0;
    self->unkA8 = 0;
    self->unkAC = 0.0f;
    self->unkB0 = 0;
    self->unk9C = arg2->unkC->unk0;
    arg2->unkC = (SP5B560_2 *)((char *)arg2->unkC + 1);
    func_pvp_001F5574(arg2);
    return self;
}

struct SP5BAEC;
struct SP5BAEC { PAD(0, 0xA8); s32 unkA8; PAD(0xAC, 0xB0); u8 unkB0; };
s32 func_pvp_0005BAEC(SP5BAEC *self, void *arg1, u8 arg2) {
    func_pvp_00057E20(self, arg1, arg2);
    self->unkB0 = self->unkA8 != 0;
    func_pvp_003DD120(arg1, self->unkB0 & 0xFF);
    return 1;
}

struct SP5BB40;
struct SP5BB40 { PAD(0, 0xA0); s32 unkA0; s32 unkA4; s32 unkA8; f32 unkAC; };
void func_pvp_0005BB40(SP5BB40 *self) {
    s32 value = 0;
    if (self->unkA8) {
        value = 2;
    }
    self->unkA0 = value;
    self->unkA4 = 0;
    self->unkAC = 0.0f;
}

struct SP5BD3C;
struct SP5BD3C { PAD(0, 0x94); s32 unk94; };
s32 func_pvp_0005BD3C(SP5BD3C *self) {
    return self->unk94;
}

struct SP5C328;
struct SP5C328 { PAD(0, 0xAC); s32 unkAC; PAD(0xB0, 0xB4); u8 unkB4; };
s32 func_pvp_0005C328(SP5C328 *self, void *arg1, u8 arg2) {
    func_pvp_00057E20(self, arg1, arg2);
    self->unkB4 = self->unkAC != 0;
    func_pvp_003DD120(arg1, self->unkB4 & 0xFF);
    return 1;
}

struct SP5C64C;
struct SP5C64C { PAD(0, 0x94); s32 unk94; };
s32 func_pvp_0005C64C(SP5C64C *self) {
    return self->unk94;
}

struct SP5CB3C;
struct SP5CB3C { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066AFAC[];
void func_pvp_0007B400(void *, s32);
void func_pvp_00333C24(void *, s32);
void func_pvp_0005CB3C(SP5CB3C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066AFAC;
        func_pvp_0007B400((char *)self + 80, 2);
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0005CBA4(void) {
}

void func_pvp_0005CBAC(void) {
}

struct SP5CE84;
struct SP5CE84 { PAD(0, 0x2F1); u8 unk2F1; };
void func_pvp_0005CC4C(void *, s32);
void func_pvp_0005CE84(SP5CE84 *self) {
    if (self->unk2F1) {
        func_pvp_0005CC4C(self, 0);
    }
    func_pvp_00334074(self);
}

s32 func_pvp_0005CEC0(s32 arg0) {
    return arg0 + 0x68;
}

struct SP5D0A0;
struct SP5D0A0 { PAD(0, 0x8C); u8 unk8C; };
s32 func_pvp_0005D0A0(SP5D0A0 *self, void *arg1) {
    func_pvp_00057E20(self, arg1, 0);
    func_pvp_003DD120(arg1, self->unk8C & 0xFF);
    return 1;
}

struct SP5D0E8;
struct SP5D0E8 { PAD(0, 0x8C); s8 unk8C; };
void func_pvp_00057FA8(void *, s32);
s32 func_pvp_003DD3B4(s32);
void func_pvp_0005D0E8(SP5D0E8 *self, s32 arg1) {
    func_pvp_00057FA8(self, arg1);
    self->unk8C = func_pvp_003DD3B4(arg1);
}

struct SP5D124;
struct SP5D124_3;
struct SP5D124_2;
struct SP5D124_1;
struct SP5D124 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x8C); f32 unk8C; s32 unk90; };
struct SP5D124_3 { s32 unk0; };
struct SP5D124_2 { f32 unk0; SP5D124_3 unk4; };
struct SP5D124_1 { PAD(0, 0xC); SP5D124_2 *unkC; };
extern char D_pvp_006B2930[];
SP5D124 *func_pvp_0005D124(SP5D124 *self, s32 arg1, SP5D124_1 *arg2, void *arg3) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, 1);
    self->unk14 = D_pvp_006B2930;
    self->unk8C = arg2->unkC->unk0;
    SP5D124_3 *value = &arg2->unkC->unk4;
    arg2->unkC = (SP5D124_2 *)value;
    self->unk90 = value->unk0;
    arg2->unkC = (SP5D124_2 *)((char *)arg2->unkC + 4);
    return self;
}

struct SP5ABBCC;
struct SP5ABBCC { PAD(0, 0x28); void *unk28; };
void func_pvp_005ABBCC(SP5ABBCC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B2908;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5ABC28;
struct SP5ABC28 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066A6EC[];
void func_pvp_005ABC28(SP5ABC28 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066A6EC;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5ABC84;
struct SP5ABC84 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00691C58[];
void func_pvp_005ABC84(SP5ABC84 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5ABCE0;
struct SP5ABCE0 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066B27C[];
void func_pvp_005ABCE0(SP5ABCE0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066B27C;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5ABD3C;
struct SP5ABD3C { PAD(0, 0x14); void *unk14; };
void func_pvp_005ABD3C(SP5ABD3C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006B2930;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
