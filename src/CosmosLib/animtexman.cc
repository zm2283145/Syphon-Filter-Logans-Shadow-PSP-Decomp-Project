/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4039C4 {
    PAD(0, 8);
    void *unk8;
    PAD(0xC, 0x24);
    s32 unk24;
};
extern char D_005EDB44[];
extern char D_006551F8[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_004038BC(void *, s32);
void func_004039C4(S4039C4 *self, s32 arg1) {
    if (self != 0) {
        self->unk8 = (void *)D_006551F8;
        if (self->unk24 != 0) {
            func_003841C4(D_005EDB44, 0x95);
            func_003841F4(self->unk24);
        }
        func_004038BC(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
