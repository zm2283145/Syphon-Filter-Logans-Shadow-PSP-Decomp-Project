/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S291264 {
    PAD(0, 0x18);
    void *unk18;
};
extern char D_0064D4F0[];
void func_00291170(void *);
s32 func_003844E4(void *);
void func_004008C4(void *, s32);
void func_00291264(S291264 *self, s32 arg1) {
    if (self != 0) {
        self->unk18 = (void *)D_0064D4F0;
        func_00291170(self);
        func_004008C4(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
