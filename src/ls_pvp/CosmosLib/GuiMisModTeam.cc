/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2D32C8;
struct SP2D32C8 { PAD(0, 0x60); s32 unk60[1]; };
void func_pvp_002D31E8(void *, s32);
void func_pvp_002D32C8(SP2D32C8 *self) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk60[i]) {
            func_pvp_002D31E8(self, i);
        }
    }
}

struct SP2D409C;
struct SP2D409C { PAD(0, 0x6C); s32 unk6C; };
void func_pvp_002D3B6C(void *);
void func_pvp_002D409C(SP2D409C *self) {
    if (self->unk6C <= 0) {
        if (self->unk6C >= 0) {
            self->unk6C = 1;
            func_pvp_002D3B6C(self);
        }
    } else {
        if (self->unk6C < 2) {
            self->unk6C = 2;
            func_pvp_002D3B6C(self);
        }
    }
}

extern char D_pvp_0061A56C[];
extern void *D_pvp_00669B0C;
void func_pvp_00237A4C(void *, void *, s32);
void func_pvp_00346DD8(void *);
void func_pvp_002D4380(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_00237A4C(D_pvp_00669B0C, D_pvp_0061A56C, 0);
}

void func_pvp_002D43B4(void *, s32, s32, void *, void *, s32, s32, s32);
void func_pvp_002D48A4(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_pvp_002D43B4(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

void func_pvp_002D48D0(s32 arg0) {
}

void func_pvp_002D48D8(s32 arg0) {
}

struct SP2D4C28;
struct SP2D4C28 { PAD(0, 0x6C); s32 unk6C; PAD(0x70, 0x24C); f32 unk24C; };
void func_pvp_002D4C28(SP2D4C28 *self) {
    f32 value;
    if (self->unk6C == 2) {
        value = 1.0f;
    } else {
        value = 0.0f;
    }
    self->unk24C = value;
}

struct SP2D52EC;
struct SP2D52EC { PAD(0, 0x24C); f32 unk24C; };
void func_pvp_002D4E7C(void *);
void func_pvp_003481EC(void *, f32);
void func_pvp_002D52EC(SP2D52EC *self, f32 f0) {
    f32 value = self->unk24C;
    if (!(value <= 0.0f)) {
        self->unk24C = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_pvp_002D4E7C(self);
        }
    }
    func_pvp_003481EC(self, f0);
}

struct SP2D5464;
struct SP2D5464 { PAD(0, 0x54); s32 unk54; s32 unk58; PAD(0x5C, 0x6C); s32 unk6C; };
void func_pvp_002D5464(SP2D5464 *self) {
    if (self->unk6C < 2) {
        if (self->unk6C > 0) {
            self->unk6C = 0;
            func_pvp_002D3B6C(self);
            self->unk54 = -1;
        }
    } else {
        if (self->unk6C < 3) {
            self->unk6C = 1;
            func_pvp_002D3B6C(self);
            self->unk58 = -1;
        }
    }
}

extern char D_pvp_0061A5C4[];
char *func_pvp_002D54D0(void) {
    return D_pvp_0061A5C4;
}

struct SP2D54DC;
struct SP2D54DC { PAD(0, 0x10); f32 unk10; f32 unk14; };
SP2D54DC *func_pvp_002D54DC(SP2D54DC *self) {
    self->unk10 = 0.0f;
    self->unk14 = 0.0f;
    return self;
}

struct SP5BC34C;
struct SP5BC34C { PAD(0, 0x44); void *unk44; };
extern char D_pvp_006B86D0[];
void func_pvp_0031A000(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005BC34C(SP5BC34C *self, s32 arg1) {
    if (self) {
        self->unk44 = D_pvp_006B86D0;
        func_pvp_0031A000(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
