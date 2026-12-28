/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4D8D4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x10);
    s8 unk10;
};
extern char D_005C2418[];
void func_0004D898(void *);
s32 func_00384190(s32, s32, void *, s32);
void *func_0004D8D4(S4D8D4 *self, s32 arg1, s32 arg2, u8 arg3) {
    self->unk8 = arg2;
    self->unk4 = arg1;
    self->unk10 = (s8)arg3;
    self->unk0 = func_00384190(arg2 * 4, 0, D_005C2418, 0xD);
    func_0004D898(self);
    return self;
}

struct S4DA08 {
    s32 unk0;
};
s32 func_0004D92C(void *);
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_0004DA08(S4DA08 *self, s32 arg1) {
    if (self != 0) {
        func_0004D92C(self);
        func_003841C4(D_005C2418, 0x14);
        func_003841F4(self->unk0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
