/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006634CC[];
extern void *D_0062EE0C;
void func_003844E4(void *);
struct S37A9E0 { void *unk0; };
void func_0037A9E0(S37A9E0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006634CC;
        D_0062EE0C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S37AC54 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
};
extern char D_005E8C28[];
extern char func_0037A120[];
s32 func_003841C4(void *, s32);
void func_004393B0(s32, s32, s32, void *, s32, s32);
void func_0037AC54(S37AC54 *self) {
    if (self->unk4 != 0) {
        func_003841C4(D_005E8C28, 0x197);
        func_004393B0(self->unk4, -1, 0x8C, func_0037A120, 1, 0);
        self->unk4 = 0;
    }
    self->unk8 = 0;
}

}
