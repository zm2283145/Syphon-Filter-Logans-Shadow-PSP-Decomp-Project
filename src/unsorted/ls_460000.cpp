/* Functions between 0x460000 and 0x470000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s8 D_006BBA24;
void func_004600AC(void) {
    D_006BBA24 = 0;
}

struct S460C8C_1;
struct S460C8C;
struct S460C8C_1 {
    VEntry *unk0;
};
struct S460C8C {
    PAD(0, 8);
    S460C8C_1 *unk8;
};
s32 func_00460F04(void *);
void func_00460C8C(S460C8C *self) {
    VEntry *entry;
    S460C8C_1 *temp_a0;

    func_00460F04(self);
    temp_a0 = self->unk8;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk0[5];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

extern s32 D_00627860;
s32 func_005BD1C4(s32);
s32 func_005BD1F4(s32, s32, s32, s32, s32);
s32 func_00461160(void) {
    s32 var_s2;

    var_s2 = 0;
    if (D_00627860 != -1) {
        var_s2 = func_005BD1F4(D_00627860, 0, 0, 0, 0);
    }
    if (!(var_s2 & 0x80000000)) {
        func_005BD1C4(D_00627860);
        D_00627860 = -1;
    }
    return var_s2;
}

s32 func_0043AAC4(s32, s32, s32);
s32 func_00461698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_0043AAC4(arg0, arg2, arg3);
}

struct S461AC4;
struct S461AC4_1;
struct S461AC4 {
    PAD(0, 4);
    void *unk4;
};
struct S461AC4_1 {
    PAD(0, 0xA2C);
    VEntry *unkA2C;
};
extern char D_00661F48[];
extern void *D_006794E0;
void func_00461AC4(S461AC4 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a3;

    if (self != 0) {
        self->unk4 = (void *)D_00661F48;
        if (arg1 & 1) {
            temp_a3 = ((S461AC4_1 *)D_006794E0)->unkA2C;
            entry = &temp_a3[6];
            ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)((S461AC4_1 *)D_006794E0) + entry->adjust, self, 0x18, 0x1D);
        }
    }
}

struct S461B1C_1;
struct S461B1C_2;
struct S461B1C;
struct S461B1C_1 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0xC);
    S461B1C_1 *unkC;
};
struct S461B1C_2 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0xC);
    S461B1C_2 *unkC;
};
struct S461B1C {
    s8 unk0;
    PAD(1, 8);
    S461B1C_1 *unk8;
    s32 unkC;
    S461B1C_2 *unk10;
    s32 unk14;
};
void func_00461B1C(S461B1C *self, S461B1C_1 *arg1, S461B1C_2 *arg2) {
    S461B1C_2 *var_a1;
    S461B1C_1 *var_a3;
    S461B1C_2 *var_a3_2;
    S461B1C_1 *var_a4;

    var_a3 = arg1;
    var_a4 = var_a3->unkC;
    if (var_a4 != 0) {
        do {
            var_a3 = var_a4;
            var_a4 = var_a3->unkC;
        } while (var_a4 != 0);
    }
    self->unk8 = var_a3;
    var_a1 = arg2;
    self->unkC = arg1->unk4;
    var_a3_2 = var_a1->unkC;
    if (var_a3_2 != 0) {
        do {
            var_a1 = var_a3_2;
            var_a3_2 = var_a1->unkC;
        } while (var_a3_2 != 0);
    }
    self->unk10 = var_a1;
    self->unk14 = arg2->unk4;
    self->unk0 = 1;
}

struct S461B80;
struct S461B80_1;
struct S461B80 {
    PAD(0, 4);
    void *unk4;
};
struct S461B80_1 {
    PAD(0, 0xA2C);
    VEntry *unkA2C;
};
extern char D_00661DFC[];
void func_00461B80(S461B80 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a3;

    if (self != 0) {
        self->unk4 = (void *)D_00661DFC;
        if (arg1 & 1) {
            temp_a3 = ((S461B80_1 *)D_006794E0)->unkA2C;
            entry = &temp_a3[6];
            ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)((S461B80_1 *)D_006794E0) + entry->adjust, self, 0x40, 0x1D);
        }
    }
}

struct S461D54 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_0057BAF0(s32, s32);
void func_00461D54(S461D54 *self) {
    func_0057BAF0(self->unk10, self->unk14);
}

struct S4620C8 {
    PAD(0, 0x18);
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    PAD(0x28, 0x2C);
    s8 unk2C;
    s8 unk2D;
};
void *func_004620C8(S4620C8 *self) {
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk2C = 0;
    self->unk2D = 0;
    return self;
}

struct S4620E8 {
    PAD(0, 0x10);
    s8 unk10;
    s8 unk11;
};
void *func_004620E8(S4620E8 *self) {
    self->unk10 = 0;
    self->unk11 = 0;
    return self;
}

struct S463190 {
    s8 unk0;
};
s32 func_00463190(s32 arg0, S463190 *arg1, s32 arg2) {
    arg1->unk0 = 0;
    return arg2;
}

s32 func_004631A4(s32 arg0, s32 arg1, s32 arg2) {
    return arg2;
}

struct S463B40_1;
struct S463B40;
struct S463B40_1 {
    VEntry *unk0;
};
struct S463B40 {
    PAD(0, 4);
    S463B40_1 *unk4;
};
void func_00463B40(S463B40 *self) {
    VEntry *entry;
    S463B40_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S463B70_1;
struct S463B70;
struct S463B70_1 {
    VEntry *unk0;
};
struct S463B70 {
    PAD(0, 4);
    S463B70_1 *unk4;
};
void func_00463B70(S463B70 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    VEntry *entry;
    S463B70_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *, s32, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg2, arg3, arg4);
}

struct S463BAC_1;
struct S463BAC;
struct S463BAC_1 {
    VEntry *unk0;
};
struct S463BAC {
    PAD(0, 4);
    S463BAC_1 *unk4;
};
void func_00463BAC(S463BAC *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S463BAC_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg2);
}

struct S463C14_1;
struct S463C14;
struct S463C14_1 {
    VEntry *unk0;
};
struct S463C14 {
    PAD(0, 4);
    S463C14_1 *unk4;
};
void func_00463C14(S463C14 *self, s32 arg1, u16 arg2) {
    VEntry *entry;
    S463C14_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg2);
}

struct S463C48_1;
struct S463C48;
struct S463C48_1 {
    VEntry *unk0;
};
struct S463C48 {
    PAD(0, 4);
    S463C48_1 *unk4;
};
void func_00463C48(S463C48 *self, s32 arg1, u16 arg2) {
    VEntry *entry;
    S463C48_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg2);
}

struct S463C7C_1;
struct S463C7C;
struct S463C7C_1 {
    VEntry *unk0;
};
struct S463C7C {
    PAD(0, 4);
    S463C7C_1 *unk4;
};
void func_00463C7C(S463C7C *self, s32 arg1, u16 arg2) {
    VEntry *entry;
    S463C7C_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[13];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg2);
}

struct S465498 {
    void *unk0;
};
extern char D_0066514C[];
void func_00465498(S465498 *self) {
    if (self != 0) {
        self->unk0 = (void *)D_0066514C;
    }
}

struct S465538 {
    VEntry *unk0;
};
s32 func_00465538(S465538 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_a0;
    s32 var_s2;

    entry = &self->unk0[3];
    var_s2 = 0;
    var_a0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (var_a0 != -1) {
        do {
            entry2 = &self->unk0[4];
            var_s2 += 1;
            var_a0 = ((s32 (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, var_a0);
        } while (var_a0 != -1);
    }
    return var_s2;
}

struct S465D58;
struct S465D58_1;
struct S465D58 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct S465D58_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_00465D58(S465D58 *self, S465D58_1 *arg1) {
    arg1->unk0 = self->unk10;
    arg1->unk4 = self->unk14;
    arg1->unk8 = self->unk18;
    arg1->unkC = self->unk1C;
}

struct S4665D0 {
    VEntry *unk0;
};
extern char D_005F5B60[];
void func_004665D0(s32 arg0, S4665D0 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F5B60, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S466B34_1;
struct S466B34;
struct S466B34_1 {
    VEntry *unk0;
};
struct S466B34 {
    PAD(0, 0xC);
    S466B34_1 *unkC;
};
void func_00466B34(S466B34 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S466B34_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S466B6C;
struct S466B6C_1;
struct S466B6C {
    PAD(0, 0x14);
    s32 unk14;
};
struct S466B6C_1 {
    VEntry *unk0;
};
extern char D_005F5BD8[];
extern char D_005F5BE0[];
void func_00466B6C(S466B6C *self, S466B6C_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    VEntry *temp_a0;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, void *))entry->func)((char *)arg1 + entry->adjust, D_005F5BD8, 1, self);
    temp_a0 = arg1->unk0;
    entry2 = &temp_a0[4];
    ((s32 (*)(void *, void *, s32, s32))entry2->func)((char *)arg1 + entry2->adjust, D_005F5BE0, 1, self->unk14);
    entry3 = &arg1->unk0[7];
    ((void (*)(void *))entry3->func)((char *)arg1 + entry3->adjust);
}

struct S466F40;
struct S466F40_1;
struct S466F40 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct S466F40_1 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
void func_00466F40(s32 arg0, S466F40 *arg1) {
    S466F40_1 *temp_a0;

    temp_a0 = (S466F40_1 *)((arg0 + 0x10));
    arg1->unk0 = temp_a0->unk10;
    arg1->unk4 = temp_a0->unk14;
    arg1->unk8 = temp_a0->unk18;
    arg1->unkC = temp_a0->unk1C;
}

struct S466F84;
struct S466F84_1;
struct S466F84 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
struct S466F84_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
void *func_00466F84(S466F84 *self, S466F84_1 *arg1) {
    arg1->unk0 = self->unk10;
    arg1->unk4 = self->unk14;
    arg1->unk8 = self->unk18;
    arg1->unkC = self->unk1C;
    arg1->unk10 = self->unk20;
    arg1->unk14 = self->unk24;
    arg1->unk18 = self->unk28;
    arg1->unk1C = self->unk2C;
    return arg1;
}

struct S467280 {
    VEntry *unk0;
};
extern char D_005F5CA4[];
void func_00467280(s32 arg0, S467280 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F5CA4, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S4691A0_1;
struct S4691A0;
struct S4691A0_2;
struct S4691A0_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct S4691A0 {
    PAD(0, 0x14);
    S4691A0_1 *unk14;
};
struct S4691A0_2 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_004691A0(S4691A0 *self, S4691A0_2 *arg1) {
    S4691A0_1 *temp_a0;

    temp_a0 = self->unk14;
    arg1->unk0 = temp_a0->unk0;
    arg1->unk4 = temp_a0->unk4;
    arg1->unk8 = temp_a0->unk8;
    arg1->unkC = temp_a0->unkC;
}

struct S4697C4;
struct S4697C4_1;
struct S4697C4 {
    PAD(0, 0x18);
    s32 unk18;
};
struct S4697C4_1 {
    s32 unk0;
    s8 unk4;
};
void func_004697C4(S4697C4 *self, S4697C4_1 *arg1) {
    arg1->unk0 = self->unk18;
    arg1->unk4 = 1;
}

struct S469850 {
    PAD(0, 0x24);
    s32 unk24;
};
s32 func_00469850(S469850 *self, s32 arg1) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg1 + 1;
    var_v0 = -1;
    if (temp_a0 < self->unk24) {
        var_v0 = temp_a0;
    }
    return var_v0;
}

struct S46A9F8;
struct S46A9F8_1;
struct S46A9F8 {
    PAD(0, 0x14);
    s32 unk14;
};
struct S46A9F8_1 {
    VEntry *unk0;
};
extern char D_005F6014[];
extern char D_005F6024[];
void func_0046A9F8(S46A9F8 *self, S46A9F8_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    VEntry *temp_a0;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, void *))entry->func)((char *)arg1 + entry->adjust, D_005F6014, 1, self);
    temp_a0 = arg1->unk0;
    entry2 = &temp_a0[4];
    ((s32 (*)(void *, void *, s32, s32))entry2->func)((char *)arg1 + entry2->adjust, D_005F6024, 1, self->unk14);
    entry3 = &arg1->unk0[7];
    ((void (*)(void *))entry3->func)((char *)arg1 + entry3->adjust);
}

struct S46B43C;
struct S46B43C_1;
struct S46B43C {
    PAD(0, 0x14);
    s32 unk14;
};
struct S46B43C_1 {
    VEntry *unk0;
};
extern char D_005F60DC[];
extern char D_005F60EC[];
void func_0046B43C(S46B43C *self, S46B43C_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    VEntry *temp_a0;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, void *))entry->func)((char *)arg1 + entry->adjust, D_005F60DC, 1, self);
    temp_a0 = arg1->unk0;
    entry2 = &temp_a0[4];
    ((s32 (*)(void *, void *, s32, s32))entry2->func)((char *)arg1 + entry2->adjust, D_005F60EC, 1, self->unk14);
    entry3 = &arg1->unk0[7];
    ((void (*)(void *))entry3->func)((char *)arg1 + entry3->adjust);
}

struct S46B9F0;
struct S46B9F0_1;
struct S46B9F0 {
    PAD(0, 0x3C);
    s32 unk3C;
};
struct S46B9F0_1 {
    s32 unk0;
    s8 unk4;
};
void func_0046B9F0(S46B9F0 *self, S46B9F0_1 *arg1) {
    arg1->unk0 = self->unk3C;
    arg1->unk4 = 1;
}

struct S46CB3C;
struct S46CB3C_1;
struct S46CB3C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct S46CB3C_1 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
void func_0046CB3C(s32 arg0, S46CB3C *arg1) {
    S46CB3C_1 *temp_a0;

    temp_a0 = (S46CB3C_1 *)((arg0 + 0x20));
    arg1->unk0 = temp_a0->unk10;
    arg1->unk4 = temp_a0->unk14;
    arg1->unk8 = temp_a0->unk18;
    arg1->unkC = temp_a0->unk1C;
}

struct S46D48C {
    VEntry *unk0;
};
extern char D_005F6348[];
void func_0046D48C(s32 arg0, S46D48C *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F6348, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S46E660 {
    PAD(0, 0x14);
    s32 unk14;
};
s32 func_0046E660(S46E660 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk14 + arg1 * 8) + 4);
}

struct S46E674 {
    PAD(0, 0x14);
    s32 unk14;
};
s32 func_0046E674(S46E674 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk14 + arg1 * 8));
}

struct S46F9E0_1;
struct S46F9E0;
struct S46F9E0_1 {
    VEntry *unk0;
};
struct S46F9E0 {
    PAD(0, 0x10);
    S46F9E0_1 *unk10;
};
void func_0046F9E0(S46F9E0 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S46F9E0_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

}
