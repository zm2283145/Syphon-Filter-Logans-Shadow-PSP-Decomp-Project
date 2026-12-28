/* Functions between 0x2C0000 and 0x2D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C242C;
struct S2C242C_1;
struct S2C242C { s32 unk0; PAD(4, 0x104); s16 unk104; PAD(0x106, 0x118); void *unk118; };
struct S2C242C_1 { s32 unk0; PAD(4, 0x118); void *unk118; };
s32 func_002C204C(S2C242C *self, void *arg1, s32 arg2, u8 arg3);
s32 func_002C2184(S2C242C_1 *self, void *arg1, s32 arg2, u8 arg3);
s32 func_002F3150(void *, void *);
s32 func_0043C49C(void *, s32);
void func_002C242C(s32 self, void *arg1, void *arg2) {
    s32 value3 = func_002F3150(arg2, arg1);
    if (value3) {
        s32 value2 = func_0043C49C(arg1, 0x5C);
        void *value;
        if (value2) {
            value = (void *)(value2 + 1);
        } else {
            value = arg1;
        }
        func_002C204C((S2C242C *)self, value, value3, 0);
    } else {
        func_002C2184((S2C242C_1 *)self, arg1, 0, 0);
    }
}

}
