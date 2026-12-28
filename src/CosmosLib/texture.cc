/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003F4C30(void) {}
void func_003F4C38(void) {}
void func_003F4C40(void) {}
s32 func_003F4D94(void) { return 1; }

extern char D_00664AE8[];
extern void *D_00628A64;
void func_003844E4(void *);
struct S3F4D9C { void *unk0; };
void func_003F4D9C(S3F4D9C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664AE8;
        D_00628A64 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void sceKernelGetSystemTimeLow(void);
void func_003F4E78(void) { sceKernelGetSystemTimeLow(); }

extern s32 D_00624594;
s32 func_003F4FBC(void) { return D_00624594; }

struct S5759E8 { void *unk0; };
void func_005759E8(S5759E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664AE8;
        D_00628A64 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3F49B8 {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_003F49B8(S3F49B8 *self) {
    self->unk4C = (self->unk4C & ~4) | 1;
}

struct S3F49D0 {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_003F49D0(S3F49D0 *self) {
    self->unk4C = (self->unk4C & ~8) | 2;
}

struct S3F49E8 {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_003F49E8(S3F49E8 *self) {
    self->unk4C = self->unk4C & ~5;
}

struct S3F49FC {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_003F49FC(S3F49FC *self) {
    self->unk4C = self->unk4C & ~0xA;
}

struct S3F4BEC {
    s32 unk0;
    s32 unk4;
    s8 unk8;
};
void *func_003F4BEC(S3F4BEC *self) {
    self->unk0 = -1;
    self->unk4 = -1;
    self->unk8 = 0;
    return self;
}

struct S3F4ECC {
    s32 unk0;
};
extern char D_00676A40[];
extern u32 D_006B45B4;
extern char D_006B45B8[];
void func_003FF118(void *, s32, s32);
s32 func_003F4ECC(void) {
    S3F4ECC *temp_a1;

    if (D_006B45B4 < 0x80) {
        func_003FF118(D_00676A40, 0x4000, D_006B45B4 & 0xFFFF);
        temp_a1 = (S3F4ECC *)((char *)D_006B45B8 + D_006B45B4 * 4);
        D_006B45B4 += 1;
        return temp_a1->unk0;
    }
    return 0;
}

}
