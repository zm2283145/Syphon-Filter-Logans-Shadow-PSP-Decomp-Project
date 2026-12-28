/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005EF128[];
s32 func_00436880(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_0043702C(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xF0, 0, D_005EF128, 0x58);
    if (temp_v0 != 0) {
        func_00436880(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
