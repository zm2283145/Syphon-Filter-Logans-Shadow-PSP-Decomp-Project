/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005ECB60[];
s32 func_00384190(s32, s32, void *, s32);
s32 func_0043C1CC(s32, s32);
s32 func_0043C210(s32);
s32 func_003ED87C(s32 arg0) {
    return func_0043C1CC(func_00384190(func_0043C210(arg0) + 1, 0, D_005ECB60, 0x71), arg0);
}

s32 func_00384408(s32, s32);
s32 func_003EDC8C(s32 arg0) {
    return func_00384408(0, arg0);
}

s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_003EDD18(s32 arg0) {
    if (arg0 != 0) {
        func_003841C4(D_005ECB60, 0x268);
        func_003841F4(arg0);
    }
}

}
