/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP15AC0;
struct SP15AC0 { PAD(0, 8); s32 unk8; };
extern char D_pvp_005F4D08[];
void func_pvp_003DCBD4(void *, s32);
void func_pvp_003DCC04(s32);
void func_pvp_003DCEF4(void *);
void func_pvp_00015AC0(SP15AC0 *self, s32 arg1) {
    if (self) {
        func_pvp_003DCBD4(D_pvp_005F4D08, 0xF);
        func_pvp_003DCC04(self->unk8);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
