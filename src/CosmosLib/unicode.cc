/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_005764B4(s32);
s32 func_00401D80(s32 arg0) {
    if (arg0 != 0) {
        return func_005764B4(arg0);
    }
    return 0;
}

}
