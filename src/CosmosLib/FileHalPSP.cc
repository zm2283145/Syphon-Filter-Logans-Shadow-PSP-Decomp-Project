/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002C1678(void);
void func_002C18B8(void) { func_002C1678(); }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C1844 {
    s32 unk0;
};
s32 func_002C1844(S2C1844 *self) {
    return self->unk0 >= 0;
}

struct S2C1844;
struct S2C1854 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_002C1308(void);
s32 func_002C1560(void *, s32, s32);
s32 func_002C1844(S2C1844 *);
s32 func_002C1854(S2C1854 *self, s32 arg1, s32 arg2) {
    func_002C1308();
    if (func_002C1844((S2C1844 *)self) != 0) {
        self->unk4 = arg2;
        return 1;
    }
    return func_002C1560(self, arg1, arg2);
}

}
