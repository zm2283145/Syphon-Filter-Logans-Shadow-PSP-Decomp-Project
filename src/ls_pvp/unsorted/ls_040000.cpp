/* Functions between 0x040000 and 0x050000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP41DC4;
struct SP41DC4 { PAD(0, 0xEC); void *unkEC; };
extern SP41DC4 *D_pvp_0066451C;
void func_pvp_003C1E8C(void *, s32);
void func_pvp_00041DC4(void) {
    func_pvp_003C1E8C(D_pvp_0066451C->unkEC, 1);
}

extern f32 D_pvp_0063F5E8;
void func_pvp_000424E0(void) {
    D_pvp_0063F5E8 = 32.0f;
}

struct SP4AEF0;
struct SP4AEF0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0004AEF0(SP4AEF0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP4AF4C;
struct SP4AF4C { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_0004AF4C(SP4AF4C *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

extern char D_pvp_005F6FC8[];
extern char D_pvp_005F6FD8[];
extern char D_pvp_005F6FE8[];
extern char D_pvp_005F6FFC[];
extern s32 D_pvp_0063F660;
extern void *D_pvp_006D8C24;
extern void *D_pvp_006D8C3C;
extern void *D_pvp_006D8C40;
extern void *D_pvp_006D8C44;
extern s32 D_pvp_006D8C48;
void func_pvp_0004B2E4(void);
s32 func_pvp_003EB5C8(void *, void *, void *, s32);
void func_pvp_0004B35C(void) {
    D_pvp_006D8C3C = D_pvp_005F6FC8;
    D_pvp_006D8C40 = D_pvp_005F6FD8;
    D_pvp_006D8C44 = D_pvp_005F6FE8;
    D_pvp_0063F660 = func_pvp_003EB5C8((void *)func_pvp_0004B2E4, &D_pvp_006D8C48, D_pvp_005F6FFC, 1);
    D_pvp_006D8C24 = D_pvp_005F6FFC;
}

struct SP4B67C;
struct SP4B67C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0004B67C(SP4B67C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP4B68C;
struct SP4B68C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0004B68C(SP4B68C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP4B6A0;
struct SP4B6A0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0004B6A0(SP4B6A0 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0004B6AC(void) {
    return 0;
}

void func_pvp_0004B6B4(void) {
}

s32 func_pvp_0004B6C4(void) {
    return 0;
}

void func_pvp_0004B6F4(void) {
}

struct SP4B6FC;
struct SP4B6FC { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0004B6FC(SP4B6FC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP4B758;
struct SP4B758 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0004B758(SP4B758 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP4B778_1;
struct SP4B778;
struct SP4B778_1 { PAD(0, 0x14); };
struct SP4B778 : Virtuals<SP4B778_1, 51> { virtual void v52(); };
void func_pvp_0004B778(SP4B778 *self) {
    self->v52();
}

s32 func_pvp_0004B7A4(void) {
    return 0;
}

struct SP4B7AC_1;
struct SP4B7AC;
struct SP4B7AC_1 { PAD(0, 0x14); };
struct SP4B7AC : Virtuals<SP4B7AC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0004B7AC(SP4B7AC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP4B7DC_1;
struct SP4B7DC;
struct SP4B7DC_1 { PAD(0, 0x14); };
struct SP4B7DC : Virtuals<SP4B7DC_1, 62> { virtual void v63(s32); };
void func_pvp_0004B7DC(SP4B7DC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0004B808(void) {
    return 0;
}

s32 func_pvp_0004B810(void) {
    return 0;
}

f32 func_pvp_0004B818(void) {
    return 1.0f;
}

s32 func_pvp_0004B824(void) {
    return 0;
}

s32 func_pvp_0004B82C(void) {
    return 1;
}

s32 func_pvp_0004B834(void) {
    return 0;
}

f32 func_pvp_0004B83C(void) {
    return 0.0f;
}

void func_pvp_0004B844(void) {
}

s32 func_pvp_0004B84C(void) {
    return -1;
}

struct SP4B85C;
struct SP4B85C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0004B85C(SP4B85C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP4BF20;
struct SP4BF20 { vec4 unk0; };
extern vec4 D_pvp_006D8C60;
void func_pvp_0004BF20(s32 arg0, SP4BF20 *arg1) {
    arg1->unk0 = D_pvp_006D8C60;
}

struct SP4BF30;
struct SP4BF30 { vec4 unk0; };
extern vec4 D_pvp_006D8C70;
void func_pvp_0004BF30(s32 arg0, SP4BF30 *arg1) {
    arg1->unk0 = D_pvp_006D8C70;
}

struct SP4D670;
struct SP4D670 { PAD(0, 0x28); void *unk28; };
void func_pvp_0004D670(SP4D670 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP4DD84;
struct SP4DD84 { PAD(0, 0x2C); void *unk2C; };
void func_pvp_003EB1C0(void *);
void func_pvp_0004DD84(SP4DD84 *self) {
    func_pvp_003EB1C0(self->unk2C);
}

struct SP4DDA0;
struct SP4DDA0 { PAD(0, 0x20); s32 unk20; };
extern s32 D_pvp_0064E580;
void func_pvp_003EB10C(void *);
void func_pvp_0004DDA0(SP4DDA0 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x2C);
    self->unk20 = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
    }
}

extern u8 D_pvp_0063F678;
u8 func_pvp_0004F93C(void) {
    return D_pvp_0063F678;
}

s32 func_pvp_00025B0C(void);
void func_pvp_0004F948(s32, s32, s32);
void func_pvp_0004FA8C(s32 arg0) {
    func_pvp_0004F948(arg0, func_pvp_00025B0C(), 0);
}

}
