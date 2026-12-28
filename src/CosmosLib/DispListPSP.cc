/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2BE060 {
    s32 unk0;
    s32 unk4;
};
extern char D_005E27C0[];
extern S2BE060 D_00613DE0;
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_002BE060(s32 arg0) {
    if (D_00613DE0.unk0 != 0) {
        func_003841C4(D_005E27C0, 0x48);
        func_003841F4(D_00613DE0.unk0);
        D_00613DE0.unk0 = 0;
    }
    if (D_00613DE0.unk4 != 0) {
        func_003841C4(D_005E27C0, 0x4D);
        func_003841F4(D_00613DE0.unk4);
        D_00613DE0.unk4 = 0;
    }
}

}
