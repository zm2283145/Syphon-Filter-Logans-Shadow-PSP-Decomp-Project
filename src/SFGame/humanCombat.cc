/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005D0B28[];
char *func_00100DA8(void) { return D_005D0B28; }

extern char D_0065F578[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S100DB4 { PAD(0, 0x24); void *unk24; };
void func_00100DB4(S100DB4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065F578;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C44C[];
struct S100F20 { PAD(0, 0x24); void *unk24; };
void func_00100F20(S100F20 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S101214 { PAD(0, 0x24); void *unk24; };
void func_00101214(S101214 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00101D58(void) { return 0; }

struct S102494 { PAD(0, 0x24); void *unk24; };
void func_00102494(S102494 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1027D0 { PAD(0, 0x24); void *unk24; };
void func_001027D0(S1027D0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S102E0C { PAD(0, 0x5A0); s8 bits : 1; s8 flag : 1; };
void func_00102E0C(S102E0C *self, u8 value) { self->flag = value; }

void func_0030BC24(void);
void func_00102E30(void) { func_0030BC24(); }

struct S102ED0_8E4 { PAD(0, 0x118); f32 unk118; };
struct S102ED0 { PAD(0, 0x8e4); S102ED0_8E4 *unk8E4; };
f32 func_00102ED0(S102ED0 *self) { return self->unk8E4->unk118; }

s32 func_001030FC(void) { return 1; }

extern f32 D_00608DBC;
f32 func_0010317C(void) { return D_00608DBC; }

void func_0037E1BC(void *);
struct S103258 { PAD(0, 0x380); void *unk380; };
void func_00103258(S103258 *self) { func_0037E1BC(self->unk380); }

s32 func_00103A70(void) { return 0; }
s32 func_00103A78(void) { return 0; }
void func_00103A80(void) {}
s32 func_00103A88(void) { return 0; }
void func_00103A90(void) {}
s32 func_00103A98(void) { return 1; }
s32 func_00103AA0(void) { return 1; }
s32 func_00103AA8(void) { return 0; }
void func_00103AB0(void) {}
s32 func_00103AF0(void) { return 0; }
void func_00103AF8(void) {}
s32 func_00103B00(void) { return 0; }
s32 func_00103B08(void) { return 0; }
s32 func_00103B10(void) { return 0; }
void func_00103B18(void) {}
s32 func_00103B20(void) { return 1; }
s32 func_00103B28(void) { return 1; }
s32 func_00103B30(void) { return 0; }
s32 func_00103B38(void) { return 0; }
s32 func_00103B40(void) { return 0; }
s32 func_00103B48(void) { return 0; }
s32 func_00103B50(void) { return 0; }
s32 func_00103B58(void) { return 0; }
s32 func_00103B60(void) { return 0; }
s32 func_00103B68(void) { return 0; }
s32 func_00103B70(void) { return 0; }
s32 func_00103B78(void) { return 0; }
s32 func_00103B80(void) { return 0; }
s32 func_00103B88(void) { return 0; }
s32 func_00103B90(void) { return 0; }
void func_00103B98(void) {}
s32 func_00103BA0(void) { return 0; }
s32 func_00103BA8(void) { return 0; }
s32 func_00103BB0(void) { return 0; }
void func_00103BB8(void) {}
s32 func_00103BC0(void) { return 0; }
void func_00103BC8(void) {}
void func_00103BD0(void) {}
s32 func_00103BD8(void) { return 0; }
s32 func_00103BE0(void) { return 0; }
void func_00103BE8(void) {}
void func_00103BF0(void) {}
s32 func_00103BF8(void) { return 0; }
s32 func_00103C00(void) { return 0; }
s32 func_00103C08(void) { return 0; }
void func_00103C10(void) {}
void func_00103C18(void) {}
s32 func_00103C20(void) { return 0; }
s32 func_00103C28(void) { return 0; }
void func_00103C30(void) {}

struct S103C40 { PAD(0, 0xc); VEntry *unkC; };
void func_00103C40(S103C40 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00103C6C(void) { return 0; }
f32 func_00103C74(void) { return 0.0f; }
void func_00103C7C(void) {}

struct S103C84 { PAD(0, 0x10); s32 unk10; };
s32 func_00103C84(S103C84 *self) { return self->unk10; }

s32 func_00103C8C(void) { return 0; }

extern s32 D_00686FC0;
s32 func_00103C94(void) { return D_00686FC0; }

extern s32 D_00686FD0;
s32 func_00103D64(void) { return D_00686FD0; }

extern s32 D_00686FD8;
s32 func_00103E2C(void) { return D_00686FD8; }

extern s32 D_00686FE0;
s32 func_00103F00(void) { return D_00686FE0; }

extern s32 D_00686FEC;
s32 func_00103FD0(void) { return D_00686FEC; }

void *func_002DA9AC(void *);
void func_001041C8(void *);
struct S10420C { void *unk0; };
s32 func_0010420C(S10420C *self) {
    func_001041C8(func_002DA9AC(self->unk0));
    return 0;
}

void func_00104324(void *);
struct S104380 { void *unk0; };
s32 func_00104380(S104380 *self) {
    func_00104324(func_002DA9AC(self->unk0));
    return 0;
}

struct S553E5C { PAD(0, 0x24); void *unk24; };
void func_00553E5C(S553E5C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S553EB8 { PAD(0, 0x24); void *unk24; };
void func_00553EB8(S553EB8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006463A8[];
struct S553F14 { PAD(0, 0xc); void *unkC; };
void func_00553F14(S553F14 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005D0AE8[];
char *func_00592D34(void) { return D_005D0AE8; }

void func_00104300(void);
extern char D_00622CFC[];
extern char D_005D0C4C[];
extern char D_00622CF0[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *);
void func_00592E28(void) {
    func_003ACAC8((void *)func_00104300, D_00622CFC, D_005D0C4C, (void *)2, D_00622CF0, D_00622CF0);
}

extern char D_00592B94[];
char *func_00592F00(void) { return D_00592B94; }

extern char D_00592BAC[];
char *func_00592F0C(void) { return D_00592BAC; }

extern char D_00592BC4[];
char *func_00592F18(void) { return D_00592BC4; }

extern char D_00592BE0[];
char *func_00592F24(void) { return D_00592BE0; }

extern char D_00592C00[];
char *func_00592F30(void) { return D_00592C00; }

extern char D_00592C20[];
char *func_00592F3C(void) { return D_00592C20; }

extern char D_00592C40[];
char *func_00592F48(void) { return D_00592C40; }

extern char D_00592C60[];
char *func_00592F54(void) { return D_00592C60; }

extern char D_00592C84[];
char *func_00592F60(void) { return D_00592C84; }

extern char D_00592CA8[];
char *func_00592F6C(void) { return D_00592CA8; }

extern char D_00592CCC[];
char *func_00592F78(void) { return D_00592CCC; }

extern char D_00592CEC[];
char *func_00592F84(void) { return D_00592CEC; }

extern char D_00592D04[];
char *func_00592F90(void) { return D_00592D04; }

extern char D_00592D20[];
char *func_00592F9C(void) { return D_00592D20; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S101D00_1;
struct S101D00;
struct S101D00_1 {
    PAD(0, 0x48);
    s32 unk48;
};
struct S101D00 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x898);
    S101D00_1 *unk898;
};
s32 func_00101D00(S101D00 *self) {
    VEntry *entry;
    s32 var_s1;

    entry = &self->unk10[182];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        var_s1 = self->unk898->unk48;
    }
    return var_s1;
}

struct S102474 {
    PAD(0, 0x6B8);
    s32 unk6B8;
};
s32 func_00102474(S102474 *self) {
    return self->unk6B8 == 4;
}

struct S102484 {
    PAD(0, 0x6B8);
    s32 unk6B8;
};
s32 func_00102484(S102484 *self) {
    return self->unk6B8 == 2;
}

s32 func_00102AF4(s32 arg0, s32 arg1) {
    return arg1;
}

struct S102AFC {
    PAD(0, 0x66C);
    f32 unk66C;
    f32 unk670;
};
void func_00102AFC(S102AFC *self, s32 arg1, f32 fparg0) {
    self->unk66C = fparg0;
    self->unk670 = fparg0;
}

struct S102DC0 {
    PAD(0, 0x5A0);
    s8 unk5A0;
    PAD(0x5A1, 0x6BC);
    s32 unk6BC;
};
s32 func_00102DC0(S102DC0 *self) {
    s32 var_a1;

    var_a1 = 0;
    if (self->unk5A0 & 1 || self->unk6BC == 5) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S102DEC {
    PAD(0, 0x5A0);
    s8 unk5A0;
};
void func_00102DEC(S102DEC *self, u8 arg1, s32 arg2) {
    self->unk5A0 = (s8)((self->unk5A0 & ~1) | (arg1 & 1));
}

struct S102EBC_1;
struct S102EBC;
struct S102EBC_1 {
    PAD(0, 0x10C);
    s8 unk10C;
};
struct S102EBC {
    PAD(0, 0x8E4);
    S102EBC_1 *unk8E4;
};
s32 func_00102EBC(S102EBC *self) {
    return (self->unk8E4->unk10C & 4) != 0;
}

struct S103078_1;
struct S103078;
struct S103078_2;
struct S103078_1 {
    PAD(0, 0xC20);
    s8 unkC20;
    s8 unkC21;
};
struct S103078 {
    PAD(0, 0x380);
    S103078_1 *unk380;
};
struct S103078_2 {
    PAD(0, 0xFC);
    f32 unkFC;
    PAD(0x100, 0x10C);
    s32 unk10C;
};
void func_003060B4(void *, f32, f32);
void func_00103078(S103078 *self, u8 arg1, S103078_2 *arg2) {
    S103078_1 *temp_a3;

    temp_a3 = self->unk380;
    if (arg1) {
        temp_a3->unkC21 = 1;
        return;
    }
    temp_a3->unkC20 = 1;
    func_003060B4(self, (f32)arg2->unk10C, arg2->unkFC);
}

struct S1030CC_1;
struct S1030CC;
struct S1030CC_1 {
    VEntry *unk0;
};
struct S1030CC {
    PAD(0, 0x8E4);
    S1030CC_1 *unk8E4;
};
void func_001030CC(S1030CC *self) {
    VEntry *entry;
    S1030CC_1 *temp_a0;

    temp_a0 = self->unk8E4;
    entry = &temp_a0->unk0[14];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S103230;
struct S103230_1;
struct S103230 {
    PAD(0, 0x380);
    s32 unk380;
};
struct S103230_1 {
    PAD(0, 0x1A4);
    s32 unk1A4;
};
void func_0037E160(s32, s32, s32);
void func_00103230(S103230 *self, S103230_1 *arg1, s32 arg2) {
    func_0037E160(self->unk380, arg2, arg1->unk1A4);
}

struct S103C38 {
    s8 unk0;
};
void func_00103C38(s32 arg0, S103C38 *arg1) {
    arg1->unk0 = 0;
}

struct S1040A8_1;
struct S1040A8;
struct S1040A8_1 {
    PAD(0, 0xEC);
    s32 unkEC;
};
struct S1040A8 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x8E4);
    S1040A8_1 *unk8E4;
};
extern s32 D_00677EDC;
s32 func_0023E500(void *, s32);
s32 func_001040A8(S1040A8 *self) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_v0;
    S1040A8_1 *temp_a2;

    var_v0 = -1;
    if (self != 0 && (self->unk30 == D_00677EDC) & 0xFF) {
        temp_a2 = self->unk8E4;
        temp_a1 = temp_a2->unkEC;
        var_a0 = -1;
        if (temp_a1 != 0x12) {
            var_a0 = func_0023E500(temp_a2, temp_a1);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

struct S1040A8;
struct S104108 {
    s32 unk0;
};
s32 func_001040A8(S1040A8 *);
void func_00104108(S104108 *self) {
    func_001040A8((S1040A8 *)((s32)func_002DA9AC((void *)self->unk0)));
}

struct S10412C {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x8E4);
    s32 unk8E4;
};
void func_0023DFDC(s32, s32, s32);
void func_0010412C(S10412C *self, s32 arg1, u8 arg2) {
    if (self != 0 && (self->unk30 == D_00677EDC) & 0xFF) {
        func_0023DFDC(self->unk8E4, arg1, arg2);
    }
}

struct S10412C;
struct S104184 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_0010412C(S10412C *, s32, u8);
s32 func_00104184(S104184 *self) {
    func_0010412C((S10412C *)((s32)func_002DA9AC((void *)self->unk0)), self->unk4, (self->unk8 != 0) & 0xFF);
    return 0;
}

struct S102DEC;
struct S1043A8 {
    PAD(0, 0x30);
    s32 unk30;
};
void func_00102DEC(S102DEC *, u8, s32);
void func_001043A8(S1043A8 *self, u8 arg1) {
    if (self != 0 && (self->unk30 == D_00677EDC) & 0xFF) {
        func_00102DEC((S102DEC *)self, arg1, 0);
    }
}

struct S1043A8;
struct S1043EC {
    s32 unk0;
    s32 unk4;
};
void func_001043A8(S1043A8 *, u8);
s32 func_001043EC(S1043EC *self) {
    func_001043A8((S1043A8 *)((s32)func_002DA9AC((void *)self->unk0)), (self->unk4 != 0) & 0xFF);
    return 0;
}

}
