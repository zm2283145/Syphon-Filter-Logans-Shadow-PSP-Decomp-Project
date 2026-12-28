/* Functions between 0x340000 and 0x350000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S346704 {
    PAD(0, 0x9D8);
    void *unk9D8;
};
extern char D_0066300C[];
extern char func_003466D0[];
s32 func_003844E4(void *);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_00346704(S346704 *self, s32 arg1) {
    if (self != 0) {
        self->unk9D8 = (void *)D_0066300C;
        func_004393B0(self, 0x5A, 0x1C, func_003466D0, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S347D70 {
    PAD(0, 0x5A0);
    void *unk5A0;
};
extern char D_00662FCC[];
extern char func_00347CC0[];
void func_00347D70(S347D70 *self, s32 arg1) {
    if (self != 0) {
        self->unk5A0 = (void *)D_00662FCC;
        func_004393B0(self, 0x5A, 0x10, func_00347CC0, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
