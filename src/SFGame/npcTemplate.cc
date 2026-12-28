/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002BD124(void);
void func_00192508(void) { func_002BD124(); }

void func_002BD1B0(void);
void func_0019260C(void) { func_002BD1B0(); }

extern char D_0063F904[];
void func_002BCFE4(void *, s32);
void func_003844E4(void *);
struct S556EF8 { PAD(0, 0x44); void *unk44; };
void func_00556EF8(S556EF8 *self, s32 flags) {
    if (self) {
        self->unk44 = D_0063F904;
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

extern char D_005D7190[];
extern char D_005D71B0[];
extern f32 D_0060A4E0;
extern s32 D_0060A4E4;
s32 func_00192278(s32, void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_001929C4(void) {
    s32 temp_v0;
    s32 var_s1;

    D_0060A4E0 = 32.0f;
    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x48, 0, D_005D7190, 0xD);
    if (temp_v0 != 0) {
        func_00192278(temp_v0, D_005D71B0);
        var_s1 = temp_v0;
    }
    D_0060A4E4 = var_s1;
}

}
