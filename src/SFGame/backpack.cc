/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_000114F8(void) {}

void func_000114F8(void);
void func_00011500(void) { func_000114F8(); }

struct S11548 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00011548(S11548 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00011564(void) { return 1; }
void func_0001156C(void) {}
void func_00011574(void) {}
s32 func_0001157C(void) { return 1; }
void func_00011584(void) {}
s32 func_0001158C(void) { return 0; }
s32 func_00011594(void) { return 0; }
s32 func_0001159C(void) { return 0; }
void func_000115A4(void) {}
s32 func_000115AC(void) { return 0; }
s32 func_000115B4(void) { return 0; }
s32 func_000115BC(void) { return 0; }
s32 func_000115C4(void) { return 0; }
s32 func_000115CC(void) { return 0; }
void func_000115D4(void) {}

struct S115DC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000115DC(S115DC *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S11638 { PAD(0, 0x38); char *unk38; };
char *func_00011638(S11638 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S11658 { PAD(0, 0x10); VEntry *unk10; };
void func_00011658(S11658 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00011684(void) { return 0; }

struct S1168C { PAD(0, 0x10); VEntry *unk10; };
void func_0001168C(S1168C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S116BC { PAD(0, 0x10); VEntry *unk10; };
void func_000116BC(S116BC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000116E8(void) { return 0; }
s32 func_000116F0(void) { return 0; }
f32 func_000116F8(void) { return 1.0f; }
s32 func_00011704(void) { return 0; }
s32 func_0001170C(void) { return 1; }
s32 func_00011714(void) { return 0; }
f32 func_0001171C(void) { return 0.0f; }
void func_00011724(void) {}
s32 func_0001172C(void) { return -1; }
s32 func_00011734(void) { return 1; }
f32 func_0001175C(void) { return 0.0f; }
void func_00011764(void) {}
void func_0001176C(void) {}
void func_00011774(void) {}
void func_0001177C(void) {}
s32 func_00011784(void) { return 0; }
void func_0001178C(void) {}
void func_00011794(void) {}

extern s32 D_00624594;
s32 func_0001179C(void) { return D_00624594; }

s32 func_000117A8(void) { return 0; }

extern char D_005BF708[];
char *func_000117B0(void) { return D_005BF708; }

s32 func_000118D8(void) { return 0; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S1655C { PAD(0, 0x24); void *unk24; };
void func_0001655C(S1655C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00016E88(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern char D_0067805C[];
char *func_00016EB0(void) { return D_0067805C; }

void *func_00016F40(void *self) { return self; }
void *func_00016F48(void *self) { return self; }

extern s32 D_00678050;
s32 func_00016F50(void) { return D_00678050; }

extern void *D_00678058;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_00017030(void) {
    void *first = D_00678058;
    func_003ABC90(first, *func_00384DA8());
}

struct S17064 { PAD(0, 0x24); void *unk24; };
void func_00017064(S17064 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00678060;
s32 func_000170C0(void) { return D_00678060; }

extern void *D_00678068;
void func_000171B8(void) {
    void *first = D_00678068;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000171EC(void *self) { return self; }

struct S171F4 { PAD(0, 0x24); void *unk24; };
void func_000171F4(S171F4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00678070;
s32 func_00017250(void) { return D_00678070; }

extern void *D_00678078;
void func_00017348(void) {
    void *first = D_00678078;
    func_003ABC90(first, *func_00384DA8());
}

void *func_0001737C(void *self) { return self; }

extern char D_0067808C[];
char *func_00017860(void) { return D_0067808C; }

void *func_000178B8(void *self) { return self; }

extern s32 D_006788D0;
s32 func_000179A8(void) { return D_006788D0; }

void *func_000171EC(void *);
struct S17CC8_0 { PAD(0, 0x2c); s32 unk2C; };
struct S17CC8 { void *unk0; };
s32 func_00017CC8(S17CC8 *self) { return ((S17CC8_0 *)func_000171EC(self->unk0))->unk2C; }

struct S17CE8_0 { PAD(0, 0x28); s32 unk28; };
struct S17CE8 { void *unk0; };
s32 func_00017CE8(S17CE8 *self) { return ((S17CE8_0 *)func_000171EC(self->unk0))->unk28; }

void *func_0001737C(void *);
struct S17D2C_0 { PAD(0, 0x28); s32 unk28; };
struct S17D2C { void *unk0; };
s32 func_00017D2C(S17D2C *self) { return ((S17D2C_0 *)func_0001737C(self->unk0))->unk28; }

struct S17D4C_0 { PAD(0, 0x2c); s32 unk2C; };
struct S17D4C { void *unk0; };
s32 func_00017D4C(S17D4C *self) { return ((S17D4C_0 *)func_0001737C(self->unk0))->unk2C; }

void *func_00016F40(void *);
void func_00016CFC(void *, u8);
s32 func_00017DF0(ScriptArgs2 *args) {
    func_00016CFC(func_00016F40(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00012AA8(void *, s32);
s32 func_00017FB4(ScriptArgs2 *args) {
    func_00012AA8(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00012C14(void *, s32);
s32 func_00017FE4(ScriptArgs2 *args) {
    func_00012C14(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00016DDC(void *, u8);
s32 func_00018014(ScriptArgs2 *args) {
    func_00016DDC(func_00016F40(args->unk0), args->unk4 != 0);
    return 0;
}

void func_000165B8(void *);
struct S1804C { void *unk0; };
s32 func_0001804C(S1804C *self) {
    func_000165B8(func_00016F40(self->unk0));
    return 0;
}

void *func_002DA9AC(void *);
void func_000166A0(void *, void *);
s32 func_00018074(ScriptArgs2 *args) {
    void *first = func_00016F40(args->unk0);
    func_000166A0(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00016D2C(void *, s32);
s32 func_00018120(ScriptArgs2 *args) {
    func_00016D2C(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00011500(void);
s32 func_00018150(void) {
    func_00011500();
    return 0;
}

extern char D_0065C808[];
struct S54BCA0 { PAD(0, 0x24); void *unk24; };
void func_0054BCA0(S54BCA0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C808;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S54BCFC { PAD(0, 0x24); void *unk24; };
void func_0054BCFC(S54BCFC *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C870[];
struct S54BD58 { PAD(0, 0x24); void *unk24; };
void func_0054BD58(S54BD58 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C870;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00629C38[];
void func_0036ACE0(void *, s32);
struct S54BDB4 { PAD(0, 8); void *unk8; };
void func_0054BDB4(S54BDB4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00629C38;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00629C60[];
struct S54BE10 { PAD(0, 0x24); void *unk24; };
void func_0054BE10(S54BE10 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00629C60;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C7A0[];
struct S54BE6C { PAD(0, 0xc); void *unkC; };
void func_0054BE6C(S54BE6C *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0058AC78[];
char *func_0058ACAC(void) { return D_0058AC78; }

extern char D_0058AC90[];
char *func_0058ACB8(void) { return D_0058AC90; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern f32 D_00604080;
void func_000114E4(void) {
    D_00604080 = 32.0f;
}

struct S11600 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00011600(S11600 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S1173C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0001173C(S1173C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S11954_1;
struct S11954;
struct S11954_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
struct S11954 {
    PAD(0, 0x114);
    S11954_1 *unk114;
};
extern s32 D_00629D1C;
void func_000C6270(s32, void *);
void func_00011954(S11954 *self) {
    VEntry *entry;
    S11954_1 *temp_a0;

    func_000C6270(D_00629D1C, self->unk114);
    temp_a0 = self->unk114;
    if (temp_a0 != 0 && ((temp_a0->unk28 & 7) == 3) & 0xFF) {
        entry = &temp_a0->unk10[28];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, -1);
    }
}

struct S11954;
struct S119C8 {
    PAD(0, 0x138);
    f32 unk138;
};
void func_00011954(S11954 *);
void func_000119C8(S119C8 *self) {
    self->unk138 = 0.0f;
    func_00011954((S11954 *)self);
}

struct S124DC_1;
struct S124DC;
struct S124DC_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S124DC {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x114);
    S124DC_1 *unk114;
};
void func_00012384(void *);
void nGobjManager_AddGOBJ(void *);
void func_000124DC(S124DC *self, s32 arg1) {
    VEntry *entry;
    S124DC_1 *temp_a0;

    temp_a0 = self->unk114;
    if (temp_a0 == 0 || !(((temp_a0->unk28 & 7) == 3) & 0xFF)) {
        entry = &self->unk10[25];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
        nGobjManager_AddGOBJ(self);
        func_00012384(self);
    }
}

struct S12CA0 {
    PAD(0, 0x44);
    u8 unk44;
};
void func_00012CA0(S12CA0 *self) {
    s32 var_a1;
    S12CA0 *var_a0;

    var_a1 = 0;
    var_a0 = self;
    do {
        if (var_a0->unk44 != 0) {
            var_a0->unk44 = 0;
        }
        var_a1 += 1;
        var_a0 = (S12CA0 *)((char *)var_a0 + 0x18);
    } while (var_a1 < 8);
}

struct S13630 {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
    f32 unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    s8 unk18;
};
extern s32 D_00628A6C;
s32 func_0036ACBC(void *);
void func_0036C160(s32, void *);
void *func_00013630(S13630 *self) {
    func_0036ACBC(self);
    self->unk8 = (void *)D_00629C38;
    self->unk0 = 0x17;
    func_0036C160(D_00628A6C, self);
    self->unk10 = 0;
    self->unkC = 0.0f;
    self->unk14 = 0;
    self->unk18 = 0;
    return self;
}

struct S13CF0_1;
struct S13CF0;
struct S13CF0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S13CF0 {
    PAD(0, 0x114);
    S13CF0_1 *unk114;
};
s32 func_00013CF0(S13CF0 *self) {
    VEntry *entry;
    S13CF0_1 *temp_a0;

    temp_a0 = self->unk114;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[29];
        return ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return 0;
}

struct S13D34_1;
struct S13D34;
struct S13D34_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S13D34 {
    PAD(0, 0x114);
    S13D34_1 *unk114;
};
void func_00013D34(S13D34 *self, s32 arg1) {
    VEntry *entry;
    S13D34_1 *temp_a1;

    temp_a1 = self->unk114;
    if (temp_a1 != 0) {
        entry = &temp_a1->unk10[27];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a1 + entry->adjust, arg1, temp_a1);
    }
}

struct S13D78_1;
struct S13D78;
struct S13D78_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S13D78 {
    PAD(0, 0x114);
    S13D78_1 *unk114;
};
void func_00013D78(S13D78 *self, s32 arg1) {
    VEntry *entry;
    S13D78_1 *temp_a1;

    temp_a1 = self->unk114;
    if (temp_a1 != 0) {
        entry = &temp_a1->unk10[28];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a1 + entry->adjust, arg1, temp_a1);
    }
}

struct S14540 {
    PAD(0, 0x44);
    u8 unk44;
    PAD(0x45, 0x48);
    s32 unk48;
    PAD(0x4C, 0x50);
    s32 unk50;
};
s32 func_00014540(s32 arg0, s32 arg1) {
    S14540 *temp_a0;

    if (arg1 >= 0) {
        temp_a0 = (S14540 *)((arg0 + arg1 * 0x18));
        if (temp_a0->unk44 != 0 && temp_a0->unk48 == 2) {
            return temp_a0->unk50;
        }
    }
    return 0;
}

struct S14A54 {
    PAD(0, 0x109);
    u8 unk109;
    s8 unk10A;
};
void func_00014770(void *);
void func_0001488C(void *);
void func_00014A54(S14A54 *self) {
    func_00014770(self);
    func_0001488C(self);
    self->unk10A = 0;
    if (self->unk109 != 0) {
        self->unk109 = 0;
    }
}

struct S16688 {
    PAD(0, 0x13C);
    f32 unk13C;
    s8 unk140;
};
extern f32 D_006040E4;
void func_00016688(S16688 *self) {
    self->unk13C = D_006040E4;
    self->unk140 = 1;
}

struct S16C74 {
    PAD(0, 0x40);
    s32 unk40;
};
extern s32 D_0062989C;
extern char D_006788B0[];
void *func_00016C74(S16C74 *self) {
    s32 temp_a0;
    s32 var_a0;

    var_a0 = 8;
    if (self->unk40 == 0) {
        var_a0 = 0;
    }
    temp_a0 = *(s32 *)((char *)(D_0062989C + var_a0 * 4) + 0x124);
    if (temp_a0 != 0) {
        return (void *)(temp_a0 + 0x490);
    }
    return D_006788B0;
}

struct S16CB4 {
    PAD(0, 0x114);
    s32 unk114;
};
void func_000C9B8C(s32, s32, void *, s32);
void func_002D9790(void *, s32);
void func_00016CB4(S16CB4 *self, s32 arg1) {
    s32 temp_a0;

    func_002D9790(self, arg1);
    temp_a0 = self->unk114;
    if (temp_a0 != 0) {
        func_000C9B8C(D_00629D1C, temp_a0, self, 0);
    }
}

struct S16D08 {
    PAD(0, 0x40);
    s32 unk40;
    PAD(0x44, 0x130);
    s32 unk130;
};
void func_00016D08(S16D08 *self, u8 arg1) {
    s32 var_a1;

    var_a1 = 1;
    if (arg1 && self->unk40 == 0) {
        var_a1 = 2;
    }
    self->unk130 = var_a1;
}

void func_000161CC(s32, s32, s32, s32);
s32 func_0012E044(s32);
void func_00016D8C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0012E044(arg1);
    if (temp_v0 >= 0) {
        func_000161CC(arg0, temp_v0, arg2, -1);
    }
}

extern s32 D_00678088;
s32 func_001A46A8(void);
void func_003ABCB4(s32, s32);
void func_0001788C(void) {
    func_003ABCB4(*(s32 *)((char *)func_001A46A8()), D_00678088);
}

struct S17D08 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_00017D08(S17D08 *self) {
    func_002DA9B4(*(s32 *)((char *)(s32)func_000171EC((void *)self->unk0) + 0x30));
}

struct S17D6C {
    s32 unk0;
};
void func_00017D6C(S17D6C *self) {
    func_002DA9B4(*(s32 *)((char *)(s32)func_0001737C((void *)self->unk0) + 0x30));
}

struct S17ED0;
struct S17ED0_1;
struct S17ED0 {
    s32 unk0;
};
struct S17ED0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00017ED0(S17ED0 *self) {
    VEntry *entry;
    S17ED0_1 *temp_v0;

    temp_v0 = (S17ED0_1 *)(s32)func_00016F40((void *)self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S17F0C;
struct S17F0C_1;
struct S17F0C {
    s32 unk0;
};
struct S17F0C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00017F0C(S17F0C *self) {
    VEntry *entry;
    S17F0C_1 *temp_v0;

    temp_v0 = (S17F0C_1 *)(s32)func_00016F40((void *)self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S13384_3;
struct S13384_2;
struct S13384_1;
struct S13384;
struct S13384_3 { s32 unk0; s32 unk4; f32 unk8; f32 unkC; f32 unk10; };
struct S13384_2 { s32 unk0; };
struct S13384_1 { s32 unk0; S13384_2 unk4; };
struct S13384 { PAD(0, 0xC); S13384_1 *unkC; };
void func_00013384(S13384 *self, S13384_3 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S13384_2 *value = &self->unkC->unk4;
    self->unkC = (S13384_1 *)value;
    arg1->unk4 = value->unk0;
    S13384_2 *value2 = &self->unkC->unk4;
    self->unkC = (S13384_1 *)value2;
    arg1->unk8 = *(f32 *)&value2->unk0;
    S13384_2 *value3 = &self->unkC->unk4;
    self->unkC = (S13384_1 *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    S13384_2 *value4 = &self->unkC->unk4;
    self->unkC = (S13384_1 *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    self->unkC = (S13384_1 *)((char *)self->unkC + 4);
}

}
