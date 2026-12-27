/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006648C8[];
extern void *D_00628A70;
void func_003844E4(void *);
struct S3DE100 { void *unk0; };
void func_003DE100(S3DE100 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006648C8;
        D_00628A70 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006648E8[];
struct S3DE7C4 { void *unk0; };
void func_003DE7C4(S3DE7C4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006648E8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003DF3DC(void) {}

struct S3E1004_10 { PAD(0, 4); s32 unk4; };
struct S3E1004 { PAD(0, 0x10); S3E1004_10 *unk10; };
s32 func_003E1004(S3E1004 *self) { return self->unk10->unk4; }

struct S3E1010 { PAD(0, 0x14); f32 unk14; };
f32 func_003E1010(S3E1010 *self) { return self->unk14; }

void *func_003E1018(char *self) { return self + 0x24; }

struct S3E1020 { PAD(0, 0x30); s32 unk30; };
s32 func_003E1020(S3E1020 *self) { return self->unk30; }

void func_003E1D1C(void *);
void func_003E1DF0(char *self) { func_003E1D1C(self + 0x190); }

void func_003E1EFC(void *);
void func_003E1FC8(char *self) { func_003E1EFC(self + 0x190); }

void func_003E1FE4(void *);
void func_003E20B0(char *self) { func_003E1FE4(self + 0x190); }

void func_0039B770(void *);
void func_003E2414(char *self) { func_0039B770(self + 0x274); }

void *func_003E3254(void *self) { return self; }

}
