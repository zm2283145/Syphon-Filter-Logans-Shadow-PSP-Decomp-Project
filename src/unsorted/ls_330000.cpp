/* Functions between 0x330000 and 0x340000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S335FDC {
    PAD(0, 0x1570);
    void *unk1570;
};
extern char D_00662DB4[];
extern char func_005638C8[];
s32 func_003844E4(void *);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_00335FDC(S335FDC *self, s32 arg1) {
    if (self != 0) {
        self->unk1570 = (void *)D_00662DB4;
        func_004393B0((char *)self + 0x10, 0x13, 0x120, func_005638C8, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
