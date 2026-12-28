/* Functions between 0x410000 and 0x420000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S411648;
struct S411648_1;
struct S411648 {
    PAD(0, 4);
    u8 unk4;
};
struct S411648_1 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_005750A4(void *, void *);
void func_00411648(S411648 *self) {
    S411648_1 *temp_s0;
    s32 sp0[1];
    s32 sp4[1];

    temp_s0 = (S411648_1 *)((char *)self + 8);
    if (self->unk4 != 0) {
        temp_s0->unk4 = 0;
        func_005750A4(temp_s0, sp0);
        func_005750A4(temp_s0, sp4);
        temp_s0->unk4 = 0;
    }
}

}
