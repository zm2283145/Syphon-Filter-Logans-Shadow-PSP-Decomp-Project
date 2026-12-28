/* Functions between 0x400000 and 0x410000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4008C4 {
    PAD(0, 0x18);
    void *unk18;
};
extern char D_00655128[];
s32 func_003844E4(void *);
void func_004002C0(void *);
void func_004008C4(S4008C4 *self, s32 arg1) {
    if (self != 0) {
        self->unk18 = (void *)D_00655128;
        func_004002C0(self);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern f32 D_00624960;
extern s8 D_0069E6C0;
void func_00400B74(void) {
    D_0069E6C0 = 1;
    D_00624960 = 32.0f;
}

extern s32 D_00624978;
void func_00400D84(s32 arg0) {
    D_00624978 = arg0;
}

extern s32 D_00624974;
void func_00400D90(s32 arg0) {
    D_00624974 = arg0;
}

s32 func_00400C98(s32, s32);
void func_00400E4C(s32);
void func_00400E7C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00400C98(arg0, 2);
    if (temp_v0 != -1) {
        func_00400E4C(temp_v0);
    }
}

struct S4017E8 {
    s32 unk0;
};
void *func_004017E8(S4017E8 *self) {
    self->unk0 = -1;
    return self;
}

struct S4017F8 {
    s32 unk0;
};
void *func_004017F8(S4017F8 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

struct S4018EC;
struct S4018EC_1;
struct S4018EC {
    s32 unk0;
};
struct S4018EC_1 {
    s32 unk0;
};
void *func_004018EC(S4018EC *self, S4018EC_1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S40215C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
};
void *func_0040215C(S40215C *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unkE = 0;
    return self;
}

struct S4021AC {
    s32 unk0;
    s32 unk4;
    s16 unk8;
};
void *func_004021AC(S4021AC *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

struct S402268 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
};
extern s32 D_00624984;
extern u16 D_00624990;
extern char D_006B50B0[];
void func_00402268(void) {
    s32 temp_a2;
    S402268 *temp_a0;

    D_00624990 += 1;
    temp_a2 = D_00624984 + 1;
    D_00624984 = temp_a2;
    if (temp_a2 >= 0x1E) {
        D_00624984 = 0;
    }
    temp_a0 = (S402268 *)((char *)D_006B50B0 + D_00624984 * 0xC);
    temp_a0->unk8 = (s16)(D_00624990 & 0xFFFF);
    temp_a0->unk0 = 0;
    temp_a0->unk4 = 0;
}

void func_0040231C(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4((void *)arg0);
    }
}

struct S402D18 {
    PAD(0, 0x814);
    s8 unk814;
};
s32 func_00402B40(void *, s32, s32);
s32 func_00402D18(S402D18 *self, s32 arg1) {
    return func_00402B40(self, arg1, (s32)self->unk814);
}

s32 func_00402314(s32);
s32 func_00402E04(s32 arg0) {
    func_00402314(arg0 + 0x14);
    return arg0;
}

void func_0040231C(s32, s32);
void func_00402E30(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_0040231C(arg0 + 0x14, 2);
        if (arg1 & 1) {
            func_003844E4((void *)arg0);
        }
    }
}

struct S403398 {
    PAD(0, 0x828);
    s8 unk828;
};
s32 func_00403280(void *, s32, s32, s32);
s32 func_00403398(S403398 *self, s32 arg1) {
    return func_00403280(self, arg1, 1, (s32)self->unk828);
}

s32 func_00402A5C(s32);
s32 func_00402AF8(s32);
void func_004033B8(s32 arg0, u8 arg1) {
    s32 temp_s0;
    s32 var_a0;

    temp_s0 = arg0 + 0x14;
    func_00402A5C(temp_s0);
    func_00402AF8(temp_s0);
    var_a0 = 0;
    if (!arg1) {
        do {
            var_a0 += 1;
        } while (var_a0 < 4);
    }
}

struct S40340C {
    s32 unk0;
};
extern char D_006B5218[];
void func_0040340C(void) {
    S40340C *var_a0;
    s32 var_a1;

    var_a1 = 0;
    var_a0 = (S40340C *)D_006B5218;
    do {
        var_a0->unk0 = 0;
        var_a1 += 1;
        var_a0 = (S40340C *)((char *)var_a0 + 4);
    } while (var_a1 < 8);
}

struct S403434 {
    s32 unk0;
};
void func_00403434(s32 arg0) {
    S403434 *var_a1;
    s32 var_a2;
    s32 var_a2_2;

    var_a2 = 0;
    var_a1 = (S403434 *)D_006B5218;
    do {
        var_a2 += 1;
    } while (var_a2 < 8);
    var_a2_2 = 0;
loop_3:
    var_a2_2 += 1;
    if (var_a1->unk0 != 0) {
        var_a1 = (S403434 *)((char *)var_a1 + 4);
        if (var_a2_2 >= 8) {
            return;
        }
        goto loop_3;
    }
    var_a1->unk0 = arg0;
}

struct S403480 {
    s32 unk0;
};
void func_00403480(s32 arg0) {
    S403480 *var_a1;
    s32 var_a2;

    var_a2 = 0;
    var_a1 = (S403480 *)D_006B5218;
    do {
        if (var_a1->unk0 == arg0) {
            var_a1->unk0 = 0;
        }
        var_a2 += 1;
        var_a1 = (S403480 *)((char *)var_a1 + 4);
    } while (var_a2 < 8);
}

struct S4035F8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    PAD(0xD, 0x10);
    void *unk10;
};
extern char D_006551C8[];
void *func_004035F8(S4035F8 *self) {
    self->unk10 = (void *)D_006551C8;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    return self;
}

struct S4038A0 {
    s32 unk0;
    s32 unk4;
    void *unk8;
};
extern char D_006551D8[];
void *func_004038A0(S4038A0 *self, s32 arg1, s32 arg2) {
    self->unk8 = (void *)D_006551D8;
    self->unk0 = arg2;
    self->unk4 = arg1;
    return self;
}

struct S403CC4 {
    PAD(0, 0x28);
    f32 unk28;
};
void func_00403CC4(S403CC4 *self) {
    self->unk28 = 0.0f;
}

struct S405C78 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_00405C78(S405C78 *self) {
    return self->unk1C + 0x40;
}

struct S407E80;
struct S407E80_1;
struct S407E80 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
struct S407E80_1 {
    PAD(0, 0x3C);
    void *unk3C;
    s8 unk40;
    s8 unk41;
    s16 unk42;
    s16 unk44;
    PAD(0x46, 0x48);
    s16 unk48;
    s16 unk4A;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s8 unk60;
};
extern char D_006249C4[];
extern char D_006249D0[];
extern char D_0064E2DC[];
extern S407E80 D_0069F270;
extern S407E80_1 D_006B5240;
s32 func_00388D40(void *);
void func_00437838(void *);
void func_00407E80(void) {
    func_00388D40(&D_006B5240);
    D_006B5240.unk3C = (void *)D_0064E2DC;
    D_006B5240.unk40 = 0;
    D_006B5240.unk41 = 0;
    D_006B5240.unk42 = 1;
    D_006B5240.unk44 = 0;
    D_006B5240.unk48 = 0;
    D_006B5240.unk4A = 0;
    D_006B5240.unk4C = 0;
    D_006B5240.unk50 = 0;
    D_006B5240.unk54 = 0;
    D_006B5240.unk58 = 0;
    D_006B5240.unk5C = 0;
    D_006B5240.unk60 = 0;
    func_00437838(D_006249C4);
    D_0069F270.unk4 = 0;
    D_0069F270.unk6 = 0;
    D_0069F270.unk0 = 0;
    func_00437838(D_006249D0);
}

extern char D_0065535C[];
void func_00577444(void *, s32);
void func_00408810(s32 arg0) {
    func_00577444(D_0065535C, arg0);
}

extern char D_00655374[];
void func_005776A4(void *, s32);
void func_004088EC(s32 arg0) {
    func_005776A4(D_00655374, arg0);
}

struct S4090D4 {
    s32 unk0;
    s32 unk4;
};
void func_00408B78(s32, s32, s32);
s32 func_004090D4(S4090D4 *self) {
    func_00408B78(self->unk0, self->unk4, 0);
    return 0;
}

struct S4090FC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_004090FC(S4090FC *self) {
    func_00408B78(self->unk0, self->unk4, (self->unk8 != 0) & 0xFF);
    return 0;
}

struct S4091D0 {
    s32 unk0;
};
void func_004089DC(s32, s32);
s32 func_004091D0(S4091D0 *self) {
    func_004089DC(self->unk0, 1);
    return 0;
}

struct S4091F4 {
    s32 unk0;
    s32 unk4;
};
s32 func_004091F4(S4091F4 *self) {
    func_004089DC(self->unk0, (self->unk4 != 0) & 0xFF);
    return 0;
}

struct S409470 {
    s32 unk0;
    s32 unk4;
};
void func_00409240(s32, s32);
s32 func_00409470(S409470 *self) {
    func_00409240(self->unk0, self->unk4);
    return 0;
}

struct S409FD8 {
    s32 unk0;
    s32 unk4;
};
s32 func_002DA9AC(s32);
void func_00409F80(s32, s32);
s32 func_00409FD8(S409FD8 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_00409F80(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S40A498 {
    s32 unk0;
    s32 unk4;
};
void func_0040A440(s32, s32);
s32 func_0040A498(S40A498 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_0040A440(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S40A528 {
    s32 unk0;
    s32 unk4;
};
void func_0040A4D0(s32, s32);
s32 func_0040A528(S40A528 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_0040A4D0(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S40BDA4 {
    s32 unk0;
};
void func_0040BC08(s32, s32);
s32 func_0040BDA4(S40BDA4 *self) {
    func_0040BC08(self->unk0, 1);
    return 0;
}

struct S40BDC8 {
    s32 unk0;
    s32 unk4;
};
s32 func_0040BDC8(S40BDC8 *self) {
    func_0040BC08(self->unk0, (self->unk4 != 0) & 0xFF);
    return 0;
}

struct S40D54C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0040D54C(s32 arg0, S40D54C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[8];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S40D97C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0040D97C(s32 arg0, S40D97C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S40EDA0;
struct S40EDA0_1;
struct S40EDA0 {
    s32 unk0;
    u8 unk4;
};
struct S40EDA0_1 {
    VEntry *unk0;
};
void func_0040EDA0(S40EDA0 *self, S40EDA0_1 *arg1) {
    VEntry *entry;
    s32 temp_a2;
    u8 temp_a4;

    temp_a2 = self->unk0;
    if ((temp_a2 + 1 != 0) & 0xFF) {
        entry = &arg1->unk0[2];
        temp_a4 = self->unk4;
        ((void (*)(void *, s32, s32, void *, s32))entry->func)((char *)arg1 + entry->adjust, temp_a2, temp_a4, (char *)self + 8, temp_a4);
    }
}

}
