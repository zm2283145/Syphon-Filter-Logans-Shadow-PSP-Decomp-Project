/* Functions between 0x450000 and 0x460000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S450990 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
};
extern S450990 D_006BB758;
s32 func_00450990(s32 arg0, s32 arg1) {
    D_006BB758.unk8 = arg0;
    D_006BB758.unkC = arg1;
    D_006BB758.unk0 = D_006BB758.unk0 | 2;
    return 1;
}

}
