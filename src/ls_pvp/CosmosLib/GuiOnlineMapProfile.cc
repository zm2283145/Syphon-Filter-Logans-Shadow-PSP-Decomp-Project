/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00346DD8(void *);
void func_pvp_002D8FEC(void *self) {
    func_pvp_00346DD8(self);
}

extern char D_pvp_0061B094[];
char *func_pvp_002D94D0(void) {
    return D_pvp_0061B094;
}

struct SP2D9F30;
struct SP2D9F30 { s32 unk0; s16 unk4; s16 unk6; };
SP2D9F30 *func_pvp_002D9F30(SP2D9F30 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct SP5BC634;
struct SP5BC634 { void *unk0; };
extern char D_pvp_00690070[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005BC634(SP5BC634 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00690070;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
