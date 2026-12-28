/* Functions between 0x440000 and 0x450000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S444CA4 {
    PAD(0, 0xC);
    s16 unkC;
    s16 unkE;
    PAD(0x10, 0x54);
    s32 unk54;
};
s32 func_00444E60(s32, s32, s32, s32);
void func_00444F18(s32, s32, s32, s32);
void func_00444CA4(S444CA4 *self, s32 arg1, s32 arg2) {
    if (self->unkC & 0x100) {
        func_00444E60(self->unk54, (s32)self->unkE, 0, 2);
    }
    self->unkC = (s16)(self->unkC & ~0x1000);
    func_00444F18(self->unk54, (s32)self->unkE, arg1, arg2);
}

struct S444D38 {
    PAD(0, 0xC);
    s16 unkC;
    s16 unkE;
    PAD(0x10, 0x50);
    s32 unk50;
    s32 unk54;
};
s32 func_00444D38(S444D38 *self, s32 arg1, s32 arg2) {
    s16 temp_a0;
    s32 temp_v0;

    temp_v0 = func_00444E60(self->unk54, (s32)self->unkE, arg1, arg2);
    temp_a0 = self->unkC;
    if (temp_v0 == -1) {
        self->unkC = (s16)(temp_a0 & ~0x1000);
        return temp_v0;
    }
    self->unkC = (s16)(temp_a0 | 0x1000);
    self->unk50 = temp_v0;
    return temp_v0;
}

struct S444D94 {
    PAD(0, 0xE);
    s16 unkE;
    PAD(0x10, 0x54);
    s32 unk54;
};
void func_00444DB4(s32, s32);
void func_00444D94(S444D94 *self) {
    func_00444DB4(self->unk54, (s32)self->unkE);
}

}
