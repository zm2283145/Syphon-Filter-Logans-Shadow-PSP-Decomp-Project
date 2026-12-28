/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP30B60;
struct SP30B60 { s32 unk0; s32 unk4; };
void func_pvp_00030A88(void);
SP30B60 *func_pvp_00030B60(SP30B60 *self, s32 arg1) {
    func_pvp_00030A88();
    self->unk4 = arg1;
    self->unk0 = -1;
    return self;
}

extern void *D_pvp_00663AF8;
void func_pvp_00030C38(void *, void *, s32);
void *func_pvp_0017A730(s32);
s32 func_pvp_0017B5B0(void *, s32);
void func_pvp_00030E54(void *self, s32 arg1, u8 arg2) {
    s32 value = func_pvp_0017B5B0(D_pvp_00663AF8, arg1);
    if (value) {
        func_pvp_00030C38(self, func_pvp_0017A730(value), arg2);
    }
}

struct SP31100;
struct SP31100 { s32 unk0; s16 unk4; s16 unk6; };
extern char D_pvp_0063F060[];
extern SP31100 D_pvp_006D8000;
void func_pvp_0049A134(void *);
void func_pvp_00031100(void) {
    D_pvp_006D8000.unk4 = 0;
    D_pvp_006D8000.unk6 = 0;
    D_pvp_006D8000.unk0 = 0;
    func_pvp_0049A134(D_pvp_0063F060);
}

void func_pvp_00031170(void) {
}

s32 func_pvp_00031178(void) {
    return 0;
}

s32 func_pvp_00031180(void) {
    return 0;
}

struct SP31188;
struct SP31188 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00031188(SP31188 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00031194(void) {
    return 0;
}

void func_pvp_0003119C(void) {
}

s32 func_pvp_000311AC(void) {
    return 0;
}

void func_pvp_000311CC(void) {
}

struct SP311D4;
struct SP311D4 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000311D4(SP311D4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
