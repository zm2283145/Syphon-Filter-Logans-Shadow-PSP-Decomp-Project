/* Functions between 0x320000 and 0x330000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_0031E150(void);
s32 func_pvp_00320890(s32 arg0) {
    return func_pvp_0031E150();
}

s32 func_pvp_0031E3E4(void);
s32 func_pvp_003208E4(s32 arg0, s32 arg1) {
    return func_pvp_0031E3E4();
}

struct SP3215DC;
struct SP3215DC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003215DC(SP3215DC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP321638;
struct SP321638 { PAD(0, 0x2C); u8 unk2C; };
void func_pvp_00321638(SP321638 *self) {
    writeByte(self->unk2C);
}

struct SP321664;
struct SP321664 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
extern void *D_pvp_0064E580;
void func_pvp_00321664(SP321664 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 1);
}

void func_pvp_0032193C(s32 arg0) {
}

s32 func_pvp_00322ED0(s32 arg0) {
    return arg0 + 0x100;
}

struct SP322ED8;
struct SP322ED8 { PAD(0, 0x110); s8 unk110; };
bool func_pvp_00322ED8(SP322ED8 *self) {
    return (self->unk110 & 2) != 0;
}

struct SP322EE8;
struct SP322EE8 { PAD(0, 0x138); f32 unk138; };
f32 func_pvp_00322EE8(SP322EE8 *self) {
    return self->unk138;
}

struct SP322EF0;
struct SP322EF0 { PAD(0, 0x13C); f32 unk13C; };
f32 func_pvp_00322EF0(SP322EF0 *self) {
    return self->unk13C;
}

struct SP322EF8;
struct SP322EF8 { PAD(0, 0x140); f32 unk140; };
f32 func_pvp_00322EF8(SP322EF8 *self) {
    return self->unk140;
}

struct SP322F00;
struct SP322F00 { PAD(0, 0x144); f32 unk144; };
f32 func_pvp_00322F00(SP322F00 *self) {
    return self->unk144;
}

struct SP322F08;
struct SP322F08 { PAD(0, 0x14C); f32 unk14C; };
f32 func_pvp_00322F08(SP322F08 *self) {
    return self->unk14C;
}

struct SP32375C;
struct SP32375C { PAD(0, 0xF0); s8 unkF0; };
s32 func_pvp_0032375C(SP32375C *self) {
    return self->unkF0 & 1;
}

struct SP32F6A4;
struct SP32F6A4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0032F6A4(SP32F6A4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP32F6B4;
struct SP32F6B4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0032F6B4(SP32F6B4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP32F6C8;
struct SP32F6C8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0032F6C8(SP32F6C8 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0032F6D4(void) {
    return 0;
}

void func_pvp_0032F6DC(void) {
}

s32 func_pvp_0032F6EC(void) {
    return 0;
}

void func_pvp_0032F714(void) {
}

struct SP32F71C;
struct SP32F71C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0032F71C(SP32F71C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP32F778;
struct SP32F778 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0032F778(SP32F778 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP32F798_1;
struct SP32F798;
struct SP32F798_1 { PAD(0, 0x14); };
struct SP32F798 : Virtuals<SP32F798_1, 51> { virtual void v52(); };
void func_pvp_0032F798(SP32F798 *self) {
    self->v52();
}

s32 func_pvp_0032F7C4(void) {
    return 0;
}

struct SP32F7CC_1;
struct SP32F7CC;
struct SP32F7CC_1 { PAD(0, 0x14); };
struct SP32F7CC : Virtuals<SP32F7CC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0032F7CC(SP32F7CC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP32F7FC_1;
struct SP32F7FC;
struct SP32F7FC_1 { PAD(0, 0x14); };
struct SP32F7FC : Virtuals<SP32F7FC_1, 62> { virtual void v63(s32); };
void func_pvp_0032F7FC(SP32F7FC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0032F828(void) {
    return 0;
}

s32 func_pvp_0032F830(void) {
    return 0;
}

f32 func_pvp_0032F838(void) {
    return 1.0f;
}

s32 func_pvp_0032F84C(void) {
    return 1;
}

s32 func_pvp_0032F854(void) {
    return 0;
}

f32 func_pvp_0032F85C(void) {
    return 0.0f;
}

void func_pvp_0032F864(void) {
}

s32 func_pvp_0032F86C(void) {
    return -1;
}

struct SP32F87C;
struct SP32F87C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0032F87C(SP32F87C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

}
