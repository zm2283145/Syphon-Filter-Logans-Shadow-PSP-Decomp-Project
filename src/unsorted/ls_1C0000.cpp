/* Functions between 0x1C0000 and 0x1D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_001CCDC0(s32 arg0, s32 arg1) {
    return arg1;
}

struct S1CCED8 {
    PAD(0, 0x10);
    void *unk10;
};
extern s32 D_00610238;
extern char D_006410F0[];
void func_0006D900(void *, s32);
void func_001CFB2C(void *, s32);
s32 func_003844E4(void *);
void func_001CCED8(S1CCED8 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_006410F0;
        D_00610238 = 0;
        func_001CFB2C((char *)self + 0x40, 2);
        func_0006D900(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S1CCF6C {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x270);
    s32 unk270;
    PAD(0x274, 0x278);
    f32 unk278;
    f32 unk27C;
};
extern s32 D_00629D18;
void func_0006D96C(void *, f32);
void func_000CF1C8(s32, s32, f32);
void func_001CCF48(void *);
void func_001DD3E4(void *, s32, s32, f32);
void func_001CCF6C(S1CCF6C *self, f32 fparg0) {
    func_0006D96C(self, fparg0);
    func_001DD3E4((char *)self + 0x40, self->unk270, self->unk28, fparg0);
    func_001CCF48(self);
    func_000CF1C8(D_00629D18, 1, self->unk27C);
    self->unk278 = 0.0f;
    self->unk27C = 0.0f;
}

struct S1CE350 {
    s32 unk0;
};
void func_001CE2F8(s32);
s32 func_001CE350(S1CE350 *self) {
    func_001CE2F8((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S1CE3C8 {
    s32 unk0;
};
void func_001CE378(s32);
s32 func_001CE3C8(S1CE3C8 *self) {
    func_001CE378((self->unk0 != 0) & 0xFF);
    return 0;
}

}
