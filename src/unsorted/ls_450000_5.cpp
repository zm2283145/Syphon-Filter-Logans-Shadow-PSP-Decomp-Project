/* Functions between 0x450000 and 0x460000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4509D4 {
    s32 unk0;
    PAD(4, 0x10);
    s32 unk10;
    s32 unk14;
};
extern S4509D4 D_006BB758;
s32 func_004509D4(s32 arg0, s32 arg1) {
    D_006BB758.unk10 = arg0;
    D_006BB758.unk14 = arg1;
    D_006BB758.unk0 = D_006BB758.unk0 | 4;
    return 1;
}

}
