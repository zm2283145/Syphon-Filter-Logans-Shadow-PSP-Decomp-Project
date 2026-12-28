/* Functions between 0x490000 and 0x4A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_00497910(s32, s32, s32, s32);
void func_004978E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00497910(arg1, arg2, arg3, arg4);
}

}
