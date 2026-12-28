/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SC0858 {
    PAD(0, 0x58);
    f32 unk58;
};
void func_002ED248(void *, f32);
void func_000C0858(SC0858 *self, f32 fparg0) {
    func_002ED248(self, fparg0);
    self->unk58 = self->unk58 + fparg0 / 30.0f;
}

extern char D_005CD15C[];
s32 func_000C04E8(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000C08AC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x78, 0, D_005CD15C, 0x3A);
    if (temp_v0 != 0) {
        func_000C04E8(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SC0F14 {
    PAD(0, 0x20);
    s8 unk20;
};
extern SC0F14 *D_0062B098;
void func_003F43A0(void *);
void func_000C0F14(void) {
    D_0062B098->unk20 = 1;
    func_003F43A0(D_0062B098);
    D_0062B098->unk20 = 0;
}

struct SC0F50 {
    PAD(0, 0xC);
    u16 unkC;
};
s32 func_002EBDA4(void *);
s32 func_000C0F50(SC0F50 *self) {
    if (func_002EBDA4(self) != 0) {
        self->unkC = (u16)(self->unkC | 0x800);
        return 1;
    }
    return 0;
}

struct SC0FA8 {
    PAD(0, 0xC);
    u16 unkC;
    PAD(0xE, 0x4C);
    s8 unk4C;
};
s32 func_000C0FA8(SC0FA8 *self) {
    if (func_002EBDA4(self) != 0) {
        self->unkC = (u16)(self->unkC & ~2);
        self->unkC = (u16)(self->unkC & ~0x20);
        self->unk4C = 0;
        self->unkC = (u16)(self->unkC | 0x800);
        return 1;
    }
    return 0;
}

struct SC106C {
    PAD(0, 0xC);
    u16 unkC;
    PAD(0xE, 0x4C);
    u8 unk4C;
};
extern char D_005CD290[];
s32 func_002EDDE4(void *, s32, void *, s32);
void func_000C106C(SC106C *self) {
    if (self->unk4C == 0) {
        func_002EDDE4(self, 6, D_005CD290, 0);
    }
    self->unkC = (u16)(self->unkC | 2);
    self->unk4C = 3;
}

struct SC10E8 {
    void *unk0;
};
extern char D_005CD2AC[];
extern char D_00637434[];
s32 func_002EB824(void *);
void *func_000C10E8(void) {
    SC10E8 *temp_v0;
    SC10E8 *var_s1;

    var_s1 = 0;
    temp_v0 = (SC10E8 *)operator_new_tracked(0x50, 0, D_005CD2AC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00637434;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SC1490 {
    PAD(0, 0xB0);
    s32 unkB0;
};
void func_000C1230(void *);
void func_000C1490(SC1490 *self, u8 arg1) {
    s32 temp_a1;
    s32 var_a1;

    temp_a1 = self->unkB0;
    if (arg1) {
        var_a1 = temp_a1 + 1;
    } else {
        var_a1 = temp_a1 - 1;
    }
    self->unkB0 = var_a1;
    if (var_a1 >= 5) {
        self->unkB0 = 0;
    } else if (var_a1 < 0) {
        self->unkB0 = 4;
    }
    func_000C1230(self);
}

struct SC1958 {
    PAD(0, 0x50);
    s32 unk50;
    PAD(0x54, 0xB4);
    s32 unkB4;
};
void func_00077E8C(s32);
void func_002EBEAC(void *);
void func_0036EBB8(s32, f32);
void func_000C1958(SC1958 *self) {
    s32 temp_a0;
    u32 var_s2;
    SC1958 *var_s1;

    func_002EBEAC(self);
    self->unkB4 = -1;
    func_00077E8C(0);
    var_s2 = 0;
    var_s1 = self;
    do {
        temp_a0 = var_s1->unk50;
        if (temp_a0 != 0) {
            func_0036EBB8(temp_a0, 0.0f);
        }
        var_s2 += 1;
        var_s1 = (SC1958 *)((char *)var_s1 + 4);
    } while (var_s2 < 5);
    func_000C1230(self);
}

void func_000C14E4(s32, f32);
void func_000C19DC(s32 arg0, f32 fparg0) {
    func_002ED248((void *)arg0, fparg0);
    func_000C14E4(arg0, fparg0);
}

s32 func_002ED2D0(s32, s32, s32, s32, s32);
s32 func_000C1D08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 2) {
        return 1;
    }
    return func_002ED2D0(arg0, arg1, arg2, arg3, arg4);
}

extern char D_005CD4D0[];
s32 func_000C1660(s32);
s32 func_000C1D6C(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x290, 0, D_005CD4D0, 0x3A);
    if (temp_v0 != 0) {
        func_000C1660(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

void func_000782BC(s32);
void func_000C1E08(s32 arg0) {
    func_002EBEAC((void *)arg0);
    func_000782BC(2);
}

extern char D_005CD5D4[];
extern char D_005CD5E0[];
extern char D_005CD5E8[];
extern char D_005CD5FC[];
s32 func_00060A64(s32, void *, void *);
s32 func_002DE1D8(void);
s32 func_002DE1E4(void);
void func_002E2CC0(s32, s32, s32);
s32 func_002E6E34(s32, void *, void *);
void func_000C1E2C(s32 arg0, f32 fparg0) {
    s32 temp_s1;

    func_002ED248((void *)arg0, fparg0);
    if (func_00060A64(arg0, D_005CD5D4, D_005CD5E0) != 0) {
        temp_s1 = func_002E6E34(func_002DE1E4(), D_005CD5E8, D_005CD5FC);
        func_002E2CC0(func_002DE1D8(), arg0, temp_s1);
    }
}

struct SC1EBC {
    void *unk0;
};
extern char D_005CD618[];
extern char D_00637654[];
void *func_000C1EBC(void) {
    SC1EBC *temp_v0;
    SC1EBC *var_s1;

    var_s1 = 0;
    temp_v0 = (SC1EBC *)operator_new_tracked(0x4C, 0, D_005CD618, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00637654;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SC23B4_1;
struct SC23B4;
struct SC23B4_1 {
    PAD(0, 8);
    s32 unk8;
};
struct SC23B4 {
    PAD(0, 0xA4);
    SC23B4_1 *unkA4;
};
s32 func_00373F5C(s32, s32);
void func_00373FFC(s32, void *);
void func_000C23B4(SC23B4 *self, s32 arg1) {
    SC23B4_1 *temp_a0;

    temp_a0 = self->unkA4;
    if (temp_a0 != 0) {
        func_00373FFC(temp_a0->unk8, temp_a0);
        self->unkA4 = 0;
    }
    if (arg1 != 0) {
        self->unkA4 = (SC23B4_1 *)func_00373F5C(arg1, -1);
    }
}

extern char D_005CD718[];
s32 func_000C2114(s32);
s32 func_000C2418(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xB0, 0, D_005CD718, 0x3A);
    if (temp_v0 != 0) {
        func_000C2114(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SC3570 {
    PAD(0, 0x14);
    f32 unk14;
    f32 unk18;
};
void func_000C3570(SC3570 *self, f32 fparg0, f32 fparg1) {
    self->unk18 = fparg1;
    self->unk14 = fparg0;
}

struct SC3A64 {
    VEntry *unk0;
};
void func_004A7684(s32, void *);
void func_000C3A64(SC3A64 *self, s32 arg1) {
    VEntry *entry;

    func_004A7684(arg1, self);
    if (self != 0) {
        entry = &self->unk0[5];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

struct SC3ABC {
    PAD(0, 0x10);
    s32 unk10;
};
void func_001A040C(s32, s32);
void func_000C3ABC(SC3ABC *self) {
    s32 temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        func_001A040C(temp_a0, 1);
    }
}

struct SC3AE4 {
    PAD(0, 0x10);
    s32 unk10;
};
void func_000C3AE4(SC3AE4 *self) {
    s32 temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        func_001A040C(temp_a0, 0);
    }
}

struct SC454C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x44);
    s32 unk44;
};
extern char D_0063792C[];
void func_002D8C70(void *, s32);
void func_002DD50C(s32);
s32 func_003844E4(void *);
void func_003EEEDC(s32, f32);
void func_000C454C(SC454C *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0063792C;
        func_002DD50C(self->unk44);
        func_003EEEDC(self->unk44, 0.1f);
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct SC7888 {
    PAD(0, 0x94);
    u8 unk94;
};
extern s32 D_00629D20;
void func_0012D2D8(s32, void *, s32, s32);
void func_000C7888(SC7888 *self, u8 arg1) {
    u8 temp_a1;

    temp_a1 = arg1;
    if (self->unk94 != temp_a1) {
        self->unk94 = temp_a1;
        func_0012D2D8(D_00629D20, self, 6, (s32)self->unk94);
    }
}

struct SC7DD0;
struct SC7DD0_1;
struct SC7DD0 {
    PAD(0, 0x84);
    s32 unk84;
    PAD(0x88, 0x8C);
    s32 unk8C;
};
struct SC7DD0_1 {
    s32 unk0;
};
void func_000C7BA4(void *, void *, s32);
void func_000C7DD0(SC7DD0 *self) {
    SC7DD0_1 sp0;

    self->unk8C = 0;
    sp0.unk0 = self->unk84;
    func_000C7BA4(self, &sp0, 0);
}

struct SC7DFC {
    PAD(0, 0x88);
    s8 unk88;
};
void func_000C7D1C(void *);
void func_000C7DFC(SC7DFC *self, u8 arg1) {
    s32 temp_a1;

    temp_a1 = arg1;
    self->unk88 = (s8)((self->unk88 & ~1) | (temp_a1 & 1));
    if (temp_a1 != 0) {
        func_000C7D1C(self);
    }
}

struct SCA75C {
    s32 unk0;
};
s32 func_000C70B0(s32);
s32 func_000C7380(s32);
s32 func_000CA75C(SCA75C *self) {
    return func_000C70B0(func_000C7380(self->unk0)) & 0xFF;
}

struct SCC664 {
    PAD(0, 4);
    s32 unk4;
};
extern char D_005CE3D0[];
s32 func_003841C4(void *, s32);
void func_004393B0(s32, s32, s32, s32, s32, s32);
void func_000CC664(SCC664 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk4 != 0) {
            func_003841C4(D_005CE3D0, 0x266);
            func_004393B0(self->unk4, -1, 0x10, 0, 1, 0);
            self->unk4 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct SCCC98 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_0036D804(s32);
s32 func_00373ECC(s32, s32);
void *func_000CCC98(SCCC98 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk0 = arg3;
    self->unk4 = arg1;
    self->unk8 = func_00373ECC(func_0036D804(arg1), arg2);
    self->unkC = 0;
    return self;
}

struct SCEE64_1;
struct SCEE64;
struct SCEE64_1 {
    s32 unk0;
};
struct SCEE64 {
    PAD(0, 0x18);
    SCEE64_1 *unk18;
    PAD(0x1C, 0x1E);
    u16 unk1E;
    s32 unk20;
    PAD(0x24, 0x40);
    s32 unk40;
};
void func_000CEAF8(void *);
void func_000CEE64(SCEE64 *self) {
    SCEE64_1 *temp_a1;
    s32 temp_a0;
    s32 temp_a2;

    temp_a2 = self->unk40;
    temp_a1 = self->unk18;
    if (temp_a2 >= -1 && temp_a2 < self->unk1E - 1) {
        temp_a0 = temp_a2 + 1;
        self->unk40 = temp_a0;
        self->unk20 = *(s32 *)((char *)((char *)temp_a1 + temp_a0 * 4));
        func_000CEAF8(self);
        return;
    }
    self->unk20 = temp_a1->unk0;
    self->unk40 = -1;
    func_000CEAF8(self);
}

struct SCEED8 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x88);
    s32 unk88;
    s32 unk8C;
};
void func_000CCCEC(s32);
void func_0036E438(s32);
void func_0036FAEC(s32, f32);
void func_000CEED8(SCEED8 *self) {
    s32 temp_a1;
    s32 temp_s0;

    temp_a1 = self->unk8C;
    if (temp_a1 != 0) {
        if (self->unk88 == 0) {
            func_0036E438(temp_a1);
        }
        self->unk8C = 0;
    }
    if (self->unk88 != 0) {
        func_0036FAEC(self->unk88, 0.0f);
        self->unk88 = 0;
    }
    temp_s0 = self->unk30;
    if (temp_s0 != 0) {
        func_000CCCEC(temp_s0);
    }
}

struct SCEED8;
struct SCF028 {
    PAD(0, 0x88);
    s32 unk88;
};
void func_000CEED8(SCEED8 *);
void func_0036FB1C(s32);
void func_000CF028(SCF028 *self) {
    s32 temp_a0;

    temp_a0 = self->unk88;
    if (temp_a0 != 0) {
        func_0036FB1C(temp_a0);
    }
    func_000CEED8((SCEED8 *)self);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SC99FC;
struct SC99FC_3;
struct SC99FC_2;
struct SC99FC_1;
struct SC99FC { s32 unk0; };
struct SC99FC_3 { PAD(0, 8); u8 unk8; PAD(9, 0x14); };
struct SC99FC_2 : Virtuals<SC99FC_3, 64> { virtual void v65(void *); };
struct SC99FC_1 { PAD(0, 0x1C); SC99FC_2 *unk1C; };
extern s32 D_0067A184;
void func_000C9998(SC99FC_1 *self);
SC99FC *func_00384D34(void *);
s32 func_000C99FC(s32 self, void *arg1) {
    if (func_00384D34(arg1)->unk0 == D_0067A184) {
        func_000C9998((SC99FC_1 *)self);
        return 1;
    }
    return 0;
}

}
