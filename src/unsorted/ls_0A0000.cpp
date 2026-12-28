/* Functions between 0x0A0000 and 0x0B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA20C0 {
    s32 unk0;
};
void func_000A2070(s32, s32);
s32 func_000A20C0(SA20C0 *self) {
    func_000A2070(self->unk0, 0);
    return 0;
}

struct SA2168 {
    s32 unk0;
};
void func_000A2108(s32, s32);
s32 func_000A2168(SA2168 *self) {
    func_000A2108(self->unk0, 1);
    return 0;
}

struct SA246C {
    PAD(0, 0x130);
    s32 unk130;
};
extern void *D_00629D18;
void func_000A1ADC(s32, s32);
void func_000A246C(s32 arg0) {
    if (((SA246C *)D_00629D18) != 0) {
        func_000A1ADC(((SA246C *)D_00629D18)->unk130, arg0);
    }
}

struct SA2564 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A1B4C(s32, s32);
void func_000A2564(s32 arg0) {
    if (((SA2564 *)D_00629D18) != 0) {
        func_000A1B4C(((SA2564 *)D_00629D18)->unk130, arg0);
    }
}

struct SA25B8 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A1B60(s32, s32);
void func_000A25B8(s32 arg0) {
    if (((SA25B8 *)D_00629D18) != 0) {
        func_000A1B60(((SA25B8 *)D_00629D18)->unk130, arg0);
    }
}

struct SAACAC {
    PAD(0, 0x74);
    s32 unk74;
};
extern s32 D_00628EE8;
s32 func_001F193C(s32);
s32 func_002D7444(void);
s32 func_002DE1D8(void);
void func_002E2368(s32, s32);
void func_002EBEAC(void *);
void func_000AACAC(SAACAC *self) {
    s32 temp_s1;

    temp_s1 = func_002D7444();
    func_002E2368(func_002DE1D8(), *(s32 *)((char *)((char *)self + temp_s1 * 4) + 0x4C));
    self->unk74 = func_001F193C(D_00628EE8);
    func_002EBEAC(self);
}

struct SAAF08 {
    void *unk0;
};
extern char D_005CA5BC[];
extern char D_006355A8[];
s32 func_002EB824(void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_000AAF08(void) {
    SAAF08 *temp_v0;
    SAAF08 *var_s1;

    var_s1 = 0;
    temp_v0 = (SAAF08 *)operator_new_tracked(0x78, 0, D_005CA5BC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_006355A8;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SAAFA8 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s8 unk50;
};
extern char D_006356B8[];
void *func_000AAFA8(SAAFA8 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_006356B8;
    self->unk4C = -1;
    self->unk50 = 0;
    return self;
}

struct SAAFE8 {
    PAD(0, 0x4C);
    s32 unk4C;
};
s32 func_002EBF30(void *, s32, s32, s32, s32);
void func_000AAFE8(SAAFE8 *self) {
    if (self->unk4C == 0) {
        self->unk4C = 1;
        func_002EBF30(self, func_002DE1D8(), 0x10, 4, 0);
    }
}

struct SAAFE8;
struct SAB034 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
};
void func_000AAFE8(SAAFE8 *);
s32 func_005BCF6C(void *);
void func_000AB034(s32 arg0, f32 fparg0) {
    SAB034 sp0;

    if (func_005BCF6C(&sp0) > 0 && sp0.unk8 & 0x4000) {
        func_000AAFE8((SAAFE8 *)arg0);
    }
}

struct SAB1B4 {
    PAD(0, 0xC);
    u16 unkC;
};
extern s32 D_00607FF4;
s32 func_002ED778(s32, s32);
void func_000AB1B4(s32 arg0) {
    SAB1B4 *temp_v0;

    temp_v0 = (SAB1B4 *)func_002ED778(arg0, D_00607FF4);
    if (temp_v0 != 0) {
        temp_v0->unkC = (u16)(temp_v0->unkC & ~2);
    }
    func_002EBEAC((void *)arg0);
}

struct SAB69C {
    PAD(0, 0x50);
    u8 unk50;
};
extern s32 D_00628ED4;
void func_0005F250(s32, s32);
void func_002EBE34(void *);
void func_000AB69C(SAB69C *self) {
    func_002EBE34(self);
    if (self->unk50 != 0) {
        func_0005F250(D_00628ED4, 1);
        self->unk50 = 0;
    }
}

struct SAAFA8;
extern char D_005CA79C[];
void *func_000AAFA8(SAAFA8 *);
s32 func_000AB800(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x54, 0, D_005CA79C, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000AAFA8((SAAFA8 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SABB54 {
    PAD(0, 0x90);
    s32 unk90;
    PAD(0x94, 0xAC);
    s32 unkAC;
};
extern s32 D_00629E54;
s32 func_00130238(s32);
void func_00373098(s32, s32, s32);
void func_000ABB54(SABB54 *self) {
    s32 temp_a1;
    s32 temp_s3;
    s32 var_a0;
    u32 var_s2;
    SABB54 *var_s1;

    temp_s3 = func_00130238(D_00629E54);
    var_s2 = 0;
    var_s1 = self;
    do {
        temp_a1 = var_s1->unkAC;
        if (temp_a1 != 0) {
            var_a0 = temp_s3;
            if (*(u8 *)((char *)((char *)self + var_s2) + 0xC8) & 1) {
                var_a0 = var_s1->unk90;
            }
            func_00373098(temp_a1, var_a0, 0);
        }
        var_s2 += 1;
        var_s1 = (SABB54 *)((char *)var_s1 + 4);
    } while (var_s2 < 7);
}

extern char D_005CA938[];
extern char D_005CA944[];
extern char D_005CA954[];
s32 func_002DE1E4(void);
void func_002E2CC0(s32, s32, s32);
s32 func_002E6E34(s32, void *, void *);
void func_002ED49C(s32, void *);
void func_000ABDB0(s32 arg0) {
    s32 temp_s1;

    func_002ED49C(arg0, D_005CA938);
    func_002EBF30((void *)arg0, func_002DE1D8(), 0x10, 4, 0);
    temp_s1 = func_002E6E34(func_002DE1E4(), D_005CA944, D_005CA954);
    func_002E2CC0(func_002DE1D8(), arg0, temp_s1);
}

s32 func_00096784(s32);
void func_000ABA20(s32);
s32 func_000ABFBC(s32 arg0) {
    if (func_00096784(arg0) != 0) {
        func_000ABA20(arg0);
        return 1;
    }
    return 0;
}

void func_000ABAE0(s32);
void func_000ABFFC(s32 arg0) {
    func_002EBE34((void *)arg0);
    func_000ABAE0(arg0);
}

struct SAC114 {
    PAD(0, 0x18);
    s32 unk18;
};
extern char D_005CA980[];
void func_002EC060(void *);
void func_002ED868(void *, void *, s32);
void func_000AC114(SAC114 *self) {
    func_002EC060(self);
    func_002ED868(self, D_005CA980, self->unk18);
}

struct SAC3D4 {
    void *unk0;
};
extern char D_005CA9B0[];
extern char D_006357C8[];
s32 func_00096720(void *);
void *func_000AC3D4(void) {
    SAC3D4 *temp_v0;
    SAC3D4 *var_s1;

    var_s1 = 0;
    temp_v0 = (SAC3D4 *)operator_new_tracked(0xD0, 0, D_005CA9B0, 0x3A);
    if (temp_v0 != 0) {
        func_00096720(temp_v0);
        temp_v0->unk0 = (void *)D_006357C8;
        var_s1 = temp_v0;
    }
    return var_s1;
}

extern char D_005CABA8[];
extern char D_005CABB8[];
void func_000AC5D0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_002E6E34(func_002DE1E4(), D_005CABA8, D_005CABB8);
    func_002E2CC0(func_002DE1D8(), arg0, temp_s1);
}

struct SACBB4 {
    PAD(0, 0x18);
    s32 unk18;
};
extern char D_005CAC1C[];
void func_000ACBB4(SACBB4 *self) {
    func_002EC060(self);
    func_002ED868(self, D_005CAC1C, self->unk18);
    func_002EBF30(self, func_002DE1D8(), 0x11, 0xD, 0);
}

struct SACDE4 {
    void *unk0;
};
extern char D_005CAC4C[];
extern char D_00635900[];
void *func_000ACDE4(void) {
    SACDE4 *temp_v0;
    SACDE4 *var_s1;

    var_s1 = 0;
    temp_v0 = (SACDE4 *)operator_new_tracked(0x54, 0, D_005CAC4C, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00635900;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SADB64 {
    PAD(0, 0x68);
    s32 unk68;
};
extern char D_005CAD88[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(s32);
void func_003EE020(s32, s32);
void func_000ADB64(SADB64 *self) {
    s32 temp_s1;

    func_002EC060(self);
    if (self->unk68 != 0) {
        func_003841C4(D_005CAD88, 0x6B);
        temp_s1 = self->unk68;
        if (temp_s1 != 0) {
            func_003EE020(temp_s1 + 0x14, 2);
            func_003844E4(temp_s1);
        }
        self->unk68 = 0;
    }
}

struct SAE378 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
};
extern char D_00635C2C[];
void *func_000AE378(SAE378 *self) {
    s32 var_a1;
    SAE378 *var_a0;

    func_002EB824(self);
    self->unk0 = (void *)D_00635C2C;
    var_a1 = 0;
    var_a0 = self;
    do {
        var_a0->unk5C = 0;
        var_a0->unk60 = 0;
        var_a0->unk64 = 0;
        var_a0->unk68 = 0;
        var_a0->unk6C = 0;
        var_a1 += 1;
        var_a0 = (SAE378 *)((char *)var_a0 + 0x14);
    } while (var_a1 < 3);
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    return self;
}

extern char D_005CAF44[];
s32 func_00439B78(s32, void *, s32, s32, s32, s32, s32, s32);
s32 func_000AE3E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00439B78(arg2, D_005CAF44, arg0, arg1, arg4, arg5, arg6, arg7);
    return arg2;
}

struct SAE664 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x58);
    s32 unk58;
};
void func_000AE664(SAE664 *self) {
    func_002EBEAC(self);
    if (self->unk4C == 5) {
        self->unk18 = *(s32 *)((char *)((char *)self + self->unk58 * 0x14) + 0x6C);
    }
}

void func_000AE6B4(s32 arg0) {
    func_002EC060((void *)arg0);
    func_002EBF30((void *)arg0, func_002DE1D8(), 0x10, 6, 0);
}

struct SAE954;
struct SAE954_1;
struct SAE954 {
    PAD(0, 0x58);
    s32 unk58;
};
struct SAE954_1 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
};
extern char D_005CAF00[];
void func_002EACF0(s32, void *, s32);
void func_000AE954(SAE954 *self, void *arg1, void *arg2) {
    void *var_a0;
    void *var_a1;
    s32 temp_a0;
    s32 temp_s1_2;
    SAE954_1 *temp_s1;

    var_a1 = arg1;
    temp_s1 = (SAE954_1 *)((char *)((char *)self + self->unk58 * 0x14) + 0x5C);
    temp_a0 = temp_s1->unk4;
    if (temp_a0 != 0) {
        if (var_a1 == 0) {
            var_a1 = (void *)D_005CAF00;
        }
        func_002EACF0(temp_a0, var_a1, 0);
    }
    temp_s1_2 = temp_s1->unk8;
    if (temp_s1_2 != 0) {
        var_a0 = arg2;
        if (arg2 == 0) {
            var_a0 = (void *)D_005CAF00;
        }
        func_002EACF0(temp_s1_2, var_a0, 0);
    }
}

struct SAE378;
extern char D_005CAF14[];
void *func_000AE378(SAE378 *);
s32 func_000AE9EC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x98, 0, D_005CAF14, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000AE378((SAE378 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SAFBAC {
    PAD(0, 0x180);
    s32 unk180;
};
s32 func_0012FFA8(s32);
void func_000AFBAC(SAFBAC *self) {
    self->unk180 = func_0012FFA8(D_00629E54);
}

struct SAFCAC {
    PAD(0, 0x64);
    s32 unk64;
    PAD(0x68, 0x188);
    s8 unk188;
};
void func_000AF03C(void *);
void func_0036EBB8(s32, f32);
void func_000AFCAC(SAFCAC *self) {
    s32 temp_a0;
    u32 var_s2;
    SAFCAC *var_s1;

    func_002EBEAC(self);
    self->unk188 = 0;
    var_s2 = 0;
    var_s1 = self;
    do {
        temp_a0 = var_s1->unk64;
        if (temp_a0 != 0) {
            func_0036EBB8(temp_a0, 0.0f);
        }
        var_s2 += 1;
        var_s1 = (SAFCAC *)((char *)var_s1 + 4);
    } while (var_s2 < 6);
    func_000AF03C(self);
}

void func_000AFA98(s32, f32);
void func_002ED248(s32, f32);
void func_000AFD24(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_000AFA98(arg0, fparg0);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SAB7C0;
struct SAB7C0 { PAD(0, 0x50); u8 unk50; };
void func_000AB718(SAB7C0 *);
bool func_000AB7C0(SAB7C0 *self, void *arg, s32 a, s32 b) {
    if (a == 0x23 && b == 1) {
        func_000AB718(self);
    }
    return true;
}

struct SAC4A0;
struct SAC4A0 { s32 unk0; PAD(4, 0x1C); };
extern SAC4A0 D_00608048[];
SAC4A0 *func_000AC4A0(void *self, s32 key) {
    for (SAC4A0 *p = D_00608048; p->unk0 != -1; p++) {
        if (p->unk0 == key) {
            return p;
        }
    }
    return 0;
}

}
