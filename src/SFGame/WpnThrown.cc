/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2808F4 {
    PAD(0, 0xC);
    f32 unkC;
};
void func_00247BC0(s32, s32);
void func_00280274(s32, s32, void *, s32, f32);
void func_002808F4(s32 arg0, s32 arg1, S2808F4 *arg2, u8 arg3, f32 fparg0) {
    s32 var_a0;

    func_00280274(arg0, arg1, arg2, arg3, fparg0);
    var_a0 = 0;
    if (arg2->unkC == 1.0f) {
        var_a0 = 1;
    }
    func_00247BC0(arg0, var_a0 & 0xFF);
}

}
