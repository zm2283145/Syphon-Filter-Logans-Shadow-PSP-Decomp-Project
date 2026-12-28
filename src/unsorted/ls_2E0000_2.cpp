/* Functions between 0x2E0000 and 0x2F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern u8 D_006145C0;
s32 func_00384764(s32, s32);
void func_002EE720(s32 arg0, s32 arg1) {
    func_00384764(arg1, D_006145C0 & 0xFF);
}

}
