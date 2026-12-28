/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3870C0 {
    PAD(0, 0x44);
    s32 unk44;
    PAD(0x48, 0x50);
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
};
s32 func_0043C018(void *, s32, s32);
void *func_003870C0(S3870C0 *self) {
    self->unk44 = 0;
    self->unk50 = 1.0f;
    self->unk54 = 1.0f;
    self->unk58 = 1.0f;
    self->unk5C = 0.5f;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    func_0043C018(self, 0, 0x40);
    return self;
}

struct S387124 {
    PAD(0, 0x60);
    s32 unk60;
};
extern char D_005E9484[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_00387124(S387124 *self) {
    if (self->unk60 != 0) {
        func_003841C4(D_005E9484, 0x10E);
        func_003841F4(self->unk60);
    }
}

struct S387124;
s32 func_003844E4(s32);
void func_00387124(S387124 *);
void func_00387164(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_00387124((S387124 *)arg0);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

}
