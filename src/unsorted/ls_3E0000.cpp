/* Functions between 0x3E0000 and 0x3F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3E41E4;
struct S3E41E4_1;
struct S3E41E4 {
    PAD(0, 0x24);
    s32 unk24;
};
struct S3E41E4_1 {
    PAD(0, 0x30);
    s8 unk30;
};
void func_003E41E4(S3E41E4 *self, s32 arg1) {
    s32 var_a2;
    S3E41E4_1 *temp_a3;

    self->unk24 = arg1;
    var_a2 = 0;
    do {
        temp_a3 = (S3E41E4_1 *)((char *)self + var_a2);
        var_a2 += 1;
        temp_a3->unk30 = 1;
    } while (var_a2 < 2);
}

struct S3E6118 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_003E6118(S3E6118 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S3E61F8 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x34);
    s32 unk34;
    PAD(0x38, 0x50);
    s32 unk50;
    PAD(0x54, 0x8C);
    s32 unk8C;
};
extern char D_00678000[];
void func_002A9494(s32);
void func_003E61F8(S3E61F8 *self) {
    VEntry *entry;
    s32 temp_a0_2;
    s32 temp_a1;
    VEntry *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0[43];
    ((s32 (*)(void *, void *, s32))entry->func)((char *)self + entry->adjust, D_00678000, 0);
    temp_a1 = self->unk34;
    temp_a0_2 = self->unk50;
    if (temp_a1 != 0) {
        self->unk8C = temp_a1;
    }
    if (temp_a0_2 != 0) {
        func_002A9494(temp_a0_2);
    }
}

struct S3E6C98 {
    PAD(0, 0x50);
    s32 unk50;
};
void func_002A8368(s32);
void func_002D9110(void *);
void func_003E0A94(void *);
void func_003E6C98(S3E6C98 *self) {
    s32 temp_a0;

    func_003E0A94((char *)self + 0x60);
    temp_a0 = self->unk50;
    if (temp_a0 != 0) {
        func_002A8368(temp_a0);
    }
    func_002D9110(self);
}

struct S3E6CDC_1;
struct S3E6CDC;
struct S3E6CDC_1 {
    PAD(0, 0xC24);
    VEntry *unkC24;
};
struct S3E6CDC {
    PAD(0, 0x50);
    s32 unk50;
    PAD(0x54, 0x380);
    S3E6CDC_1 *unk380;
};
void func_002A82C8(s32);
void func_002DA100(void *);
void func_003E0924(void *);
void func_003E6CDC(S3E6CDC *self) {
    VEntry *entry;
    s32 temp_a0;
    S3E6CDC_1 *temp_a0_2;

    func_002DA100(self);
    temp_a0 = self->unk50;
    if (temp_a0 != 0) {
        func_002A82C8(temp_a0);
    }
    func_003E0924((char *)self + 0x60);
    temp_a0_2 = self->unk380;
    entry = &temp_a0_2->unkC24[2];
    ((void (*)(void *))entry->func)((char *)temp_a0_2 + entry->adjust);
}

struct S3E6D38 {
    PAD(0, 0x50);
    s32 unk50;
};
void func_002DA144(void *);
void func_003E6D38(S3E6D38 *self) {
    s32 temp_a0;

    func_003E0A94((char *)self + 0x60);
    temp_a0 = self->unk50;
    if (temp_a0 != 0) {
        func_002A8368(temp_a0);
    }
    func_002DA144(self);
}

struct S3E6D8C {
    PAD(0, 0x380);
    s32 unk380;
};
s32 func_003E6D8C(S3E6D8C *self) {
    return self->unk380 + 0x10;
}

struct S3E6E54_1;
struct S3E6E54;
struct S3E6E54_1 {
    PAD(0, 0x30);
    s32 unk30;
};
struct S3E6E54 {
    PAD(0, 0x380);
    S3E6E54_1 *unk380;
};
s32 func_003E6E54(S3E6E54 *self) {
    return self->unk380->unk30 + 0x20;
}

void func_003E0678(s32, s32, s32);
void func_003E6E8C(s32 arg0, s32 arg1) {
    func_003E0678(arg0 + 0x60, arg1, 0);
}

struct S3E7118 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_003E7118(S3E7118 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S3E7254 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_003E7254(S3E7254 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S3E88FC;
struct S3E88FC_1;
struct S3E88FC {
    s32 unk0;
};
struct S3E88FC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_003E88F4(s32);
s32 func_003E88FC(S3E88FC *self) {
    VEntry *entry;
    S3E88FC_1 *temp_v0;

    temp_v0 = (S3E88FC_1 *)func_003E88F4(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S3E8938;
struct S3E8938_1;
struct S3E8938 {
    s32 unk0;
};
struct S3E8938_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_003E8938(S3E8938 *self) {
    VEntry *entry;
    S3E8938_1 *temp_v0;

    temp_v0 = (S3E8938_1 *)func_003E88F4(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

extern s32 D_005BC3A8;
extern s32 D_005BC3AC;
extern char D_005EC820[];
extern s32 D_006B4580;
extern s32 D_006B4584;
extern char func_003E88C0[];
s32 func_003AC134(void *, void *, s32, s32);
s32 func_003E886C(void);
s32 func_005BC3B0(void);
s32 func_005BC3F8(void);
void func_003E8CAC(void) {
    D_006B4584 = func_003AC134(D_005EC820, func_003E88C0, 0, 1);
    D_006B4580 = *(s32 *)((char *)func_003E886C());
    D_005BC3A8 = func_005BC3B0();
    D_005BC3AC = func_005BC3F8();
}

struct S3EC81C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern char D_00623044[];
extern char D_0069AFA0[];
extern S3EC81C D_006B4588;
extern char func_003EC2D0[];
void func_00437838(void *);
void func_0043912C(void *, s32, s32, void *);
void func_003EC81C(void) {
    func_0043912C(D_0069AFA0, 0x180, 0x10, func_003EC2D0);
    D_006B4588.unk8 = 0;
    D_006B4588.unk4 = 0;
    D_006B4588.unk0 = 0;
    func_00437838(D_00623044);
}

struct S3ECFAC {
    s32 unk0;
};
s32 func_003ECE30(s32);
s32 func_003ECF74(s32);
void func_003ECFAC(S3ECFAC *self) {
    func_003ECE30(func_003ECF74(self->unk0));
}

extern s32 D_005BC440;
extern s32 D_005BC444;
extern char D_005ECA80[];
extern char D_005ECB04[];
extern char D_00623050[];
extern void *D_006B4598;
extern s32 D_006B459C;
extern s32 D_006B45A0;
extern s32 D_006B45A4;
extern char func_003ECF40[];
s32 func_003ACBEC(void *, void *, s32);
s32 func_003ECF14(void);
s32 func_005BC448(void);
s32 func_005BC498(void);
void func_003ECFD0(void) {
    D_006B4598 = (void *)D_005ECA80;
    D_006B45A4 = func_003AC134(D_005ECA80, func_003ECF40, 1, 0);
    D_006B459C = *(s32 *)((char *)func_003ECF14());
    D_005BC440 = func_005BC448();
    D_005BC444 = func_005BC498();
    D_006B45A0 = func_003ACBEC(D_005ECB04, D_00623050, 2);
}

struct S3ED058 {
    s32 unk0;
    void *unk4;
};
extern char D_00654C58[];
void *func_003ED058(S3ED058 *self) {
    self->unk4 = (void *)D_00654C58;
    self->unk0 = 2;
    return self;
}

struct S3ED080 {
    s32 unk0;
    void *unk4;
};
s32 func_003844E4(void *);
void func_003ED080(S3ED080 *self, s32 arg1) {
    if (self != 0) {
        self->unk4 = (void *)D_00654C58;
        self->unk0 = 2;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3ED3E8 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
};
void func_003ED3E8(S3ED3E8 *self) {
    self->unk0 = 2;
    self->unk8 = 0;
}

struct S3ED44C {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
s32 func_003ED44C(S3ED44C *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->unk8;
    self->unk10 = (temp_a2 + self->unk10 + arg1 - 1 & ~(arg1 - 1)) - temp_a2;
    return 1;
}

struct S3ED578 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
};
s32 func_003ED578(S3ED578 *self) {
    return self->unkC - self->unk8;
}

struct S3ED748 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
};
void func_003ED748(S3ED748 *self) {
    self->unk0 = 2;
    self->unk8 = 0;
    self->unkC = 0;
}

struct S3ED7A0 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_003ED7A0(S3ED7A0 *self, s32 arg1) {
    self->unkC = self->unkC + arg1 - 1 & ~(arg1 - 1);
    return 1;
}

struct S3EDDC0 {
    PAD(0, 4);
    s32 unk4;
};
void func_003EDD54(void *, s32);
void func_003EDDC0(S3EDDC0 *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->unk4;
    if (temp_a2 < arg1) {
        func_003EDD54(self, arg1 - temp_a2);
    }
}

struct S3EDF34 {
    PAD(0, 8);
    s32 unk8;
};
void func_003EDDFC(void *, s32, s32);
void *func_003EDF34(S3EDF34 *self, s32 arg1) {
    func_003EDDFC(self, self->unk8, arg1);
    return self;
}

struct S3EDF34;
s32 func_003EDCAC(s32, s32);
void *func_003EDF34(S3EDF34 *, s32);
void func_003EDF64(s32 arg0, s32 arg1, s32 arg2) {
    func_003EDCAC(arg0, arg1);
    (s32)func_003EDF34((S3EDF34 *)arg0, arg2);
}

struct S3EE020 {
    s32 unk0;
};
void func_003EDD18(s32);
void func_003EE020(S3EE020 *self, s32 arg1) {
    s32 temp_a0;

    if (self != 0) {
        temp_a0 = self->unk0;
        if (temp_a0 != 0) {
            func_003EDD18(temp_a0);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_003EE078(s32, s32);
void func_003EE0CC(s32 arg0, s32 arg1, s32 arg2) {
    func_003EDCAC(arg0, arg1);
    func_003EE078(arg0, arg2);
}

struct S3EDF34;
s32 func_003EDFA0(s32, s32);
void func_003EE108(s32 arg0, s32 arg1, s32 arg2) {
    func_003EDFA0(arg0, arg1);
    (s32)func_003EDF34((S3EDF34 *)arg0, arg2);
}

s32 func_0043C198(s32, s32);
s32 func_003EE234(s32 arg0, s32 arg1) {
    return func_0043C198(arg0 + 1, arg1) == 0;
}

struct S3EE294 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_003EE294(S3EE294 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

struct S3EDDC0;
struct S3EE380;
struct S3EE380_1;
struct S3EE380 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
};
struct S3EE380_1 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
};
void func_003EDDC0(S3EDDC0 *, s32);
void func_003EE2A8(void *, s32, s32);
s32 func_0043C1CC(s32, void *);
void func_003EE380(S3EE380 *self, S3EE380_1 *arg1) {
    s32 temp_a0;

    temp_a0 = arg1->unk8;
    if (temp_a0 != 0) {
        func_003EDDC0((S3EDDC0 *)self, temp_a0 + 1);
        func_0043C1CC(self->unk0, (void *)arg1->unk0);
        self->unk8 = arg1->unk8;
        return;
    }
    func_003EE2A8(self, 0, -1);
}

struct S3EDDC0;
struct S3EE3E8;
struct S3EE3E8_1;
struct S3EE3E8 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
};
struct S3EE3E8_1 {
    s8 unk0;
};
s32 func_0043C210(void *);
void func_003EE3E8(S3EE3E8 *self, S3EE3E8_1 *arg1) {
    s32 temp_v0;

    if (arg1 == 0 || arg1->unk0 == 0) {
        func_003EE2A8(self, 0, -1);
        return;
    }
    temp_v0 = func_0043C210(arg1);
    func_003EDDC0((S3EDDC0 *)self, temp_v0 + 1);
    func_0043C1CC(self->unk0, arg1);
    self->unk8 = temp_v0;
}

struct S3EE508 {
    PAD(0, 8);
    s32 unk8;
};
void func_003EE46C(void *, s32, s32);
void *func_003EE508(S3EE508 *self, s32 arg1) {
    func_003EE46C(self, self->unk8, (s32)(s8)arg1);
    return self;
}

struct S3EE53C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_003EE53C(S3EE53C *self, s32 arg1) {
    func_003EDD18(self->unk0);
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
}

struct S3EE824 {
    s32 unk0;
};
void func_0043C234(s32);
void *func_003EE824(S3EE824 *self, s32 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        func_0043C234(temp_a0);
    }
    return self;
}

struct S3EE85C {
    s32 unk0;
};
void func_0043D684(s32);
void *func_003EE85C(S3EE85C *self) {
    s32 temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        func_0043D684(temp_a0);
    }
    return self;
}

struct S3EE894 {
    s32 unk0;
};
extern s32 D_0062307C;
void func_003EE894(s32 arg0, S3EE894 *arg1) {
    s32 temp_a2;

    temp_a2 = D_0062307C;
    D_0062307C = temp_a2 - 1;
    arg1->unk0 = temp_a2;
}

struct S3EE8AC {
    s32 unk0;
};
extern s32 D_00623078;
void func_003EE8AC(s32 arg0, S3EE8AC *arg1) {
    s32 temp_a2;

    temp_a2 = D_00623078;
    D_00623078 = temp_a2 + 1;
    arg1->unk0 = temp_a2;
}

void func_003EEF78(void) {
    D_0062307C = 0xFFFFFF;
}

struct S3EF074 {
    PAD(0, 0x10);
    s32 unk10;
};
s32 func_003EF074(S3EF074 *self, s32 arg1) {
    return arg1 == self->unk10;
}

struct S3EF218 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
};
s32 func_005BCE84(void);
s32 func_005BCEA4(void);
void func_003EF218(S3EF218 *self, s32 arg1) {
    s32 temp_s1;

    self->unk4 = arg1;
    temp_s1 = func_005BCE84();
    self->unk8 = func_005BCEA4() + temp_s1;
    self->unkC = self->unk4;
    self->unk10 = 0;
}

struct S3EF218;
struct S3EF264 {
    s32 unk0;
};
void func_003EF218(S3EF218 *, s32);
void *func_003EF264(S3EF264 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    func_003EF218((S3EF218 *)self, arg2);
    return self;
}

void func_003EF294(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4((void *)arg0);
    }
}

struct S3EFD50_1;
struct S3EFD50;
struct S3EFD50_1 {
    s32 unk0;
    s32 unk4;
};
struct S3EFD50 {
    PAD(0, 0x64);
    S3EFD50_1 *unk64;
};
s32 func_003EFD50(S3EFD50 *self) {
    S3EFD50_1 *temp_a0;

    temp_a0 = self->unk64;
    return ((temp_a0->unk4 & 0xFF0000) << 8) | (temp_a0->unk0 & 0xFFFFFF);
}

struct S3EFD7C_1;
struct S3EFD7C;
struct S3EFD7C_1 {
    s32 unk0;
    s32 unk4;
};
struct S3EFD7C {
    PAD(0, 0x68);
    S3EFD7C_1 *unk68;
};
s32 func_003EFD7C(S3EFD7C *self) {
    S3EFD7C_1 *temp_a0;

    temp_a0 = self->unk68;
    return ((temp_a0->unk4 & 0xFF0000) << 8) | (temp_a0->unk0 & 0xFFFFFF);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3ED058;
struct S3ED174 {
    s32 unk0;
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
extern char D_00654CD0[];
void *func_003ED174(S3ED174 *self, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    (s32)func_003ED058((S3ED058 *)self);
    self->unk4 = (void *)D_00654CD0;
    self->unk8 = arg1;
    self->unkC = arg2;
    self->unk10 = 0;
    self->unk14 = (s8)arg3;
    self->unk15 = (s8)arg4;
    self->unk0 = 0;
    return self;
}

struct S3ED058;
struct S3ED47C {
    s32 unk0;
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
extern char D_00654D48[];
void *func_003ED47C(S3ED47C *self, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    (s32)func_003ED058((S3ED058 *)self);
    self->unk4 = (void *)D_00654D48;
    self->unk8 = arg1;
    self->unkC = arg1;
    self->unk10 = arg2;
    self->unk14 = (s8)arg3;
    self->unk15 = (s8)arg4;
    self->unk0 = 0;
    return self;
}

}
