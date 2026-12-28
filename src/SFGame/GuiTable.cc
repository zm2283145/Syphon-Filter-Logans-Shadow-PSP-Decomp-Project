/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005CD1D0[];
extern s32 D_00686D40;
s32 func_003841C4(void *, s32);
s32 func_003844E4(s32);
void func_003EE020(s32, s32);
void func_000C0E58(void) {
    if (D_00686D40 != 0) {
        func_003841C4(D_005CD1D0, 0x106);
        if (D_00686D40 != 0) {
            func_003EE020(D_00686D40 + 0x14, 2);
            func_003844E4(D_00686D40);
        }
        D_00686D40 = 0;
    }
}

}
