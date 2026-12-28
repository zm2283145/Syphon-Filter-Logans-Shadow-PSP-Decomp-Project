/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2CF980;
struct SP2CF980 { PAD(0, 0xF4); s32 unkF4; };
void func_pvp_002CF91C(void *);
void func_pvp_002CF924(SP2CF980 *self);
void func_pvp_00346DD8(void *);
void func_pvp_002CF980(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_002CF91C(self);
    func_pvp_002CF924((SP2CF980 *)self);
}

void func_pvp_002CF9B4(void *, s32, s32, void *);
void func_pvp_002D0004(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_pvp_002CF9B4(arg3, arg0, arg1, arg2);
}

struct SP2D0030_1;
struct SP2D0030;
struct SP2D0030_1 { s32 unk0; PAD(4, 0xC); s8 unkC; s8 unkD; PAD(0xE, 0x1C); };
struct SP2D0030 { PAD(0, 0xA4); SP2D0030_1 unkA4[1]; };
extern char D_pvp_0061A0C0[];
void *func_pvp_00332384(void *);
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_002D0030(SP2D0030 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unkA4[i].unkC = 0;
        self->unkA4[i].unkD = 0;
        s32 value = self->unkA4[i].unk0;
        func_pvp_00345C10((void *)value, func_pvp_00332384(D_pvp_0061A0C0), 0);
    }
}

struct SP2D1994;
struct SP2D1994 { PAD(0, 0xF8); s32 unkF8; PAD(0xFC, 0x2E0); f32 unk2E0; };
void func_pvp_002D1994(SP2D1994 *self) {
    if (self->unkF8 == 3) {
        if (self->unk2E0 <= 0.0f) {
            self->unk2E0 = 1.0f;
        }
    } else {
        self->unk2E0 = 0.0f;
    }
}

extern char D_pvp_0061A0E8[];
char *func_pvp_002D25C0(void) {
    return D_pvp_0061A0E8;
}

struct SP2D25CC;
struct SP2D25CC { PAD(0, 0x10); f32 unk10; f32 unk14; };
SP2D25CC *func_pvp_002D25CC(SP2D25CC *self) {
    self->unk10 = 0.0f;
    self->unk14 = 0.0f;
    return self;
}

void func_pvp_0044D940(void *);
s32 func_pvp_002D25E0(s32 arg0) {
    func_pvp_0044D940((void *)(arg0 + 0x70));
    return arg0;
}

void func_pvp_003DCEF4(s32);
void func_pvp_0044D708(void *, s32);
void func_pvp_005BC23C(s32 arg0, s32 arg1) {
    if (arg0) {
        func_pvp_0044D708((void *)(arg0 + 0x70), 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(arg0);
        }
    }
}

}
