/* Functions between 0x0E0000 and 0x0F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SE9D44;
struct SE9D44_1;
struct SE9D44 { PAD(0, 0x100); s32 unk100; };
struct SE9D44_1 { PAD(0, 0x8E4); void *unk8E4; };
extern void *D_0062989C;
SE9D44 *func_0023B1A0(void *, s32);
void func_0023B91C(void *, s32, s32);
void func_0023DC30(void *, s32, s32, s32, s32, s32);
s32 func_0023E554(s32);
void func_00240A7C(void *, s32, s32, s32);
void func_00240B28(void *, s32, s32, s32);
void func_000E9D44(SE9D44_1 *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (arg1 >= 0) {
        func_0023B91C(D_0062989C, arg1, 0);
        void *value = self->unk8E4;
        if (arg2 < 0) {
            func_0023DC30(value, arg1, 1, 1, 0, arg4);
        } else {
            func_0023DC30(value, arg1, 0, 1, 0, arg4);
            SE9D44 *value3 = func_0023B1A0(D_0062989C, arg1);
            s32 value2 = func_0023E554(arg1);
            func_00240B28(self->unk8E4, value2, arg2, 0);
            func_00240A7C(self->unk8E4, value2, arg3 * value3->unk100, 0);
        }
    }
}

}
