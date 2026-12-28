/* Functions between 0x450000 and 0x460000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4509B4 {
    s32 unk0;
    s32 unk4;
};
extern S4509B4 D_006BB758;
s32 func_004509B4(s32 arg0, s32 arg1) {
    D_006BB758.unk4 = arg0;
    D_006BB758.unk0 = D_006BB758.unk0 | 1;
    return 1;
}

}
