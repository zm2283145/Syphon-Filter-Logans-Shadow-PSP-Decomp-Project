/* Functions between 0x090000 and 0x0A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00628EE4;
extern s32 D_006862D0;
extern s32 D_006862D4;
extern s32 D_006862D8;
s32 func_00384504(s32, s32, s32);
void func_003A6148(s32, s32);
void func_003F7DE4(s32);
void func_0009006C(s32 arg0) {
    func_003A6148(0, 0);
    if (D_006862D0 != 0 && D_006862D4 != 0) {
        func_00384504(D_006862D4, D_006862D0, 0x400000);
        func_003F7DE4(D_00628EE4);
    }
    D_006862D4 = 0;
    D_006862D0 = 0;
    D_006862D8 = 0;
}

s32 func_00090350(s32 arg0) {
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = D_006862D8 + arg0;
    if (temp_a0 <= 0x400000) {
        temp_v0 = D_006862D4 + D_006862D8;
        D_006862D8 = temp_a0 + 0xF & ~0xF;
        return temp_v0;
    }
    return 0;
}

struct S903A8 {
    void *unk0;
};
extern char D_005C74CC[];
extern char D_00634024[];
s32 func_002EB824(void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_000903A8(void) {
    S903A8 *temp_v0;
    S903A8 *var_s1;

    var_s1 = 0;
    temp_v0 = (S903A8 *)operator_new_tracked(0xF0, 0, D_005C74CC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00634024;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S90C50 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};
extern char D_005C7678[];
extern char D_00634134[];
s32 func_003879E0(void *);
void *func_00090C50(void) {
    S90C50 *temp_v0;
    S90C50 *var_s1;

    var_s1 = 0;
    temp_v0 = (S90C50 *)operator_new_tracked(0x70, 0, D_005C7678, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00634134;
        temp_v0->unk54 = 0;
        temp_v0->unk50 = 0;
        temp_v0->unk4C = 0;
        func_003879E0((char *)temp_v0 + 0x58);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S92124 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
};
extern char D_00634388[];
void *func_00092124(S92124 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00634388;
    self->unk4C = 0;
    return self;
}

struct S92124;
extern char D_005C7A34[];
void *func_00092124(S92124 *);
s32 func_000921BC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x50, 0, D_005C7A34, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_00092124((S92124 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

extern s32 D_00628ED4;
extern s32 D_006298A4;
void func_0005F0F0(s32, s32);
s32 func_0022FCE8(s32, s32, s32);
void func_002EBEAC(void *);
void func_000923A8(s32 arg0) {
    func_002EBEAC((void *)arg0);
    func_0022FCE8(D_006298A4, 7, 1);
    func_0005F0F0(D_00628ED4, 1);
}

void func_002326B0(s32, f32);
void func_002ED248(s32, f32);
void func_00092414(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_002326B0(D_006298A4, fparg0 / 30.0f);
}

struct S92450 {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_002EACF0(s32, s32, s32);
void func_00092450(S92450 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk4C;
    if (temp_a1 != 0) {
        func_002EACF0(temp_a1, arg1, 0);
    }
}

struct S92494 {
    void *unk0;
};
extern char D_005C7B3C[];
extern char D_00634498[];
void *func_00092494(void) {
    S92494 *temp_v0;
    S92494 *var_s1;

    var_s1 = 0;
    temp_v0 = (S92494 *)operator_new_tracked(0x50, 0, D_005C7B3C, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00634498;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S92450;
extern char D_005C7B28[];
void func_00092450(S92450 *, s32);
s32 func_002DE1E4(void);
s32 func_002E6D94(s32, void *);
void func_000924FC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_002E6D94(func_002DE1E4(), D_005C7B28);
    if (temp_v0 != 0) {
        func_00092450((S92450 *)temp_v0, arg0);
    }
}

void func_00092700(s32);
void func_002EC060(s32);
void func_00092B44(s32 arg0) {
    func_002EC060(arg0);
    func_00092700(arg0);
}

struct S92EB4 {
    void *unk0;
    PAD(4, 0xCC);
    s32 unkCC;
};
extern char D_005C7CC8[];
extern char D_006345A8[];
void *func_00092EB4(void) {
    S92EB4 *temp_v0;
    S92EB4 *var_s1;

    var_s1 = 0;
    temp_v0 = (S92EB4 *)operator_new_tracked(0x168, 0, D_005C7CC8, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_006345A8;
        temp_v0->unkCC = -1;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S93E30 {
    s32 unk0;
};
void *func_00093E30(S93E30 *self) {
    self->unk0 = -1;
    return self;
}

struct S93E40;
struct S93E40_1;
struct S93E40 {
    s32 unk0;
};
struct S93E40_1 {
    s32 unk0;
};
void *func_00093E40(S93E40 *self, S93E40_1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S94A6C {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s16 unk50;
    s16 unk52;
};
extern char D_005C7EBC[];
extern char D_006346B8[];
void *func_00094A6C(void) {
    S94A6C *temp_v0;
    S94A6C *var_s1;

    var_s1 = 0;
    temp_v0 = (S94A6C *)operator_new_tracked(0x9C, 0, D_005C7EBC, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_006346B8;
        temp_v0->unk50 = 0;
        temp_v0->unk52 = 0;
        temp_v0->unk4C = 0;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S96610 {
    PAD(0, 0x84);
    s32 unk84;
    s32 unk88;
};
void func_0036EBB8(s32, f32);
void func_0036EBD0(s32, f32);
void func_00096610(S96610 *self) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;

    temp_a1 = self->unk88;
    if (temp_a1 != self->unk84) {
        if (temp_a1 != -1) {
            temp_a1_2 = *(s32 *)((char *)((char *)self + temp_a1 * 4) + 0x50);
            if (temp_a1_2 != 0) {
                func_0036EBB8(temp_a1_2, 0.0f);
            }
        }
        temp_a1_3 = *(s32 *)((char *)((char *)self + self->unk84 * 4) + 0x50);
        if (temp_a1_3 != 0) {
            func_0036EBD0(temp_a1_3, 10.0f);
        }
        self->unk88 = self->unk84;
    }
}

struct S96720 {
    void *unk0;
    PAD(4, 0x50);
    s32 unk50;
    PAD(0x54, 0x70);
    s32 unk70;
    PAD(0x74, 0x84);
    s32 unk84;
    s32 unk88;
    s32 unk8C;
};
extern char D_006348D8[];
void *func_00096720(S96720 *self) {
    u32 var_a1;
    S96720 *var_a0;

    func_002EB824(self);
    self->unk0 = (void *)D_006348D8;
    self->unk70 = 0;
    self->unk84 = 0;
    self->unk88 = -1;
    self->unk8C = 0;
    var_a1 = 0;
    var_a0 = self;
    do {
        var_a0->unk50 = 0;
        var_a1 += 1;
        var_a0 = (S96720 *)((char *)var_a0 + 4);
    } while (var_a1 < 8);
    return self;
}

struct S96720;
extern char D_005C81A4[];
void *func_00096720(S96720 *);
s32 func_00096D94(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x90, 0, D_005C81A4, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_00096720((S96720 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

extern char D_005C8708[];
void func_0009BBC4(s32, s32);
void func_0009BE48(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_002E6D94(func_002DE1E4(), D_005C8708);
    if (temp_v0 != 0) {
        func_0009BBC4(temp_v0, arg0);
    }
}

struct S9C528 {
    PAD(0, 0xA4);
    s32 unkA4;
};
void func_0009C05C(s32);
s32 func_002DE1D8(void);
void func_0009C528(s32 arg0) {
    S9C528 *temp_v0;

    func_002EC060(arg0);
    func_0009C05C(arg0);
    temp_v0 = (S9C528 *)func_002DE1D8();
    temp_v0->unkA4 = temp_v0->unkA4 & ~0xF0;
    func_0005F0F0(D_00628ED4, 0);
}

struct S9C90C {
    void *unk0;
    PAD(4, 0xCC);
    s32 unkCC;
};
extern char D_005C8908[];
extern char D_00634C30[];
void *func_0009C90C(void) {
    S9C90C *temp_v0;
    S9C90C *var_s1;

    var_s1 = 0;
    temp_v0 = (S9C90C *)operator_new_tracked(0x168, 0, D_005C8908, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00634C30;
        temp_v0->unkCC = -1;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S9D158 {
    void *unk0;
    PAD(4, 0x7C);
    s32 unk7C;
    PAD(0x80, 0x600);
    s8 unk600;
};
extern char D_00634D40[];
s32 func_000718BC(void *);
s32 func_0007FC8C(void *);
void *func_0009D158(S9D158 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00634D40;
    func_000718BC((char *)self + 0x80);
    func_0007FC8C((char *)self + 0xC0);
    func_0007FC8C((char *)self + 0x360);
    self->unk7C = 0;
    self->unk600 = 0;
    return self;
}

struct S9D1AC {
    PAD(0, 0x98);
    s32 unk98;
};
extern char D_005C8D08[];
void func_002EBE34(void *);
void func_0009D1AC(s32 arg0) {
    S9D1AC *temp_v0;

    func_002EBE34((void *)arg0);
    temp_v0 = (S9D1AC *)func_002E6D94(func_002DE1E4(), D_005C8D08);
    if (temp_v0 != 0) {
        temp_v0->unk98 = 0;
    }
}

void func_0009D0AC(s32);
void func_0009D870(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_0009D0AC(arg0);
}

struct S9D158;
extern char D_005C8DC8[];
void *func_0009D158(S9D158 *);
s32 func_0009D8A8(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x680, 0, D_005C8DC8, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_0009D158((S9D158 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S9D158;
struct S9D918 {
    void *unk0;
};
extern char D_0065E9E8[];
void *func_0009D918(void) {
    S9D918 *temp_v0;
    S9D918 *var_s1;

    var_s1 = 0;
    temp_v0 = (S9D918 *)operator_new_tracked(0x680, 0, D_005C8DC8, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_0009D158((S9D158 *)temp_v0);
        temp_v0->unk0 = (void *)D_0065E9E8;
        var_s1 = temp_v0;
    }
    return var_s1;
}

extern char D_005C8F8C[];
extern char D_005C8F98[];
void func_002E2CC0(s32, s32, s32);
s32 func_002E6E34(s32, void *, void *);
s32 func_002EBF30(s32, s32, s32, s32, s32);
void func_0009EDA8(s32 arg0) {
    s32 temp_s1;

    func_002EBF30(arg0, func_002DE1D8(), 0x10, 4, 0);
    temp_s1 = func_002E6E34(func_002DE1E4(), D_005C8F8C, D_005C8F98);
    func_002E2CC0(func_002DE1D8(), arg0, temp_s1);
}

struct S9F020 {
    PAD(0, 0x4E);
    s8 unk4E;
};
extern s32 D_006065A8;
void func_0009EE24(void *);
void func_002EDFE8(void *, s32, s32);
void func_0009F020(S9F020 *self) {
    func_002EBEAC(self);
    self->unk4E = 1;
    func_0009EE24(self);
    func_002EDFE8(self, D_006065A8, 0);
}

struct S9F35C {
    void *unk0;
    PAD(4, 0x4C);
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
};
extern char D_00634E58[];
void *func_0009F35C(S9F35C *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00634E58;
    self->unk4C = 0;
    self->unk4D = 0;
    self->unk4E = 0;
    return self;
}

struct S9F35C;
extern char D_005C8FE0[];
void *func_0009F35C(S9F35C *);
s32 func_0009F3A8(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x50, 0, D_005C8FE0, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_0009F35C((S9F35C *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S9F4A8;
struct S9F4A8_1;
struct S9F4A8 {
    s32 unk0;
};
struct S9F4A8_1 {
    PAD(0, 0x5C);
    s32 unk5C;
};
extern S9F4A8_1 *D_0062F758;
void func_00374798(void *);
s32 func_0009F4A8(s32 arg0, S9F4A8 *arg1) {
    if (arg1->unk0 == 0x15) {
        D_0062F758->unk5C = 8;
        func_00374798(D_0062F758);
        return 0;
    }
    return 1;
}

struct S9F804 {
    PAD(0, 0x50);
    s32 unk50;
};
extern char D_005C919C[];
void func_0009F660(void *);
void func_0009F6E8(void *);
s32 func_003841C4(void *, s32);
s32 func_003844E4(s32);
void func_003EE020(s32, s32);
void func_0009F804(S9F804 *self) {
    s32 temp_s1;

    func_002EBE34(self);
    func_003841C4(D_005C919C, 0x1C5);
    temp_s1 = self->unk50;
    if (temp_s1 != 0) {
        func_003EE020(temp_s1 + 0x14, 2);
        func_003844E4(temp_s1);
    }
    func_0009F660(self);
    func_0009F6E8(self);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S92178;
struct S92178 { PAD(0, 0x4C); void (*unk4C)(void); };
void func_002ECF48(S92178 *);
void func_00092178(S92178 *self) {
    func_002ECF48(self);
    if (self->unk4C) {
        self->unk4C();
    }
}

}
