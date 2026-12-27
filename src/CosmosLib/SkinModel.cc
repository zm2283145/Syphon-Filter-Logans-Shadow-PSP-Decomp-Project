/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_004002C0(void);
void func_003E328C(void) { func_004002C0(); }

void func_003E32A8(void) {}
void func_003E32B0(void) {}
void func_003E32B8(void) {}
void func_003E32C0(void) {}
s32 func_003E32C8(void) { return 0; }
s32 func_003E32D0(void) { return 0; }
s32 func_003E32D8(void) { return 0; }
s32 func_003E32E0(void) { return 0; }
s32 func_003E32E8(void) { return 0; }
void func_003E32F0(void) {}
void func_003E4FB8(void) {}

void func_003E41E4(void);
void func_003E5DE0(void) { func_003E41E4(); }

extern char D_006649B8[];
extern void *D_00629148;
void func_003844E4(void *);
struct S3E5DFC { void *unk0; };
void func_003E5DFC(S3E5DFC *self, s32 flags) {
    if (self) {
        self->unk0 = D_006649B8;
        D_00629148 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S3E5EEC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003E5EEC(S3E5EEC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_003E5F08(void) { return 1; }
void func_003E5F10(void) {}
void func_003E5F18(void) {}
s32 func_003E5F20(void) { return 1; }
void func_003E5F28(void) {}
s32 func_003E5F30(void) { return 0; }
s32 func_003E5F38(void) { return 0; }

struct S3E5F40 { PAD(0, 0x28); s8 unk28; };
void func_003E5F40(S3E5F40 *self) { self->unk28 |= 1; }

struct S3E5F50 { PAD(0, 0x28); s8 unk28; };
void func_003E5F50(S3E5F50 *self) { self->unk28 &= ~1; }

struct S3E5F64 { PAD(0, 0x28); s8 unk28; };
s32 func_003E5F64(S3E5F64 *self) { return self->unk28 & 1; }

s32 func_003E5F70(void) { return 0; }
void func_003E5F78(void) {}
s32 func_003E5F80(void) { return 0; }
s32 func_003E5F88(void) { return 0; }
s32 func_003E5F90(void) { return 0; }
s32 func_003E5F98(void) { return 0; }
s32 func_003E5FA0(void) { return 0; }
s32 func_003E5FA8(void) { return 0; }
void func_003E5FB0(void) {}

struct S3E5FB8 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_003E5FB8(S3E5FB8 *self, u8 value) { self->flag = value; }

extern char D_006540F4[];
void func_004008C4(void *, s32);
struct S574FC4 { PAD(0, 0x18); void *unk18; };
void func_00574FC4(S574FC4 *self, s32 flags) {
    if (self) {
        self->unk18 = D_006540F4;
        func_004008C4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S575020 { void *unk0; };
void func_00575020(S575020 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006649B8;
        D_00629148 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
