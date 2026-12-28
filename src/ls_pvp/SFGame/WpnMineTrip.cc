/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00271F1C(void) {
}

struct SP271F24;
struct SP271F24 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00271F24(SP271F24 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00271F30(void) {
    return 0;
}

void func_pvp_00271F38(void) {
}

s32 func_pvp_00271F48(void) {
    return 0;
}

void func_pvp_00271F60(void) {
}

struct SP271F68;
struct SP271F68 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00271F68(SP271F68 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP271FC4;
struct SP271FC4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00271FC4(SP271FC4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP271FE4_1;
struct SP271FE4;
struct SP271FE4_1 { PAD(0, 0x14); };
struct SP271FE4 : Virtuals<SP271FE4_1, 51> { virtual void v52(); };
void func_pvp_00271FE4(SP271FE4 *self) {
    self->v52();
}

struct SP272010_1;
struct SP272010;
struct SP272010_1 { PAD(0, 0x14); };
struct SP272010 : Virtuals<SP272010_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00272010(SP272010 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP272040_1;
struct SP272040;
struct SP272040_1 { PAD(0, 0x14); };
struct SP272040 : Virtuals<SP272040_1, 62> { virtual void v63(s32); };
void func_pvp_00272040(SP272040 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0027206C(void) {
    return 0;
}

f32 func_pvp_00272074(void) {
    return 1.0f;
}

s32 func_pvp_00272088(void) {
    return 1;
}

s32 func_pvp_00272090(void) {
    return 0;
}

f32 func_pvp_00272098(void) {
    return 0.0f;
}

void func_pvp_002720A0(void) {
}

s32 func_pvp_002720A8(void) {
    return -1;
}

struct SP2720B0;
struct SP2720B0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002720B0(SP2720B0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_002720E0(void) {
    return 0;
}

struct SP272514;
struct SP272514 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00272514(SP272514 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP272524;
struct SP272524 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00272524(SP272524 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP272538_2;
struct SP272538_1;
struct SP272538;
struct SP272538_2 { PAD(0, 0x14); };
struct SP272538_1 : Virtuals<SP272538_2, 53> { virtual s32 v54(); };
struct SP272538 { PAD(0, 0x54); SP272538_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00272538(SP272538 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP272578;
struct SP272578 { PAD(0, 0x58); s32 unk58; };
void func_pvp_00272578(SP272578 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP272580;
struct SP272580 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00272580(SP272580 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP272588;
struct SP272588 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00272588(SP272588 *self) {
    return self->unk54;
}

struct SP272590;
struct SP272590 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00272590(SP272590 *self) {
    return self->unk54;
}

struct SP272A94_1;
struct SP272A94;
struct SP272A94_1 { PAD(0, 0x10); };
struct SP272A94 : Virtuals<SP272A94_1, 4> { virtual void v5(); };
void func_pvp_00272A94(SP272A94 *self) {
    self->v5();
}

struct SP272AC0;
struct SP272AC0 { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_00272AC0(SP272AC0 *self) {
    return self->unkB0;
}

struct SP273AA0;
struct SP273AA0 { PAD(0, 0xC0); s32 unkC0; PAD(0xC4, 0xC6); u16 unkC6; };
s32 func_pvp_00273AA0(SP273AA0 *self) {
    return self->unkC0 + ((s32)((f32)self->unkC6 * 0.5f) << 4);
}

struct SP273B84;
struct SP273B84 { PAD(0, 0xCC); f32 unkCC; };
f32 func_pvp_00273B84(SP273B84 *self) {
    return self->unkCC;
}

}
