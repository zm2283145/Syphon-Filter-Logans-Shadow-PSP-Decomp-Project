/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S373E74 {
    PAD(0, 0x18);
    u16 unk18;
};
s32 func_0036D920(s32);
s32 func_003716C0(void *, s32);
s32 func_003718C8(void *, s32);
s32 func_00373E74(S373E74 *self, s32 arg1) {
    if (self->unk18 & 0x800) {
        return func_003718C8(self, arg1);
    }
    return func_003716C0(self, func_0036D920(arg1));
}

struct S373ECC {
    PAD(0, 0x18);
    u16 unk18;
};
s32 func_003717F0(void *, s32);
s32 func_00371A08(void *, s32);
s32 func_00373ECC(S373ECC *self, s32 arg1) {
    if (self->unk18 & 0x800) {
        return func_00371A08(self, arg1);
    }
    return func_003717F0(self, func_0036D920(arg1));
}

}
