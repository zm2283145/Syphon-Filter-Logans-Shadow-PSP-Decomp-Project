/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP250FF4;
struct SP250FF4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00250FF4(SP250FF4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP251004;
struct SP251004 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00251004(SP251004 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP251018;
struct SP251018 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00251018(SP251018 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00251024(void) {
    return 0;
}

void func_pvp_0025102C(void) {
}

s32 func_pvp_0025103C(void) {
    return 0;
}

struct SP251064;
struct SP251064 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00251064(SP251064 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP251088;
struct SP251088 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00251088(SP251088 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2510A8_1;
struct SP2510A8;
struct SP2510A8_1 { PAD(0, 0x14); };
struct SP2510A8 : Virtuals<SP2510A8_1, 51> { virtual void v52(); };
void func_pvp_002510A8(SP2510A8 *self) {
    self->v52();
}

s32 func_pvp_002510D4(void) {
    return 0;
}

struct SP2510DC_1;
struct SP2510DC;
struct SP2510DC_1 { PAD(0, 0x14); };
struct SP2510DC : Virtuals<SP2510DC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002510DC(SP2510DC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP25110C_1;
struct SP25110C;
struct SP25110C_1 { PAD(0, 0x14); };
struct SP25110C : Virtuals<SP25110C_1, 62> { virtual void v63(s32); };
void func_pvp_0025110C(SP25110C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00251138(void) {
    return 0;
}

s32 func_pvp_00251140(void) {
    return 0;
}

f32 func_pvp_00251148(void) {
    return 1.0f;
}

s32 func_pvp_0025115C(void) {
    return 1;
}

s32 func_pvp_00251164(void) {
    return 0;
}

f32 func_pvp_0025116C(void) {
    return 0.0f;
}

void func_pvp_00251174(void) {
}

s32 func_pvp_0025117C(void) {
    return -1;
}

struct SP25118C;
struct SP25118C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0025118C(SP25118C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP25124C;
struct SP25124C { PAD(0, 0x54); f32 unk54; };
void func_pvp_0025124C(SP25124C *self, f32 f0) {
    self->unk54 = f0;
}

struct SP2514BC;
struct SP2514BC { PAD(0, 0x64); s32 unk64; };
bool func_pvp_002514BC(SP2514BC *self) {
    return !equal(self->unk64, 0);
}

struct SP251554;
struct SP251554 { PAD(0, 0x32); u16 unk32; PAD(0x34, 0x4C); void *unk4C; };
extern char D_pvp_006D6BA0[];
void func_pvp_003FAD38(void *, s32, void *);
void func_pvp_00251554(SP251554 *self) {
    if (self->unk4C) {
        func_pvp_003FAD38(self->unk4C, self->unk32, D_pvp_006D6BA0);
    }
}

struct SP251594;
struct SP251594 { PAD(0, 0x1C); f32 unk1C; };
void func_pvp_00334224(void *);
void func_pvp_00251594(SP251594 *self) {
    func_pvp_00334224(self);
    self->unk1C = 1024.0f;
}

}
