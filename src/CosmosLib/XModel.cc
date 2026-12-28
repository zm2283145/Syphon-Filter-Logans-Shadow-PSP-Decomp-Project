/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_004002C0(void);
void func_00400A2C(void) { func_004002C0(); }

void func_00400A48(void) {}
void func_00400A50(void) {}
void func_00400A58(void) {}
void func_00400A60(void) {}
s32 func_00400A68(void) { return 0; }
s32 func_00400A70(void) { return 0; }
s32 func_00400A78(void) { return 0; }
s32 func_00400A80(void) { return 0; }
s32 func_00400A88(void) { return 0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S400870 {
    PAD(0, 0x10C0);
    s32 unk10C0;
    s8 unk10C4;
};
extern S400870 D_00676A40;
void func_00400870(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        D_00676A40.unk10C0 = D_00676A40.unk10C0 - 1;
        D_00676A40.unk10C4 = 1;
    }
}

struct S40091C;
struct S40091C_1;
struct S40091C {
    void *unk0;
    s32 unk4;
    s32 unk8;
};
struct S40091C_1 {
    s32 unk0;
};
extern char D_005EDA04[];
s32 func_00384190(s32, s32, void *, s32);
s32 func_00384504(void *, void *, s32);
void *func_0040091C(S40091C *self, S40091C_1 *arg1) {
    s32 temp_a0;
    void *temp_v0;

    if ((char *)self != (char *)arg1) {
        func_00384504(self, arg1, 0x1C);
        temp_a0 = self->unk4;
        if (temp_a0 != 0) {
            temp_v0 = (void *)func_00384190(temp_a0 * 4, 0, D_005EDA04, 0x4E);
            self->unk0 = temp_v0;
            func_00384504(temp_v0, (void *)arg1->unk0, self->unk4 * 4);
        } else {
            self->unk0 = 0;
        }
        self->unk8 = 0;
    }
    return self;
}

s32 func_002C274C(s32);
void func_002C27FC(s32);
s32 func_002C2868(s32, s32, s32);
void func_004002A0(s32);
void func_004009D8(s32 arg0, s32 arg1) {
    func_004002A0(arg0);
    if (func_002C274C(arg1) == 0) {
        func_002C2868(arg1, arg0 + 0x10, 0);
        func_002C27FC(arg1);
    }
}

extern char D_005EDA3C[];
extern char D_005EDA40[];
s32 func_0043C294(s32, void *, s32);
s32 func_00400A90(s32 arg0, s32 arg1) {
    if (func_0043C294(arg0, D_005EDA3C, 3) != 0) {
        func_0043C294(arg0, D_005EDA40, 3);
        return 1;
    }
    return 0;
}

extern char D_00624964[];
s32 func_00400AE4(s32 arg0, s32 arg1) {
    return *(s32 *)((char *)((char *)D_00624964 + arg0 * 4));
}

s32 func_00290F8C(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_00400AFC(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0 == 1) {
        var_s0 = 0;
        temp_v0 = operator_new_tracked(0x60, 0, D_005EDA04, 0x18C);
        if (temp_v0 != 0) {
            func_00290F8C(temp_v0);
            var_s0 = temp_v0;
        }
        var_v0 = var_s0;
    }
    return var_v0;
}

}
