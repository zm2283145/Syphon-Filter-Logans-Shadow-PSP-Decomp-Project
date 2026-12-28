/* Functions between 0x0B0000 and 0x0C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SB0284 {
    PAD(0, 0x180);
    s32 unk180;
    s32 unk184;
};
void func_000AF03C(void *);
s32 func_002ED2D0(void *, s32, s32, s32, s32);
s32 func_000B0284(SB0284 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0x1000 && arg3 == 0) {
        if (arg4 >= 0 && self->unk180 >= arg4) {
            self->unk184 = arg4;
            func_000AF03C(self);
        }
        return 1;
    }
    return func_002ED2D0(self, arg1, arg2, arg3, arg4);
}

extern char D_005CB19C[];
s32 func_000AFBDC(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000B0314(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x190, 0, D_005CB19C, 0x3A);
    if (temp_v0 != 0) {
        func_000AFBDC(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

extern s32 D_00608180;
extern s32 D_00608184;
s32 func_002DE1D8(void);
void func_002E2368(s32, s32);
void func_002EBEAC(void *);
s32 func_002ED778(s32, s32);
void func_002EDFE8(s32, s32, s32);
void func_000B08CC(s32 arg0) {
    s32 temp_v0;

    func_002EBEAC((void *)arg0);
    func_002EDFE8(arg0, D_00608180, 0);
    temp_v0 = func_002ED778(arg0, D_00608184);
    if (temp_v0 != 0) {
        func_002E2368(func_002DE1D8(), temp_v0);
    }
}

extern char D_005CB334[];
void func_002EC060(void *);
void func_002ED49C(s32, void *);
void func_000B0934(s32 arg0) {
    func_002EC060((void *)arg0);
    func_002ED49C(arg0, D_005CB334);
}

struct SB0C60 {
    void *unk0;
};
extern char D_005CB3FC[];
extern char D_00635E4C[];
s32 func_002EB824(void *);
void *func_000B0C60(void) {
    SB0C60 *temp_v0;
    SB0C60 *var_s1;

    var_s1 = 0;
    temp_v0 = (SB0C60 *)operator_new_tracked(0x4C, 0, D_005CB3FC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00635E4C;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SB0D00 {
    void *unk0;
};
extern char D_00635F5C[];
void *func_000B0D00(SB0D00 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00635F5C;
    return self;
}

struct SB0D00;
extern char D_005CB554[];
void *func_000B0D00(SB0D00 *);
s32 func_000B1028(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x94, 0, D_005CB554, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000B0D00((SB0D00 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

void func_000B249C(s32);
void func_002EBE34(s32);
void func_000B26A0(s32 arg0) {
    func_002EBE34(arg0);
    func_000B249C(arg0);
}

void func_000B229C(s32, f32);
void func_002ED248(s32, f32);
void func_000B27C4(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_000B229C(arg0, fparg0);
}

extern char D_005CB820[];
s32 func_000B2604(s32);
s32 func_000B2DAC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x330, 0, D_005CB820, 0x3A);
    if (temp_v0 != 0) {
        func_000B2604(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

void func_000782BC(s32);
void func_000B3204(s32 arg0) {
    func_002EBEAC((void *)arg0);
    func_000782BC(1);
}

extern char D_005CB924[];
extern char D_005CB930[];
extern char D_005CB938[];
extern char D_005CB94C[];
s32 func_00060A64(s32, void *, void *);
s32 func_002DE1E4(void);
void func_002E2CC0(s32, s32, s32);
s32 func_002E6E34(s32, void *, void *);
void func_000B3228(s32 arg0, f32 fparg0) {
    s32 temp_s1;

    func_002ED248(arg0, fparg0);
    if (func_00060A64(arg0, D_005CB924, D_005CB930) != 0) {
        temp_s1 = func_002E6E34(func_002DE1E4(), D_005CB938, D_005CB94C);
        func_002E2CC0(func_002DE1D8(), arg0, temp_s1);
    }
}

struct SB32B8 {
    void *unk0;
};
extern char D_005CB968[];
extern char D_0063617C[];
void *func_000B32B8(void) {
    SB32B8 *temp_v0;
    SB32B8 *var_s1;

    var_s1 = 0;
    temp_v0 = (SB32B8 *)operator_new_tracked(0x4C, 0, D_005CB968, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_0063617C;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SB3650 {
    void *unk0;
    PAD(4, 0x5C);
    s32 unk5C;
    s32 unk60;
    PAD(0x64, 0x7C);
    s32 unk7C;
    s32 unk80;
    PAD(0x84, 0x88);
    s32 unk88;
    s8 unk8C;
    s8 unk8D;
};
extern char D_0063628C[];
void *func_000B3650(SB3650 *self, u8 arg1, u8 arg2) {
    func_002EB824(self);
    self->unk0 = (void *)D_0063628C;
    self->unk60 = -1;
    self->unk5C = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk8C = (s8)arg1;
    self->unk8D = (s8)arg2;
    return self;
}

struct SB3A3C {
    PAD(0, 0x68);
    s32 unk68;
};
void func_000B3358(void *, s32, s32);
void func_000B35A0(void *);
void func_000B36BC(void *);
void func_000B3A3C(SB3A3C *self) {
    func_002EBEAC(self);
    func_000B35A0(self);
    func_000B36BC(self);
    func_000B3358(self, 0, (self->unk68 == 0) & 0xFF);
}

void func_000B3E34(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_000B36BC((void *)arg0);
    func_000B35A0((void *)arg0);
}

struct SB3650;
extern char D_005CBA20[];
void *func_000B3650(SB3650 *, u8, u8);
s32 func_000B40CC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x90, 0, D_005CBA20, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000B3650((SB3650 *)temp_v0, 1, 1);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SB45D8 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
};
extern char D_0063639C[];
void *func_000B45D8(SB45D8 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_0063639C;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

struct SB48BC {
    PAD(0, 0x54);
    s32 unk54;
};
extern s32 D_00628ED4;
extern s32 D_00629D14;
void func_000609F8(s32, s32, s32);
void func_000827E0(s32, s32, s32);
void func_00083B40(s32);
void func_000B48BC(SB48BC *self) {
    func_002EC060(self);
    func_00083B40(D_00629D14);
    func_000827E0(D_00629D14, 1, self->unk54);
    func_000609F8(D_00628ED4, 1, -1);
}

struct SB4A30 {
    PAD(0, 0x4C);
    s32 unk4C;
    s32 unk50;
};
void func_000B4A30(SB4A30 *self, s32 arg1, s32 arg2) {
    self->unk4C = arg1 + 1;
    self->unk50 = arg2 + 1;
}

struct SB45D8;
extern char D_005CBC74[];
void *func_000B45D8(SB45D8 *);
s32 func_000B4A50(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x58, 0, D_005CBC74, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000B45D8((SB45D8 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SB5F1C {
    PAD(0, 8);
    void *unk8;
};
extern char D_0065EE14[];
void func_0036ACE0(void *, s32);
void func_0036AD5C(void *, s32);
s32 func_003844E4(void *);
void func_000B5F1C(SB5F1C *self, s32 arg1) {
    if (self != 0) {
        self->unk8 = (void *)D_0065EE14;
        func_0036AD5C(self, 1);
        func_0036ACE0(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct SB6080 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
};
extern char D_0063651C[];
void func_000B602C(void *);
void func_002EBA00(void *, s32);
void func_0036ADA0(s32);
void func_000B6080(SB6080 *self, s32 arg1) {
    s32 temp_a0;

    if (self != 0) {
        self->unk0 = (void *)D_0063651C;
        func_000B602C(self);
        temp_a0 = self->unk4C;
        if (temp_a0 != 0) {
            func_0036ADA0(temp_a0);
            self->unk4C = 0;
        }
        func_002EBA00(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct SB814C {
    PAD(0, 0x18);
    s32 unk18;
};
extern char D_005CC320[];
extern s32 D_00608314;
extern s32 D_0062FA20;
void func_0022C348(s32, s32);
void func_002ED868(void *, void *, s32);
void func_000B814C(SB814C *self) {
    func_002EC060(self);
    func_002ED868(self, D_005CC320, self->unk18);
    func_0022C348(D_0062FA20, D_00608314);
}

void func_0022C2D8(s32, s32, s32);
void func_000B8224(s32 arg0) {
    func_002EBE34(arg0);
    func_0022C2D8(D_0062FA20, D_00608314, 0);
}

void func_000B7DF0(s32);
void func_000B864C(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_000B7DF0(arg0);
}

struct SB8684 {
    void *unk0;
};
extern char D_005CC3C4[];
extern char D_00636640[];
void *func_000B8684(void) {
    SB8684 *temp_v0;
    SB8684 *var_s1;

    var_s1 = 0;
    temp_v0 = (SB8684 *)operator_new_tracked(0x58, 0, D_005CC3C4, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00636640;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SB8768 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
};
extern char D_00636750[];
void *func_000B8768(SB8768 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00636750;
    self->unk4C = 0;
    return self;
}

struct SB8768;
extern char D_005CC4D4[];
void *func_000B8768(SB8768 *);
s32 func_000B8D54(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x60, 0, D_005CC4D4, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000B8768((SB8768 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SB8E34 {
    s32 unk0;
    s32 unk4;
};
void func_000B8DB0(s32, s32);
s32 func_002DA9AC(s32);
s32 func_000B8E34(SB8E34 *self) {
    func_000B8DB0(func_002DA9AC(self->unk0), self->unk4);
    return 0;
}

struct SB8ED4 {
    PAD(0, 0x5D);
    u8 unk5D;
};
void func_002ECF48(void *, s32, s32);
void func_000B8ED4(SB8ED4 *self, s32 arg1, s32 arg2) {
    if (self->unk5D != 0) {
        func_002ECF48(self, arg1, arg2);
    }
}

struct SB9134 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x58);
    f32 unk58;
    PAD(0x5C, 0x5D);
    s8 unk5D;
};
extern char D_005CC590[];
extern char D_00636860[];
void *func_000B9134(void) {
    SB9134 *temp_v0;
    SB9134 *var_s1;

    var_s1 = 0;
    temp_v0 = (SB9134 *)operator_new_tracked(0x60, 0, D_005CC590, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00636860;
        temp_v0->unk4C = 0;
        temp_v0->unk58 = 0.0f;
        temp_v0->unk5D = 0;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SBC4F8;
struct SBC4F8_1;
struct SBC4F8 {
    PAD(0, 0x6C);
    s32 unk6C;
};
struct SBC4F8_1 {
    PAD(0, 0xC6);
    u8 unkC6;
};
extern char D_005CCCA8[];
extern char D_005CCCB4[];
extern char D_006765E0[];
void func_002EACF0(s32, void *, s32);
void func_000BC4F8(SBC4F8 *self, s32 arg1) {
    void *var_a1;
    s32 temp_a0;

    temp_a0 = self->unk6C;
    if (temp_a0 != 0) {
        if (((SBC4F8_1 *)D_006765E0)->unkC6 == 1) {
            var_a1 = (void *)D_005CCCA8;
        } else {
            var_a1 = (void *)D_005CCCB4;
        }
        func_002EACF0(temp_a0, var_a1, 0);
    }
}

struct SBC75C;
struct SBC75C_1;
struct SBC75C_2;
struct SBC75C {
    PAD(0, 8);
    s32 unk8;
};
struct SBC75C_1 {
    PAD(0, 0xC);
    u16 unkC;
};
struct SBC75C_2 {
    PAD(0, 0xEC);
    s32 unkEC;
};
extern char D_005CCCC0[];
extern void *D_00629D18;
s32 func_002E6D94(s32, void *);
void func_0036942C(s32, s32);
void func_000BC75C(SBC75C *self) {
    SBC75C_1 *temp_v0;

    func_0036942C(((SBC75C_2 *)D_00629D18)->unkEC, 1);
    func_002EC060(self);
    self->unk8 = -1;
    temp_v0 = (SBC75C_1 *)func_002E6D94(func_002DE1E4(), D_005CCCC0);
    if (temp_v0 != 0) {
        temp_v0->unkC = (u16)(temp_v0->unkC | 2);
    }
}

void func_000BC200(s32);
void func_000BC400(s32);
void func_000BCE8C(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_000BC200(arg0);
    func_000BC400(arg0);
}

struct SBCEC0 {
    void *unk0;
    PAD(4, 0xC);
    u16 unkC;
    PAD(0xE, 0x50);
    s32 unk50;
    PAD(0x54, 0x90);
    s32 unk90;
    s32 unk94;
};
extern char D_00636C9C[];
void *func_000BCEC0(SBCEC0 *self) {
    s32 var_a1;
    SBCEC0 *var_a0;

    func_002EB824(self);
    self->unk0 = (void *)D_00636C9C;
    self->unk90 = -1;
    self->unk94 = -1;
    var_a1 = 0;
    var_a0 = self;
    do {
        var_a0->unk50 = 0;
        var_a1 += 1;
        var_a0 = (SBCEC0 *)((char *)var_a0 + 4);
    } while (var_a1 < 7);
    self->unkC = (u16)(self->unkC & ~0x20);
    return self;
}

extern s8 D_00608574;
extern s8 D_00608594;
s32 func_0043C43C(void *, s32, s32);
void func_000BCF2C(s32 arg0) {
    if (arg0 != 0) {
        func_0043C43C(&D_00608574, arg0, 0xF);
    } else {
        D_00608574 = 0;
    }
    D_00608594 = 1;
}

extern char D_00608584[];
extern s8 D_00608595;
void func_000BCF74(s32 arg0) {
    if (arg0 != 0) {
        func_0043C43C(&*(s8 *)D_00608584, arg0, 0xF);
    } else {
        *(s8 *)D_00608584 = 0;
    }
    D_00608595 = 1;
}

struct SBD08C;
struct SBD08C_1;
struct SBD08C {
    VEntry *unk0;
};
struct SBD08C_1 {
    PAD(0, 0xE8);
    s32 unkE8;
    s32 unkEC;
};
void func_00050928(void *, s32, s32);
void func_000CF890(void *, s32);
void func_000BD08C(s32 arg0) {
    VEntry *entry;
    SBD08C *temp_v0;
    VEntry *temp_a0;

    temp_v0 = (SBD08C *)func_002DE1D8();
    temp_a0 = temp_v0->unk0;
    entry = &temp_a0[34];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0 + entry->adjust, arg0, -1);
    func_000CF890(((SBD08C_1 *)D_00629D18), 1);
    func_0036942C(((SBD08C_1 *)D_00629D18)->unkE8, 1);
    func_0036942C(((SBD08C_1 *)D_00629D18)->unkEC, 1);
    func_00050928(D_006765E0, 0, 0);
}

void func_003849A8(s32, void *);
void func_000BD114(s32 arg0, s32 arg1) {
    func_003849A8(arg0, D_00608584);
}

s32 func_00384C78(s32);
void func_000BD134(s32 arg0) {
    func_0043C43C(D_00608584, func_00384C78(arg0), 0x10);
}

struct SBCEC0;
extern char D_005CCCEC[];
void *func_000BCEC0(SBCEC0 *);
s32 func_000BD178(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x98, 0, D_005CCCEC, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000BCEC0((SBCEC0 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SBD6E4 {
    void *unk0;
};
extern char D_00636D94[];
void *func_000BD6E4(void) {
    SBD6E4 *temp_v0;
    SBD6E4 *var_s1;

    var_s1 = 0;
    temp_v0 = (SBD6E4 *)operator_new_tracked(0x50, 0, D_005CCCEC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00636D94;
        var_s1 = temp_v0;
    }
    return var_s1;
}

extern char D_006865F0[];
extern char D_00686600[];
void func_002E8E18(s32, void *);
void func_002E9008(s32, s32, s32, s32);
void func_000BDB30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *var_a0;

    if (arg1 == 0) {
        var_a0 = (void *)D_006865F0;
    } else {
        var_a0 = (void *)D_00686600;
    }
    func_002E8E18(arg0, var_a0);
    func_002E9008(arg0, arg1, arg2, arg3);
}

struct SBDD34 {
    void *unk0;
};
extern char D_00636E8C[];
s32 func_002E8B60(void *);
void *func_000BDD34(void) {
    SBDD34 *temp_v0;
    SBDD34 *var_s1;

    var_s1 = 0;
    temp_v0 = (SBDD34 *)operator_new_tracked(0xD0, 0, D_005CCCEC, 0x3A);
    if (temp_v0 != 0) {
        func_002E8B60(temp_v0);
        temp_v0->unk0 = (void *)D_00636E8C;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SBE9F8 {
    void *unk0;
};
extern char D_00636FB4[];
void *func_000BE9F8(void) {
    SBE9F8 *temp_v0;
    SBE9F8 *var_s1;

    var_s1 = 0;
    temp_v0 = (SBE9F8 *)operator_new_tracked(0x64, 0, D_005CCCEC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00636FB4;
        var_s1 = temp_v0;
    }
    return var_s1;
}

void func_000BEF44(s32 arg0) {
    func_002EBEAC((void *)arg0);
    func_000782BC(0);
}

struct SBF130 {
    void *unk0;
};
extern char D_005CD000[];
extern char D_00637104[];
void *func_000BF130(void) {
    SBF130 *temp_v0;
    SBF130 *var_s1;

    var_s1 = 0;
    temp_v0 = (SBF130 *)operator_new_tracked(0x4C, 0, D_005CD000, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00637104;
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SB8CAC_1;
struct SB8CAC;
struct SB8CAC_1 { char unk0[20]; };
struct SB8CAC { PAD(0, 0x50); s32 unk50[1]; };
extern char D_005CC48C[];
void func_002EBDA4(void *);
void func_00439B78(void *, void *, ...);
void func_000B8CAC(SB8CAC *self) {
    SB8CAC_1 local;
    for (s32 i = 0; i < 4; i++) {
        func_00439B78(&local, D_005CC48C, i);
        self->unk50[i] = func_002ED778((s32)self, (s32)(&local));
    }
    func_002EBDA4(self);
}

struct SBC584;
struct SBC584 { PAD(0, 8); s32 unk8; PAD(0xC, 0x50); s32 unk50[1]; };
s32 func_002ED9A8(SBC584 *);
s32 func_000BC584(SBC584 *self) {
    s32 index = self->unk8;
    if (index != -1) {
        s32 value = self->unk50[index];
        self->unk8 = -1;
        return value;
    }
    return func_002ED9A8(self);
}

}
