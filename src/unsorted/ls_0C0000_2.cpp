/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SC1010;
struct SC1010 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_002ED248(void *, f32);
void func_000C1010(SC1010 *self, f32 f0) {
    func_002ED248(self, f0);
    if (self->unk4C == 2) {
        self->unkC = self->unkC & -3;
        self->unk4C = 1;
    } else {
        if (self->unk4C == 1) {
            self->unk4C = 0;
        }
    }
}

}
