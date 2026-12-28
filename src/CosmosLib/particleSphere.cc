/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S38B708 {
    PAD(0, 0xB8);
    s32 unkB8;
};
extern char D_005E969C[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_0038B708(S38B708 *self) {
    if (self->unkB8 != 0) {
        func_003841C4(D_005E969C, 0xF7);
        func_003841F4(self->unkB8);
        self->unkB8 = 0;
    }
}

}
