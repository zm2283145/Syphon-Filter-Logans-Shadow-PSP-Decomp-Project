/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_0005EF6C(void) {}
s32 func_0005EF74(void) { return 0; }
s32 func_0005EF7C(void) { return 1; }

extern char D_0065DA60[];
extern void *D_00628ED4;
void func_003844E4(void *);
struct S5EF84 { void *unk0; };
void func_0005EF84(S5EF84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065DA60;
        D_00628ED4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0005F2F0(void) { return 1; }
s32 func_00061D2C(void) { return 0; }

extern void *D_00628EE4;
void func_003F7D20(void *);
void func_000632F4(void) { func_003F7D20(D_00628EE4); }

extern s32 D_00624594;
s32 func_00063594(void) { return D_00624594; }

extern char D_005C3C48[];
char *func_000635A0(void) { return D_005C3C48; }

void func_005BD08C(void *);
void func_000635AC(char *self) { func_005BD08C(self + 4); }

void func_005BCFBC(void);
void func_000635E4(void) { func_005BCFBC(); }

void func_005BD07C(void);
void func_00063600(void) { func_005BD07C(); }

struct S6361C { PAD(0, 0x20); s32 unk20; };
s32 func_0006361C(S6361C *self) { return self->unk20; }

s32 func_00063624(void) { return 0; }

extern char D_005C3AB4[];
char *func_0006362C(void) { return D_005C3AB4; }

struct S63A08 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00063A08(S63A08 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00063A24(void) { return 1; }
void func_00063A2C(void) {}
void func_00063A34(void) {}
s32 func_00063A3C(void) { return 1; }
void func_00063A44(void) {}
s32 func_00063A4C(void) { return 0; }
s32 func_00063A54(void) { return 0; }

struct S63A5C { PAD(0, 0x28); s8 unk28; };
void func_00063A5C(S63A5C *self) { self->unk28 |= 1; }

struct S63A6C { PAD(0, 0x28); s8 unk28; };
void func_00063A6C(S63A6C *self) { self->unk28 &= ~1; }

struct S63A80 { PAD(0, 0x28); s8 unk28; };
s32 func_00063A80(S63A80 *self) { return self->unk28 & 1; }

s32 func_00063A8C(void) { return 0; }
void func_00063A94(void) {}
s32 func_00063A9C(void) { return 0; }
s32 func_00063AA4(void) { return 0; }
s32 func_00063AAC(void) { return 0; }
s32 func_00063AB4(void) { return 0; }
s32 func_00063ABC(void) { return 0; }
s32 func_00063AC4(void) { return 0; }
s32 func_00063ACC(void) { return 0; }
void func_00063AD4(void) {}

struct S63ADC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00063ADC(S63ADC *self, u8 value) { self->flag = value; }

extern char D_0065DA38[];
void func_0036ACE0(void *, s32);
struct S54F8D8 { PAD(0, 8); void *unk8; };
void func_0054F8D8(S54F8D8 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065DA38;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065DAD0[];
void func_00384CF0(void *, s32);
struct S54F934 { PAD(0, 0x24); void *unk24; };
void func_0054F934(S54F934 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065DAD0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065DAA0[];
struct S54F990 { PAD(0, 0x24); void *unk24; };
void func_0054F990(S54F990 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065DAA0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065DB00[];
void func_002EBA00(void *, s32);
struct S54FBB0 { void *unk0; };
void func_0054FBB0(S54FBB0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065DB00;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S5EFC0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_0005EFC0(S5EFC0 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
}

extern char D_005C3CC8[];
extern s32 D_00629E4C;
s32 func_0005F2F0(void);
s32 func_00369E10(s32, void *, s32);
s32 func_0005F2F8(void) {
    s32 var_s0;

    var_s0 = 0;
    if (func_0005F2F0() == 0) {
        var_s0 = 0x1F4;
    }
    return (func_00369E10(D_00629E4C, D_005C3CC8, 0x1194) + var_s0) * 0x400;
}

struct S5F6A8 {
    PAD(0, 0x24C);
    s32 unk24C;
};
extern char D_005C3AEC[];
extern char D_005C3B24[];
s32 func_0012B868(s32, s32, void *, s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_0005F6A8(S5F6A8 *self, s32 arg1) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = operator_new_tracked(8, 0, D_005C3AEC, 0x9DB);
    if (temp_v0 != 0) {
        func_0012B868(temp_v0, D_00629E4C, D_005C3B24, 0);
        var_s2 = temp_v0;
    }
    self->unk24C = var_s2;
}

struct S609F8 {
    PAD(0, 0x258);
    u8 unk258;
};
void func_0005FA48(void *, s32, s32, s32);
s32 func_00060954(void *);
void func_000609F8(S609F8 *self, u8 arg1, s32 arg2) {
    s32 var_a0;

    if (self->unk258 != 0 && arg2 != -1) {
        var_a0 = arg2;
    } else {
        var_a0 = func_00060954(self);
    }
    func_0005FA48(self, var_a0, 0, 0);
    self->unk258 = arg1;
}

struct S621B0;
struct S621B0_1;
struct S621B0 {
    PAD(0, 0x20);
    u8 unk20;
};
struct S621B0_1 {
    VEntry *unk0;
};
s32 func_002DE1D8(void);
s32 func_002DE1E4(void);
s32 func_002E6D94(s32, void *);
void func_000621B0(S621B0 *self) {
    VEntry *entry;
    s32 temp_s1;
    S621B0_1 *temp_v0;
    VEntry *temp_a0;

    if (self->unk20 != 0) {
        temp_s1 = func_002E6D94(func_002DE1E4(), D_005C3AB4);
        temp_v0 = (S621B0_1 *)func_002DE1D8();
        temp_a0 = temp_v0->unk0;
        entry = &temp_a0[34];
        ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0 + entry->adjust, temp_s1, -1);
        self->unk20 = 0;
    }
}

struct S62DE4 {
    VEntry *unk0;
};
extern char D_005C3B10[];
void func_00060808(s32, s32, f32);
void func_000C106C(s32);
void func_00062DE4(s32 arg0, f32 fparg0) {
    VEntry *entry;
    s32 temp_v0;
    S62DE4 *temp_v0_2;
    VEntry *temp_a0;

    temp_v0 = func_002E6D94(func_002DE1E4(), D_005C3B10);
    if (temp_v0 != 0) {
        func_000C106C(temp_v0);
        temp_v0_2 = (S62DE4 *)func_002DE1D8();
        temp_a0 = temp_v0_2->unk0;
        entry = &temp_a0[33];
        ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0_2 + entry->adjust, temp_v0, 0x3F0);
    }
    func_00060808(arg0, 0, fparg0);
}

struct S62E78 {
    VEntry *unk0;
};
void func_00060B60(void);
void func_000C10C0(s32);
void func_00062E78(void) {
    VEntry *entry;
    s32 temp_v0;
    S62E78 *temp_v0_2;
    VEntry *temp_a0;

    func_00060B60();
    temp_v0 = func_002E6D94(func_002DE1E4(), D_005C3B10);
    if (temp_v0 != 0) {
        func_000C10C0(temp_v0);
        temp_v0_2 = (S62E78 *)func_002DE1D8();
        temp_a0 = temp_v0_2->unk0;
        entry = &temp_a0[34];
        ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0_2 + entry->adjust, temp_v0, -1);
    }
}

struct S63314_1;
struct S63314;
struct S63314_1 {
    PAD(0, 8);
    s32 unk8;
};
struct S63314 {
    S63314_1 *unk0;
};
s32 func_002EBF30(s32, s32, s32, void *, s32);
s32 func_00373E74(s32, s32);
s32 func_00063314(s32 arg0, s32 arg1, s32 arg2) {
    S63314 sp0;

    if (arg0 != 0) {
        sp0.unk0 = 0;
        func_002EBF30(func_002DE1D8(), arg0, 5, &sp0, 0);
        if (sp0.unk0 != 0) {
            return func_00373E74(sp0.unk0->unk8, arg1);
        }
    }
    return 0;
}

s32 func_005BCFCC(s32);
void func_000635C8(s32 arg0, s32 arg1) {
    func_005BCFCC(arg1);
}

struct S63638 {
    void *unk0;
};
extern char D_005C3C78[];
s32 func_002EB824(void *);
void *func_00063638(void) {
    S63638 *temp_v0;
    S63638 *var_s1;

    var_s1 = 0;
    temp_v0 = (S63638 *)operator_new_tracked(0x4C, 0, D_005C3C78, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_0065DB00;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S63B00 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00063B00(S63B00 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
