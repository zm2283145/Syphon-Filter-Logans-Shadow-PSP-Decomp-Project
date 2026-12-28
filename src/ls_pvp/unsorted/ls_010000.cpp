/* Functions between 0x010000 and 0x020000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP10004;
struct SP10004_1;
struct SP10004 { PAD(0, 0x20); s32 unk20; };
struct SP10004_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
extern char D_pvp_00664528[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D7454[];
void func_pvp_0000FEE4(SP10004 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_00010004(s32 arg0) {
    SP10004_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D7454);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00664528;
    func_pvp_003EB6EC(&local);
    func_pvp_0000FEE4((SP10004 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

void func_pvp_00015BE8(void) {
}

s32 func_pvp_00015BF0(void) {
    return 0;
}

s32 func_pvp_00015BF8(void) {
    return 0;
}

struct SP15C00;
struct SP15C00 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00015C00(SP15C00 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP15C10;
struct SP15C10 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00015C10(SP15C10 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP15C24;
struct SP15C24 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00015C24(SP15C24 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00015C30(void) {
    return 0;
}

void func_pvp_00015C38(void) {
}

s32 func_pvp_00015C48(void) {
    return 0;
}

void func_pvp_00015C78(void) {
}

struct SP15C80;
struct SP15C80 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00015C80(SP15C80 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP15CDC;
struct SP15CDC { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00015CDC(SP15CDC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP15CFC_1;
struct SP15CFC;
struct SP15CFC_1 { PAD(0, 0x14); };
struct SP15CFC : Virtuals<SP15CFC_1, 51> { virtual void v52(); };
void func_pvp_00015CFC(SP15CFC *self) {
    self->v52();
}

s32 func_pvp_00015D28(void) {
    return 0;
}

struct SP15D30_1;
struct SP15D30;
struct SP15D30_1 { PAD(0, 0x14); };
struct SP15D30 : Virtuals<SP15D30_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00015D30(SP15D30 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP15D60_1;
struct SP15D60;
struct SP15D60_1 { PAD(0, 0x14); };
struct SP15D60 : Virtuals<SP15D60_1, 62> { virtual void v63(s32); };
void func_pvp_00015D60(SP15D60 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00015D8C(void) {
    return 0;
}

s32 func_pvp_00015D94(void) {
    return 0;
}

f32 func_pvp_00015D9C(void) {
    return 1.0f;
}

s32 func_pvp_00015DB0(void) {
    return 1;
}

s32 func_pvp_00015DB8(void) {
    return 0;
}

f32 func_pvp_00015DC0(void) {
    return 0.0f;
}

void func_pvp_00015DC8(void) {
}

s32 func_pvp_00015DD0(void) {
    return -1;
}

struct SP15DE0;
struct SP15DE0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00015DE0(SP15DE0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

}
