/* Functions between 0x450000 and 0x460000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005F34BC[];
extern s32 D_00625D20;
s32 func_005BD26C(void *, s32, s32, s32, s32);
void func_00450138(void) {
    D_00625D20 = func_005BD26C(D_005F34BC, 0x100, 1, 1, 0);
}

extern char D_005F3514[];
extern s32 D_00625D34;
void func_00450170(void) {
    D_00625D34 = func_005BD26C(D_005F3514, 0x100, 1, 1, 0);
}

extern s32 D_00625D08;
extern s32 D_00625D10;
s32 func_005BD29C(s32, s32);
s32 func_005BD334(s32);
void func_00450340(s32 arg0) {
    D_00625D10 = 0;
    func_005BD29C(D_00625D08, 0);
    func_005BD334(D_00625D08);
}

s32 func_005BD2A4(s32);
void func_00450380(void) {
    func_005BD2A4(D_00625D20);
    D_00625D20 = -1;
}

void func_004503B0(void) {
    func_005BD2A4(D_00625D34);
    D_00625D20 = -1;
}

extern s32 D_00625D18;
extern s32 D_00625D2C;
s32 func_0044ABAC(s32, s32, s32, s32);
s32 func_0044AC14(void);
s32 func_0044C510(void);
void func_00450380(void);
void func_004503B0(void);
s32 func_005BD45C(s32, s32);
s32 func_005BD464(void);
s32 func_004503DC(void) {
    func_0044C510();
    if (D_00625D2C != 0) {
        func_005BD45C(0x8000, 0);
        func_005BD464();
    } else {
        func_0044ABAC(D_00625D18, 0x8000, 0x8000, 0);
        func_0044AC14();
    }
    func_00450380();
    func_004503B0();
    return 1;
}

struct S450454 {
    PAD(0, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x50);
    s32 unk50;
};
extern char D_006BA950[];
s32 func_00450454(s32 arg0, s32 arg1) {
    S450454 *temp_a0;

    temp_a0 = (S450454 *)((char *)D_006BA950 + arg0 * 0x6C);
    temp_a0->unk50 = arg1;
    temp_a0->unk3C = temp_a0->unk3C | 0x10;
    return 1;
}

struct S45048C {
    PAD(0, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x54);
    s32 unk54;
    s32 unk58;
    s32 unk5C;
};
extern char D_005F32B8[];
void func_00439B18(void *, ...);
s32 func_0045048C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    S45048C *temp_a0;

    if (arg4 != 0) {
        func_00439B18(D_005F32B8);
    }
    temp_a0 = (S45048C *)((char *)D_006BA950 + arg0 * 0x6C);
    temp_a0->unk54 = arg1;
    temp_a0->unk58 = arg2;
    temp_a0->unk5C = arg3;
    temp_a0->unk3C = temp_a0->unk3C | 0x20;
    return 1;
}

struct S45051C {
    PAD(0, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x60);
    s32 unk60;
};
s32 func_0045051C(s32 arg0, s32 arg1) {
    S45051C *temp_a0;

    temp_a0 = (S45051C *)((char *)D_006BA950 + arg0 * 0x6C);
    temp_a0->unk60 = arg1;
    temp_a0->unk3C = temp_a0->unk3C | 0x40;
    return 1;
}

struct S450554 {
    PAD(0, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x64);
    s32 unk64;
    s32 unk68;
};
s32 func_00450554(s32 arg0, s32 arg1, s32 arg2) {
    S450554 *temp_a0;

    temp_a0 = (S450554 *)((char *)D_006BA950 + arg0 * 0x6C);
    temp_a0->unk64 = arg1;
    temp_a0->unk68 = arg2;
    temp_a0->unk3C = temp_a0->unk3C | 0x80;
    return 1;
}

void func_0044BF2C(s32);
s32 func_00450590(s32 arg0) {
    func_0044BF2C(arg0);
    return 1;
}

void func_0044BEF0(s32);
s32 func_004505B0(s32 arg0) {
    func_0044BEF0(arg0);
    return 1;
}

s32 func_005BD2CC(s32, s32);
void func_00450C64(void) {
    func_005BD2CC(D_00625D34, 1);
}

s32 func_005BD2E4(s32, s32, s32);
void func_00450D74(void) {
    func_005BD2E4(D_00625D20, 1, 0);
}

void func_00450D9C(void) {
    func_005BD2CC(D_00625D20, 1);
}

void func_004511D4(s32 arg0) {
    func_005BD2E4(D_00625D34, 1, 0);
}

extern s32 D_006BB774;
s32 func_005BD394(s32, s32, s32);
s32 func_00451308(void) {
    return func_005BD394(D_006BB774, 1, 0);
}

s32 func_005BD37C(s32, s32);
s32 func_00451368(void) {
    return func_005BD37C(D_006BB774, 1);
}

s32 func_003844E4(s32);
s32 func_00451368(void);
void func_0045138C(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_00451368();
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

s32 func_00451408(void) {
    return func_00451368() == 0;
}

s32 func_00456FCC(s32, s32, s32, s32, s32, s32, s32);
s32 func_00451508(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    return func_00456FCC(arg0, arg1, arg2, arg3, arg4, (s32)(s16)arg5, (s32)(s16)arg6);
}

void func_004575E4(s32, s32, s32);
void func_0045154C(s32 arg0, s32 arg1, s32 arg2) {
    func_004575E4(arg0, arg1, (s32)(s8)arg2);
}

s32 func_00457380(s32, s32, s32, s32, s32, s32);
s32 func_0045164C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return func_00457380(arg0, arg1, arg2, arg3, (s32)(s16)arg4, (s32)(s16)arg5);
}

s32 func_0044F674(s32, s32);
s32 func_004517A8(s32 arg0, s32 arg1, s32 arg2) {
    return func_0044F674((s32)(s16)arg0, arg1);
}

struct S4517E4 {
    s32 unk0;
    PAD(4, 8);
    S4517E4 *unk8;
};
extern S4517E4 *D_00625D48;
void *func_004517E4(s32 arg0) {
    S4517E4 *var_v0;

    var_v0 = D_00625D48;
    if (var_v0 != 0) {
loop_1:
        if (var_v0->unk0 != arg0) {
            var_v0 = var_v0->unk8;
            if (var_v0 != 0) {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

struct S451F14 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x3C);
    s32 unk3C;
};
extern S451F14 D_006BB778;
void func_00451F14(void) {
    D_006BB778.unk18 = 0;
    D_006BB778.unk3C = 0;
}

s32 func_00452B8C(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00452BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return func_00452B8C(arg0, arg1, arg2, arg3, (s32)(s16)arg4, (s32)(s16)arg5, -1, -1);
}

struct S453384 {
    s32 unk0;
};
s32 func_00456ADC(void);
u32 func_00453384(s32 arg0, s32 arg1, S453384 *arg2) {
    return func_00456ADC() % (u32)((arg2->unk0 & 0xFFFFFF) + 1);
}

struct S453BDC {
    PAD(0, 0x16);
    u8 unk16;
    PAD(0x17, 0x18);
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x4A);
    s16 unk4A;
};
s32 func_00453BDC(S453BDC *self) {
    if (self->unk18 != 0 || self->unk1C != 0 || self->unk16 & 0x10) {
        self->unk4A = (s16)(self->unk4A - 1);
        return 1;
    }
    return 0;
}

void func_0044EDB0(s32, s32);
s32 func_00453D4C(s32 arg0) {
    func_0044EDB0(arg0 + 0x18, 0);
    return 0;
}

struct S453D70 {
    PAD(0, 0x18);
    s32 unk18;
    s32 unk1C;
};
void func_0044EF34(void *, s32);
s32 func_00453D70(S453D70 *self) {
    func_0044EF34(&self->unk18, 0);
    self->unk1C = 0;
    self->unk18 = 0;
    return 0;
}

struct S453DA8;
struct S453DA8_1;
struct S453DA8 {
    PAD(0, 0x4A);
    s16 unk4A;
};
struct S453DA8_1 {
    PAD(0, 4);
    s8 unk4;
};
s32 func_00453DA8(S453DA8 *self, S453DA8_1 *arg1) {
    self->unk4A = (s16)(arg1->unk4 - 1);
    return 0;
}

struct S453E18_1;
struct S453E18;
struct S453E18_2;
struct S453E18_3;
struct S453E18_1 {
    PAD(0, 0x34);
    s32 unk34;
};
struct S453E18 {
    s32 unk0;
    PAD(4, 0x58);
    S453E18_1 *unk58;
};
struct S453E18_2 {
    s32 unk0;
};
struct S453E18_3 {
    s32 unk0;
    s32 unk4;
};
void func_004518A4(s32, s32, s32, void *, void *, s32, s32);
void func_00453E18(S453E18 *self, s32 arg1, S453E18_2 *arg2) {
    S453E18_3 *temp_a3;

    temp_a3 = (S453E18_3 *)((self->unk58->unk34 + (arg2->unk0 & 0xFFFFFF)));
    func_004518A4(temp_a3->unk0, temp_a3->unk4, self->unk0, (char *)temp_a3 + 8, self, 0, 0);
}

struct S45425C {
    PAD(0, 3);
    u8 unk3;
};
void func_00451814(s32, s32, s32, s32, s32);
s32 func_0045425C(s32 arg0, s32 arg1, S45425C *arg2) {
    func_00451814(0x5F, (s32)arg2->unk3, 0, 0, 0);
    return -1;
}

extern s32 D_006BB7C0;
void func_004502DC(void);
s32 func_00454F30(void) {
    D_006BB7C0 = 1;
    func_004502DC();
    return 0;
}

struct S455128 {
    s32 unk0;
};
s32 func_005BD35C(void);
void func_00455128(S455128 *self) {
    self->unk0 = func_005BD35C();
}

struct S4552D0 {
    PAD(0, 0x18);
    s32 unk18;
};
s32 func_004552D0(S4552D0 *self, s32 arg1) {
    s32 var_v0;

    var_v0 = -0x7FFF;
    if (arg1 < self->unk18) {
        var_v0 = 0x7FFF;
    }
    return var_v0;
}

extern void *D_0062629C;
extern void *D_006262A0;
extern char D_006262A4[];
extern char D_006262A8[];
extern char D_006262AC[];
extern char func_00456A98[];
extern char func_00456ABC[];
void func_00455B20(void) {
    *(s32 *)D_006262A4 = 0;
    *(s32 *)D_006262A8 = 0;
    *(s32 *)D_006262AC = 0;
    D_0062629C = (void *)func_00456A98;
    D_006262A0 = (void *)func_00456ABC;
}

struct S455E98 {
    PAD(0, 0xC);
    s32 unkC;
    PAD(0x10, 0x30);
    S455E98 *unk30;
};
void *func_00455E98(s32 arg0, s32 arg1) {
    S455E98 *var_v0;

    var_v0 = *(S455E98 **)D_006262A8;
    if (var_v0 != 0) {
loop_1:
        if (var_v0->unkC != arg0) {
            var_v0 = var_v0->unk30;
            if (var_v0 != 0) {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

struct S4560F0 {
    PAD(0, 8);
    s32 unk8;
};
extern s32 D_00626298;
s32 func_00455F54(void *);
void *func_004560F0(S4560F0 *self) {
    void *temp_s0;

    temp_s0 = (void *)((char *)self + self->unk8);
    if (func_00455F54(temp_s0) == 0) {
        func_00451814(0x79, 0, 0, 0, 0);
        D_00626298 = 0x107;
        return 0;
    }
    return temp_s0;
}

struct S4562A8 {
    PAD(0, 0x30);
    S4562A8 *unk30;
};
s32 func_004562A8(s32 arg0) {
    S4562A8 *var_a1;

    var_a1 = *(S4562A8 **)D_006262A8;
    if (arg0 != 0 && arg0 != -1 && var_a1 != 0) {
loop_3:
        if (arg0 != (s32)var_a1) {
            var_a1 = var_a1->unk30;
            if (var_a1 == 0) {
                goto block_5;
            }
            goto loop_3;
        }
        return 1;
    }
block_5:
    return 0;
}

struct S45642C {
    PAD(0, 0x30);
    S45642C *unk30;
};
s32 func_0045642C(s32 arg0) {
    S45642C *var_a1;

    var_a1 = *(S45642C **)D_006262A4;
    if (arg0 != 0 && arg0 != -1 && var_a1 != 0) {
loop_3:
        if (arg0 != (s32)var_a1) {
            var_a1 = var_a1->unk30;
            if (var_a1 == 0) {
                goto block_5;
            }
            goto loop_3;
        }
        return 1;
    }
block_5:
    return 0;
}

struct S45695C {
    PAD(0, 8);
    s32 unk8;
    S45695C *unkC;
};
void *func_0045695C(s32 arg0) {
    S45695C *var_v0;

    var_v0 = *(S45695C **)D_006262AC;
loop_1:
    if (var_v0 != 0 && var_v0->unk8 != arg0) {
        var_v0 = var_v0->unkC;
        goto loop_1;
    }
    return var_v0;
}

struct S456B48 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x30);
    S456B48 *unk30;
    PAD(0x34, 0x38);
    s32 unk38;
};
s32 func_0043C3D8(s32, s32, s32);
void func_0044DA7C(s32);
void func_0044DBCC(void);
void *func_00456B48(s32 arg0) {
    S456B48 *var_s1;

    func_0044DA7C(0x900);
    var_s1 = *(S456B48 **)D_006262A8;
    if (var_s1 != 0) {
loop_1:
        if (!(var_s1->unk8 & 0x100) || func_0043C3D8(var_s1->unk38, arg0, 8) != 0) {
            var_s1 = var_s1->unk30;
            if (var_s1 == 0) {
                goto block_4;
            }
            goto loop_1;
        }
        func_0044DBCC();
        return var_s1;
    }
block_4:
    func_0044DBCC();
    return 0;
}

s32 func_0044C7D8(s32);
void func_0044CDCC(s32, s32, s32, s32);
void func_004570FC(s32 arg0) {
    s32 temp_v0;

    func_0044DA7C(0x500);
    temp_v0 = func_0044C7D8(arg0);
    if (temp_v0 != 0) {
        func_0044CDCC(temp_v0, 1, 0, 0);
    }
    func_0044DBCC();
}

void func_0044D060(s32, s32);
void func_00457734(s32 arg0) {
    s32 temp_v0;

    func_0044DA7C(0x50B);
    temp_v0 = func_0044C7D8(arg0);
    if (temp_v0 != 0) {
        func_0044D060(temp_v0, 1);
    }
    func_0044DBCC();
}

void func_0044D110(s32, s32);
void func_00457780(s32 arg0) {
    s32 temp_v0;

    func_0044DA7C(0x50C);
    temp_v0 = func_0044C7D8(arg0);
    if (temp_v0 != 0) {
        func_0044D110(temp_v0, 1);
    }
    func_0044DBCC();
}

s32 func_004578BC(s32, s32, s32);
void func_004579E8(s32, s32);
void func_00457A24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_004578BC(arg0, arg2, arg3);
    func_004579E8(arg1, arg1);
}

void func_00457A5C(s32 arg0, s32 arg1) {
    func_004578BC(arg0, 0, 0);
}

struct S457F1C {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
s32 func_0043C018(void *, s32, s32);
void func_00457F1C(S457F1C *self) {
    func_0043C018(self, 0, 0x34);
    self->unk28 = -1;
    self->unk10 = 0x400;
}

extern s32 D_00627640;
extern void *D_00627650;
extern char D_00627658[];
extern char D_006BB9C8[];
void func_0044D990(void *);
void func_00457FD0(void);
void func_00458848(void);
void func_004595A8(void);
s32 func_00458918(void) {
    if (D_00627640 == 0) {
        return -1;
    }
    func_00458848();
    func_0044D990(D_00627658);
    func_004595A8();
    func_00457FD0();
    D_00627650 = (void *)D_006BB9C8;
    return 0;
}

s32 func_00458D88(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00458E48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    return func_00458D88(arg0, arg1, arg2, arg3, arg4, arg5, 0, arg6);
}

s32 func_00458E68(s32, s32, s32, s32, s32, s32, s32);
s32 func_00458F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return func_00458E68(arg0, arg1, arg2, arg3, arg4, 0, arg5);
}

s32 func_00458F30(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00458FE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    return func_00458F30(arg0, arg1, arg2, arg3, arg4, 0, arg5, arg6);
}

struct S45900C {
    PAD(0, 0x88);
    s32 unk88;
};
s32 func_0045900C(s32 arg0) {
    S45900C *temp_v0;

    temp_v0 = (S45900C *)func_0044C7D8(arg0);
    if (temp_v0 == 0) {
        return -1;
    }
    return temp_v0->unk88;
}

void func_004587A8(s32);
void func_00459080(u32 arg0) {
    func_004587A8((arg0 >> 0x10) & 0xFF);
}

struct S45B774 {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
};
extern char func_0045B80C[];
extern char func_0045B860[];
extern char func_0045B8C8[];
extern char func_0045B914[];
extern char func_0045B960[];
extern char func_0045BA54[];
extern char func_0045BAA0[];
extern char func_0045BB08[];
extern char func_0045BB38[];
void func_0045B774(S45B774 *self) {
    func_0043C018(self, 0, 0x24);
    self->unk0 = (void *)func_0045B80C;
    self->unk4 = (void *)func_0045B860;
    self->unk8 = (void *)func_0045B8C8;
    self->unkC = (void *)func_0045B914;
    self->unk10 = (void *)func_0045B960;
    self->unk14 = (void *)func_0045BA54;
    self->unk18 = (void *)func_0045BAA0;
    self->unk1C = (void *)func_0045BB08;
    self->unk20 = (void *)func_0045BB38;
}

struct S45C19C {
    PAD(0, 0x18);
    s32 unk18;
};
void func_0045C19C(S45C19C *self) {
    self->unk18 = self->unk18 - 1;
}

struct S45D2BC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
void *func_0045D2BC(S45D2BC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = arg3;
    self->unkC = arg5;
    self->unk10 = arg6;
    self->unk14 = arg7;
    self->unk18 = arg_sp0;
    self->unk1C = arg_sp4;
    self->unk20 = arg_sp8;
    return self;
}

void func_0051F7F8(s32, s32);
void func_0045DB58(s32 arg0, s32 arg1) {
    func_0051F7F8(arg1, arg0);
}

s32 func_0045DD64(s32, s32);
s32 func_0045E1C8(s32 arg0, s32 arg1, s32 arg2) {
    return func_0045DD64(arg1, arg2);
}

struct S45E788;
struct S45E798;
extern s32 D_00686D88;
void func_0045E788(S45E788 *);
void func_0045E798(S45E798 *);
void func_0045E738(s32 arg0) {
    if (arg0 != 0) {
        func_0045E788((S45E788 *)arg0);
    }
    if (D_00686D88 != 0) {
        func_0045E798((S45E798 *)D_00686D88);
    }
    D_00686D88 = arg0;
}

struct S45E788 {
    PAD(0, 4);
    s32 unk4;
};
void func_0045E788(S45E788 *self) {
    self->unk4 = self->unk4 + 1;
}

struct S45E798 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x318);
    VEntry *unk318;
};
void func_0045E798(S45E798 *self) {
    VEntry *entry;
    s32 temp_a2;

    temp_a2 = self->unk4 - 1;
    self->unk4 = temp_a2;
    if (temp_a2 == 0 && self != 0) {
        entry = &self->unk318[3];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

struct S45FF7C {
    PAD(0, 8);
    s32 unk8;
};
void func_0045FD04(s32, s32, s32);
void *func_0045FF7C(S45FF7C *self, s32 arg1, s32 arg2) {
    func_0045FD04(self->unk8, arg1, arg2);
    return self;
}

}
