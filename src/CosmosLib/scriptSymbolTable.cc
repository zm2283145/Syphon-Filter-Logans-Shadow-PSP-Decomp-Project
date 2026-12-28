/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3B9438 { PAD(0, 0x2410); s32 unk2410; };
void func_003B9438(S3B9438 *self) { self->unk2410 = 0; }

extern char D_00663FE4[];
extern void *D_0062CF88;
void func_003844E4(void *);
struct S3BC0C4 { void *unk0; };
void func_003BC0C4(S3BC0C4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663FE4;
        D_0062CF88 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3B601C {
    PAD(0, 0x20);
    s32 unk20;
};
extern s32 D_00628A7C;
s32 func_003B4194(s32, s32, s32, s32);
void func_003B601C(S3B601C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    *(s32 *)((char *)(self->unk20 + arg2 * 4)) = *(s32 *)((char *)func_003B4194(D_00628A7C, arg1, arg3, arg4) + 0xC);
}

struct S3B6070 {
    PAD(0, 0x18);
    s32 unk18;
};
s32 func_003AA8B4(s32);
s32 func_003B6070(S3B6070 *self, s32 arg1, s32 arg2) {
    return *(s32 *)((char *)*(s32 *)((char *)(*(s32 *)((char *)func_003AA8B4(*(s32 *)((char *)(self->unk18 + arg1 * 4))) + 4) + arg2 * 4)) + 4);
}

struct S3B92FC {
    PAD(0, 0xF0);
    s32 unkF0;
};
void *func_003B92FC(S3B92FC *self) {
    self->unkF0 = 0;
    return self;
}

struct S3BBE5C {
    PAD(0, 0x2A84);
    s32 unk2A84;
    PAD(0x2A88, 0x2EB0);
    s32 unk2EB0;
    s32 unk2EB4;
    s32 unk2EB8;
};
void func_003BBE5C(S3BBE5C *self, s32 arg1) {
    self->unk2EB0 = 0;
    self->unk2EB4 = 0;
    self->unk2EB8 = arg1;
    self->unk2A84 = 0;
}

}
