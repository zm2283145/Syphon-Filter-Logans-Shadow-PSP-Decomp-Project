/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2EB168 {
    PAD(0, 0x74);
    s32 unk74;
};
extern char D_005E3CAC[];
void func_002EC060(void *);
s32 func_003841C4(void *, s32);
s32 func_003844E4(s32);
void func_003EE020(s32, s32);
void func_002EB168(S2EB168 *self) {
    s32 temp_s1;

    func_002EC060(self);
    if (self->unk74 != 0) {
        func_003841C4(D_005E3CAC, 0x6E);
        temp_s1 = self->unk74;
        if (temp_s1 != 0) {
            func_003EE020(temp_s1 + 0x14, 2);
            func_003844E4(temp_s1);
        }
        self->unk74 = 0;
    }
}

}
