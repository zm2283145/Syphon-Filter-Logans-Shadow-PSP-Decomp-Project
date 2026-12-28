/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2DA920;
struct SP2DA920 { PAD(0, 0x5C); s32 unk5C[1]; };
void func_pvp_003C72FC(f32);
void func_pvp_002DA920(SP2DA920 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk5C[i]) {
            func_pvp_003C72FC(f0);
        }
    }
}

extern char D_pvp_0061B470[];
char *func_pvp_002DABB0(void) {
    return D_pvp_0061B470;
}

}
