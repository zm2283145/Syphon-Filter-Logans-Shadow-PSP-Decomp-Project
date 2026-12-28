/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C0530;
struct S2C0530 { s32 unk0; void *unk4; void *unk8; u8 unkC; };
extern char D_005E28E0[];
void func_003841C4(void *, s32);
void func_003841F4(s32);
void func_003844E4(void *);
void func_002C0530(S2C0530 *self, s32 arg1) {
    if (self) {
        if (self->unkC) {
            func_003841C4(D_005E28E0, 0x48);
            func_003844E4(self->unk4);
        } else {
            func_003841C4(D_005E28E0, 0x4A);
            func_003844E4(self->unk8);
        }
        func_003841C4(D_005E28E0, 0x4B);
        func_003841F4(self->unk0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
