/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPE7F1C;
struct SPE7F1C { void *unk0; };
extern s32 D_pvp_00674740;
extern char D_pvp_006B4E7C[];
void func_pvp_003DCEF4(void *);
void func_pvp_000E7F1C(SPE7F1C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B4E7C;
        D_pvp_00674740 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPE7F58;
struct SPE7F58_1;
struct SPE7F58 { PAD(0, 0xA84); u8 unkA84; };
struct SPE7F58_1 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x55); s8 unk55; };
extern void *D_pvp_00669B00;
void func_pvp_002116D4(void *);
s32 func_pvp_00346D48(void *);
s32 func_pvp_000E7F58(SPE7F58_1 *self) {
    if (func_pvp_00346D48(self)) {
        self->unkC = self->unkC | 0x800;
        func_pvp_002116D4(((SPE7F58 *)D_pvp_00669B00));
        self->unk55 = 1;
        return 1;
    }
    return 0;
}

struct SPE7FAC;
struct SPE7FAC { PAD(0, 0xA84); u8 unkA84; };
void func_pvp_002124DC(void *);
void func_pvp_00346DD8(void *);
void func_pvp_000E7FAC(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_002124DC(((SPE7FAC *)D_pvp_00669B00));
}

struct SPE8378;
struct SPE8378 { PAD(0, 0x50); void *unk50; };
void func_pvp_000EA0CC(void *);
void func_pvp_000E8378(SPE8378 *self) {
    if (self->unk50) {
        func_pvp_000EA0CC(self->unk50);
    }
}

struct SPE83A0;
struct SPE83A0 { PAD(0, 0x50); void *unk50; };
void func_pvp_000EA120(void *);
void func_pvp_000E83A0(SPE83A0 *self) {
    if (self->unk50) {
        func_pvp_000EA120(self->unk50);
    }
}

struct SPE83C8;
struct SPE83C8 { PAD(0, 0x50); void *unk50; };
void func_pvp_000EA174(void *);
void func_pvp_000E83C8(SPE83C8 *self) {
    if (self->unk50) {
        func_pvp_000EA174(self->unk50);
    }
}

extern char D_pvp_006047A0[];
char *func_pvp_000E83F0(void) {
    return D_pvp_006047A0;
}

struct SP5B09D8;
struct SP5B09D8 { void *unk0; PAD(4, 0x4C); void *unk4C; };
extern char D_pvp_00674620[];
extern char D_pvp_00674718[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005B09D8(SP5B09D8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00674620;
        self->unk4C = D_pvp_00674718;
        if ((char *)self + 0x4C) {
            self->unk4C = D_pvp_006B4E7C;
            D_pvp_00674740 = 0;
        }
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
