/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00346DD8(void *);
void func_pvp_002BEBB4(void *self) {
    func_pvp_00346DD8(self);
}

struct SP2BF494;
struct SP2BF494 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x22C); s32 unk22C; s32 unk230; };
void func_pvp_002BEF20(void *);
void func_pvp_002BF494(SP2BF494 *self) {
    if (self->unk5C < 2) {
        if (self->unk5C > 0) {
            self->unk5C = 0;
            self->unk22C = -1;
            func_pvp_002BEF20(self);
        }
    } else {
        if (self->unk5C < 3) {
            self->unk5C = 1;
            self->unk230 = -1;
            func_pvp_002BEF20(self);
        }
    }
}

struct SP2BF7DC_1;
struct SP2BF7DC;
struct SP2BF7DC_1 { s32 unk0; PAD(4, 0x14); };
struct SP2BF7DC {
    PAD(0, 0x5C);
    s32 unk5C;
    PAD(0x60, 0x7C);
    SP2BF7DC_1 unk7C[1];
    PAD(0x90, 0x22C);
    s32 unk22C[1];
    PAD(0x230, 0x234);
    s32 unk234;
};
void func_pvp_00345C10(void *, void *, s32);
void *func_pvp_0044DEA4(void *);
void func_pvp_002BF7DC(SP2BF7DC *self, s32 arg1) {
    self->unk22C[self->unk5C] = arg1;
    s32 value = self->unk7C[self->unk5C].unk0;
    func_pvp_00345C10((void *)value, func_pvp_0044DEA4((void *)(self->unk234 + arg1 * 24 + 0xC)), 0);
}

struct SP2BF848;
struct SP2BF848 { PAD(0, 0x5C); s32 unk5C; };
void func_pvp_002BF848(SP2BF848 *self) {
    if (self->unk5C <= 0) {
        if (self->unk5C >= 0) {
            self->unk5C = 1;
            func_pvp_002BEF20(self);
        }
    } else {
        if (self->unk5C < 2) {
            self->unk5C = 2;
            func_pvp_002BEF20(self);
        }
    }
}

struct SP2BF890;
struct SP2BF890 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x23C); f32 unk23C; };
void func_pvp_002BF890(SP2BF890 *self) {
    f32 value;
    if (self->unk5C == 2) {
        value = 1.0f;
    } else {
        value = 0.0f;
    }
    self->unk23C = value;
}

struct SP2BF9C0;
struct SP2BF9C0 { PAD(0, 0x23C); f32 unk23C; };
void func_pvp_002BEC4C(void *);
void func_pvp_003481EC(void *, f32);
void func_pvp_002BF9C0(SP2BF9C0 *self, f32 f0) {
    f32 value = self->unk23C;
    if (!(value <= 0.0f)) {
        self->unk23C = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_pvp_002BEC4C(self);
        }
    }
    func_pvp_003481EC(self, f0);
}

struct SP2BFB28;
struct SP2BFB28 { s32 unk0; s32 unk4; s8 unk8; s8 unk9; s8 unkA; s8 unkB; };
extern char D_pvp_00617A50[];
void func_pvp_0044DA94(void *, void *);
void func_pvp_002BFB28(s32 arg0, SP2BFB28 *arg1) {
    func_pvp_0044DA94((char *)arg1 + 0xC, D_pvp_00617A50);
    arg1->unk4 = 0;
    arg1->unk0 = -1;
    arg1->unk8 = 0;
    arg1->unk9 = 0;
    arg1->unkA = 0;
    arg1->unkB = 0;
}

void func_pvp_002C05E8(s32 arg0) {
}

void func_pvp_002C05F0(void *, s32, s32, void *, void *, s32, s32, s32);
void func_pvp_002C0AE0(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_pvp_002C05F0(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

extern char D_pvp_00617B80[];
char *func_pvp_002C0B0C(void) {
    return D_pvp_00617B80;
}

struct SP2C0B18;
struct SP2C0B18 { PAD(0, 0xC); f32 unkC; f32 unk10; };
SP2C0B18 *func_pvp_002C0B18(SP2C0B18 *self) {
    self->unkC = 0.0f;
    self->unk10 = 0.0f;
    return self;
}

}
