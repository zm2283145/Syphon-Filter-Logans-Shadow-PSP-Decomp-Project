/* Functions between 0x1D0000 and 0x1E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1D52BC {
    PAD(0, 0x104);
    s32 unk104;
};
s32 func_001CD794(s32);
s32 func_001D51F4(void *, s32);
s32 func_001D52BC(S1D52BC *self) {
    s32 temp_v0;

    temp_v0 = func_001CD794(self->unk104);
    if (temp_v0 != 0) {
        return func_001D51F4(self, temp_v0);
    }
    return 0;
}

}
