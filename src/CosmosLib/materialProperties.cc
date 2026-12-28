/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S37FEF0 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};
extern char D_00628A78[];
extern char D_00652264[];
extern char D_00663538[];
void *func_0037FEF0(S37FEF0 *self, s32 arg1) {
    self->unk0 = (void *)D_00663538;
    *(S37FEF0 **)D_00628A78 = self;
    self->unk0 = (void *)D_00652264;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    return self;
}

struct S38010C {
    void *unk0;
};
void func_0037FF24(void *);
s32 func_003844E4(void *);
void func_0038010C(S38010C *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00652264;
        func_0037FF24(self);
        self->unk0 = (void *)D_00663538;
        *(s32 *)D_00628A78 = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
