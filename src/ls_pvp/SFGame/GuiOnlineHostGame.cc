/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_00600504[];
char *func_pvp_000BF0E0(void) {
    return D_pvp_00600504;
}

struct SPBF784;
struct SPBF784 { s32 unk0; s32 unk4; };
SPBF784 *func_pvp_000BF784(SPBF784 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

}
