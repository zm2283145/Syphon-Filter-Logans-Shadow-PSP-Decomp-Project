/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065D030[];
extern void *D_00629D78;
void func_003844E4(void *);
struct S3A0CC { void *unk0; };
void func_0003A0CC(S3A0CC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D030;
        D_00629D78 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005C1340[];
extern char D_006046A0[];
extern s32 D_006046A4;
extern char D_00622CF4[];
s32 func_003AC588(void *, void *, void *);
void func_0003CA80(void) {
    D_006046A4 = func_003AC588(D_005C1340, D_006046A0, D_00622CF4);
}

}
