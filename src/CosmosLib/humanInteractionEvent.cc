/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E7BB8[];
extern s32 D_00615F80;
s32 func_00355FB0(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_00356504(void) {
    s32 temp_v0;
    s32 var_s1;

    if (D_00615F80 == 0) {
        var_s1 = 0;
        temp_v0 = operator_new_tracked(0x10, 0, D_005E7BB8, 0x17);
        if (temp_v0 != 0) {
            func_00355FB0(temp_v0);
            var_s1 = temp_v0;
        }
        D_00615F80 = var_s1;
    }
}

}
