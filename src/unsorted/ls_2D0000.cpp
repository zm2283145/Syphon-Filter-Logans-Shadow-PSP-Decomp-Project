/* Functions between 0x2D0000 and 0x2E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E2C68[];
extern void *D_00686F58;
void func_002D0CB0(void) {
    D_00686F58 = (void *)D_005E2C68;
}

struct S2D0CC4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s8 unk14;
};
void *func_002D0CC4(S2D0CC4 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    return self;
}

struct S2D0CC4;
extern char D_0061422C[];
extern s32 D_00666784;
extern char D_00666788[];
void *func_002D0CC4(S2D0CC4 *);
void func_00437838(void *);
void *func_002D0CE4(s32 arg0) {
    if (D_00666784 == 0) {
        D_00666784 = 1;
        (s32)func_002D0CC4((S2D0CC4 *)D_00666788);
        func_00437838(D_0061422C);
    }
    return D_00666788;
}

struct S2D0D34 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};
void *func_002D0D34(S2D0D34 *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unkC = 0;
    return self;
}

void func_002D1A30(s32, s32, s32, s32, s32);
void func_002D1DB8(s32 arg0, s32 arg1, s32 arg2) {
    func_002D1A30(arg0, arg1, 0, 0, arg2);
}

struct S2D1E04 {
    PAD(0, 0xC);
    s32 unkC;
};
extern s8 D_00614228;
void func_002D1E04(S2D1E04 *self, s32 arg1) {
    self->unkC = arg1;
    D_00614228 = 1;
}

void func_002D2670(s32, s32, s32, s32, s32, s32, f32);
void func_002D29B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, f32 fparg0) {
    func_002D2670(arg0, arg1, arg2, arg2, arg3, arg4, fparg0);
}

struct S2D3550 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002D3550(S2D3550 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2D368C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002D368C(S2D368C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_002D36EC(s32 arg0) {
    return arg0 + 1 != 0;
}

struct S2D5540 {
    PAD(0, 0x2E);
    u16 unk2E;
    PAD(0x30, 0x34);
    s32 unk34;
    PAD(0x38, 0x44);
    s32 unk44;
};
void func_0038ABB4(s32, s32, s32);
s32 func_003F90A4(s32);
void func_002D5540(S2D5540 *self) {
    s32 temp_s0;
    u16 temp_s1;

    temp_s0 = self->unk44;
    if (temp_s0 != 0) {
        temp_s1 = self->unk2E;
        func_0038ABB4(temp_s0, (s32)temp_s1, func_003F90A4(self->unk34));
    }
}

struct S2D5714 {
    PAD(0, 0x44);
    s32 unk44;
    PAD(0x48, 0x59);
    s8 unk59;
};
void func_002D90C0(void *);
void func_002D5714(S2D5714 *self) {
    if (self->unk44 == 0) {
        self->unk59 = 1;
    }
    func_002D90C0(self);
}

struct S2D5974 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    f32 unk48;
};
void func_002D5974(S2D5974 *self) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[26];
    self->unk48 = 0.0f;
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    entry2 = &self->unk10[25];
    ((void (*)(void *))entry2->func)((char *)self + entry2->adjust);
}

struct S2D5974;
struct S2D5A40 {
    PAD(0, 0x48);
    f32 unk48;
    PAD(0x4C, 0x58);
    s8 unk58;
};
void func_002D5974(S2D5974 *);
void func_002D5A40(S2D5A40 *self) {
    self->unk58 = 1;
    self->unk48 = 0.0f;
    func_002D5974((S2D5974 *)self);
}

struct S2D5A94 {
    PAD(0, 0x44);
    s32 unk44;
};
s32 func_0038A698(s32);
s32 func_002D5A94(S2D5A94 *self) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = self->unk44;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = func_0038A698(temp_a0);
    }
    return var_v0;
}

struct S2D5ABC {
    PAD(0, 0x44);
    s32 unk44;
};
s32 func_0038A6BC(s32, s32);
s32 func_002D5ABC(S2D5ABC *self, s32 arg1) {
    s32 temp_a1;
    s32 var_v0;

    temp_a1 = self->unk44;
    var_v0 = 0;
    if (temp_a1 != 0) {
        var_v0 = func_0038A6BC(temp_a1, arg1);
    }
    return var_v0;
}

struct S2D5B84;
struct S2D5B84_1;
struct S2D5B84 {
    s32 unk0;
};
struct S2D5B84_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002D5B7C(s32);
s32 func_002D5B84(S2D5B84 *self) {
    VEntry *entry;
    S2D5B84_1 *temp_v0;

    temp_v0 = (S2D5B84_1 *)func_002D5B7C(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S2D5BC0;
struct S2D5BC0_1;
struct S2D5BC0 {
    s32 unk0;
};
struct S2D5BC0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002D5BC0(S2D5BC0 *self) {
    VEntry *entry;
    S2D5BC0_1 *temp_v0;

    temp_v0 = (S2D5BC0_1 *)func_002D5B7C(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

extern void *D_006142E0;
extern char func_002D6594[];
void func_002D6560(void) {
    D_006142E0 = (void *)func_002D6594;
}

extern void *D_006142E4;
extern char func_002D659C[];
void func_002D6580(void) {
    D_006142E4 = (void *)func_002D659C;
}

s32 func_002D6998(s32);
s32 func_002D70E4(s32);
s32 func_002D712C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_002D6998(arg0);
    if (temp_v0 >= 0) {
        return func_002D70E4(temp_v0);
    }
    return arg0;
}

extern char D_006143A8[];
s32 func_002D71A8(s32 arg0) {
    return *(s32 *)((char *)((char *)D_006143A8 + arg0 * 4));
}

extern char D_00614360[];
s32 func_002D7450(s32 arg0) {
    return *(s32 *)((char *)((char *)D_00614360 + arg0 * 4));
}

struct S2D8C20 {
    PAD(0, 0x38);
    s32 unk38;
};
extern char D_005E30AC[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_002D8C20(S2D8C20 *self) {
    s32 temp_a0;

    if (self->unk38 != 0) {
        func_003841C4(D_005E30AC, 0x2F8);
        temp_a0 = self->unk38;
        if (temp_a0 != 0) {
            func_003844E4((void *)temp_a0);
        }
        self->unk38 = 0;
    }
}

struct S2D8C20;
struct S2D8C70 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_0064EE18[];
void func_002D8B54(void *);
void func_002D8BD4(void *);
void func_002D8C20(S2D8C20 *);
void func_003EE948(void *, s32);
void func_002D8C70(S2D8C70 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0064EE18;
        func_002D8B54(self);
        func_002D8BD4(self);
        func_002D8C20((S2D8C20 *)self);
        func_003EE948(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2DAF70;
struct S2DAF70_1;
struct S2DAF70 {
    s32 unk0;
};
struct S2DAF70_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002DA9AC(s32);
s32 func_002DAF70(S2DAF70 *self) {
    VEntry *entry;
    s32 var_s0;
    S2DAF70_1 *temp_a0;

    temp_a0 = (S2DAF70_1 *)(*(void **)((char *)func_002DA9AC(self->unk0) + 0x3C));
    var_s0 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[21];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s0 = 1;
        }
    }
    return (var_s0 & 0xFF) & 0xFF;
}

struct S2DAFCC;
struct S2DAFCC_1;
struct S2DAFCC {
    s32 unk0;
};
struct S2DAFCC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002DAFCC(S2DAFCC *self) {
    VEntry *entry;
    s32 var_s0;
    S2DAFCC_1 *temp_a0;

    temp_a0 = (S2DAFCC_1 *)(*(void **)((char *)func_002DA9AC(self->unk0) + 0x3C));
    var_s0 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[22];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s0 = 1;
        }
    }
    return (var_s0 & 0xFF) & 0xFF;
}

struct S2DB028 {
    s32 unk0;
};
s32 func_002DB028(S2DB028 *self) {
    return (s32)*(f32 *)((char *)func_002DA9AC(self->unk0) + 0x1C);
}

struct S2DB084;
struct S2DB084_1;
struct S2DB084 {
    s32 unk0;
};
struct S2DB084_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_002DB084(S2DB084 *self) {
    VEntry *entry;
    S2DB084_1 *temp_v0;

    temp_v0 = (S2DB084_1 *)func_002DA9AC(self->unk0);
    entry = &temp_v0->unk10[86];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

struct S2DB1D4 {
    s32 unk0;
};
s32 func_002DB1D4(S2DB1D4 *self) {
    return (((*(s8 *)((char *)func_002DA9AC(self->unk0) + 0x28) & 0x40) != 0) & 0xFF) & 0xFF;
}

struct S2DB204 {
    s32 unk0;
};
s32 func_002DB204(S2DB204 *self) {
    return (((*(s8 *)((char *)func_002DA9AC(self->unk0) + 0x28) & 0x20) != 0) & 0xFF) & 0xFF;
}

struct S2DB234 {
    s32 unk0;
};
s32 func_002DB234(S2DB234 *self) {
    return (((*(s8 *)((char *)func_002DA9AC(self->unk0) + 0x28) & 0x80) != 0) & 0xFF) & 0xFF;
}

struct S2DB264 {
    s32 unk0;
};
s32 func_002DB264(S2DB264 *self) {
    return (((*(s8 *)((char *)func_002DA9AC(self->unk0) + 0x29) & 2) != 0) & 0xFF) & 0xFF;
}

struct S2DB570;
struct S2DB570_1;
struct S2DB570 {
    s32 unk0;
};
struct S2DB570_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_002DB570(S2DB570 *self) {
    VEntry *entry;
    S2DB570_1 *temp_v0;

    temp_v0 = (S2DB570_1 *)func_002DA9AC(self->unk0);
    entry = &temp_v0->unk10[86];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

struct S2DB6B8;
struct S2DB6B8_1;
struct S2DB6B8 {
    s32 unk0;
};
struct S2DB6B8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002DABA4(s32);
s32 func_002DB6B8(S2DB6B8 *self) {
    VEntry *entry;
    S2DB6B8_1 *temp_v0;

    temp_v0 = (S2DB6B8_1 *)func_002DABA4(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S2DB6F4;
struct S2DB6F4_1;
struct S2DB6F4 {
    s32 unk0;
};
struct S2DB6F4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002DB6F4(S2DB6F4 *self) {
    VEntry *entry;
    S2DB6F4_1 *temp_v0;

    temp_v0 = (S2DB6F4_1 *)func_002DABA4(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S2DD4B0 {
    PAD(0, 0xC);
    s32 unkC;
};
void func_002DCF04(s32, void *);
void func_002DD4B0(S2DD4B0 *self) {
    s32 temp_a1;

    if (self != 0) {
        temp_a1 = self->unkC;
        if (temp_a1 != 0) {
            func_002DCF04(temp_a1, self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D1174;
struct S2D1174_1;
struct S2D1174 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
struct S2D1174_1 { PAD(0, 4); s32 unk4; s32 unk8; };
s32 func_002D0DFC(S2D1174 *self);
s32 func_002D1174(S2D1174_1 *self) {
    self->unk4 = 0;
    s32 value = 0;
    if (self->unk8) {
        s32 value2 = self->unk8 + 0x108;
        value = value2;
    }
    func_002D0DFC((S2D1174 *)value);
    return 1;
}

struct S2D1DDC_1;
struct S2D1DDC;
struct S2D1DDC_1 { PAD(0, 0xC); u8 unkC; };
struct S2D1DDC { PAD(0, 0x108); S2D1DDC_1 unk108; };
s32 func_002D1DDC(s32 arg0, S2D1DDC *arg1) {
    S2D1DDC_1 *value = &arg1->unk108;
    s32 result = 0;
    if (value->unkC) {
        result = 1;
    }
    return result;
}

struct S2D6954_1;
struct S2D6954;
struct S2D6954_1 { char unk0[1]; };
struct S2D6954 { PAD(0, 4); S2D6954_1 unk4; };
s32 func_002D68BC(void *);
void func_004018B4(void *, void *, s32);
void *func_004018EC(void *, void *);
void func_002D6954(void *self) {
    S2D6954 local;
    func_004018B4(&local.unk4, self, 1);
    func_002D68BC(func_004018EC(&local, &local.unk4));
}

}
