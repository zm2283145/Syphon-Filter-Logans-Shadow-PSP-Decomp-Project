/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00655878[];
void func_003844E4(void *);
struct S42A1F4 { void *unk0; };
void func_0042A1F4(S42A1F4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00655878;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_00429CA0(s32, s32, s32, s32, s32, s32, s32, f32);
void func_00429E24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_00429CA0(arg0, arg1, arg2, arg3, arg4, arg5, 0, fparg0);
}

void func_002BE0D4(s32, s32);
void func_0042A024(s32 arg0) {
    func_002BE0D4(arg0, 0x110);
}

void func_0042A0FC(s32 arg0) {
    func_002BE0D4(arg0, 0x18);
}

struct S42A1E0 {
    void *unk0;
};
void *func_0042A1E0(S42A1E0 *self) {
    self->unk0 = (void *)D_00655878;
    return self;
}

struct S42A26C {
    PAD(0, 0xB08);
    s32 unkB08;
    PAD(0xB0C, 0xC24);
    void *unkC24;
    PAD(0xC28, 0xC30);
    s32 unkC30;
};
extern char D_006558A0[];
s32 func_0037D788(void *, s32);
void *func_0042A26C(S42A26C *self, s32 arg1) {
    func_0037D788(self, arg1);
    self->unkC24 = (void *)D_006558A0;
    self->unkC30 = 0;
    self->unkB08 = 0;
    return self;
}

struct S42A554;
struct S42A554_1;
struct S42A554 {
    s32 unk0;
};
struct S42A554_1 {
    PAD(0, 0x30);
    s16 unk30;
};
void func_00406400(s32, void *);
void func_0042A554(S42A554 *self, S42A554_1 *arg1) {
    func_00406400(*(s32 *)((char *)*(s32 *)((char *)(self->unk0 + arg1->unk30 * 4)) + 8), arg1);
}

extern f32 D_00624C48;
void func_0042C450(void) {
    D_00624C48 = 32.0f;
}

}
