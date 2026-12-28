/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0021DB34(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S21DA20 {
    PAD(0, 4);
    s32 unk4;
    s8 unk8;
};
extern char D_005DD514[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_0021DA20(S21DA20 *self) {
    if (self->unk4 != 0) {
        func_003841C4(D_005DD514, 0x1F);
        func_003844E4((void *)self->unk4);
    }
    self->unk4 = 0;
    self->unk8 = 1;
}

struct S21DA20;
struct S21DA6C {
    void *unk0;
};
extern char D_0062913C[];
extern char D_00644F9C[];
extern char D_00660DE4[];
void func_0021DA20(S21DA20 *);
void *func_0021DA6C(S21DA6C *self) {
    self->unk0 = (void *)D_00660DE4;
    *(S21DA6C **)D_0062913C = self;
    self->unk0 = (void *)D_00644F9C;
    func_0021DA20((S21DA20 *)self);
    return self;
}

struct S21DAB8 {
    void *unk0;
    void *unk4;
};
void func_0021DAB8(S21DAB8 *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00644F9C;
        func_003841C4(D_005DD514, 0x18);
        func_003844E4(self->unk4);
        self->unk0 = (void *)D_00660DE4;
        *(s32 *)D_0062913C = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S21DC0C {
    PAD(0, 4);
    s32 unk4;
};
void func_0021DB3C(void *, s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_0021DC0C(S21DC0C *self) {
    s32 temp_v0;
    s32 var_s1;

    if (self->unk4 == 0) {
        var_s1 = 0;
        temp_v0 = operator_new_tracked(0x100, 0, D_005DD514, 0x41);
        if (temp_v0 != 0) {
            var_s1 = temp_v0;
        }
        self->unk4 = var_s1;
    }
    func_0021DB3C(self, self->unk4);
}

}
