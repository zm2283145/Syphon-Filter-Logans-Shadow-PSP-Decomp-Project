/* Functions between 0x230000 and 0x240000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S230E88 {
    PAD(0, 4);
    s32 unk4;
};
void func_00230AE4(void *, s32, s32);
void func_00230E88(S230E88 *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->unk4;
    if (temp_a2 == 1 || temp_a2 == 2 || temp_a2 == 5 || temp_a2 == 8) {
        func_00230AE4(self, arg1, 1);
    }
}

struct S231344 {
    PAD(0, 0x13C0);
    f32 unk13C0;
};
extern f32 D_006123C4;
extern S231344 D_00676A40;
s32 func_00231344(s32 arg0) {
    if (!(D_00676A40.unk13C0 < D_006123C4)) {
        return 1;
    }
    return 0;
}

struct S231658 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    s8 unk30;
    s8 unk31;
    PAD(0x32, 0x34);
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
};
void *func_00231658(S231658 *self) {
    self->unk0 = 0.2f;
    self->unk4 = 0.2f;
    self->unk8 = 0.2f;
    self->unkC = 0.0f;
    self->unk10 = 0.8f;
    self->unk14 = 0.8f;
    self->unk18 = 0.8f;
    self->unk1C = 0.8f;
    self->unk20 = 0xFF000000;
    self->unk24 = 0.0f;
    self->unk28 = 0.0f;
    self->unk2C = 0.0f;
    self->unk30 = 0;
    self->unk31 = 0;
    self->unk34 = 0.98f;
    self->unk38 = 0.0f;
    self->unk3C = 1.5f;
    self->unk40 = 0.1f;
    return self;
}

struct S231A08 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00231A08(s32 arg0, S231A08 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S231A4C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00231A4C(s32 arg0, S231A4C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[4];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

extern s32 D_006298A4;
s32 func_0022FCE8(s32, s32, s32);
void func_00231A80(s32 arg0) {
    func_0022FCE8(D_006298A4, arg0, 1);
}

void func_0022FA34(s32, s32, f32, f32, f32, f32);
void func_00231AC8(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    func_0022FA34(D_006298A4, arg0, 0.0f, fparg0, fparg1, fparg2);
}

struct S234598 {
    PAD(0, 0x7C);
    void *unk7C;
};
extern char D_00660F50[];
extern char func_00234520[];
s32 func_003844E4(void *);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_00234598(S234598 *self, s32 arg1) {
    if (self != 0) {
        self->unk7C = (void *)D_00660F50;
        func_004393B0((char *)self + 4, 0xA, 0xC, func_00234520, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern s8 D_0069C89C;
extern s8 D_0069C89D;
extern s8 D_0069C89E;
extern f32 D_0069C8A0;
void func_00235DE0(void) {
    D_0069C89C = 0;
    D_0069C89D = 0;
    D_0069C89E = 0;
    D_0069C8A0 = -1.0f;
}

extern char D_005DE714[];
extern s32 D_006298A0;
s32 func_002342F4(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_00235FB8(void) {
    s32 temp_v0;
    s32 var_s1;

    if (D_006298A0 == 0) {
        var_s1 = 0;
        temp_v0 = operator_new_tracked(0x5A0, 0, D_005DE714, 0x8A);
        if (temp_v0 != 0) {
            func_002342F4(temp_v0);
            var_s1 = temp_v0;
        }
        D_006298A0 = var_s1;
    }
    return D_006298A0;
}

s32 func_00237618(s32);
void func_00237C80(s32, f32);
s32 func_003F8278(s32);
void func_00237CB8(f32 fparg0) {
    if (func_003F8278(D_006298A0) == 0) {
        func_00237618(D_006298A0);
        func_00237C80(D_006298A0, fparg0);
    }
}

s32 func_0023818C(s32);
void func_002C6578(s32, f32);
void func_002382C4(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6578(temp_v0, fparg0);
    }
}

void func_002C6D40(s32, f32);
void func_002385FC(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6D40(temp_v0, fparg0);
    }
}

void func_002C6D68(s32, f32);
void func_002386B0(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6D68(temp_v0, fparg0);
    }
}

void func_002C6D90(s32, f32);
void func_00238764(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6D90(temp_v0, fparg0);
    }
}

void func_002C6D98(s32, f32);
void func_00238818(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6D98(temp_v0, fparg0);
    }
}

void func_002C6DA0(s32, f32);
void func_002388CC(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6DA0(temp_v0, fparg0);
    }
}

void func_002C6DA8(s32, f32);
void func_00238980(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6DA8(temp_v0, fparg0);
    }
}

void func_002C6DB0(s32, f32);
void func_00238A34(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6DB0(temp_v0, fparg0);
    }
}

void func_002C6DDC(s32, f32);
void func_00238AE8(s32 arg0, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0023818C(arg0);
    if (temp_v0 != 0) {
        func_002C6DDC(temp_v0, fparg0);
    }
}

void func_00237CB8(f32);
void func_00238D24(f32 fparg0) {
    if (func_003F8278(D_006298A0) == 0) {
        func_00237CB8(fparg0);
    }
}

struct S239488 {
    PAD(0, 0x184);
    s32 unk184;
};
s32 func_0023946C(s32, s32);
s32 func_00239488(s32 arg0, s32 arg1) {
    s32 var_v0;
    S239488 *temp_v0;

    temp_v0 = (S239488 *)func_0023946C(arg0, arg1);
    var_v0 = -1;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk184;
    }
    return var_v0;
}

struct S23AE04_1;
struct S23AE04;
struct S23AE04_1 {
    PAD(0, 0x42);
    u16 unk42;
};
struct S23AE04 {
    PAD(0, 0x19C);
    S23AE04_1 *unk19C;
};
s32 func_00239450(void *, s32);
s32 func_0023AE04(S23AE04 *self, s32 arg1) {
    s32 var_a0;
    S23AE04_1 *temp_a1;

    temp_a1 = self->unk19C;
    var_a0 = arg1;
    if (arg1 < 0 || var_a0 >= (s32)temp_a1->unk42) {
        var_a0 = 0;
    }
    return func_00239450(temp_a1, var_a0);
}

struct S23B044 {
    void *unk0;
};
extern s32 D_0062989C;
extern char D_00645BE0[];
extern char D_00660FD8[];
void func_0023AE68(void *);
void func_002C2518(void *, s32);
void func_0023B044(S23B044 *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00645BE0;
        func_0023AE68(self);
        func_002C2518((char *)self + 8, 2);
        self->unk0 = (void *)D_00660FD8;
        D_0062989C = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S23B0BC {
    PAD(0, 0x198);
    s32 unk198;
    s32 unk19C;
};
extern char D_005DF344[];
extern s32 D_0062EF6C;
s32 func_00239488(s32, s32);
s32 func_002BCB68(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0023B0BC(S23B0BC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002BCB68(D_0062EF6C, self->unk19C, arg2, arg3, arg4, arg5, arg6, arg7);
    self->unk198 = func_00239488(self->unk19C, (s32)D_005DF344);
    return 1;
}

extern char D_005DF524[];
s32 func_0023D2B4(s32);
s32 func_0023E554(s32 arg0) {
    return *(s32 *)((char *)((char *)D_005DF524 + *(s32 *)((char *)func_0023D2B4(arg0) + 0xA0) * 4));
}

}
