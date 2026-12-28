/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S369EBC { PAD(0, 0x70); VEntry *unk70; };
void func_00369EBC(S369EBC *self, s32 arg1) {
    VEntry *entry = &self->unk70[5];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

extern char D_00651604[];
void func_005653EC(void *, s32);
void func_003844E4(void *);
struct S565468 { PAD(0, 0x10); void *unk10; };
void func_00565468(S565468 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00651604;
        func_005653EC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S369C8C {
    PAD(0, 0x54);
    s8 unk54;
};
s32 func_00565364(void *);
void func_00369C8C(S369C8C *self) {
    func_00565364((char *)self + 0x5C);
    self->unk54 = 0;
}

struct S369DC0 {
    s8 unk0;
};
s32 func_00369D38(s32, s32);
s32 func_0043C04C(void *, s32);
s32 func_00369DC0(s32 arg0, s32 arg1, s32 arg2) {
    S369DC0 *temp_v0;

    temp_v0 = (S369DC0 *)func_00369D38(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk0 != 0) {
        return func_0043C04C(temp_v0, arg2) == 0;
    }
    return 0;
}

struct S369E10 {
    s8 unk0;
};
s32 func_0043AC68(void *);
s32 func_00369E10(s32 arg0, s32 arg1, s32 arg2) {
    S369E10 *temp_v0;

    temp_v0 = (S369E10 *)func_00369D38(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk0 != 0) {
        return func_0043AC68(temp_v0);
    }
    return arg2;
}

struct S36A310 {
    PAD(0, 0x48);
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s8 unk54;
};
void func_0036A310(S36A310 *self) {
    if (self->unk4C != 0) {
        self->unk48 = 0;
        self->unk4C = 0;
        self->unk50 = 0;
        self->unk54 = 0;
    }
}

void func_0036A334(s32, s32, s32, s32);
s32 func_0036A378(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    func_0036A334(arg0, arg1, arg2, arg3);
    return 1;
}

struct S36A924 {
    PAD(0, 0x44);
    s32 unk44;
};
extern char D_005E8638[];
s32 func_00384190(s32, s32, void *, s32);
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_003ED7C4(s32, s32, s32);
s32 func_0043C210(s32);
void func_0036A924(S36A924 *self, s32 arg1, s32 arg2) {
    s32 temp_s3;
    s32 temp_v0;

    if (self->unk44 != 0) {
        func_003841C4(D_005E8638, 0x2DA);
        func_003841F4(self->unk44);
    }
    temp_s3 = func_0043C210(arg1) + 1;
    temp_v0 = func_00384190(temp_s3, 0, D_005E8638, 0x2DE);
    self->unk44 = temp_v0;
    func_003ED7C4(temp_v0, arg1, temp_s3);
}

struct S36ABB8 {
    PAD(0, 0x44);
    s32 unk44;
};
void func_0036AB68(void *, s32);
void *func_0036ABB8(S36ABB8 *self, s32 arg1) {
    self->unk44 = 0;
    func_0036AB68(self, arg1);
    return self;
}

struct S36ABE4 {
    PAD(0, 0x58);
    s32 unk58;
};
extern s32 D_00622AC8;
void func_0038464C(s32);
s32 func_0056575C(void *, s32, s32);
void func_0036ABE4(S36ABE4 *self, s32 arg1) {
    s32 temp_a0;
    s32 temp_s2;

    temp_s2 = D_00622AC8;
    temp_a0 = self->unk58;
    if (temp_a0 != 0) {
        func_0038464C(temp_a0);
    }
    func_0056575C((char *)self + 0x5C, arg1 + 4, arg1);
    func_0038464C(temp_s2);
}

}
