/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3E8120_1;
struct S3E8120;
struct S3E8120_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S3E8120 {
    PAD(0, 4);
    void *unk4;
    S3E8120_1 *unk8;
};
extern char D_005EC838[];
extern char D_006549CC[];
extern char D_00664A14[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_003E8120(S3E8120 *self, s32 arg1) {
    VEntry *entry;
    S3E8120_1 *temp_a0;

    if (self != 0) {
        self->unk4 = (void *)D_006549CC;
        func_003841C4(D_005EC838, 0xFD);
        temp_a0 = self->unk8;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk10[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        self->unk4 = (void *)D_00664A14;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3E81B4_1;
struct S3E81B4;
struct S3E81B4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S3E81B4 {
    PAD(0, 8);
    S3E81B4_1 *unk8;
};
void func_003E81B4(S3E81B4 *self) {
    VEntry *entry;
    S3E81B4_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk10[18];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3E81E4_1;
struct S3E81E4;
struct S3E81E4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S3E81E4 {
    PAD(0, 8);
    S3E81E4_1 *unk8;
};
void func_003E81E4(S3E81E4 *self) {
    VEntry *entry;
    S3E81E4_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk10[22];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3E8480;
struct S3E8480_1;
struct S3E8480 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x28);
    s8 unk28;
    PAD(0x29, 0x48);
    s32 unk48;
};
struct S3E8480_1 {
    s32 unk0;
};
extern char D_006546EC[];
s32 func_002D8A94(void *, s32, s32, void *);
s32 func_0043C018(void *, s32, s32);
void *func_003E8480(S3E8480 *self) {
    S3E8480_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, 0, 5, &sp0);
    self->unk10 = (void *)D_006546EC;
    self->unk28 = (s8)(self->unk28 | 8);
    self->unk48 = 0;
    func_0043C018((char *)self + 0x4C, 0, 0x80);
    return self;
}

}
