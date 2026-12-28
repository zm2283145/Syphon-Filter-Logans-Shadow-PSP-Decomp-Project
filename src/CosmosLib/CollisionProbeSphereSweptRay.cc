/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s8 D_00613BA0;
void func_002B880C(s32 arg0, s32 arg1) {
    D_00613BA0 = 1;
}

void func_002B881C(void) {
    D_00613BA0 = 0;
}

}
