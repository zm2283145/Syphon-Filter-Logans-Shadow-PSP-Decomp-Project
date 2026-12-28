/* Functions between 0x140000 and 0x150000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S140040 {
    PAD(0, 8);
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    s8 unk14;
};
f32 func_00384A30(s32);
s32 func_00384A50(s32);
void func_00140040(S140040 *self, s32 arg1) {
    self->unk10 = func_00384A30(arg1);
    self->unk8 = func_00384A30(arg1);
    self->unk14 = func_00384A50(arg1);
}

struct S14318C {
    PAD(0, 0x11C);
    u8 unk11C;
    PAD(0x11D, 0x144);
    s32 unk144;
};
s32 func_0014318C(S14318C *self) {
    u8 temp_a1;

    temp_a1 = self->unk11C;
    if (temp_a1 == 1 || temp_a1 == 3 || temp_a1 == 6) {
        return self->unk144;
    }
    return 0;
}

struct S1470B4;
struct S1470B4_1;
struct S1470B4 {
    s32 unk0;
};
struct S1470B4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001468F8(s32);
s32 func_001470B4(S1470B4 *self) {
    VEntry *entry;
    VEntry *temp_a0;
    S1470B4_1 *temp_v0;

    temp_v0 = (S1470B4_1 *)func_001468F8(self->unk0);
    temp_a0 = temp_v0->unk10;
    entry = &temp_a0[96];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0 + entry->adjust, 1, 0);
    return 0;
}

struct S1470F4;
struct S1470F4_1;
struct S1470F4 {
    s32 unk0;
};
struct S1470F4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001470F4(S1470F4 *self) {
    VEntry *entry;
    S1470F4_1 *temp_v0;

    temp_v0 = (S1470F4_1 *)func_001468F8(self->unk0);
    entry = &temp_v0->unk10[98];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 1);
    return 0;
}

struct S147130;
struct S147130_1;
struct S147130 {
    s32 unk0;
};
struct S147130_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00147130(S147130 *self) {
    VEntry *entry;
    S147130_1 *temp_v0;

    temp_v0 = (S147130_1 *)func_001468F8(self->unk0);
    entry = &temp_v0->unk10[100];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S147168;
struct S147168_1;
struct S147168 {
    s32 unk0;
};
struct S147168_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00147168(S147168 *self) {
    VEntry *entry;
    S147168_1 *temp_v0;

    temp_v0 = (S147168_1 *)func_001468F8(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S1471A4;
struct S1471A4_1;
struct S1471A4 {
    s32 unk0;
};
struct S1471A4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001471A4(S1471A4 *self) {
    VEntry *entry;
    S1471A4_1 *temp_v0;

    temp_v0 = (S1471A4_1 *)func_001468F8(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S14E8B4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x18);
    s32 unk18;
};
extern char D_005D43C0[];
extern char D_0063C3E0[];
extern char D_0063C4F8[];
void func_0008007C(s32, s32);
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_0014E8B4(S14E8B4 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0063C4F8;
        if (self->unk18 != 0) {
            func_003841C4(D_005D43C0, 0x8C);
            func_0008007C(self->unk18, 3);
        }
        self->unk10 = (void *)D_0063C3E0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S14EB28 {
    PAD(0, 0x10);
    void *unk10;
    s32 unk14;
};
extern char D_0063C530[];
void func_0014EB28(S14EB28 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0063C530;
        if (self->unk14 != 0) {
            func_003841C4(D_005D43C0, 0xB7);
            func_0008007C(self->unk14, 3);
        }
        self->unk14 = 0;
        self->unk10 = (void *)D_0063C3E0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S14F4AC {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x24);
    void *unk24;
};
extern char D_0063C418[];
void func_0014F4AC(S14F4AC *self, s32 arg1) {
    void *temp_a0;

    if (self != 0) {
        self->unk10 = (void *)D_0063C418;
        if (self->unk24 != 0) {
            func_003841C4(D_005D43C0, 0x1C4);
            temp_a0 = self->unk24;
            if (temp_a0 != 0) {
                func_003844E4(temp_a0);
            }
            self->unk24 = 0;
        }
        self->unk10 = (void *)D_0063C3E0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
