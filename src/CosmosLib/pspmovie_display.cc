/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3A5D60 { PAD(0, 0x1c); s32 unk1C; };
s32 func_003A5D60(S3A5D60 *self) { return self->unk1C; }

struct S3A5D68 { PAD(0, 0x24); s32 unk24; };
s32 func_003A5D68(S3A5D68 *self) { return self->unk24; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3A5C6C {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
};
s32 func_003A5C6C(S3A5C6C *self) {
    return self->unk20 - self->unk1C;
}

struct S3A5CBC {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_003A5CBC(S3A5CBC *self, s32 arg1) {
    *(s32 *)((char *)(self->unk10 + self->unk14 * 4)) = arg1;
    return 0;
}

struct S3A5CD8;
struct S3A5CD8_1;
struct S3A5CD8 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
    s32 unk18;
};
struct S3A5CD8_1 {
    s32 unk0;
};
s32 func_003A5CD8(S3A5CD8 *self, S3A5CD8_1 *arg1) {
    arg1->unk0 = *(s32 *)((char *)(self->unk10 + self->unk18 * 4));
    return 0;
}

struct S3A5CF8 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
    PAD(0x18, 0x1C);
    s32 unk1C;
    s32 unk20;
};
s32 sceKernelSignalSema(s32, s32, s32);
s32 sceKernelWaitSema(s32, s32, s32);
s32 func_003A5CF8(S3A5CF8 *self, s32 arg1) {
    s32 temp_hi;

    sceKernelWaitSema(self->unk4, 1, 0);
    temp_hi = (self->unk14 + 1) % self->unk20;
    self->unk1C = self->unk1C + 1;
    self->unk14 = temp_hi;
    sceKernelSignalSema(self->unk4, 1, temp_hi);
    return 0;
}

}
