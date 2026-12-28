/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2E1A14;
struct SP2E1A14 { void *unk0; };
extern char D_pvp_006909B8[];
void func_pvp_003467C8(void *);
SP2E1A14 *func_pvp_002E1A14(SP2E1A14 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_006909B8;
    return self;
}

extern char D_pvp_0061C1D8[];
char *func_pvp_002E29C4(void) {
    return D_pvp_0061C1D8;
}

s32 func_pvp_002E2AA0(void) {
    return 0;
}

struct SP2E2B74;
struct SP2E2B74 { PAD(0, 0x58); s32 unk58; };
void func_pvp_002E2B74(SP2E2B74 *self, s32 arg1) {
    self->unk58 = arg1;
}

extern char D_pvp_0061C2DC[];
char *func_pvp_002E2B7C(void) {
    return D_pvp_0061C2DC;
}

struct SP2E2F18;
struct SP2E2F18 { s32 unk0; s32 unk4; };
SP2E2F18 *func_pvp_002E2F18(SP2E2F18 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct SP5BC93C;
struct SP5BC93C { void *unk0; };
extern char D_pvp_00690AC8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005BC93C(SP5BC93C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00690AC8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
