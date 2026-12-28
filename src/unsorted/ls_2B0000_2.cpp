/* Functions between 0x2B0000 and 0x2C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2B5064 {
    f32 unk0;
    s8 unk4;
    PAD(5, 8);
    s16 unk8;
    s8 unkA;
    s8 unkB;
};
extern char func_002B5048[];
void func_0043912C(void *, s32, s32, void *);
void *func_002B5064(S2B5064 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0;
    func_0043912C((char *)self + 5, 3, 1, func_002B5048);
    self->unk8 = 0;
    self->unkA = 0;
    self->unkB = 0;
    return self;
}

}
