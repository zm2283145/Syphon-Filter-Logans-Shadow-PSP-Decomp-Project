/* Functions between 0x1E0000 and 0x1F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1E0374 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
};
extern char D_0069A6C0[];
f32 func_001E0374(s32 arg0) {
    f32 temp_f12;
    S1E0374 *temp_a0;

    temp_a0 = (S1E0374 *)((char *)D_0069A6C0 + arg0 * 0x18);
    temp_f12 = temp_a0->unk0;
    return (temp_f12 + (temp_a0->unk4 - temp_f12) * temp_a0->unk8) * 0.017453292f;
}

struct S1E03B8 {
    PAD(0, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
};
f32 func_001E03B8(s32 arg0) {
    f32 temp_f12;
    S1E03B8 *temp_a0;

    temp_a0 = (S1E03B8 *)((char *)D_0069A6C0 + arg0 * 0x18);
    temp_f12 = temp_a0->unkC;
    return (temp_f12 + (temp_a0->unk10 - temp_f12) * temp_a0->unk14) * 0.017453292f;
}

struct S1E2BA0 {
    PAD(0, 0xE0);
    s8 unkE0;
    PAD(0xE1, 0xE4);
    f32 unkE4;
};
void func_001E2BA0(S1E2BA0 *self) {
    self->unkE0 = 1;
    self->unkE4 = 0.0f;
}

struct S1E2BB4 {
    PAD(0, 0xE0);
    s8 unkE0;
    PAD(0xE1, 0xE4);
    f32 unkE4;
};
void func_001E2BB4(S1E2BB4 *self) {
    self->unkE0 = 0;
    self->unkE4 = 0.0f;
}

extern f32 D_00610408;
extern f32 D_0061040C;
void func_001E2C10(s32 arg0, f32 fparg0, f32 fparg1) {
    D_00610408 = fparg0;
    D_0061040C = fparg1;
}

struct S1E2C24 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_001E2C24(s32 arg0, S1E2C24 *arg1) {
    s32 temp_a0;

    temp_a0 = arg1->unk3E4;
    if (!((temp_a0 == 0x1B) & 0xFF) && !((temp_a0 == 0x16) & 0xFF) && !((temp_a0 == 0x17) & 0xFF)) {
        return 1;
    }
    return 0;
}

struct S1E35F4 {
    PAD(0, 4);
    s32 unk4;
    f32 unk8;
};
void func_001E3184(s32, s32, f32, f32);
void func_001E35F4(s32 arg0, S1E35F4 *arg1, f32 fparg0) {
    func_001E3184(arg0, arg1->unk4, arg1->unk8, fparg0);
}

struct S1E3C48 {
    PAD(0, 8);
    void *unk8;
    PAD(0xC, 0x110);
    s8 unk110;
    s8 unk111;
};
extern char D_00641708[];
void func_001E38E0(void *, s32, s32);
void *func_001E3C48(S1E3C48 *self, s32 arg1, s32 arg2) {
    func_001E38E0(self, arg1, arg2);
    self->unk8 = (void *)D_00641708;
    self->unk110 = 1;
    self->unk111 = 0;
    return self;
}

struct S1E3C88 {
    PAD(0, 0x111);
    s8 unk111;
};
void func_001E3C88(S1E3C88 *self) {
    s8 temp_a1;

    temp_a1 = self->unk111;
    if (temp_a1 > 0) {
        self->unk111 = (s8)(temp_a1 - 1);
    }
}

struct S1E3C88;
void func_001E221C(s32, s32, s32, s32, s32, f32);
void func_001E3C88(S1E3C88 *);
void func_001E3CA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    func_001E221C(arg0, arg1, arg2, arg3, arg4, fparg0);
    func_001E3C88((S1E3C88 *)arg0);
}

void func_001E27E8(s32, f32);
void func_001E3CCC(s32);
void func_001E3CD4(s32 arg0, f32 fparg0) {
    func_001E27E8(arg0, fparg0);
    func_001E3CCC(arg0);
}

struct S1E3D00 {
    PAD(0, 0x111);
    s8 unk111;
};
s32 func_001E3D00(S1E3D00 *self, s32 arg1, s32 arg2, s32 arg3) {
    return self->unk111 > 0;
}

struct S1E3F20 {
    PAD(0, 0xC);
    s32 unkC;
    PAD(0x10, 0x111);
    s8 unk111;
};
s32 func_001D5648(s32);
s32 func_001E3F20(S1E3F20 *self) {
    if (func_001D5648(self->unkC) != 0) {
        self->unk111 = 2;
        return 1;
    }
    self->unk111 = 0;
    return 0;
}

struct S1E44D8 {
    PAD(0, 8);
    void *unk8;
};
extern char D_00641758[];
s32 func_001E3F64(void *, s32, s32);
void *func_001E44D8(S1E44D8 *self, s32 arg1, s32 arg2) {
    func_001E3F64(self, arg1, arg2);
    self->unk8 = (void *)D_00641758;
    return self;
}

struct S1E571C {
    PAD(0, 4);
    f32 unk4;
    f32 unk8;
};
void func_001E571C(S1E571C *self) {
    f32 temp_f12;

    temp_f12 = self->unk4;
    self->unk4 = 0.0f;
    self->unk8 = temp_f12;
}

struct S1E58AC {
    PAD(0, 8);
    void *unk8;
};
extern char D_006417A0[];
s32 func_001E4D0C(void *, s32, s32);
void *func_001E58AC(S1E58AC *self, s32 arg1, s32 arg2) {
    func_001E4D0C(self, arg1, arg2);
    self->unk8 = (void *)D_006417A0;
    return self;
}

struct S1E6E20 {
    PAD(0, 8);
    void *unk8;
};
extern char D_00641830[];
s32 func_001E64B8(void *, s32, s32);
void *func_001E6E20(S1E6E20 *self, s32 arg1, s32 arg2) {
    func_001E64B8(self, arg1, arg2);
    self->unk8 = (void *)D_00641830;
    return self;
}

struct S1E7D10 {
    PAD(0, 8);
    void *unk8;
};
extern char D_00641580[];
s32 func_001E7718(void *, s32, s32);
void *func_001E7D10(S1E7D10 *self, s32 arg1, s32 arg2) {
    func_001E7718(self, arg1, arg2);
    self->unk8 = (void *)D_00641580;
    return self;
}

struct S1E8768 {
    PAD(0, 8);
    void *unk8;
};
extern char D_00641620[];
s32 func_001E808C(void *, s32, s32);
void *func_001E8768(S1E8768 *self, s32 arg1, s32 arg2) {
    func_001E808C(self, arg1, arg2);
    self->unk8 = (void *)D_00641620;
    return self;
}

struct S1E881C {
    PAD(0, 8);
    void *unk8;
    PAD(0xC, 0x110);
    f32 unk110;
};
extern char D_00641670[];
void *func_001E881C(S1E881C *self, s32 arg1, s32 arg2) {
    func_001E38E0(self, arg1, arg2);
    self->unk8 = (void *)D_00641670;
    self->unk110 = 0.0f;
    return self;
}

struct S1E881C;
struct S1E97A8 {
    PAD(0, 8);
    void *unk8;
};
extern char D_00641878[];
void *func_001E881C(S1E881C *, s32, s32);
void *func_001E97A8(S1E97A8 *self, s32 arg1, s32 arg2) {
    (s32)func_001E881C((S1E881C *)self, arg1, arg2);
    self->unk8 = (void *)D_00641878;
    return self;
}

struct S1E3C48;
struct S1E97DC {
    PAD(0, 8);
    void *unk8;
};
extern char D_006418C8[];
void *func_001E3C48(S1E3C48 *, s32, s32);
void *func_001E97DC(S1E97DC *self, s32 arg1, s32 arg2) {
    (s32)func_001E3C48((S1E3C48 *)self, arg1, arg2);
    self->unk8 = (void *)D_006418C8;
    return self;
}

struct S1E9810 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_001D4D6C(s32, s32);
void func_001E1FDC(void *);
void func_001E3CA0(s32, s32, s32, s32, s32, f32);
void func_001E9810(S1E9810 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    func_001E3CA0((s32)self, arg1, arg2, arg3, arg4, fparg0);
    if (func_001D4D6C(self->unkC, 1) != 0) {
        func_001E1FDC(self);
    }
}

struct S1E9850 {
    PAD(0, 8);
    void *unk8;
};
extern char D_006416C0[];
s32 func_001E0238(void *, s32, s32, s32);
void *func_001E9850(S1E9850 *self, s32 arg1, s32 arg2) {
    func_001E0238(self, arg1, arg2, 2);
    self->unk8 = (void *)D_006416C0;
    return self;
}

struct S1EA488 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001EA488(S1EA488 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S1EA750 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001EA750(S1EA750 *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) + 0x40;
}

struct S1EB030_1;
struct S1EB030;
struct S1EB030_1 {
    PAD(0, 0x174);
    u8 unk174;
};
struct S1EB030 {
    PAD(0, 0x5D0);
    S1EB030_1 *unk5D0;
};
void *func_001EB030(S1EB030 *self) {
    S1EB030_1 *temp_a0;
    void *var_v0;

    temp_a0 = self->unk5D0;
    var_v0 = 0;
    if (temp_a0 != 0 && temp_a0->unk174 != 0) {
        var_v0 = (void *)((char *)temp_a0 + 0x190);
    }
    return var_v0;
}

struct S1EB14C {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001EB14C(S1EB14C *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_s0;

    entry = &self->unk10[79];
    var_s0 = 2;
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) {
        var_s0 = 0;
    }
    return var_s0;
}

struct S1EB1B0 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_001EB1B0(S1EB1B0 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S1EB1E4 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_001EB1E4(S1EB1E4 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S1EB2B8 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
extern char D_006765D0[];
s32 func_00332A48(s32);
void *func_001EB2B8(S1EB2B8 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        return (void *)func_00332A48(temp_a0);
    }
    return D_006765D0;
}

struct S1EB308 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0039AC58(s32, s32);
void func_003E23A4(s32, s32, f32);
void func_001EB308(S1EB308 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
    entry2 = &self->unk10[140];
    func_0039AC58(((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x274, arg1);
}

struct S1EB380 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_001EB380(S1EB380 *self) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
}

struct S1EB97C {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_001EB97C(S1EB97C *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S1EBB94 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001EBB94(S1EBB94 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

struct S1EBDDC {
    VEntry *unk0;
};
s32 func_001EBDDC(S1EBDDC *self) {
    VEntry *entry;

    entry = &self->unk0[1];
    return (s32)*(u8 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8);
}

struct S1EBEE0 {
    PAD(0, 0x2E);
    u16 unk2E;
};
s32 func_001EBEE0(S1EBEE0 *self) {
    return self->unk2E != 0x80;
}

struct S1EBEF0 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_001EBEF0(S1EBEF0 *self) {
    return self->unk3E4 == 3;
}

struct S1EBF00 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_001EBF00(S1EBF00 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S1EBF10 {
    PAD(0, 0x8C5);
    s8 unk8C5;
};
s32 func_001EBF10(S1EBF10 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S1EBF20 {
    PAD(0, 0x8E0);
    s32 unk8E0;
};
s32 func_001EBF20(S1EBF20 *self) {
    return self->unk8E0 != 0;
}

struct S1EBF68 {
    PAD(0, 0x5A0);
    s8 unk5A0;
};
s32 func_001EBF68(S1EBF68 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S1EBFA8 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_001EBFA8(S1EBFA8 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

extern f32 D_00610850;
void func_001EC49C(void) {
    D_00610850 = 32.0f;
}

struct S1EC5A8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001EC5A8(S1EC5A8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S1EC6E4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_001EC6E4(S1EC6E4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S1ECE10 {
    PAD(0, 0x80);
    s8 unk80;
};
s32 func_001ECE10(S1ECE10 *self) {
    return (self->unk80 & 2) != 0;
}

struct S1ED0C0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001ED0C0(S1ED0C0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S1ED1E4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_001ED1E4(S1ED1E4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S1ED240_1;
struct S1ED240;
struct S1ED240_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1ED240 {
    PAD(0, 0x4C);
    S1ED240_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_001ED240(S1ED240 *self) {
    VEntry *entry;
    s32 var_v0;
    S1ED240_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S1ED280 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001ED280(S1ED280 *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

struct S1ED2EC {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001ED2EC(S1ED2EC *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;

    entry = &self->unk10[24];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[24];
        var_s1 = *(s32 *)((char *)((void *(*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x54);
    }
    return var_s1;
}

struct S1ED358 {
    s32 unk0;
};
s32 func_00384764(s32, s32);
s32 func_001ED358(S1ED358 *self, s32 arg1) {
    func_00384764(arg1, self->unk0);
    return 1;
}

struct S1ED380;
struct S1ED380_1;
struct S1ED380 {
    s32 unk0;
};
struct S1ED380_1 {
    s32 unk0;
    void *unk4;
    void *unk8;
};
extern char D_00660890[];
extern char D_006608A8[];
s32 func_003849FC(s32);
s32 func_004017F8(void *, s32);
s32 func_001ED380(S1ED380 *self, s32 arg1) {
    S1ED380_1 sp0;

    func_004017F8(&sp0, func_003849FC(arg1));
    sp0.unk8 = (void *)D_00660890;
    sp0.unk4 = (void *)D_006608A8;
    self->unk0 = sp0.unk0;
    return 1;
}

s32 cPopulation_Align(s32);
s32 func_001EFE60(s32);
void func_003EE3E8(s32, s32);
void func_001ED454(s32 arg0, s32 arg1) {
    func_003EE3E8(arg0, func_001EFE60(arg1));
    cPopulation_Align(arg1);
}

struct S1EDB78 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x80);
    void *unk80;
};
extern char D_00642C60[];
extern char D_00642F90[];
extern char D_006608C0[];
extern char D_0069A720[];
void func_00064220(void *, s32);
void func_002C52C4(void *, s32);
void func_002C7B38(void *);
s32 func_003844E4(void *);
void func_001EDB78(S1EDB78 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_00642C60;
        self->unk80 = (void *)D_00642F90;
        func_002C7B38(D_0069A720);
        func_002C52C4((char *)self + 0x90, 2);
        if (&self->unk80 != 0) {
            self->unk80 = (void *)D_006608C0;
        }
        func_00064220(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

void func_00064B38(s32, f32);
void func_002C58A0(s32, f32);
void func_001EDC10(s32 arg0, f32 fparg0) {
    func_00064B38(arg0, fparg0);
    func_002C58A0(arg0 + 0x90, fparg0);
}

struct S1EDC4C {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
void func_001EDC4C(S1EDC4C *self) {
    VEntry *entry;

    if (!(((self->unk28 & 7) == 3) & 0xFF)) {
        entry = &self->unk10[18];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

s32 func_00064730(s32, s32, s32);
s32 func_002C6368(s32, s32, s32);
void func_001EDCB0(s32 arg0, s32 arg1, u8 arg2) {
    func_00064730(arg0, arg1, 1);
    func_002C6368(arg0 + 0x90, arg1, arg2);
}

void func_000648B8(s32, s32);
void func_002C6428(s32, s32);
void func_001EDD00(s32 arg0, s32 arg1) {
    func_000648B8(arg0, arg1);
    func_002C6428(arg0 + 0x90, arg1);
}

struct S1EDD44 {
    PAD(0, 0x34);
    s32 unk34;
};
s32 func_003F90A4(s32);
s32 func_001EDD44(S1EDD44 *self) {
    s32 temp_a0;

    temp_a0 = self->unk34;
    if (temp_a0 != 0) {
        return func_003F90A4(temp_a0);
    }
    return 0;
}

struct S1EDDA8 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_001EDDA8(S1EDDA8 *self) {
    return (self->unk28 & 2) != 0;
}

extern char D_005DA064[];
extern char D_005DA0C8[];
extern char D_00610858[];
extern void *D_0069A718;
extern s32 D_0069A7D0;
extern s32 D_0069A7D4;
extern char func_001EDE54[];
s32 func_001EDE00(void);
s32 func_002C7D50(void *);
s32 func_003AC134(void *, void *, s32, s32);
void func_00437838(void *);
void func_001EDE88(void) {
    D_0069A718 = (void *)D_005DA0C8;
    func_002C7D50(D_0069A720);
    func_00437838(D_00610858);
    D_0069A7D4 = func_003AC134(D_005DA064, func_001EDE54, 0, 1);
    D_0069A7D0 = *(s32 *)((char *)func_001EDE00());
}

struct S1EDFF0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001EDFF0(S1EDFF0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S1EE32C {
    s32 unk0;
    s32 unk4;
    void *unk8;
};
extern char D_00643300[];
void *func_001EE32C(S1EE32C *self) {
    self->unk8 = (void *)D_00643300;
    self->unk0 = 0;
    self->unk4 = 0x99;
    return self;
}

struct S1EE34C;
struct S1EE34C_1;
struct S1EE34C_2;
struct S1EE34C {
    s32 unk0;
};
struct S1EE34C_1 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
};
struct S1EE34C_2 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    PAD(0xC, 0x40);
    s32 unk40;
};
extern S1EE34C_2 D_00610868;
void func_001EE34C(S1EE34C *self, s32 arg1) {
    s32 var_a1;
    s32 var_a3;
    S1EE34C_1 *var_a2;

    if (D_00610868.unk0 < 0) {
        if (arg1 < 0x97) {
            D_00610868.unk40 = 8;
        }
        D_00610868.unk0 = 0;
        var_a3 = 1;
        D_00610868.unk8 = 0;
        var_a1 = 1;
        var_a2 = (S1EE34C_1 *)((char *)&D_00610868 + 0xC);
        do {
            var_a2->unk8 = 0;
            var_a3 += *(s32 *)((char *)var_a2 - 8);
            var_a2->unk0 = var_a3;
            var_a1 += 1;
            var_a2 = (S1EE34C_1 *)((char *)var_a2 + 0xC);
        } while (var_a1 < 0x13);
    }
    self->unk0 = 0;
}

struct S1EFDF8 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    u8 unk10;
};
extern char D_005DA224[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_001EFDF8(S1EFDF8 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk10 != 0) {
            func_003841C4(D_005DA224, 0x16D);
            func_003841F4(self->unk8);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
