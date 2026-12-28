/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern s32 D_00645BB4;
s32 func_00385094(void) { return D_00645BB4; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E92CC[];
extern s32 D_00622AE8;
s32 func_00384E60(s32, f32);
void func_0039D30C(s32, f32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_00384FA0(f32 fparg0) {
    s32 temp_v0;
    s32 var_s1;

    if (D_00622AE8 == 0) {
        var_s1 = 0;
        temp_v0 = operator_new_tracked(8, 0, D_005E92CC, 0x53);
        if (temp_v0 != 0) {
            func_00384E60(temp_v0, fparg0);
            var_s1 = temp_v0;
        }
        D_00622AE8 = var_s1;
        return;
    }
    func_0039D30C(D_00645BB4, fparg0);
}

}
