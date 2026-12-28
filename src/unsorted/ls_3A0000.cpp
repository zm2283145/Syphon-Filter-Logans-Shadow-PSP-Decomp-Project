/* Functions between 0x3A0000 and 0x3B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3A0710 {
    PAD(0, 0x28);
    u8 unk28;
    PAD(0x29, 0x2C);
    VEntry *unk2C;
};
void func_003A0710(S3A0710 *self) {
    VEntry *entry;

    if (self->unk28 != 0) {
        entry = &self->unk2C[12];
        self->unk28 = 0;
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

f32 func_003A0754(void) {
    return 100000.0f;
}

struct S3A09F8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_003A09F8(S3A09F8 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S3A0CBC;
struct S3A0CBC_1;
struct S3A0CBC_3;
struct S3A0CBC_2;
struct S3A0CBC {
    PAD(0, 0x30);
    s32 unk30;
};
struct S3A0CBC_1 {
    s32 unk0;
};
struct S3A0CBC_3 {
    PAD(0, 8);
    s32 unk8;
};
struct S3A0CBC_2 {
    S3A0CBC_3 *unk0;
};
extern s32 D_00645BB4;
s32 func_0039EC84(s32, void *);
void func_003A0B8C(void *, s32);
void func_003A0CBC(S3A0CBC *self, S3A0CBC_1 *arg1) {
    S3A0CBC_2 *var_a2;
    void *temp_a1;
    S3A0CBC_3 *temp_a3;

    var_a2 = (S3A0CBC_2 *)((char *)self + 0x34);
    temp_a1 = (void *)((char *)((char *)self + self->unk30 * 0xC) + 0x34);
    if ((char *)var_a2 != (char *)temp_a1) {
loop_1:
        temp_a3 = var_a2->unk0;
        if (temp_a3 == 0 || !((temp_a3->unk8 == arg1->unk0) & 0xFF)) {
            var_a2 = (S3A0CBC_2 *)((char *)var_a2 + 0xC);
            if ((char *)var_a2 == (char *)temp_a1) {
                goto block_4;
            }
            goto loop_1;
        }
    } else {
block_4:
        func_003A0B8C(self, func_0039EC84(D_00645BB4, arg1));
    }
}

struct S3A1CD0;
struct S3A1CD0_1;
struct S3A1CD0_2;
struct S3A1CD0 {
    PAD(0, 0x30);
    s32 unk30;
};
struct S3A1CD0_1 {
    s32 unk0;
};
struct S3A1CD0_2 {
    PAD(0, 8);
    VEntry *unk8;
};
s32 func_00384764(s32, s32);
void func_003A07A8(void *, s32);
void func_003A1CD0(S3A1CD0 *self, s32 arg1) {
    VEntry *entry;
    S3A1CD0_1 *var_s2;
    S3A1CD0_2 *temp_a0;
    void *temp_s1;

    func_003A07A8(self, arg1);
    func_00384764(arg1, self->unk30);
    var_s2 = (S3A1CD0_1 *)((char *)self + 0x34);
    temp_s1 = (void *)((char *)var_s2 + self->unk30 * 0xC);
    if ((char *)var_s2 != (char *)temp_s1) {
        do {
            temp_a0 = (S3A1CD0_2 *)((var_s2->unk0 + 8));
            entry = &temp_a0->unk8[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
            var_s2 = (S3A1CD0_1 *)((char *)var_s2 + 0xC);
        } while ((char *)var_s2 != (char *)temp_s1);
    }
}

struct S3A20F0 {
    PAD(0, 0x7C);
    void *unk7C;
};
extern char D_00663B88[];
extern char func_003A0A3C[];
s32 func_003844E4(void *);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_003A20F0(S3A20F0 *self, s32 arg1) {
    if (self != 0) {
        self->unk7C = (void *)D_00663B88;
        func_004393B0((char *)self + 4, 0xA, 0xC, func_003A0A3C, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3A2C64 {
    PAD(0, 0xB8);
    void *unkB8;
};
extern char D_00663C2C[];
extern char func_003A2BEC[];
void func_003A2C64(S3A2C64 *self, s32 arg1) {
    if (self != 0) {
        self->unkB8 = (void *)D_00663C2C;
        func_004393B0((char *)self + 4, 0xF, 0xC, func_003A2BEC, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3A4BD8;
struct S3A4BD8_1;
struct S3A4BD8 {
    S3A4BD8 *unk0;
    s32 unk4;
};
struct S3A4BD8_1 {
    s32 unk0;
};
extern char D_006AB770[];
s32 func_003A4B88(s32);
s32 func_004018B4(void *, s32, s32);
void *func_003A4BD8(s32 arg0) {
    S3A4BD8 *var_s0;
    S3A4BD8_1 sp0;

    var_s0 = (S3A4BD8 *)(*(s32 *)((char *)((char *)D_006AB770 + func_003A4B88(arg0) * 4)));
    func_004018B4(&sp0, arg0, 1);
    if (var_s0 != 0) {
loop_2:
        if (!((var_s0->unk4 == sp0.unk0) & 0xFF)) {
            var_s0 = var_s0->unk0;
            if (var_s0 == 0) {
                goto block_4;
            }
            goto loop_2;
        }
        return var_s0;
    }
block_4:
    return 0;
}

void *func_003A4BD8(s32);
s32 func_003A4C64(s32 arg0, s32 arg1) {
    return (s32)func_003A4BD8(arg1);
}

struct S3A4FBC;
struct S3A4FBC_1;
struct S3A4FBC {
    S3A4FBC *unk0;
    u32 unk4;
};
struct S3A4FBC_1 {
    S3A4FBC *unk0;
};
void func_003A4FBC(S3A4FBC *self) {
    S3A4FBC_1 *temp_a1;

    temp_a1 = (S3A4FBC_1 *)((char *)D_006AB770 + self->unk4 % 0x1F3 * 4);
    self->unk0 = temp_a1->unk0;
    temp_a1->unk0 = self;
}

struct S3A516C {
    PAD(0, 4);
    s32 unk4;
};
void func_003A5134(s32, s32);
void func_003A516C(S3A516C *self, s32 arg1, s32 arg2) {
    func_003A5134(arg1 + self->unk4, arg2);
}

struct S3A51E4 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_003A5190(s32);
void func_003A51E4(S3A51E4 *self, s32 arg1) {
    func_003A5190(arg1 + self->unk4);
}

struct S3A5204 {
    u8 unk0;
};
extern char D_005EABD4[];
extern char D_005EABD8[];
void *func_003A5204(S3A5204 *self) {
    if (self->unk0 != 0) {
        return D_005EABD4;
    }
    return D_005EABD8;
}

struct S3A5228 {
    s32 unk0;
};
extern char D_005EABDC[];
extern char D_0066CF40[];
s32 func_00439B78(void *, void *, s32, s32, s32, s32, s32, s32);
void *func_003A5228(S3A5228 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00439B78(D_0066CF40, D_005EABDC, self->unk0, arg3, arg4, arg5, arg6, arg7);
    return D_0066CF40;
}

struct S3A5264 {
    s8 unk0;
};
s32 func_0043AC68(s32);
void func_003A5264(S3A5264 *self, s32 arg1) {
    self->unk0 = func_0043AC68(arg1) != 0;
}

struct S3A5294 {
    s32 unk0;
};
void func_003A5294(S3A5294 *self, s32 arg1) {
    self->unk0 = func_0043AC68(arg1);
}

struct S3A59A0;
struct S3A59A0_1;
struct S3A59A0 {
    PAD(0, 0x44);
    s32 unk44;
};
struct S3A59A0_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern s32 D_00653568;
s32 func_003A4C64(s32, s32);
void func_003A59A0(s32 arg0, S3A59A0 *arg1) {
    VEntry *entry;
    s32 temp_s0;
    S3A59A0_1 *temp_v0;

    temp_s0 = arg1->unk44;
    temp_v0 = (S3A59A0_1 *)(func_003A4C64(D_00653568, (s32)((char *)arg1 + 4)));
    if (temp_v0 != 0) {
        entry = &temp_v0->unkC[4];
        ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, temp_s0);
    }
}

struct S3A5AE8 {
    PAD(0, 0x24);
    s32 unk24;
};
s32 func_003A5AE8(S3A5AE8 *self, s32 arg1) {
    self->unk24 = arg1;
    return 0;
}

extern s32 D_00622CA4;
extern s32 D_00622CA8;
void func_003A6148(s32 arg0, s32 arg1) {
    D_00622CA4 = arg0;
    D_00622CA8 = arg1;
}

struct S3A70B0 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x28);
    s32 unk28;
};
extern s32 D_0066D114;
extern s32 D_0066D118;
s32 sceKernelClearEventFlag(s32, s32);
s32 func_003A70B0(S3A70B0 *self) {
    D_0066D114 = 0;
    D_0066D118 = 0;
    sceKernelClearEventFlag(self->unk4, 0);
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk28 = 0;
    return 0;
}

struct S3A809C;
struct S3A809C_1;
struct S3A809C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct S3A809C_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
extern S3A809C D_0067A1D0;
extern S3A809C_1 D_0067A1E0;
void func_003A809C(void) {
    D_0067A1E0.unk0 = 0.0f;
    D_0067A1E0.unk4 = 0.0f;
    D_0067A1E0.unk8 = 0.0f;
    D_0067A1E0.unkC = 0.0f;
    D_0067A1D0.unk0 = 0.0f;
    D_0067A1D0.unk4 = 0.0f;
    D_0067A1D0.unk8 = 0.0f;
    D_0067A1D0.unkC = 1.0f;
}

struct S3A813C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_003A813C(s32 arg0, S3A813C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S3A8178 {
    PAD(0, 0xD);
    s8 unkD;
    PAD(0xE, 0x10);
    void *unk10;
};
extern char D_0065D8E0[];
s32 func_003EE294(void *);
void *func_003A8178(S3A8178 *self) {
    self->unk10 = (void *)D_0065D8E0;
    func_003EE294(self);
    self->unkD = (s8)(self->unkD | 1);
    return self;
}

struct S3A9190 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_003A9190(s32 arg0, S3A9190 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[6];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S3A9210 {
    PAD(0, 0xD);
    s8 unkD;
};
void func_003A8D88(void *, s32, void *);
void func_003A9210(S3A9210 *self, s32 arg1) {
    if (self->unkD & 1) {
        func_003A8D88(self, arg1, (char *)self + 0x1C);
    }
}

struct S3A92E4 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_003A92E4(s32 arg0, S3A92E4 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[7];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S3A9A3C {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
extern char D_00622CD8[];
extern S3A9A3C D_006ABF50;
void func_00437838(void *);
void func_003A9A3C(void) {
    D_006ABF50.unk4 = 0;
    D_006ABF50.unk6 = 0;
    D_006ABF50.unk0 = 0;
    func_00437838(D_00622CD8);
}

struct S3A9C18 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
};
s32 func_0043C49C(s32, s32);
void func_003A9C18(S3A9C18 *self) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = self->unk4;
    self->unk8 = temp_a0;
    temp_v0 = func_0043C49C(temp_a0, 0x3A);
    if (temp_v0 != 0) {
        self->unk4 = temp_v0 + 1;
    }
}

s32 func_003AB3C0(s32);
s32 func_0043C1CC(s32, s32);
s32 func_0043C210(s32);
s32 func_003AB3E4(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_003AB3C0(func_0043C210(arg0) + 1);
    func_0043C1CC(temp_v0, arg0);
    return temp_v0;
}

struct S3AB610 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s8 unk18;
    s8 unk19;
};
s32 func_003AB3E4(s32);
void *func_003AB610(S3AB610 *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    self->unk0 = func_003AB3E4(arg1);
    self->unk4 = arg2;
    self->unk8 = (s8)(arg3 != 0);
    self->unkC = arg3;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk19 = (s8)arg4;
    return self;
}

struct S3ACEE4;
struct S3ACEE4_1;
struct S3ACEE4_2;
struct S3ACEE4_3;
struct S3ACEE4 {
    PAD(0, 6);
    u16 unk6;
};
struct S3ACEE4_1 {
    PAD(0, 6);
    u16 unk6;
};
struct S3ACEE4_2 {
    PAD(0, 6);
    u16 unk6;
};
struct S3ACEE4_3 {
    PAD(0, 6);
    u16 unk6;
};
extern S3ACEE4 *D_006ABF58;
extern S3ACEE4_1 *D_006ABF5C;
extern S3ACEE4_2 *D_006ABF60;
extern S3ACEE4_3 *D_006ABF64;
extern s32 D_006ABF68;
extern s32 D_006ABF6C;
extern s32 D_006ABF70;
extern s32 D_006ABF74;
extern s32 D_006ABF78;
extern s32 D_006ABF7C;
void func_00404214(s32);
void cScriptBase_SetGameSymsAdded(s32 arg0) {
    D_006ABF78 = (s32)D_006ABF60->unk6;
    D_006ABF7C = (s32)D_006ABF64->unk6;
    D_006ABF74 = (s32)D_006ABF5C->unk6;
    D_006ABF70 = (s32)D_006ABF58->unk6;
    func_00404214(D_006ABF68);
    func_00404214(D_006ABF6C);
}

}
