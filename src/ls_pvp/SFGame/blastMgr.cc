/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPFE6C;
struct SPFE6C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0000FE6C(SPFE6C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPFEC8;
struct SPFEC8 { PAD(0, 0x2C); void *unk2C; };
void func_pvp_003EB1C0(void *);
void func_pvp_0000FEC8(SPFEC8 *self) {
    func_pvp_003EB1C0(self->unk2C);
}

struct SPFEE4;
struct SPFEE4 { PAD(0, 0x20); s32 unk20; };
extern s32 D_pvp_0064E580;
void func_pvp_003EB10C(void *);
void func_pvp_0000FEE4(SPFEE4 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x2C);
    self->unk20 = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
    }
}

extern char D_pvp_005F48FC[];
char *func_pvp_00011420(void) {
    return D_pvp_005F48FC;
}

extern s32 D_pvp_006D7458;
s32 func_pvp_00012674(void) {
    return D_pvp_006D7458;
}

struct SP5A83E4;
struct SP5A83E4 { PAD(0, 0x28); void *unk28; };
void func_pvp_005A83E4(SP5A83E4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
