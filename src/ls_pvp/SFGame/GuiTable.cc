/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPE84EC;
struct SPE84EC { s32 unk0; s32 unk4; void *unk8; };
extern char D_pvp_00674744[];
SPE84EC *func_pvp_000E84EC(SPE84EC *self) {
    self->unk8 = D_pvp_00674744;
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct SPE8508;
struct SPE8508 { PAD(0, 8); void *unk8; };
void func_pvp_003DCEF4(void *);
void func_pvp_000E8508(SPE8508 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_00674744;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPE853C;
struct SPE853C { s32 unk0; };
s32 func_pvp_000E853C(SPE853C *self) {
    return self->unk0;
}

struct SPE8544;
struct SPE8544 { PAD(0, 4); s32 unk4; };
void func_pvp_000E8544(SPE8544 *self, s32 arg1) {
    self->unk4 = arg1;
}

void func_pvp_000E854C(void) {
}

void func_pvp_000E9670(void *, s32, s32, s32);
void func_pvp_000E96E8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_pvp_000E9670(arg3, arg0, arg1, arg2);
}

void func_pvp_000E9714(void *, s32, s32, s32);
void func_pvp_000E97B8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_pvp_000E9714(arg3, arg0, arg1, arg2);
}

s32 func_pvp_000E9B80(s32 arg0) {
    return arg0;
}

struct SP5B0A60;
struct SP5B0A60 { PAD(0, 8); void *unk8; };
void func_pvp_005B0A60(SP5B0A60 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_00674744;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B0A94;
struct SP5B0A94 { PAD(0, 8); void *unk8; };
void func_pvp_005B0A94(SP5B0A94 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_00674744;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
