/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002ED2D0(void);
void func_00090FAC(void) { func_002ED2D0(); }

extern char D_005C78A0[];
char *func_00090FC8(void) { return D_005C78A0; }

s32 func_0009211C(void) { return 0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S90F88 {
    PAD(0, 0xC);
    u16 unkC;
};
void func_002EC1CC(void *);
void func_00090F88(S90F88 *self) {
    self->unkC = (u16)(self->unkC | 2);
    func_002EC1CC(self);
}

struct S90FD4 {
    PAD(0, 0xC);
    void *unkC;
};
extern char D_005C7780[];
extern char D_0063433C[];
void func_000B4BA4(void *, s32, s32, s32, void *);
void *func_00090FD4(S90FD4 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_000B4BA4(self, arg1, arg2, arg3, D_005C7780);
    self->unkC = (void *)D_0063433C;
    return self;
}

extern char D_005C78DC[];
s32 func_00090D04(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000913A4(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x288, 0, D_005C78DC, 0x3A);
    if (temp_v0 != 0) {
        func_00090D04(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
