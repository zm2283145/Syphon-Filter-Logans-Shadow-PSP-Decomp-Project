/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPBF82C;
struct SPBF82C { s32 unk0; s32 unk4; };
void func_pvp_000BF82C(SPBF82C *self) {
    self->unk0 = 0;
    self->unk4 = 0;
}

void func_pvp_000BF838(void) {
}

void func_pvp_000B8484(void *);
void func_pvp_000BFC2C(void *self) {
    func_pvp_000B8484(self);
}

extern char D_pvp_006007E4[];
char *func_pvp_000C1274(void) {
    return D_pvp_006007E4;
}

}
