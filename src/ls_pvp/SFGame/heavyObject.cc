/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPEB564;
struct SPEB564 { s32 unk0; PAD(4, 8); void *unk8; f32 unkC; };
extern void *D_pvp_00663A74;
extern char D_pvp_00674B90[];
void func_pvp_003C391C(void *);
void func_pvp_003C4E5C(void *, void *);
SPEB564 *func_pvp_000EB564(SPEB564 *self) {
    func_pvp_003C391C(self);
    self->unk8 = D_pvp_00674B90;
    self->unk0 = 1;
    func_pvp_003C4E5C(D_pvp_00663A74, self);
    self->unkC = 0.0f;
    return self;
}

struct SPEB5B8;
struct SPEB5B8 { PAD(0, 8); void *unk8; };
void func_pvp_003C3940(void *, s32);
void func_pvp_003C39BC(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_000EB5B8(SPEB5B8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_00674B90;
        func_pvp_003C39BC(self, 1);
        func_pvp_003C3940(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_000EBBF8(void) {
}

s32 func_pvp_000EBC00(void) {
    return 0;
}

s32 func_pvp_000EBC08(void) {
    return 0;
}

struct SPEBC10;
struct SPEBC10 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_000EBC10(SPEBC10 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000EBC1C(void) {
    return 0;
}

void func_pvp_000EBC24(void) {
}

s32 func_pvp_000EBC34(void) {
    return 0;
}

void func_pvp_000EBC54(void) {
}

struct SPEBC5C;
struct SPEBC5C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000EBC5C(SPEBC5C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SPEBCB8;
struct SPEBCB8 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000EBCB8(SPEBCB8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SPEBCD8_1;
struct SPEBCD8;
struct SPEBCD8_1 { PAD(0, 0x14); };
struct SPEBCD8 : Virtuals<SPEBCD8_1, 51> { virtual void v52(); };
void func_pvp_000EBCD8(SPEBCD8 *self) {
    self->v52();
}

s32 func_pvp_000EBD04(void) {
    return 0;
}

struct SPEBD0C_1;
struct SPEBD0C;
struct SPEBD0C_1 { PAD(0, 0x14); };
struct SPEBD0C : Virtuals<SPEBD0C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_000EBD0C(SPEBD0C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SPEBD3C_1;
struct SPEBD3C;
struct SPEBD3C_1 { PAD(0, 0x14); };
struct SPEBD3C : Virtuals<SPEBD3C_1, 62> { virtual void v63(s32); };
void func_pvp_000EBD3C(SPEBD3C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000EBD68(void) {
    return 0;
}

s32 func_pvp_000EBD70(void) {
    return 0;
}

f32 func_pvp_000EBD78(void) {
    return 1.0f;
}

s32 func_pvp_000EBD84(void) {
    return 0;
}

s32 func_pvp_000EBD8C(void) {
    return 1;
}

s32 func_pvp_000EBD94(void) {
    return 0;
}

f32 func_pvp_000EBD9C(void) {
    return 0.0f;
}

void func_pvp_000EBDA4(void) {
}

s32 func_pvp_000EBDAC(void) {
    return -1;
}

struct SPEBDBC;
struct SPEBDBC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000EBDBC(SPEBDBC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

extern char D_pvp_00604BF0[];
char *func_pvp_000EBE1C(void) {
    return D_pvp_00604BF0;
}

struct SPEBE28;
struct SPEBE28 { f32 unk0; f32 unk4; f32 unk8; };
void func_pvp_000EBE28(SPEBE28 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct SPEC4A0_2;
struct SPEC4A0_1;
struct SPEC4A0;
struct SPEC4A0_2 { PAD(0, 0x14); };
struct SPEC4A0_1 : Virtuals<SPEC4A0_2, 10> { virtual void v11(s32); };
struct SPEC4A0 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x4C); SPEC4A0_1 *unk4C; };
void func_pvp_000EC4A0(SPEC4A0 *self, s32 arg1) {
    self->unk4C->v11(arg1);
    self->unk2C = self->unk2C & -2;
}

struct SPEC4EC_2;
struct SPEC4EC_1;
struct SPEC4EC;
struct SPEC4EC_2 { PAD(0, 0x14); };
struct SPEC4EC_1 : Virtuals<SPEC4EC_2, 10> { virtual void v11(s32); };
struct SPEC4EC { PAD(0, 0x4C); SPEC4EC_1 *unk4C; PAD(0x50, 0x124); s8 unk124; };
extern void *D_pvp_00664524;
void func_pvp_0015CF34(void *, void *, s32);
void func_pvp_000EC4EC(SPEC4EC *self) {
    self->unk124 = 0;
    func_pvp_0015CF34(D_pvp_00664524, self, 0x19);
    self->unk4C->v11(-1);
}

struct SPEC544_2;
struct SPEC544_1;
struct SPEC544;
struct SPEC544_2 { PAD(0, 0x14); };
struct SPEC544_1 : Virtuals<SPEC544_2, 9> { virtual void v10(s32); };
struct SPEC544 {
    PAD(0, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x4C);
    SPEC544_1 *unk4C;
    PAD(0x50, 0x124);
    s8 unk124;
};
void func_pvp_000EC544(SPEC544 *self) {
    if (!(self->unk2C & 0x40)) {
        self->unk4C->v10(-1);
        self->unk124 = 1;
    }
}

struct SPECD5C;
struct SPECD5C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_000ECD5C(SPECD5C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPED0B4;
struct SPED0B4 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x54); void *unk54; void *unk58; f32 unk5C; };
void func_pvp_003EB1C0(void *);
void func_pvp_000ED0B4(SPED0B4 *self) {
    writeFloat(self->unk5C);
    writeByte((u32)(self->unk2C & 0x40) >> 6);
    writeByte(self->unk2C & 1);
    func_pvp_003EB1C0(self->unk54);
    func_pvp_003EB1C0(self->unk58);
}

struct SPED1F4;
struct SPED1F4 { PAD(0, 0x5C); f32 unk5C; };
bool func_pvp_000ED1F4(SPED1F4 *self) {
    return !(self->unk5C <= 0.0f);
}

struct SPEE2B8;
struct SPEE2B8 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x50); };
extern char D_pvp_00674EE8[];
extern char D_pvp_006E66EC[];
void func_pvp_000EDD00(void *, s32);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_000EE2B8(s32 arg0) {
    SPEE2B8 local;
    func_pvp_003DD6AC(&local, D_pvp_006E66EC);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00674EE8;
    func_pvp_003EB6EC(&local);
    func_pvp_000EDD00(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
