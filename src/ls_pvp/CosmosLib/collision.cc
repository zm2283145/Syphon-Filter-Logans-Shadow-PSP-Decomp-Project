/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_00707664[];
void func_pvp_0030B3CC(void);
s32 func_pvp_004F1EF4(void *, void *, s32);
s32 func_pvp_0030B388(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707664, (void *)func_pvp_0030B3CC, 0)) {
        value = 1;
    }
    return value;
}

struct SP30E5AC;
struct SP30E5AC { PAD(0, 4); s32 unk4; };
void func_pvp_0030E5AC(SP30E5AC *self) {
    self->unk4 = self->unk4 + 1;
}

struct SP30E5BC;
struct SP30E5BC { PAD(0, 4); s32 unk4; };
void func_pvp_0030E5BC(SP30E5BC *self) {
    self->unk4 = self->unk4 - 1;
}

}
