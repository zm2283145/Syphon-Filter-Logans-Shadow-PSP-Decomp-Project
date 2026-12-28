/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_004320E0(void *);
struct S38A54C { void *unk0; };
void func_0038A54C(S38A54C *self) { func_004320E0(self->unk0); }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S38A568_1;
struct S38A568;
struct S38A568_1 {
    PAD(0, 0x90);
    S38A568_1 *unk90;
};
struct S38A568 {
    S38A568_1 *unk0;
};
void func_0038CED0(void *, s32, s32);
void func_0038A568(S38A568 *self, s32 arg1, s32 arg2, f32 fparg0) {
    S38A568_1 *temp_a2;
    S38A568_1 *var_a3;

    var_a3 = self->unk0;
    temp_a2 = var_a3->unk90;
    if (temp_a2 != 0) {
        var_a3 = temp_a2;
    }
    func_0038CED0(var_a3, arg1, arg2);
}

struct S38A5E8_1;
struct S38A5E8;
struct S38A5E8_1 {
    PAD(0, 0x90);
    S38A5E8_1 *unk90;
};
struct S38A5E8 {
    S38A5E8_1 *unk0;
};
void func_0038CEE8(void *, s32);
void func_0038A5E8(S38A5E8 *self, s32 arg1) {
    S38A5E8_1 *temp_a1;
    S38A5E8_1 *var_a2;

    var_a2 = self->unk0;
    temp_a1 = var_a2->unk90;
    if (temp_a1 != 0) {
        var_a2 = temp_a1;
    }
    func_0038CEE8(var_a2, arg1);
}

struct S38A698 {
    PAD(0, 0x78);
    s32 unk78;
};
s32 func_0038A698(S38A698 *self) {
    return self->unk78 != 0;
}

}
