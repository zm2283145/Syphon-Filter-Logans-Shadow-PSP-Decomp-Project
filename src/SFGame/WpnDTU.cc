/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_0024DA58(void) { return 1; }
s32 func_0024DA60(void) { return 0; }
s32 func_0024DA68(void) { return 0; }
s32 func_0024DA70(void) { return 0; }

void *func_002DA9AC(void *);
void func_0024DB4C(void *);
struct S24DBA8 { void *unk0; };
s32 func_0024DBA8(S24DBA8 *self) {
    func_0024DB4C(func_002DA9AC(self->unk0));
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S24D804_1;
struct S24D804;
struct S24D804_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S24D804 {
    PAD(0, 0xC);
    void *unkC;
    S24D804_1 *unk10;
};
extern char D_005DFCD0[];
extern char D_006463A8[];
extern char D_00646880[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_0024D804(S24D804 *self, s32 arg1) {
    VEntry *entry;
    S24D804_1 *temp_a0;

    if (self != 0) {
        self->unkC = (void *)D_00646880;
        func_003841C4(D_005DFCD0, 0x4BB);
        temp_a0 = self->unk10;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk10[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        self->unkC = (void *)D_006463A8;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S24D96C_1;
struct S24D96C;
struct S24D96C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S24D96C {
    PAD(0, 0x10);
    S24D96C_1 *unk10;
    s8 unk14;
};
void func_0024D96C(S24D96C *self) {
    VEntry *entry;
    S24D96C_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[3];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    self->unk14 = 0;
}

struct S24D9AC_1;
struct S24D9AC;
struct S24D9AC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S24D9AC {
    PAD(0, 0x10);
    S24D9AC_1 *unk10;
    s8 unk14;
};
void func_0024D9AC(S24D9AC *self, s32 arg1) {
    VEntry *entry;
    S24D9AC_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[3];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    self->unk14 = 0;
}

struct S24DA1C {
    PAD(0, 0x14);
    u8 unk14;
};
s32 func_0024DA1C(S24DA1C *self) {
    return self->unk14 == 0;
}

struct S24DA28_1;
struct S24DA28;
struct S24DA28_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S24DA28 {
    PAD(0, 0x10);
    S24DA28_1 *unk10;
};
void func_0024DA28(S24DA28 *self) {
    VEntry *entry;
    S24DA28_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[5];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S24DA78 {
    PAD(0, 0x1C);
    s8 unk1C;
};
s32 func_0043C43C(void *, s32, s32);
void func_0024DA78(S24DA78 *self, s32 arg1) {
    self->unk1C = 1;
    func_0043C43C((char *)self + 0x1D, arg1, 0x10);
}

struct S24DAA0 {
    PAD(0, 0x1C);
    s8 unk1C;
    s8 unk1D;
};
void func_0024DAA0(S24DAA0 *self) {
    self->unk1C = 0;
    self->unk1D = 0;
}

struct S24DB14 {
    s32 unk0;
    s32 unk4;
};
void func_0024DAAC(s32, s32);
s32 func_0024DB14(S24DB14 *self) {
    func_0024DAAC((s32)func_002DA9AC((void *)self->unk0), self->unk4);
    return 0;
}

}
