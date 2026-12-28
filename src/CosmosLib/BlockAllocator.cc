/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S403FC0 {
    PAD(0, 8);
    s32 unk8;
};
extern char D_005EDB74[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_00403FC0(S403FC0 *self, s32 arg1) {
    if (self != 0) {
        func_003841C4(D_005EDB74, 0x15);
        func_003841F4(self->unk8);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S404060 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_00384190(s32, s32, void *, s32);
void *func_00404060(S404060 *self, s32 arg1) {
    self->unk4 = arg1;
    self->unk8 = func_00384190(arg1, 0, D_005EDB74, 0xF);
    self->unk0 = 0;
    return self;
}

}
