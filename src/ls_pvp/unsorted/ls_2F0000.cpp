/* Functions between 0x2F0000 and 0x300000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2F2F08;
struct SP2F2F08 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002F2F08(SP2F2F08 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2F2F18;
struct SP2F2F18 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002F2F18(SP2F2F18 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2F2F2C;
struct SP2F2F2C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002F2F2C(SP2F2F2C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002F2F38(void) {
    return 0;
}

void func_pvp_002F2F40(void) {
}

s32 func_pvp_002F2F50(void) {
    return 0;
}

void func_pvp_002F2F80(void) {
}

struct SP2F2F88;
struct SP2F2F88 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002F2F88(SP2F2F88 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2F2FE4;
struct SP2F2FE4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_002F2FE4(SP2F2FE4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2F3004_1;
struct SP2F3004;
struct SP2F3004_1 { PAD(0, 0x14); };
struct SP2F3004 : Virtuals<SP2F3004_1, 51> { virtual void v52(); };
void func_pvp_002F3004(SP2F3004 *self) {
    self->v52();
}

s32 func_pvp_002F3030(void) {
    return 0;
}

struct SP2F3038_1;
struct SP2F3038;
struct SP2F3038_1 { PAD(0, 0x14); };
struct SP2F3038 : Virtuals<SP2F3038_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002F3038(SP2F3038 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2F3068_1;
struct SP2F3068;
struct SP2F3068_1 { PAD(0, 0x14); };
struct SP2F3068 : Virtuals<SP2F3068_1, 62> { virtual void v63(s32); };
void func_pvp_002F3068(SP2F3068 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002F3094(void) {
    return 0;
}

s32 func_pvp_002F309C(void) {
    return 0;
}

f32 func_pvp_002F30A4(void) {
    return 1.0f;
}

s32 func_pvp_002F30B0(void) {
    return 0;
}

s32 func_pvp_002F30B8(void) {
    return 1;
}

s32 func_pvp_002F30C0(void) {
    return 0;
}

f32 func_pvp_002F30C8(void) {
    return 0.0f;
}

void func_pvp_002F30D0(void) {
}

s32 func_pvp_002F30D8(void) {
    return -1;
}

struct SP2F30E8;
struct SP2F30E8 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002F30E8(SP2F30E8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP2F3148;
struct SP2F3148 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0069108C[];
void func_pvp_00333C24(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002F3148(SP2F3148 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0069108C;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002F31A4(void) {
}

void func_pvp_002F31AC(void) {
}

}
