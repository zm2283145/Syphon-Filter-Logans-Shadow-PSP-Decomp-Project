/* Functions between 0x2E0000 and 0x2F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_002E0764(s32);
void func_002EBEAC(s32);
void func_002E0880(s32 arg0) {
    func_002EBEAC(arg0);
    func_002E0764(arg0);
}

struct S2E08AC;
struct S2E08AC_1;
struct S2E08AC {
    PAD(0, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x58);
    s32 unk58;
};
struct S2E08AC_1 {
    PAD(0, 0x1200);
    s32 unk1200;
};
extern S2E08AC_1 D_00676A40;
void func_003F23EC(s32, s32, s32);
void func_002E08AC(S2E08AC *self) {
    s32 temp_a0;

    temp_a0 = self->unk4C;
    if (temp_a0 != -1) {
        if (!((self->unk58 == 0) & 0xFF)) {
            func_003F23EC(D_00676A40.unk1200, temp_a0, 0);
        }
        self->unk4C = -1;
    }
}

struct S2E08AC;
void func_002E08AC(S2E08AC *);
void func_002EC060(s32);
void func_002E0914(s32 arg0) {
    func_002EC060(arg0);
    func_002E08AC((S2E08AC *)arg0);
}

void func_002E0940(s32);
void func_002EBE34(void *);
void func_002E0970(s32 arg0) {
    func_002EBE34((void *)arg0);
    func_002E0940(arg0);
}

extern char D_005E3448[];
s32 func_002E0DB4(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_002E0EC4(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x80, 0, D_005E3448, 0x3A);
    if (temp_v0 != 0) {
        func_002E0DB4(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2E123C_1;
struct S2E123C;
struct S2E123C_1 {
    PAD(0, 0x68);
    s32 unk68;
};
struct S2E123C {
    PAD(0, 0x74);
    S2E123C_1 *unk74;
};
void func_002EB05C(void *);
void func_002E123C(S2E123C *self) {
    S2E123C_1 *temp_a0;

    func_002EB05C(self);
    temp_a0 = self->unk74;
    if (temp_a0 != 0) {
        temp_a0->unk68 = temp_a0->unk68 | 2;
    }
}

extern char D_005E34E8[];
s32 func_002E0F58(s32);
s32 func_002E13E0(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xA0, 0, D_005E34E8, 0x3A);
    if (temp_v0 != 0) {
        func_002E0F58(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2E2694 {
    PAD(0, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x54);
    s8 unk54;
};
s32 func_002ED2D0(void *, s32, s32, s32, s32);
s32 func_002E2694(S2E2694 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 3 && arg1 == self->unk4C) {
        self->unk54 = 1;
        return 1;
    }
    return func_002ED2D0(self, arg1, arg2, arg3, arg4);
}

s32 func_002E26FC(s32, s32);
s32 func_002E2760(s32 arg0) {
    return func_002E26FC(arg0, 0x12);
}

struct S2E2CC0 {
    VEntry *unk0;
};
void func_002E2CC0(S2E2CC0 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a0;
    VEntry *temp_a2;

    if (arg1 != 0) {
        temp_a2 = self->unk0;
        entry = &temp_a2[34];
        ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
    }
    if (arg2 != 0) {
        temp_a0 = self->unk0;
        entry2 = &temp_a0[33];
        ((s32 (*)(void *, s32, s32))entry2->func)((char *)self + entry2->adjust, arg2, 0);
    }
}

extern char D_005E358C[];
s32 func_002E14B8(s32);
s32 func_002E2F04(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xC0, 0, D_005E358C, 0x3A);
    if (temp_v0 != 0) {
        func_002E14B8(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

void func_002E3088(s32, s32);
s32 func_002E328C(s32);
s32 func_002E33FC(s32 arg0, s32 arg1) {
    func_002E3088(arg0, func_002E328C(arg1));
    return arg0;
}

struct S2E3434 {
    s32 unk0;
};
extern char D_006144E0[];
void *func_002E3434(S2E3434 *self, s32 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        return (void *)(temp_a0 + arg1 * 2);
    }
    return D_006144E0;
}

struct S2E3D00 {
    PAD(0, 0xB4);
    s32 unkB4;
    PAD(0xB8, 0xC0);
    s8 unkC0;
};
void func_002E35FC(void *, s32, s32);
void func_002E3D00(S2E3D00 *self) {
    func_002E35FC((char *)self + 0x90, self->unkB4, -1);
    self->unkC0 = 1;
}

struct S2E3D00;
struct S2E3D38 {
    PAD(0, 0xB4);
    s32 unkB4;
    PAD(0xB8, 0xE4);
    s32 unkE4;
};
void func_002E3D00(S2E3D00 *);
void func_002E3D38(S2E3D38 *self) {
    self->unkB4 = self->unkE4;
    func_002E3D00((S2E3D00 *)self);
}

struct S2E3D38;
struct S2E3D58 {
    PAD(0, 0xC0);
    s8 unkC0;
};
s32 func_002E34CC(void *, s32);
void func_002E3D38(S2E3D38 *);
void func_002E3D58(S2E3D58 *self, s32 arg1) {
    func_002E3D38((S2E3D38 *)self);
    func_002E34CC((char *)self + 0x90, arg1);
    self->unkC0 = 1;
}

struct S2E3F8C {
    PAD(0, 0xB4);
    s32 unkB4;
    PAD(0xB8, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xE4);
    s32 unkE4;
};
s32 func_002E33FC(s32, s32);
s32 func_002E36E4(void *);
void func_002E3F8C(S2E3F8C *self, s32 arg1) {
    s32 temp_v0;
    void *temp_s1;

    temp_s1 = (void *)((char *)self + 0x90);
    func_002E33FC((s32)temp_s1, arg1);
    temp_v0 = func_002E36E4(temp_s1);
    self->unkB4 = temp_v0;
    self->unkE4 = temp_v0;
    self->unkC0 = 1;
}

struct S2E4128 {
    VEntry *unk0;
};
void func_002ED248(void *, f32);
void func_002E4128(S2E4128 *self, f32 fparg0) {
    VEntry *entry;

    func_002ED248(self, fparg0);
    entry = &self->unk0[31];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

extern char D_005E367C[];
s32 func_002E4038(s32);
s32 func_002E43C8(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xF0, 0, D_005E367C, 0x3A);
    if (temp_v0 != 0) {
        func_002E4038(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2E4850_1;
struct S2E4850;
struct S2E4850_1 {
    VEntry *unk0;
};
struct S2E4850 {
    PAD(0, 4);
    S2E4850_1 *unk4;
};
void func_002E4850(S2E4850 *self, s32 arg1) {
    VEntry *entry;
    S2E4850_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S2E4880_1;
struct S2E4880;
struct S2E4880_1 {
    VEntry *unk0;
};
struct S2E4880 {
    PAD(0, 4);
    S2E4880_1 *unk4;
};
void func_002E4880(S2E4880 *self) {
    VEntry *entry;
    S2E4880_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2E48B0 {
    u16 unk0;
};
s32 func_003ED9AC(s32, s32);
s32 func_002E48B0(S2E48B0 *self, s32 arg1) {
    u16 temp_s0;

    temp_s0 = self->unk0;
    return temp_s0 == (func_003ED9AC(arg1, arg1) & 0xFFFF);
}

struct S2E48E4 {
    void *unk0;
    PAD(4, 0x50);
    s32 unk50;
    s16 unk54;
    s16 unk56;
    f32 unk58;
    f32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s8 unk74;
};
extern char D_0064FB90[];
s32 func_00411F0C(void *);
void *func_002E48E4(S2E48E4 *self) {
    func_00411F0C(self);
    self->unk0 = (void *)D_0064FB90;
    self->unk54 = 0;
    self->unk56 = 0;
    self->unk50 = 0;
    self->unk58 = 0.0f;
    self->unk5C = 0.0f;
    self->unk6C = 0;
    self->unk68 = -1;
    self->unk74 = 0;
    self->unk70 = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    return self;
}

struct S2E7480 {
    PAD(0, 0x4C);
    s32 unk4C;
};
extern char D_005E38AC[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_003EE020(s32, s32);
void func_002E7480(S2E7480 *self) {
    s32 temp_s1;

    func_002EBE34(self);
    func_003841C4(D_005E38AC, 0x6A);
    temp_s1 = self->unk4C;
    if (temp_s1 != 0) {
        func_003EE020(temp_s1 + 0x14, 2);
        func_003844E4((void *)temp_s1);
    }
    self->unk4C = 0;
}

struct S2E84E8 {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_002E8184(void *, s32);
void func_002E84E8(S2E84E8 *self, s32 arg1) {
    self->unk4C = arg1;
    func_002E8184(self, 0);
}

struct S2E84E8;
void func_002E84E8(S2E84E8 *, s32);
void func_002EC1CC(s32);
void func_002E8508(s32 arg0) {
    func_002EC1CC(arg0);
    func_002E84E8((S2E84E8 *)arg0, 0);
}

struct S2E84E8;
void func_002EC1F0(s32);
void func_002E8538(s32 arg0) {
    func_002EC1F0(arg0);
    func_002E84E8((S2E84E8 *)arg0, 1);
}

struct S2E8568 {
    PAD(0, 0x64);
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
};
void func_002E8568(S2E8568 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    self->unk64 = arg1;
    self->unk68 = arg2;
    self->unk6C = arg3;
    self->unk70 = arg4;
    self->unk74 = arg5;
    func_002E8184(self, 0);
}

extern char D_005E3A14[];
s32 func_002E8034(s32);
s32 func_002E85A4(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x78, 0, D_005E3A14, 0x3A);
    if (temp_v0 != 0) {
        func_002E8034(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2E8FA4 {
    PAD(0, 0x9C);
    s32 unk9C;
};
extern char D_005E3AA8[];
void func_002DEC3C(void *);
void func_002E8FA4(S2E8FA4 *self) {
    s32 temp_s1;

    func_002DEC3C(self);
    if (self->unk9C != 0) {
        func_003841C4(D_005E3AA8, 0x80);
        temp_s1 = self->unk9C;
        if (temp_s1 != 0) {
            func_003EE020(temp_s1 + 0x14, 2);
            func_003844E4((void *)temp_s1);
        }
        self->unk9C = 0;
    }
}

struct S2EA794 {
    PAD(0, 0x9C);
    s32 unk9C;
    PAD(0xA0, 0xA2);
    u16 unkA2;
};
s32 func_002EA794(S2EA794 *self, s32 arg1) {
    if (arg1 < 0 || arg1 >= (s32)self->unkA2) {
        return -1;
    }
    return *(s32 *)((char *)(self->unk9C + arg1 * 0x14) + 0xC);
}

struct S2EA7D0 {
    VEntry *unk0;
    PAD(4, 0xA2);
    u16 unkA2;
};
void func_002DE9C8(void *, s32, s32);
void func_002EA7D0(S2EA7D0 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a0;

    temp_a0 = self->unk0;
    entry = &temp_a0[31];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, 1, self->unkA2);
    func_002DE9C8(self, 0, 0);
}

extern char D_005E3C34[];
s32 func_002EA044(s32);
s32 func_002EAA18(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x100, 0, D_005E3C34, 0x3A);
    if (temp_v0 != 0) {
        func_002EA044(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2EB444 {
    PAD(0, 0x54);
    s32 unk54;
    PAD(0x58, 0x74);
    s32 unk74;
    PAD(0x78, 0x82);
    u8 unk82;
};
void func_002EAFC4(s32, s32);
s32 func_003EE7F8(void *);
void func_003F3360(s32, s32);
void func_002EB444(S2EB444 *self) {
    s32 temp_s1;

    temp_s1 = self->unk74;
    if (temp_s1 != 0) {
        func_003F3360(temp_s1, func_003EE7F8((char *)self + 0x4C));
    }
    if (self->unk82 != 0) {
        func_002EAFC4(self->unk74, self->unk54);
    }
}

struct S2EB500_1;
struct S2EB500;
struct S2EB500_1 {
    PAD(0, 0x20);
    s32 unk20;
};
struct S2EB500 {
    PAD(0, 0x70);
    s32 unk70;
    S2EB500_1 *unk74;
};
s32 func_002DE1E4(void);
s32 func_002E6AF8(s32, s32);
s32 func_002EB500(S2EB500 *self, s32 arg1) {
    s32 temp_v0;
    S2EB500_1 *temp_a0;

    temp_v0 = func_002E6AF8(func_002DE1E4(), arg1);
    temp_a0 = self->unk74;
    self->unk70 = temp_v0;
    if (temp_a0 != 0) {
        temp_a0->unk20 = self->unk70;
    }
    return temp_v0;
}

extern char D_005E3CD4[];
s32 func_002EAB2C(s32);
s32 func_002EB55C(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x90, 0, D_005E3CD4, 0x3A);
    if (temp_v0 != 0) {
        func_002EAB2C(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2EB678;
struct S2EB678_1;
struct S2EB678 {
    s32 unk0;
    S2EB678 *unk4;
    S2EB678 *unk8;
};
struct S2EB678_1 {
    S2EB678 *unk0;
};
extern S2EB678 *D_00614580;
extern char D_006A0100[];
s32 func_002EB61C(s32);
void func_002EB678(S2EB678 *self) {
    S2EB678_1 *temp_a0;

    temp_a0 = (S2EB678_1 *)((char *)D_006A0100 + func_002EB61C(self->unk0) * 4);
    self->unk8 = temp_a0->unk0;
    temp_a0->unk0 = self;
    self->unk4 = D_00614580;
    D_00614580 = self;
}

struct S2EB6CC {
    s32 unk0;
    PAD(4, 8);
    S2EB6CC *unk8;
};
s32 func_0043C04C(void *, void *);
void *func_002EB6CC(s32 arg0) {
    S2EB6CC *var_s1;

    var_s1 = (S2EB6CC *)(*(s32 *)((char *)((char *)D_006A0100 + func_002EB61C(arg0) * 4)));
    if (var_s1 != 0) {
loop_1:
        if (func_0043C04C((void *)arg0, (void *)var_s1->unk0) != 0) {
            var_s1 = var_s1->unk8;
            if (var_s1 == 0) {
                goto block_3;
            }
            goto loop_1;
        }
        return var_s1;
    }
block_3:
    return 0;
}

struct S2EB740 {
    PAD(0, 0xC);
    VEntry *unkC;
};
void *func_002EB6CC(s32);
s32 func_002EB740(s32 arg0) {
    VEntry *entry;
    S2EB740 *temp_v0;

    temp_v0 = (S2EB740 *)(s32)func_002EB6CC(arg0);
    if (temp_v0 != 0) {
        entry = &temp_v0->unkC[1];
        return ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    }
    return 0;
}

struct S2EB78C {
    void *unk0;
};
extern s32 D_00614584;
extern char D_00662428[];
void func_002EB78C(S2EB78C *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00662428;
        D_00614584 -= 1;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2EB7D0_1;
struct S2EB7D0;
struct S2EB7D0_2;
struct S2EB7D0_1 {
    s8 unk0;
};
struct S2EB7D0 {
    PAD(0, 4);
    S2EB7D0_1 *unk4;
};
struct S2EB7D0_2 {
    s8 unk0;
};
s32 func_002EB7D0(S2EB7D0 *self, S2EB7D0_2 *arg1) {
    S2EB7D0_1 *temp_a0;

    if (arg1 != 0 && arg1->unk0 != 0) {
        temp_a0 = self->unk4;
        if (temp_a0 != 0 && temp_a0->unk0 != 0) {
            return func_0043C04C(temp_a0, arg1) == 0;
        }
    }
    return 0;
}

struct S2ED518 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
s32 func_002ED364(s32, s32);
s32 func_002ED518(s32 arg0, s32 arg1) {
    S2ED518 *temp_v0;

    temp_v0 = (S2ED518 *)func_002ED364(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk8 == 1) {
        return temp_v0->unk10;
    }
    return 0;
}

struct S2ED55C {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
s32 func_002ED55C(s32 arg0, s32 arg1) {
    S2ED55C *temp_v0;

    temp_v0 = (S2ED55C *)func_002ED364(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk8 == 2) {
        return temp_v0->unk10;
    }
    return 0;
}

struct S2ED5A0 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    u8 unk10;
};
s32 func_002ED5A0(s32 arg0, s32 arg1) {
    S2ED5A0 *temp_v0;

    temp_v0 = (S2ED5A0 *)func_002ED364(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk8 == 3) {
        return (s32)temp_v0->unk10;
    }
    return 0;
}

struct S2ED5E4 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
s32 func_002ED5E4(s32 arg0, s32 arg1) {
    S2ED5E4 *temp_v0;

    temp_v0 = (S2ED5E4 *)func_002ED364(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk8 == 4) {
        return temp_v0->unk10;
    }
    return 0;
}

struct S2ED628 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
};
f32 func_002ED628(s32 arg0, s32 arg1) {
    S2ED628 *temp_v0;

    temp_v0 = (S2ED628 *)func_002ED364(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk8 == 5) {
        return temp_v0->unk10;
    }
    return 0.0f;
}

struct S2ED6B8 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
s32 func_002ED3DC(s32, s32);
void func_002ED6B8(s32 arg0, s32 arg1, s32 arg2) {
    S2ED6B8 *temp_v0;

    temp_v0 = (S2ED6B8 *)func_002ED3DC(arg0, arg1);
    temp_v0->unk8 = 2;
    temp_v0->unk10 = arg2;
}

struct S2ED6E8 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s8 unk10;
};
void func_002ED6E8(s32 arg0, s32 arg1, u8 arg2) {
    S2ED6E8 *temp_v0;

    temp_v0 = (S2ED6E8 *)func_002ED3DC(arg0, arg1);
    temp_v0->unk8 = 3;
    temp_v0->unk10 = (s8)arg2;
}

struct S2ED718 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
void func_002ED718(s32 arg0, s32 arg1, s32 arg2) {
    S2ED718 *temp_v0;

    temp_v0 = (S2ED718 *)func_002ED3DC(arg0, arg1);
    temp_v0->unk8 = 4;
    temp_v0->unk10 = arg2;
}

struct S2ED748 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
};
void func_002ED748(s32 arg0, s32 arg1, f32 fparg0) {
    S2ED748 *temp_v0;

    temp_v0 = (S2ED748 *)func_002ED3DC(arg0, arg1);
    temp_v0->unk8 = 5;
    temp_v0->unk10 = fparg0;
}

struct S2EE03C {
    PAD(0, 0x2C);
    f32 unk2C;
    f32 unk30;
};
s32 func_002EBF30(void *, void *, s32, s32, s32);
void func_002EE03C(S2EE03C *self, f32 fparg0, f32 fparg1) {
    self->unk2C = fparg0;
    self->unk30 = fparg1;
    func_002EBF30(self, self, 0x14, 0, 0);
}

struct S2EE4A4 {
    void *unk0;
    PAD(4, 0x28);
    s8 unk28;
    s8 unk29;
    PAD(0x2A, 0x2C);
    s32 unk2C;
};
extern void *D_006277B8;
extern void *D_006277BC;
extern S2EE4A4 *D_0062CF84;
extern char D_00650520[];
extern char D_006624F0[];
extern char func_002EE120[];
extern char func_002EE148[];
void *func_002EE4A4(S2EE4A4 *self) {
    self->unk0 = (void *)D_006624F0;
    D_0062CF84 = self;
    self->unk0 = (void *)D_00650520;
    D_006277B8 = (void *)func_002EE120;
    D_006277BC = (void *)func_002EE148;
    self->unk28 = 0;
    self->unk29 = 1;
    self->unk2C = 0;
    return self;
}

extern s8 D_006145C0;
s32 func_00384A50(s32);
void func_002EE748(s32 arg0, s32 arg1) {
    D_006145C0 = func_00384A50(arg1);
}

struct S2EE76C {
    PAD(0, 0xC);
    s32 unkC;
    PAD(0x10, 0x28);
    u8 unk28;
    u8 unk29;
};
s32 func_004B4AD8(s32);
void func_002EE76C(S2EE76C *self, f32 fparg0) {
    if (self->unk28 != 0 && self->unk29 != 0) {
        func_004B4AD8(self->unkC);
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E42D0;
struct S2E42D0 { PAD(0, 0xB4); s32 unkB4; };
s32 func_002E37D4(void *);
s32 func_002E3CA8(void *, s32);
f32 func_002E3D9C(void *);
s32 func_002E3E4C(void *, s32, f32);
s32 func_002E42D0(S2E42D0 *self) {
    s32 value = func_002E3CA8(self, func_002E37D4(self));
    if (value) {
        f32 value2 = func_002E3D9C(self);
        self->unkB4 = func_002E3E4C(self, value - 1, value2);
        return 1;
    }
    return 0;
}

struct S2E433C;
struct S2E433C { PAD(0, 0xB4); s32 unkB4; };
s32 func_002E433C(S2E433C *self) {
    s32 value = func_002E37D4(self);
    s32 value2 = func_002E3CA8(self, value);
    if (value && value2 != value - 1) {
        f32 value3 = func_002E3D9C(self);
        self->unkB4 = func_002E3E4C(self, value2 + 1, value3);
        return 1;
    }
    return 0;
}

struct S2ED824;
struct S2ED824 : Virtuals<void, 15> { virtual s32 v16(s32); };
s32 func_002ED778(void *, void *);
s32 func_002ED824(S2ED824 *self, s32 arg1) {
    s32 value = self->v16(arg1);
    return func_002ED778(self, (void *)value);
}

}
