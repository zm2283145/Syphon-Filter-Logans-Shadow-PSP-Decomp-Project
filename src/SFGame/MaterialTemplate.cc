/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002BD1B0(void);
void func_0013D3D4(void) { func_002BD1B0(); }

extern char D_0063B76C[];
void func_002BCFE4(void *, s32);
void func_003844E4(void *);
struct S555218 { PAD(0, 0x44); void *unk44; };
void func_00555218(S555218 *self, s32 flags) {
    if (self) {
        self->unk44 = D_0063B76C;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005D34B8[];
extern char D_005D34F0[];
extern s32 D_00609958;
s32 func_0013D1A8(s32, void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_0013D3F0(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x48, 0, D_005D34B8, 6);
    if (temp_v0 != 0) {
        func_0013D1A8(temp_v0, D_005D34F0);
        var_s1 = temp_v0;
    }
    D_00609958 = var_s1;
}

}
