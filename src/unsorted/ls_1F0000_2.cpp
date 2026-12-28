/* Functions between 0x1F0000 and 0x200000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1FE9B4;
struct S1FE9B4_1;
struct S1FE9B4 {
    PAD(0, 0x1E);
    s8 unk1E;
};
struct S1FE9B4_1 {
    PAD(0, 0xEC);
    s32 unkEC;
};
extern S1FE9B4_1 *D_00629D18;
void func_00369454(s32);
void func_001FE9B4(S1FE9B4 *self) {
    if ((D_00629D18 != 0) & 0xFF) {
        func_00369454(D_00629D18->unkEC);
    }
    self->unk1E = 0;
}

}
