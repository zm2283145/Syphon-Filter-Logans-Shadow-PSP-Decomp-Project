/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3A7350 { PAD(0, 0x1c); s32 unk1C; };
s32 func_003A7350(S3A7350 *self) { return self->unk1C; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3A723C {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
};
s32 func_003A723C(S3A723C *self) {
    return self->unk20 - self->unk1C;
}

struct S3A728C {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
    PAD(0x18, 0x28);
    s32 unk28;
};
extern s32 D_0066D11C;
s32 func_003A728C(S3A728C *self, s32 arg1) {
    s32 var_a1;

    var_a1 = arg1;
    if (var_a1 == -1) {
        var_a1 = self->unk28 + D_0066D11C;
    }
    self->unk28 = var_a1;
    *(s32 *)((char *)(self->unk10 + self->unk14 * 4)) = var_a1;
    return 0;
}

struct S3A72C8;
struct S3A72C8_1;
struct S3A72C8 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
    s32 unk18;
};
struct S3A72C8_1 {
    s32 unk0;
};
s32 func_003A72C8(S3A72C8 *self, S3A72C8_1 *arg1) {
    arg1->unk0 = *(s32 *)((char *)(self->unk10 + self->unk18 * 4));
    return 0;
}

struct S3A72E8 {
    s32 unk0;
    PAD(4, 0x14);
    s32 unk14;
    PAD(0x18, 0x1C);
    s32 unk1C;
    s32 unk20;
};
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, s32);
s32 func_003A72E8(S3A72E8 *self) {
    sceKernelWaitSema(self->unk0, 1, 0);
    self->unk1C = self->unk1C + 1;
    sceKernelSignalSema(self->unk0, 1);
    self->unk14 = (self->unk14 + 1) % self->unk20;
    return 0;
}

struct S3A7358 {
    PAD(0, 4);
    s32 unk4;
};
s32 sceKernelSetEventFlag(s32, s32);
s32 func_003A7358(S3A7358 *self) {
    sceKernelSetEventFlag(self->unk4, 3);
    return 0;
}

struct S3A73EC {
    PAD(0, 4);
    s32 unk4;
};
void func_003A73EC(S3A73EC *self) {
    sceKernelSetEventFlag(self->unk4, 1);
}

}
