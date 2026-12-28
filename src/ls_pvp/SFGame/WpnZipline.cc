/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP294130_1;
struct SP294130;
struct SP294130_1 { PAD(0, 0x10); };
struct SP294130 : Virtuals<SP294130_1, 4> { virtual void v5(); };
void func_pvp_00294130(SP294130 *self) {
    self->v5();
}

struct SP294860_6;
struct SP294860_5;
struct SP294860;
struct SP294860_2;
struct SP294860_1;
struct SP294860_4;
struct SP294860_3;
struct SP294860_6 { char unk0[1]; };
struct SP294860_5 { PAD(0, 0x10); SP294860_6 unk10; PAD(0x11, 0x20); };
struct SP294860 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    void *unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    PAD(0x20, 0x84);
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
struct SP294860_2 { PAD(0, 0x14); };
struct SP294860_1 : Virtuals<SP294860_2, 62> { virtual void v63(void *); };
struct SP294860_4 { PAD(0, 0x14); };
struct SP294860_3 : Virtuals<SP294860_4, 62> { virtual void v63(void *); };
extern char D_pvp_00689BD0[];
void func_pvp_0016250C(void *, void *);
void func_pvp_002944B0(void *, void *, void *);
SP294860 *func_pvp_00294860(SP294860 *self, SP294860_1 *arg1, SP294860_3 *arg2) {
    SP294860_5 local;
    func_pvp_0016250C(self, 0);
    self->unk10 = D_pvp_00689BD0;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    self->unk14 = 2;
    self->unk84 = 0.0f;
    self->unk8 = 0;
    self->unk8A = 1;
    self->unk88 = 0;
    self->unk89 = 0;
    arg1->v63(&local);
    arg2->v63(&local.unk10);
    func_pvp_002944B0(self, &local, &local.unk10);
    return self;
}

struct SP2968B4;
struct SP2968B4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002968B4(SP2968B4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002968D0(void) {
    return 1;
}

s32 func_pvp_002968D8(void) {
    return 1;
}

void func_pvp_002968E0(void) {
}

struct SP2968E8;
struct SP2968E8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002968E8(SP2968E8 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002968F4(void) {
    return 0;
}

void func_pvp_002968FC(void) {
}

s32 func_pvp_00296904(void) {
    return 0;
}

s32 func_pvp_0029690C(void) {
    return 0;
}

s32 func_pvp_00296914(void) {
    return 0;
}

s32 func_pvp_0029691C(void) {
    return 0;
}

s32 func_pvp_00296924(void) {
    return 0;
}

void func_pvp_0029692C(void) {
}

struct SP296934;
struct SP296934 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00296934(SP296934 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

extern char D_pvp_005F2480[];
char *func_pvp_005F24A4(s32 arg0) {
    return D_pvp_005F2480;
}

}
