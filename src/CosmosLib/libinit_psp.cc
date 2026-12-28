/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S374B9C {
    s32 unk0;
};
extern char D_005E8974[];
s32 func_00384190(s32, s32, void *, s32);
void func_00374B9C(s32 arg0, s32 arg1, S374B9C *arg2) {
    if (arg2 != 0) {
        arg2->unk0 = arg0;
    }
    func_00384190(arg0, 0, D_005E8974, 0x1F);
}

s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_00374BCC(s32 arg0) {
    func_003841C4(D_005E8974, 0x23);
    func_003841F4(arg0);
}

}
