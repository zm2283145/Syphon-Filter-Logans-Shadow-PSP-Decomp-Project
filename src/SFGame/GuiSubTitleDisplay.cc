/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SBF1D8 {
    PAD(0, 0x54);
    s32 unk54;
    f32 unk58;
};
extern char D_005CD118[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_000BF1D8(SBF1D8 *self) {
    if (self->unk54 != 0) {
        func_003841C4(D_005CD118, 0x45);
        func_003841F4(self->unk54);
        self->unk54 = 0;
    }
    self->unk58 = 0.0f;
}

struct SBF1D8;
struct SC031C;
struct SC031C_1;
struct SC031C {
    PAD(0, 0xC);
    u16 unkC;
    PAD(0xE, 0x54);
    s32 unk54;
    f32 unk58;
};
struct SC031C_1 {
    s8 unk0;
};
void func_000BF1D8(SBF1D8 *);
s32 func_000BF55C(void *);
s32 func_00401B58(void *);
s32 func_000C031C(SC031C *self, SC031C_1 *arg1) {
    func_000BF1D8((SBF1D8 *)self);
    if (arg1 != 0 && arg1->unk0 != 0 && ((self->unk54 = func_00401B58(arg1), self->unk58 = 0.0f, (((self->unkC & 8) != 0) & 0xFF) == 0) || func_000BF55C(self) != 0)) {
        return 1;
    }
    return 0;
}

struct SC07FC {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_002EC060(void *);
s32 func_003844E4(s32);
void func_003EE020(s32, s32);
void func_000C07FC(SC07FC *self) {
    s32 temp_s1;

    func_002EC060(self);
    func_003841C4(D_005CD118, 0x1AB);
    temp_s1 = self->unk4C;
    if (temp_s1 != 0) {
        func_003EE020(temp_s1 + 0x14, 2);
        func_003844E4(temp_s1);
    }
    self->unk4C = 0;
}

}
