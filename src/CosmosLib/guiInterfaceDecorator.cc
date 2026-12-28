/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E4DBC_1;
struct S2E4DBC;
struct S2E4DBC_1 {
    VEntry *unk0;
};
struct S2E4DBC {
    PAD(0, 4);
    S2E4DBC_1 *unk4;
    PAD(8, 0x68);
    s32 unk68;
    s32 unk6C;
};
extern s32 D_0062EF8C;
void func_0036E438(s32);
void func_003707CC(s32, s32);
void func_002E4DBC(S2E4DBC *self) {
    VEntry *entry;
    s32 temp_a0_2;
    S2E4DBC_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[3];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    if (self->unk68 != -1) {
        temp_a0_2 = self->unk6C;
        if (temp_a0_2 != 0) {
            func_0036E438(temp_a0_2);
        }
        func_003707CC(D_0062EF8C, self->unk68);
        self->unk68 = -1;
    }
}

struct S2E4F44_1;
struct S2E4F44;
struct S2E4F44_1 {
    VEntry *unk0;
};
struct S2E4F44 {
    PAD(0, 4);
    S2E4F44_1 *unk4;
    PAD(8, 0x6C);
    s32 unk6C;
};
void func_0036E458(s32, s32);
void func_0036E5DC(s32, s32);
void func_002E4F44(S2E4F44 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    s32 temp_a0;
    S2E4F44_1 *temp_a0_2;

    temp_a0 = self->unk6C;
    if (temp_a0 != 0) {
        func_0036E458(temp_a0, 1);
        func_0036E5DC(self->unk6C, 0);
        func_0036E458(self->unk6C, 0);
    }
    temp_a0_2 = self->unk4;
    entry = &temp_a0_2->unk0[11];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0_2 + entry->adjust, arg1, arg2);
}

struct S2E4FC8_1;
struct S2E4FC8;
struct S2E4FC8_1 {
    VEntry *unk0;
};
struct S2E4FC8 {
    PAD(0, 4);
    S2E4FC8_1 *unk4;
};
extern char D_005E36FC[];
s32 func_002E4B38(void *, void *);
void func_002E4FC8(S2E4FC8 *self) {
    VEntry *entry;
    S2E4FC8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[6];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_002E4B38(self, D_005E36FC);
}

struct S2E5014_1;
struct S2E5014;
struct S2E5014_1 {
    VEntry *unk0;
};
struct S2E5014 {
    PAD(0, 4);
    S2E5014_1 *unk4;
};
extern char D_005E3704[];
void func_002E5014(S2E5014 *self) {
    VEntry *entry;
    S2E5014_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_002E4B38(self, D_005E3704);
}

struct S2E5060_1;
struct S2E5060;
struct S2E5060_1 {
    VEntry *unk0;
};
struct S2E5060 {
    PAD(0, 4);
    S2E5060_1 *unk4;
};
extern char D_005E370C[];
void func_002E5060(S2E5060 *self) {
    VEntry *entry;
    S2E5060_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_002E4B38(self, D_005E370C);
}

struct S2E50AC_1;
struct S2E50AC;
struct S2E50AC_1 {
    VEntry *unk0;
};
struct S2E50AC {
    PAD(0, 4);
    S2E50AC_1 *unk4;
};
extern char D_005E3718[];
void func_002E50AC(S2E50AC *self) {
    VEntry *entry;
    S2E50AC_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_002E4B38(self, D_005E3718);
}

struct S2E50F8_1;
struct S2E50F8;
struct S2E50F8_1 {
    VEntry *unk0;
};
struct S2E50F8 {
    PAD(0, 4);
    S2E50F8_1 *unk4;
};
extern char D_005E3724[];
void func_002E50F8(S2E50F8 *self) {
    VEntry *entry;
    S2E50F8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_002E4B38(self, D_005E3724);
}

struct S2E5144_1;
struct S2E5144;
struct S2E5144_1 {
    VEntry *unk0;
};
struct S2E5144 {
    PAD(0, 4);
    S2E5144_1 *unk4;
};
extern char D_005E3730[];
void func_002E5144(S2E5144 *self) {
    VEntry *entry;
    S2E5144_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[5];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_002E4B38(self, D_005E3730);
}

}
