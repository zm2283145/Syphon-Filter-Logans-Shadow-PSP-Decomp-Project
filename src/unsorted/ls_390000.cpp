/* Functions between 0x390000 and 0x3A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_0038FF68(s32, s32, s32, s32, s32, f32);
void func_00390234(s32 arg0, s32 arg1, u8 arg2) {
    func_0038FF68(arg0, arg1, 0, 0, 1, (f32)arg2);
}

struct S390264 {
    s32 unk0;
    s32 unk4;
};
void func_00390234(s32, s32, u8);
s32 func_003EF028(s32);
s32 func_00390264(S390264 *self) {
    func_00390234(func_003EF028(self->unk0), self->unk4, 1);
    return 0;
}

struct S390600 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern f32 D_005E97F4;
s32 func_002DA9AC(s32);
s32 func_00390600(S390600 *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_003EF028(self->unk0);
    temp_s0 = self->unk4;
    func_0038FF68(temp_s1, temp_s0, func_002DA9AC(self->unk8), 0, 1, D_005E97F4);
    return 0;
}

struct S390B78 {
    s32 unk0;
};
void func_00390ACC(s32, s32);
s32 func_00390B78(S390B78 *self) {
    func_00390ACC(func_003EF028(self->unk0), 1);
    return 0;
}

struct S3920B4 {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
};
extern char D_00652B8C[];
extern char D_00660EE0[];
extern char D_00660EF8[];
s32 func_003844E4(void *);
void func_003EE020(void *, s32);
void func_003920B4(S3920B4 *self, s32 arg1) {
    if (self != 0) {
        self->unk18 = (void *)D_00652B8C;
        self->unk10 = (void *)D_00660EE0;
        self->unkC = (void *)D_00660EF8;
        func_003EE020(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005EA410[];
extern s32 D_00622BF0;
s32 func_0039D1B0(s32, f32);
void func_0039D30C(s32, f32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_0039D314(f32 fparg0) {
    s32 temp_v0;
    s32 var_s2;

    if (D_00622BF0 == 0) {
        var_s2 = 0;
        temp_v0 = operator_new_tracked(0x18C, 0, D_005EA410, 0x1D81);
        if (temp_v0 != 0) {
            func_0039D1B0(temp_v0, fparg0);
            var_s2 = temp_v0;
        }
        D_00622BF0 = var_s2;
        return;
    }
    func_0039D30C(D_00622BF0, fparg0);
}

}
