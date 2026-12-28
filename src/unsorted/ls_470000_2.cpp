/* Functions between 0x470000 and 0x480000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S477E14 {
    PAD(0, 0x20);
    s8 unk20;
    s8 unk21;
    s8 unk22;
};
extern char func_00477E08[];
void func_0043912C(void *, s32, s32, void *);
void *func_00477E14(S477E14 *self) {
    func_0043912C(self, 8, 4, func_00477E08);
    self->unk21 = 0;
    self->unk20 = 0;
    self->unk22 = 0;
    return self;
}

}
