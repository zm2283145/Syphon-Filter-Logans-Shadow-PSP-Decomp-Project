/* Functions between 0x2D0000 and 0x2E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D8290_2;
struct S2D8290_1;
struct S2D8290;
struct S2D8290_2 { char unk0[1]; };
struct S2D8290_1 { PAD(0, 4); S2D8290_2 unk4; };
struct S2D8290 { s32 unk0; };
s32 func_002D68BC(void *);
s32 func_002D70E4(s32 arg0);
void *func_004017F8(void *, s32);
s32 func_002D8290(S2D8290 *self) {
    S2D8290_1 local;
    void *value = func_004017F8(&local.unk4, self->unk0);
    s32 value2 = func_002D68BC(value);
    return func_002D70E4(value2);
}

}
