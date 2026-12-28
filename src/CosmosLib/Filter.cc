/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S40D6D4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x40);
    void *unk40;
};
extern char D_00655494[];
extern char D_0065D8E0[];
s32 func_003844E4(void *);
void func_003EE020(void *, s32);
void func_0040D6D4(S40D6D4 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_00655494;
        func_003844E4(self->unk40);
        self->unk10 = (void *)D_0065D8E0;
        func_003EE020(self, 2);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
