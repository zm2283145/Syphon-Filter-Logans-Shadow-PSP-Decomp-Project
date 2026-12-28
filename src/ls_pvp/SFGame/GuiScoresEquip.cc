/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPD6CA0;
struct SPD6CA0 { void *unk0; PAD(4, 0x23D); s8 unk23D; };
extern char D_pvp_00673ABC[];
void func_pvp_003467C8(void *);
SPD6CA0 *func_pvp_000D6CA0(SPD6CA0 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00673ABC;
    self->unk23D = 0;
    return self;
}

struct SPD7B44;
struct SPD7B44 { PAD(0, 0x234); s32 unk234; };
void func_pvp_000D7840(void *, s32);
s32 func_pvp_00348274(void *, s32, s32, s32, s32);
s32 func_pvp_000D7B44(SPD7B44 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;
    if (arg2 == 2) {
        func_pvp_000D7840(self, !self->unk234);
        result = 1;
    } else {
        result = func_pvp_00348274(self, arg1, arg2, arg3, arg4);
    }
    return result;
}

extern s32 D_pvp_006E6608;
void func_pvp_000D7ED8(s32);
void func_pvp_000D86A8(void) {
    func_pvp_000D7ED8(D_pvp_006E6608);
}

}
