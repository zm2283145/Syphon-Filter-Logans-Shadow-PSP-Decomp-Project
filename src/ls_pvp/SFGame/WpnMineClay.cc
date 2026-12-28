/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP26BFB4;
struct SP26BFB4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0026BFB4(SP26BFB4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP26BFD4_1;
struct SP26BFD4;
struct SP26BFD4_1 { PAD(0, 0x14); };
struct SP26BFD4 : Virtuals<SP26BFD4_1, 51> { virtual void v52(); };
void func_pvp_0026BFD4(SP26BFD4 *self) {
    self->v52();
}

struct SP26C000_1;
struct SP26C000;
struct SP26C000_1 { PAD(0, 0x14); };
struct SP26C000 : Virtuals<SP26C000_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0026C000(SP26C000 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP26C030_1;
struct SP26C030;
struct SP26C030_1 { PAD(0, 0x14); };
struct SP26C030 : Virtuals<SP26C030_1, 62> { virtual void v63(s32); };
void func_pvp_0026C030(SP26C030 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0026C05C(void) {
    return 0;
}

f32 func_pvp_0026C064(void) {
    return 1.0f;
}

s32 func_pvp_0026C078(void) {
    return 1;
}

s32 func_pvp_0026C080(void) {
    return 0;
}

f32 func_pvp_0026C088(void) {
    return 0.0f;
}

void func_pvp_0026C090(void) {
}

s32 func_pvp_0026C098(void) {
    return -1;
}

struct SP26C0A0;
struct SP26C0A0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0026C0A0(SP26C0A0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_0026C0D0(void) {
    return 0;
}

struct SP26C1A4;
struct SP26C1A4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0026C1A4(SP26C1A4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP26C1B4;
struct SP26C1B4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0026C1B4(SP26C1B4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP26C1C8_2;
struct SP26C1C8_1;
struct SP26C1C8;
struct SP26C1C8_2 { PAD(0, 0x14); };
struct SP26C1C8_1 : Virtuals<SP26C1C8_2, 53> { virtual s32 v54(); };
struct SP26C1C8 { PAD(0, 0x54); SP26C1C8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0026C1C8(SP26C1C8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP26C208;
struct SP26C208 { PAD(0, 0x58); s32 unk58; };
void func_pvp_0026C208(SP26C208 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP26C210;
struct SP26C210 { PAD(0, 0x86); s8 unk86; };
void func_pvp_0026C210(SP26C210 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP26C218;
struct SP26C218 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0026C218(SP26C218 *self) {
    return self->unk54;
}

struct SP26C220;
struct SP26C220 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0026C220(SP26C220 *self) {
    return self->unk54;
}

struct SP26C724;
struct SP26C724 { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_0026C724(SP26C724 *self) {
    return self->unkB0;
}

struct SP26C72C_1;
struct SP26C72C;
struct SP26C72C_1 { PAD(0, 0x168); f32 unk168; };
struct SP26C72C { PAD(0, 0xA0); SP26C72C_1 *unkA0; };
f32 func_pvp_0026C72C(SP26C72C *self) {
    return self->unkA0->unk168;
}

struct SP26C738;
struct SP26C738 { PAD(0, 0x38); void *unk38; };
void func_pvp_004599A8(void *);
void func_pvp_0026C738(SP26C738 *self) {
    func_pvp_004599A8(self->unk38);
}

struct SP26CA24;
struct SP26CA24 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006867A8[];
void func_pvp_00263024(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0026CA24(SP26CA24 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006867A8;
        func_pvp_00263024(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP26FEBC;
struct SP26FEBC { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0026FEBC(SP26FEBC *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0026FEC8(void) {
    return 0;
}

void func_pvp_0026FED0(void) {
}

s32 func_pvp_0026FEE0(void) {
    return 0;
}

void func_pvp_0026FEF8(void) {
}

struct SP26FF00;
struct SP26FF00 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0026FF00(SP26FF00 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
