/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S247E58 {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x4C);
    void *unk4C;
};
extern char D_005DFB84[];
extern char D_006465C8[];
void func_0024F860(void *, s32);
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_00247E58(S247E58 *self, s32 arg1) {
    if (self != 0) {
        self->unkC = (void *)D_006465C8;
        func_003841C4(D_005DFB84, 0x2A);
        func_003844E4(self->unk4C);
        func_0024F860(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
