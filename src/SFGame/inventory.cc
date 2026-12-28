/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0012EA40(void *);
struct S12EAD8 { void *unk0; };
s32 func_0012EAD8(S12EAD8 *self) {
    func_0012EA40(self->unk0);
    return 0;
}

void func_0012EA80(void);
extern char D_00622CFC[];
extern char D_005D2234[];
extern char D_00622CF8[];
extern char D_00622CEC[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *);
void func_00595A3C(void) {
    func_003ACAC8((void *)func_0012EA80, D_00622CFC, D_005D2234, (void *)2, D_00622CF8, D_00622CEC);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S12DD64 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_0012DD14(s32, s32);
s32 func_0012DD64(s32 arg0, s32 arg1) {
    s32 var_v0;
    S12DD64 *temp_v0;

    temp_v0 = (S12DD64 *)func_0012DD14(arg0, arg1);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk4;
    }
    return var_v0;
}

void func_0012DEF0(s32, s32, s32, s32);
s32 func_0012E044(s32);
void func_0012E0C0(s32 arg0, s32 arg1, s32 arg2) {
    func_0012DEF0(arg0, func_0012E044(arg1), arg2, 0);
}

s32 func_0012DDD4(s32, s32, s32, s32);
void func_0012E108(s32 arg0, s32 arg1, s32 arg2) {
    func_0012DDD4(arg0, func_0012E044(arg1), arg2, 0);
}

struct S12EAA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_0012E3F4(s32, s32, s32);
s32 func_0012EAA8(S12EAA8 *self) {
    func_0012E3F4(self->unk0, self->unk4, (self->unk8 != 0) & 0xFF);
    return 0;
}

struct S12EAF8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_0012E5C8(s32, s32, s32, s32);
s32 func_0012EAF8(S12EAF8 *self) {
    func_0012E5C8(self->unk0, self->unk4, self->unk8, 0);
    return 0;
}

struct S12EB24 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_0012EB24(S12EB24 *self) {
    func_0012E5C8(self->unk0, self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

}
