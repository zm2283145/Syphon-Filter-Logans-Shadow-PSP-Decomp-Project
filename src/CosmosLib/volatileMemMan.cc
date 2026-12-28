/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00664B54[];
extern void *D_00654FD4;
void func_003844E4(void *);
struct S3F6810 { void *unk0; };
void func_003F6810(S3F6810 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664B54;
        D_00654FD4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00664B78[];
extern void *D_00628EE4;
struct S3F79E8 { void *unk0; };
void func_003F79E8(S3F79E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664B78;
        D_00628EE4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S575F28 { void *unk0; };
void func_00575F28(S575F28 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664B78;
        D_00628EE4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3F694C {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
};
s32 sceKernelWakeupThread(s32);
s32 func_005BD324(s32);
void func_003F694C(s32 arg0, S3F694C *arg1) {
    sceKernelWakeupThread(arg1->unk8);
    func_005BD324(arg1->unkC);
}

void func_003F6FA4(s32);
s32 func_003F704C(s32 arg0) {
    func_003F6FA4(arg0);
    return arg0;
}

struct S3F7074 {
    PAD(0, 8);
    f32 unk8;
    f32 unkC;
    PAD(0x10, 0x134);
    f32 unk134;
};
void func_003F7074(S3F7074 *self) {
    self->unk134 = self->unk8 / self->unkC;
}

extern f32 D_006245B0;
void func_003F78D0(void) {
    D_006245B0 = 32.0f;
}

void func_003F7950(s32, s32);
s32 func_003F79C4(s32 arg0, s32 arg1) {
    func_003F7950((s32)D_00628EE4, arg1);
    return 0;
}

struct S3F7AB4 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x20);
    s8 unk20;
    u8 unk21;
    s8 unk22;
};
s32 func_0043C018(s32, s32, s32);
s32 func_005BD3F4(s32, void *, void *);
void func_003F7AB4(S3F7AB4 *self) {
    if (self->unk21 == 0) {
        self->unk21 = (u8)(func_005BD3F4(0, &self->unkC, &self->unk10) >= 0);
        if (self->unk21 != 0) {
            self->unk22 = 1;
            self->unk20 = 1;
            func_0043C018(self->unkC, 0, self->unk10);
        }
    }
}

extern char D_005ECE88[];
extern char D_005ECE98[];
extern char D_00622CF0[];
extern char D_006245B8[];
extern char D_006245DC[];
extern char D_006245E0[];
extern s32 D_006245E4;
extern s32 D_006245E8;
extern char D_006245EC[];
s32 func_003AC588(void *, void *, void *);
s32 func_003F7A24(void *);
void func_00437838(void *);
void func_003F7E58(void) {
    func_003F7A24(D_006245B8);
    func_00437838(D_006245EC);
    D_006245E4 = func_003AC588(D_005ECE88, D_006245DC, D_00622CF0);
    D_006245E8 = func_003AC588(D_005ECE98, D_006245E0, D_00622CF0);
}

struct S3F7ED4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_003F7ED4(S3F7ED4 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

}
