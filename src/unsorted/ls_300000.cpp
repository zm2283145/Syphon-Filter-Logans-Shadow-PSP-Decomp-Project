/* Functions between 0x300000 and 0x310000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_002A9B58(s32);
s32 func_003E65B8(s32);
void func_0030D6E0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_003E65B8(arg0);
    if (temp_v0 != 0) {
        func_002A9B58(temp_v0);
    }
}

}
