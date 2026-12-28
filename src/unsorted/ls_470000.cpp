/* Functions between 0x470000 and 0x480000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S470940 {
    VEntry *unk0;
};
extern char D_005F6BB0[];
void func_00470940(s32 arg0, S470940 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F6BB0, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S471534 {
    VEntry *unk0;
};
extern char D_005F6C68[];
void func_00471534(s32 arg0, S471534 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F6C68, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S47258C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_0047258C(s32 arg0, s32 arg1, S47258C *arg2) {
    arg2->unkC = 0.0f;
    arg2->unk8 = 0.0f;
    arg2->unk4 = 0.0f;
    arg2->unk0 = 0.0f;
}

struct S4725D8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_004725D8(s32 arg0, S4725D8 *arg1) {
    arg1->unkC = 0.0f;
    arg1->unk8 = 0.0f;
    arg1->unk4 = 0.0f;
    arg1->unk0 = 0.0f;
}

struct S4725F8 {
    s32 unk0;
    s8 unk4;
};
void func_004725F8(s32 arg0, S4725F8 *arg1) {
    arg1->unk0 = 1;
    arg1->unk4 = 1;
}

struct S472628;
struct S472628_1;
struct S472628_2;
struct S472628 {
    PAD(0, 0xC);
    f32 unkC;
};
struct S472628_1 {
    PAD(0, 0x30);
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
};
struct S472628_2 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
void func_00472628(S472628 *self, S472628_1 *arg1, S472628_2 *arg2, f32 fparg0) {
    f32 temp_f12;

    temp_f12 = fparg0 + self->unkC;
    arg2->unk0 = arg1->unk30 - temp_f12;
    arg2->unk4 = arg1->unk34 - temp_f12;
    arg2->unk8 = arg1->unk38 - temp_f12;
    arg2->unkC = arg1->unk3C - temp_f12;
    arg2->unk10 = arg1->unk30 + temp_f12;
    arg2->unk14 = arg1->unk34 + temp_f12;
    arg2->unk18 = arg1->unk38 + temp_f12;
    arg2->unk1C = arg1->unk3C + temp_f12;
}

struct S47269C {
    VEntry *unk0;
};
extern char D_005F6F90[];
void func_0047269C(s32 arg0, S47269C *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F6F90, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S4744F0;
struct S4744F0_1;
struct S4744F0 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S4744F0_1 {
    VEntry *unk0;
};
extern char D_005F7260[];
extern char D_005F7270[];
void func_004744F0(S4744F0 *self, S4744F0_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    VEntry *temp_a0;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, void *))entry->func)((char *)arg1 + entry->adjust, D_005F7260, 1, self);
    temp_a0 = arg1->unk0;
    entry2 = &temp_a0[4];
    ((s32 (*)(void *, void *, s32, s32))entry2->func)((char *)arg1 + entry2->adjust, D_005F7270, 1, self->unk10);
    entry3 = &arg1->unk0[7];
    ((void (*)(void *))entry3->func)((char *)arg1 + entry3->adjust);
}

struct S474E48;
struct S474E48_1;
struct S474E48 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct S474E48_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_00474E48(S474E48 *self, S474E48_1 *arg1) {
    arg1->unk0 = self->unk10;
    arg1->unk4 = self->unk14;
    arg1->unk8 = self->unk18;
    arg1->unkC = self->unk1C;
}

struct S4756A8 {
    VEntry *unk0;
};
extern char D_005F7344[];
void func_004756A8(s32 arg0, S4756A8 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F7344, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S475B94_1;
struct S475B94;
struct S475B94_1 {
    VEntry *unk0;
};
struct S475B94 {
    PAD(0, 0x10);
    S475B94_1 *unk10;
};
void func_00475B94(S475B94 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S475B94_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S475C00_2;
struct S475C00_1;
struct S475C00;
struct S475C00_2 {
    VEntry *unk0;
};
struct S475C00_1 {
    PAD(0, 0x14);
    S475C00_2 *unk14;
};
struct S475C00 {
    PAD(0, 0x10);
    S475C00_1 *unk10;
};
void func_00475C00(S475C00 *self, s32 arg1, s32 arg2, s32 arg3) {
    VEntry *entry;
    S475C00_2 *temp_a0;

    temp_a0 = self->unk10->unk14;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *, s32, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2, arg3);
}

void func_00477348(s32, s32, s32, s32);
void func_00477320(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00477348(arg1, arg2, arg3, arg4);
}

void func_00477814(s32, s32, s32, s32);
void func_00477774(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00477814(arg1, arg2, arg3, arg4);
}

extern s8 D_006BBA44;
void func_00477DFC(void) {
    D_006BBA44 = 0;
}

struct S477E08 {
    PAD(0, 2);
    s16 unk2;
};
void *func_00477E08(S477E08 *self) {
    self->unk2 = 0;
    return self;
}

struct S479264_1;
struct S479264_2;
struct S479264;
struct S479264_1 {
    VEntry *unk0;
};
struct S479264_2 {
    VEntry *unk0;
};
struct S479264 {
    VEntry *unk0;
    PAD(4, 0xC);
    S479264_1 *unkC;
    S479264_2 *unk10;
};
void func_00479264(S479264 *self) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    S479264_1 *temp_a0;
    S479264_2 *temp_a0_2;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    temp_a0_2 = self->unk10;
    if (temp_a0_2 != 0) {
        entry2 = &temp_a0_2->unk0[7];
        ((void (*)(void *))entry2->func)((char *)temp_a0_2 + entry2->adjust);
        self->unk10 = 0;
    }
    if (self != 0) {
        entry3 = &self->unk0[1];
        ((void (*)(void *, s32))entry3->func)((char *)self + entry3->adjust, 3);
    }
}

struct S4794C4_1;
struct S4794C4;
struct S4794C4_1 {
    VEntry *unk0;
};
struct S4794C4 {
    PAD(0, 0x10);
    S4794C4_1 *unk10;
};
void func_004794C4(S4794C4 *self, u16 arg1) {
    VEntry *entry;
    S4794C4_1 *temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk0[11];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
    }
}

struct S4794FC_1;
struct S4794FC;
struct S4794FC_1 {
    VEntry *unk0;
};
struct S4794FC {
    PAD(0, 0x10);
    S4794FC_1 *unk10;
};
void func_004794FC(S4794FC *self, u16 arg1) {
    VEntry *entry;
    S4794FC_1 *temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk0[12];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
    }
}

struct S479534_1;
struct S479534;
struct S479534_1 {
    VEntry *unk0;
};
struct S479534 {
    PAD(0, 0x10);
    S479534_1 *unk10;
};
void func_00479534(S479534 *self, u16 arg1) {
    VEntry *entry;
    S479534_1 *temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk0[13];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
    }
}

struct S47C528_2;
struct S47C528_1;
struct S47C528;
struct S47C528_2 {
    VEntry *unk0;
};
struct S47C528_1 {
    PAD(0, 8);
    S47C528_2 *unk8;
};
struct S47C528 {
    PAD(0, 0xC);
    S47C528_1 *unkC;
    s32 unk10;
};
void func_0047C528(S47C528 *self, s32 arg1) {
    VEntry *entry;
    s32 temp_s1;
    S47C528_2 *temp_a0;
    S47C528_1 *var_s2;

    var_s2 = self->unkC;
    temp_s1 = (s32)((char *)var_s2 + self->unk10 * 0xC);
    if ((s32)var_s2 != temp_s1) {
        do {
            temp_a0 = var_s2->unk8;
            if (temp_a0 != 0) {
                entry = &temp_a0->unk0[9];
                ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
            }
            var_s2 = (S47C528_1 *)((char *)var_s2 + 0xC);
        } while ((s32)var_s2 != temp_s1);
    }
}

struct S47E974 {
    void *unk0;
};
extern char D_0066524C[];
s32 func_0047C648(void *, s32);
void *func_0047E974(S47E974 *self, s32 arg1) {
    func_0047C648(self, arg1);
    self->unk0 = (void *)D_0066524C;
    return self;
}

struct S47F890 {
    VEntry *unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
};
void func_004D0694(void *, s32, s32);
void func_0047F890(S47F890 *self) {
    VEntry *entry;

    func_004D0694((char *)self + 0x30, self->unkC, self->unk8);
    if (self != 0) {
        entry = &self->unk0[1];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

void func_00479BE8(s32, s32, s32, s32);
void func_0047F8E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00479BE8(arg1, arg2, arg3, arg4);
}

void func_0047A170(s32, s32, s32, s32);
void func_0047F90C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0047A170(arg1, arg2, arg3, arg4);
}

void func_0047A6DC(s32, s32, s32, s32, s32);
void func_0047F934(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0047A6DC(arg1, arg2, arg3, arg4, arg5);
}

}
