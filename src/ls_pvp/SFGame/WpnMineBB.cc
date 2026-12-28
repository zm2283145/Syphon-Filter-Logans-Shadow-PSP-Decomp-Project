/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP26850C;
struct SP26850C { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0026850C(SP26850C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP26852C_1;
struct SP26852C;
struct SP26852C_1 { PAD(0, 0x14); };
struct SP26852C : Virtuals<SP26852C_1, 51> { virtual void v52(); };
void func_pvp_0026852C(SP26852C *self) {
    self->v52();
}

struct SP268558_1;
struct SP268558;
struct SP268558_1 { PAD(0, 0x14); };
struct SP268558 : Virtuals<SP268558_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00268558(SP268558 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP268588_1;
struct SP268588;
struct SP268588_1 { PAD(0, 0x14); };
struct SP268588 : Virtuals<SP268588_1, 62> { virtual void v63(s32); };
void func_pvp_00268588(SP268588 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002685B4(void) {
    return 0;
}

f32 func_pvp_002685BC(void) {
    return 1.0f;
}

s32 func_pvp_002685D0(void) {
    return 1;
}

s32 func_pvp_002685D8(void) {
    return 0;
}

f32 func_pvp_002685E0(void) {
    return 0.0f;
}

void func_pvp_002685E8(void) {
}

s32 func_pvp_002685F0(void) {
    return -1;
}

struct SP2685F8;
struct SP2685F8 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002685F8(SP2685F8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00268628(void) {
    return 0;
}

struct SP268A5C;
struct SP268A5C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00268A5C(SP268A5C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP268A6C;
struct SP268A6C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00268A6C(SP268A6C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP268A80_2;
struct SP268A80_1;
struct SP268A80;
struct SP268A80_2 { PAD(0, 0x14); };
struct SP268A80_1 : Virtuals<SP268A80_2, 53> { virtual s32 v54(); };
struct SP268A80 { PAD(0, 0x54); SP268A80_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00268A80(SP268A80 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP268AC0;
struct SP268AC0 { PAD(0, 0x58); s32 unk58; };
void func_pvp_00268AC0(SP268AC0 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP268AC8;
struct SP268AC8 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00268AC8(SP268AC8 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP268AD0;
struct SP268AD0 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00268AD0(SP268AD0 *self) {
    return self->unk54;
}

struct SP268AD8;
struct SP268AD8 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00268AD8(SP268AD8 *self) {
    return self->unk54;
}

struct SP268FDC;
struct SP268FDC { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_00268FDC(SP268FDC *self) {
    return self->unkB0;
}

struct SP26900C_1;
struct SP26900C;
struct SP26900C_1 { PAD(0, 0x168); f32 unk168; };
struct SP26900C { PAD(0, 0xA0); SP26900C_1 *unkA0; };
f32 func_pvp_0026900C(SP26900C *self) {
    return self->unkA0->unk168;
}

struct SP269018;
struct SP269018 { PAD(0, 0x38); void *unk38; };
void func_pvp_004599A8(void *);
void func_pvp_00269018(SP269018 *self) {
    func_pvp_004599A8(self->unk38);
}

struct SP2693DC;
struct SP2693DC { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006861DC[];
void func_pvp_00263024(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002693DC(SP2693DC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006861DC;
        func_pvp_00263024(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP26BF14;
struct SP26BF14 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0026BF14(SP26BF14 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0026BF20(void) {
    return 0;
}

void func_pvp_0026BF28(void) {
}

s32 func_pvp_0026BF38(void) {
    return 0;
}

void func_pvp_0026BF50(void) {
}

struct SP26BF58;
struct SP26BF58 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0026BF58(SP26BF58 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
