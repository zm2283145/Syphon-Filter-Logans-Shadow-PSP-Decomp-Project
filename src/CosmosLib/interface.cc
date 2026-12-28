/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S36D77C {
    s32 unk0;
    s32 unk4;
    u8 unk8;
};
extern char D_005E8708[];
void func_003734F8(s32);
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_0036D77C(S36D77C *self, s32 arg1) {
    s32 temp_a0;

    if (self != 0) {
        temp_a0 = self->unk0;
        if (temp_a0 != 0) {
            func_003734F8(temp_a0);
        }
        if (self->unk8 != 0 && self->unk4 != 0) {
            func_003841C4(D_005E8708, 0x9C);
            func_003841F4(self->unk4);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
