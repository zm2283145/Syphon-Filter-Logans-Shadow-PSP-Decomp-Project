/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003AA258(void);
void func_003AB6F4(void) { func_003AA258(); }

void func_003ABBC4(void) {}
void func_003ABC74(void) { func_003AA258(); }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3AB68C {
    PAD(0, 0x14);
    s32 unk14;
};
extern char D_005EAE94[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_003AB684(void *);
void func_003AB68C(S3AB68C *self, s32 arg1) {
    if (self != 0) {
        if (self->unk14 != 0) {
            func_003841C4(D_005EAE94, 0x258);
            func_003841F4(self->unk14);
        }
        if (arg1 & 1) {
            func_003AB684(self);
        }
    }
}

struct S3ABAB0 {
    s32 unk0;
    PAD(4, 0x10);
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    PAD(0x28, 0x2C);
    s8 unk2C;
    s8 unk2D;
    PAD(0x2E, 0x30);
    s32 unk30;
    PAD(0x34, 0x38);
    s8 unk38;
    s8 unk39;
    PAD(0x3A, 0x40);
    s32 unk40;
    s16 unk44;
    s16 unk46;
};
s32 func_003AB3E4(s32);
void *func_003ABAB0(S3ABAB0 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk44 = 0;
    self->unk46 = 0;
    self->unk40 = 0;
    self->unk0 = func_003AB3E4(arg1);
    self->unk18 = arg2;
    self->unk2C = (s8)(arg3 != 0);
    self->unk10 = arg3;
    self->unk14 = 0;
    self->unk20 = -1;
    self->unk24 = 0;
    self->unk1C = 0;
    self->unk2D = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk39 = 0;
    return self;
}

struct S3ABB38 {
    s32 unk0;
    PAD(4, 0x10);
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s8 unk2C;
    s8 unk2D;
    PAD(0x2E, 0x30);
    s32 unk30;
    PAD(0x34, 0x38);
    s8 unk38;
    s8 unk39;
    PAD(0x3A, 0x40);
    s32 unk40;
    s16 unk44;
    s16 unk46;
};
void *func_003ABB38(S3ABB38 *self, s32 arg1, s32 arg2, u8 arg3) {
    self->unk44 = 0;
    self->unk46 = 0;
    self->unk40 = 0;
    self->unk0 = func_003AB3E4(arg1);
    self->unk10 = 0;
    self->unk14 = arg2;
    self->unk18 = 0;
    self->unk2C = 1;
    self->unk20 = -1;
    self->unk24 = 0;
    self->unk1C = 0;
    self->unk28 = 0;
    self->unk2D = (s8)arg3;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk39 = 0;
    return self;
}

}
