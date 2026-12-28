/* Functions between 0x490000 and 0x4A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_00627AC8[];
extern char D_00627AD4[];
void func_00437838(void *);
s32 func_00492CB0(void *);
void func_00492D40(void) {
    func_00492CB0(D_00627AC8);
    func_00437838(D_00627AD4);
}

struct S492E30 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00492E30(s32 arg0, s32 arg1, s32 arg2, S492E30 *arg3) {
    VEntry *entry;
    VEntry *temp_a4;

    temp_a4 = arg3->unk4;
    entry = &temp_a4[2];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)arg3 + entry->adjust, arg0, arg1);
}

void func_00495448(s32, s32, s32, s32);
void func_00495420(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00495448(arg1, arg2, arg3, arg4);
}

struct S49573C_1;
struct S49573C;
struct S49573C_1 {
    VEntry *unk0;
};
struct S49573C {
    VEntry *unk0;
    PAD(4, 8);
    S49573C_1 *unk8;
    u16 unkC;
};
void func_0049573C(S49573C *self) {
    VEntry *entry;
    VEntry *entry2;
    u16 temp_a0;
    S49573C_1 *temp_a2;

    temp_a0 = self->unkC;
    if (temp_a0 != 0xFFFF) {
        temp_a2 = self->unk8;
        entry = &temp_a2->unk0[5];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a2 + entry->adjust, temp_a0, temp_a2);
    }
    if (self != 0) {
        entry2 = &self->unk0[1];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 3);
    }
}

void func_00496BC4(s32, s32, s32, s32);
void func_00496B9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00496BC4(arg1, arg2, arg3, arg4);
}

struct S496F60_1;
struct S496F60;
struct S496F60_1 {
    VEntry *unk0;
};
struct S496F60 {
    VEntry *unk0;
    PAD(4, 8);
    S496F60_1 *unk8;
    u16 unkC;
};
void func_00496F60(S496F60 *self) {
    VEntry *entry;
    VEntry *entry2;
    u16 temp_a0;
    S496F60_1 *temp_a2;

    temp_a0 = self->unkC;
    if (temp_a0 != 0xFFFF) {
        temp_a2 = self->unk8;
        entry = &temp_a2->unk0[5];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a2 + entry->adjust, temp_a0, temp_a2);
    }
    if (self != 0) {
        entry2 = &self->unk0[1];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 3);
    }
}

struct S497138 {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    s8 unk10;
    s8 unk11;
    PAD(0x12, 0x14);
};
extern char func_0048B664[];
extern char func_00497798[];
extern char func_00497910[];
extern char func_00497AFC[];
void func_004624DC(s32, void *, s32, s32);
void func_00497138(s32 arg0) {
    S497138 sp0;

    sp0.unk10 = 0;
    sp0.unk11 = 0;
    sp0.unk0 = (void *)func_00497AFC;
    sp0.unk4 = (void *)func_00497910;
    sp0.unk8 = (void *)func_00497798;
    sp0.unkC = (void *)func_0048B664;
    func_004624DC(arg0, &sp0, 4, 4);
}

struct S497A80_1;
struct S497A80;
struct S497A80_1 {
    VEntry *unk0;
};
struct S497A80 {
    VEntry *unk0;
    PAD(4, 8);
    S497A80_1 *unk8;
    u16 unkC;
};
void func_00497A80(S497A80 *self) {
    VEntry *entry;
    VEntry *entry2;
    u16 temp_a0;
    S497A80_1 *temp_a2;

    temp_a0 = self->unkC;
    if (temp_a0 != 0xFFFF) {
        temp_a2 = self->unk8;
        entry = &temp_a2->unk0[5];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a2 + entry->adjust, temp_a0, temp_a2);
        self->unkC = 0xFFFF;
    }
    if (self != 0) {
        entry2 = &self->unk0[1];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 3);
    }
}

struct S498DE0_1;
struct S498DE0;
struct S498DE0_1 {
    VEntry *unk0;
};
struct S498DE0 {
    VEntry *unk0;
    PAD(4, 8);
    S498DE0_1 *unk8;
    u16 unkC;
};
void func_00498DE0(S498DE0 *self) {
    VEntry *entry;
    VEntry *entry2;
    u16 temp_a0;
    S498DE0_1 *temp_a2;

    temp_a0 = self->unkC;
    if (temp_a0 != 0xFFFF) {
        temp_a2 = self->unk8;
        entry = &temp_a2->unk0[5];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a2 + entry->adjust, temp_a0, temp_a2);
    }
    if (self != 0) {
        entry2 = &self->unk0[1];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 3);
    }
}

struct S49A0A4_1;
struct S49A0A4;
struct S49A0A4_1 {
    VEntry *unk0;
};
struct S49A0A4 {
    VEntry *unk0;
    PAD(4, 0xC);
    S49A0A4_1 *unkC;
};
void func_0049A0A4(S49A0A4 *self) {
    VEntry *entry;
    VEntry *entry2;
    S49A0A4_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    if (self != 0) {
        entry2 = &self->unk0[1];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 3);
    }
}

struct S49A104_1;
struct S49A104;
struct S49A104_1 {
    VEntry *unk0;
};
struct S49A104 {
    PAD(0, 0xC);
    S49A104_1 *unkC;
};
void func_0049A104(S49A104 *self, s32 arg1) {
    VEntry *entry;
    S49A104_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S49A134_1;
struct S49A134;
struct S49A134_1 {
    VEntry *unk0;
};
struct S49A134 {
    PAD(0, 0xC);
    S49A134_1 *unkC;
};
void func_0049A134(S49A134 *self, s32 arg1) {
    VEntry *entry;
    S49A134_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S49A164_1;
struct S49A164;
struct S49A164_1 {
    VEntry *unk0;
};
struct S49A164 {
    PAD(0, 0xC);
    S49A164_1 *unkC;
};
void func_0049A164(S49A164 *self, u16 arg1) {
    VEntry *entry;
    S49A164_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S49A198_1;
struct S49A198;
struct S49A198_1 {
    VEntry *unk0;
};
struct S49A198 {
    PAD(0, 0xC);
    S49A198_1 *unkC;
};
void func_0049A198(S49A198 *self, u16 arg1) {
    VEntry *entry;
    S49A198_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S49A1CC_1;
struct S49A1CC;
struct S49A1CC_1 {
    VEntry *unk0;
};
struct S49A1CC {
    PAD(0, 0xC);
    S49A1CC_1 *unkC;
};
void func_0049A1CC(S49A1CC *self, u16 arg1) {
    VEntry *entry;
    S49A1CC_1 *temp_a0;

    temp_a0 = self->unkC;
    entry = &temp_a0->unk0[13];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S49A980;
struct S49A980_1;
struct S49A980 {
    PAD(0, 4);
    void *unk4;
};
struct S49A980_1 {
    PAD(0, 0xA2C);
    VEntry *unkA2C;
};
extern char D_00661F48[];
extern void *D_006794E0;
void func_0049A980(S49A980 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a3;

    if (self != 0) {
        self->unk4 = (void *)D_00661F48;
        if (arg1 & 1) {
            temp_a3 = ((S49A980_1 *)D_006794E0)->unkA2C;
            entry = &temp_a3[6];
            ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)((S49A980_1 *)D_006794E0) + entry->adjust, self, 8, 0x1D);
        }
    }
}

struct S49A9E4;
struct S49A9E4_1;
struct S49A9E4 {
    PAD(0, 4);
    void *unk4;
};
struct S49A9E4_1 {
    PAD(0, 0xA2C);
    VEntry *unkA2C;
};
extern char D_00661DFC[];
void func_0049A9E4(S49A9E4 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a3;

    if (self != 0) {
        self->unk4 = (void *)D_00661DFC;
        if (arg1 & 1) {
            temp_a3 = ((S49A9E4_1 *)D_006794E0)->unkA2C;
            entry = &temp_a3[6];
            ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)((S49A9E4_1 *)D_006794E0) + entry->adjust, self, 0x30, 0x1D);
        }
    }
}

struct S49AACC;
struct S49AACC_1;
struct S49AACC {
    PAD(0, 0x10);
    s32 unk10;
};
struct S49AACC_1 {
    VEntry *unk0;
};
extern char D_005F84F4[];
extern char D_005F8500[];
void func_0049AACC(S49AACC *self, S49AACC_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    VEntry *temp_a0;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, void *))entry->func)((char *)arg1 + entry->adjust, D_005F84F4, 1, self);
    temp_a0 = arg1->unk0;
    entry2 = &temp_a0[4];
    ((s32 (*)(void *, void *, s32, s32))entry2->func)((char *)arg1 + entry2->adjust, D_005F8500, 1, self->unk10);
    entry3 = &arg1->unk0[7];
    ((void (*)(void *))entry3->func)((char *)arg1 + entry3->adjust);
}

struct S49B54C {
    VEntry *unk0;
};
extern char D_005F85A8[];
void func_0049B54C(s32 arg0, S49B54C *arg1) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a1;

    temp_a1 = arg1->unk0;
    entry = &temp_a1[2];
    ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)arg1 + entry->adjust, D_005F85A8, 1, arg0);
    entry2 = &arg1->unk0[7];
    ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
}

struct S49DF20;
struct S49DF20_1;
struct S49DF20 {
    PAD(0, 8);
    s32 unk8;
};
struct S49DF20_1 {
    PAD(0, 8);
    s32 unk8;
};
void func_004C19A8(s32, void *, s32);
void func_0049DF20(S49DF20 *self, S49DF20_1 *arg1) {
    if (self->unk8 != 0) {
        func_004C19A8(arg1->unk8, self, 1);
    }
}

struct S49DF5C;
struct S49DF5C_2;
struct S49DF5C_1;
struct S49DF5C {
    PAD(0, 0x14);
    s32 unk14;
    s32 unk18;
};
struct S49DF5C_2 {
    PAD(0, 0x24);
    s32 unk24;
};
struct S49DF5C_1 {
    PAD(0, 8);
    S49DF5C_2 *unk8;
};
void func_004B8964(s32);
void func_0049DF5C(S49DF5C *self) {
    s32 temp_a0;
    S49DF5C_1 *temp_a0_2;
    s32 temp_a0_4;
    s32 var_s2;
    S49DF5C_2 *temp_a0_3;
    S49DF5C *var_s1;

    var_s2 = 0;
    var_s1 = self;
    do {
        temp_a0 = var_s1->unk14;
        if (temp_a0 == 0) {
            temp_a0_2 = (S49DF5C_1 *)((temp_a0 ^ self->unk14) ^ self->unk18);
            if (temp_a0_2 != 0) {
                temp_a0_3 = temp_a0_2->unk8;
                if (temp_a0_3 != 0) {
                    temp_a0_4 = temp_a0_3->unk24;
                    var_s1->unk14 = temp_a0_4;
                    func_004B8964(temp_a0_4);
                }
            }
        }
        var_s2 += 1;
        var_s1 = (S49DF5C *)((char *)var_s1 + 4);
    } while (var_s2 < 2);
}

struct S49FA0C {
    PAD(0, 0x24);
    s32 unk24;
};
f32 func_0049FA0C(S49FA0C *self) {
    return (f32)(self->unk24 - 1);
}

}
