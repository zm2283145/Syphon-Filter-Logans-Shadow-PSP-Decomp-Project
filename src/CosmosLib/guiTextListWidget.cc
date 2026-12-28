/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_002DEAD8(s32);
void func_002EA35C(s32, s32);
s32 func_002EA3B4(s32 arg0) {
    if (func_002DEAD8(arg0) != 0) {
        func_002EA35C(arg0, 0);
        return 1;
    }
    return 0;
}

struct S2EA4E4 {
    PAD(0, 0xA4);
    s32 unkA4;
};
extern char D_005E3C04[];
void func_002DEC3C(void *);
s32 func_003841C4(void *, s32);
s32 func_003844E4(s32);
void func_003EE020(s32, s32);
void func_002EA4E4(S2EA4E4 *self) {
    s32 temp_s1;

    func_002DEC3C(self);
    if (self->unkA4 != 0) {
        func_003841C4(D_005E3C04, 0x4A);
        temp_s1 = self->unkA4;
        if (temp_s1 != 0) {
            func_003EE020(temp_s1 + 0x14, 2);
            func_003844E4(temp_s1);
        }
        self->unkA4 = 0;
    }
}

}
