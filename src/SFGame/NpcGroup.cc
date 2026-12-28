/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S16E53C {
    s32 unk0;
    s32 unk4;
};
extern char D_005D4D24[];
s32 func_00384190(s32, s32, void *, s32);
void func_003ED7C4(s32, s32, s32);
void *func_0016E53C(S16E53C *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_00384190(0x1C, 0, D_005D4D24, 0x203);
    self->unk4 = temp_v0;
    func_003ED7C4(temp_v0, arg1, 0x1C);
    self->unk0 = arg2;
    return self;
}

struct S16E74C {
    s32 unk0;
    s32 unk4;
};
void func_0016CFE8(s32, s32);
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_0016E74C(S16E74C *self, s32 arg1) {
    if (self != 0) {
        func_003841C4(D_005D4D24, 0x20A);
        func_003841F4(self->unk4);
        func_003841C4(D_005D4D24, 0x20B);
        func_0016CFE8(self->unk0, 3);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
