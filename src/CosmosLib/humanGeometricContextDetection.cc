/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00343AC8(void) {}

extern char D_00662EF4[];
void func_0056407C(void *, s32);
void func_003844E4(void *);
struct S5642C8 { PAD(0, 0x58); void *unk58; };
void func_005642C8(S5642C8 *self, s32 flags) {
    if (self) {
        self->unk58 = D_00662EF4;
        func_0056407C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662F1C[];
void func_005641B4(void *, s32);
struct S564324 { PAD(0, 0x58); void *unk58; };
void func_00564324(S564324 *self, s32 flags) {
    if (self) {
        self->unk58 = D_00662F1C;
        func_005641B4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E7120[];
extern void *D_00686F48;
void func_0034364C(void) {
    D_00686F48 = (void *)D_005E7120;
}

extern char D_005E7158[];
extern void *D_006A36AC;
void func_00343854(void) {
    D_006A36AC = (void *)D_005E7158;
}

struct S344F40 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
};
extern char D_005E72CC[];
s32 func_00344D8C(s32, s32, s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_00344F40(S344F40 *self, u8 arg1) {
    s32 temp_v0;
    s32 var_s2;

    if (self->unk8 == 0) {
        var_s2 = 0;
        temp_v0 = operator_new_tracked(8, 0, D_005E72CC, 0x52);
        if (temp_v0 != 0) {
            func_00344D8C(temp_v0, self->unk4, arg1);
            var_s2 = temp_v0;
        }
        self->unk8 = var_s2;
    }
}

struct S344FC4 {
    PAD(0, 8);
    s32 unk8;
};
void func_00343DB0(s32, s32);
s32 func_003841C4(void *, s32);
void func_00344FC4(S344FC4 *self) {
    if (self->unk8 != 0) {
        func_003841C4(D_005E72CC, 0x61);
        func_00343DB0(self->unk8, 3);
        self->unk8 = 0;
    }
}

struct S34500C {
    PAD(0, 4);
    s32 unk4;
};
void func_0040EF0C(s32, s32, f32);
void func_0034500C(S34500C *self, s32 arg1, f32 fparg0) {
    s32 temp_a1;

    temp_a1 = self->unk4;
    if (temp_a1 != 0) {
        func_0040EF0C(temp_a1, arg1, fparg0);
    }
}

}
