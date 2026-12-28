/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP28272C_1;
struct SP28272C;
struct SP28272C_1 { PAD(0, 0x10); };
struct SP28272C : Virtuals<SP28272C_1, 5> { virtual void v6(s32); };
void func_pvp_0028272C(SP28272C *self) {
    self->v6(0);
}

struct SP28334C;
struct SP28334C_3;
struct SP28334C_2;
struct SP28334C_1;
struct SP28334C {
    s32 unk0;
    void *unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
struct SP28334C_3 { PAD(0, 0x5C); s32 unk5C; };
struct SP28334C_2 { char unk0[1]; };
struct SP28334C_1 {
    PAD(0, 0x820);
    SP28334C_2 unk820;
    PAD(0x821, 0xA10);
    SP28334C_3 *unkA10;
};
extern char D_pvp_00688054[];
SP28334C *func_pvp_0028334C(SP28334C *self, SP28334C_1 *arg1, s32 arg2) {
    SP28334C_2 *value = 0;
    if (arg1) {
        value = (SP28334C_2 *)((char *)arg1 + 2080);
    }
    self->unk0 = arg2;
    self->unk4 = value;
    self->unk8 = 0;
    self->unkC = D_pvp_00688054;
    self->unk10 = 0;
    arg1->unkA10->unk5C = 0;
    self->unk14 = 0;
    self->unk15 = 0;
    return self;
}

void func_pvp_00286AB0(void) {
}

struct SP286AB8;
struct SP286AB8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00286AB8(SP286AB8 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00286AC4(void) {
    return 0;
}

void func_pvp_00286ACC(void) {
}

s32 func_pvp_00286ADC(void) {
    return 0;
}

void func_pvp_00286AF4(void) {
}

struct SP286AFC;
struct SP286AFC { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00286AFC(SP286AFC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
