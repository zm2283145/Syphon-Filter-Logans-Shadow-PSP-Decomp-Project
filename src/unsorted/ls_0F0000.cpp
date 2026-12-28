/* Functions between 0x0F0000 and 0x100000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SFFCAC {
    PAD(0, 0xD10);
    void *unkD10;
};
extern char D_0065F498[];
extern char func_00553E30[];
s32 func_003844E4(void *);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_000FFCAC(SFFCAC *self, s32 arg1) {
    if (self != 0) {
        self->unkD10 = (void *)D_0065F498;
        func_004393B0(self, 0x13, 0xB0, func_00553E30, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
