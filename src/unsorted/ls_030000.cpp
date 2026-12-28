/* Functions between 0x030000 and 0x040000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S30E18 {
    s32 unk0;
};
void func_0002E190(s32);
s32 func_00030E18(S30E18 *self) {
    func_0002E190((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S30E60 {
    s32 unk0;
};
void func_0002E1BC(s32);
s32 func_00030E60(S30E60 *self) {
    func_0002E1BC((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S30E88 {
    s32 unk0;
};
void func_0002E1D4(s32);
s32 func_00030E88(S30E88 *self) {
    func_0002E1D4((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S30EB0 {
    s32 unk0;
};
void func_0002E1EC(s32);
s32 func_00030EB0(S30EB0 *self) {
    func_0002E1EC((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S30F1C {
    s32 unk0;
};
void func_0002E2B4(s32);
s32 func_00030F1C(S30F1C *self) {
    func_0002E2B4((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S31AF0 {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
    s8 unkC;
};
extern s32 D_00628A6C;
extern char D_0062B418[];
s32 func_0036ACBC(void *);
void func_0036C160(s32, void *);
void *func_00031AF0(S31AF0 *self) {
    func_0036ACBC(self);
    self->unk8 = (void *)D_0062B418;
    self->unk0 = 5;
    func_0036C160(D_00628A6C, self);
    self->unkC = 0;
    return self;
}

struct S31B40 {
    PAD(0, 8);
    void *unk8;
};
void func_0036ACE0(void *, s32);
void func_0036AD5C(void *, s32);
s32 func_003844E4(void *);
void func_00031B40(S31B40 *self, s32 arg1) {
    if (self != 0) {
        self->unk8 = (void *)D_0062B418;
        func_0036AD5C(self, 1);
        func_0036ACE0(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S31D60 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00031D60(S31D60 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S31E84 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00031E84(S31E84 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S31EE0_2;
struct S31EE0_1;
struct S31EE0;
struct S31EE0_2 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S31EE0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    S31EE0_2 *unk48;
};
struct S31EE0 {
    PAD(0, 0x4C);
    S31EE0_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00031EE0(S31EE0 *self) {
    VEntry *entry;
    s32 var_v0;
    S31EE0_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        if ((temp_a0->unk48->unk10 != 0) & 0xFF) {
            entry = &temp_a0->unk10[38];
            var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
    return var_v0;
}

struct S31F38_1;
struct S31F38;
struct S31F38_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S31F38 {
    PAD(0, 0x4C);
    S31F38_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00031F38(S31F38 *self) {
    VEntry *entry;
    s32 var_v0;
    S31F38_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S31F78 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00031F78(S31F78 *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

struct S31FE4 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00031FE4(S31FE4 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;

    entry = &self->unk10[24];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[24];
        var_s1 = *(s32 *)((char *)((void *(*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x54);
    }
    return var_s1;
}

struct S323DC {
    PAD(0, 0x38);
    s32 unk38;
};
extern s32 D_00604338;
extern S323DC D_0060433C;
void func_000323DC(void) {
    D_0060433C.unk38 = D_00604338;
}

extern char D_00604388[];
extern char D_006044A4[];
s32 func_00032430(void *);
void func_00437838(void *);
void func_000328D8(void) {
    func_00032430(D_00604388);
    func_00437838(D_006044A4);
}

struct S32A28 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00032A28(S32A28 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S32B64 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00032B64(S32B64 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S32BC4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xE7);
    u8 unkE7;
};
extern char D_0062B794[];
void func_0019F020(void *);
void func_002D8C70(void *, s32);
void func_00032BC4(S32BC4 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0062B794;
        if (self->unkE7 != 0) {
            func_0019F020((char *)self + 0x90);
            self->unkE7 = 0;
        }
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S32C74 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0xE7);
    u8 unkE7;
};
void func_00032C74(S32C74 *self) {
    self->unk28 = (s8)(self->unk28 & ~1);
    if (self->unkE7 != 0) {
        func_0019F020((char *)self + 0x90);
        self->unkE7 = 0;
    }
}

struct S32CDC {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0xE7);
    u8 unkE7;
};
s32 func_00384764(s32, s32);
void func_003848BC(s32, void *);
s32 func_00032CDC(S32CDC *self, s32 arg1) {
    func_00384764(arg1, (self->unk28 & 1) & 0xFF);
    func_00384764(arg1, self->unkE7 & 0xFF);
    func_003848BC(arg1, (char *)self + 0x90);
    func_003848BC(arg1, (char *)self + 0xA0);
    return 1;
}

struct S32E08 {
    PAD(0, 0x60);
    s32 unk60;
};
void func_00032E08(S32E08 *self, f32 fparg0) {
    self->unk60 = (s32)fparg0;
}

struct S32EA8;
struct S32EA8_1;
struct S32EA8 {
    s32 unk0;
};
struct S32EA8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00032EA0(s32);
s32 func_00032EA8(S32EA8 *self) {
    VEntry *entry;
    S32EA8_1 *temp_v0;

    temp_v0 = (S32EA8_1 *)func_00032EA0(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S32EE4;
struct S32EE4_1;
struct S32EE4 {
    s32 unk0;
};
struct S32EE4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00032EE4(S32EE4 *self) {
    VEntry *entry;
    S32EE4_1 *temp_v0;

    temp_v0 = (S32EE4_1 *)func_00032EA0(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

extern s32 D_0058BF70;
extern s32 D_0058BF74;
extern char D_005C0DF4[];
extern char D_005C0E44[];
extern f32 D_006044B0;
extern void *D_00678EFC;
extern s32 D_00678F00;
extern s32 D_00678F04;
extern char func_00032E6C[];
s32 func_00032E18(void);
s32 func_003AC134(void *, void *, s32, s32);
s32 func_0058BF78(void);
s32 func_0058BFC0(void);
void func_00033FE4(void) {
    D_006044B0 = 32.0f;
    D_00678EFC = (void *)D_005C0E44;
    D_00678F04 = func_003AC134(D_005C0DF4, func_00032E6C, 0, 1);
    D_00678F00 = *(s32 *)((char *)func_00032E18());
    D_0058BF70 = func_0058BF78();
    D_0058BF74 = func_0058BFC0();
}

struct S34154 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00034154(S34154 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S3423C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0003423C(S3423C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S343BC {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_0062BA8C[];
void func_0001DF38(void *, s32);
void func_000343BC(S343BC *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0062BA8C;
        func_0001DF38(self, 2);
        func_0001DF38(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3CAF4 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern S3CAF4 *D_0062CF90;
extern char D_0065D054[];
extern char D_0065D064[];
void *func_0003CAF4(S3CAF4 *self) {
    self->unk0 = (void *)D_0065D054;
    D_0062CF90 = self;
    self->unk0 = (void *)D_0065D064;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    return self;
}

struct S3CAF4;
extern char D_006046A8[];
extern char D_006048FC[];
void *func_0003CAF4(S3CAF4 *);
void func_0003CFCC(void) {
    (s32)func_0003CAF4((S3CAF4 *)D_006046A8);
    func_00437838(D_006048FC);
}

struct S3CFF8 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
extern char D_00604908[];
extern S3CFF8 D_006794F0;
void func_0003CFF8(void) {
    D_006794F0.unk4 = 0;
    D_006794F0.unk6 = 0;
    D_006794F0.unk0 = 0;
    func_00437838(D_00604908);
}

struct S3DBCC {
    s32 unk0;
};
s32 func_0003D02C(s32);
s32 func_0003DA54(s32);
s32 func_002DA9AC(s32);
void func_0003DBCC(S3DBCC *self) {
    func_0003DA54(func_0003D02C(func_002DA9AC(self->unk0)));
}

struct S3DF1C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0003DF1C(S3DF1C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S3E4B4;
struct S3E4B4_1;
struct S3E4B4 {
    s32 unk0;
};
struct S3E4B4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0003E4AC(s32);
s32 func_0003E4B4(S3E4B4 *self) {
    VEntry *entry;
    S3E4B4_1 *temp_v0;

    temp_v0 = (S3E4B4_1 *)func_0003E4AC(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S3E4F0;
struct S3E4F0_1;
struct S3E4F0 {
    s32 unk0;
};
struct S3E4F0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0003E4F0(S3E4F0 *self) {
    VEntry *entry;
    S3E4F0_1 *temp_v0;

    temp_v0 = (S3E4F0_1 *)func_0003E4AC(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

extern s32 D_0058C31C;
extern s32 D_0058C320;
extern char D_005C1590[];
extern char D_005C15E4[];
extern void *D_00679514;
extern s32 D_00679518;
extern s32 D_0067951C;
extern char func_0003E478[];
s32 func_0003E424(void);
s32 func_0058C324(void);
s32 func_0058C36C(void);
void func_0003E52C(void) {
    D_00679514 = (void *)D_005C15E4;
    D_0067951C = func_003AC134(D_005C1590, func_0003E478, 0, 1);
    D_00679518 = *(s32 *)((char *)func_0003E424());
    D_0058C31C = func_0058C324();
    D_0058C320 = func_0058C36C();
}

struct S3E798 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0003E798(S3E798 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
