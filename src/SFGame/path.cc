/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005D7930[];
char *func_00195E4C(void) { return D_005D7930; }

struct S195E58 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00195E58(S195E58 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00195E74(void) { return 0; }
s32 func_00195E7C(void) { return 1; }
void func_00195E84(void) {}
void func_00195E8C(void) {}
void func_00195E94(void) {}
void func_00195E9C(void) {}
s32 func_00195EA4(void) { return 1; }

extern char D_0065FD28[];
void func_003844E4(void *);
struct S195EAC { PAD(0, 8); void *unk8; };
void func_00195EAC(S195EAC *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD28;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S195EE0 { PAD(0, 8); void *unk8; };
void func_00195EE0(S195EE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD28;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_001962AC(void) { return 0x560; }

extern char D_0065FD68[];
struct S1962B4 { PAD(0, 8); void *unk8; };
void func_001962B4(S1962B4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1962E8 { PAD(0, 8); void *unk8; };
void func_001962E8(S1962E8 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

f32 func_00196398(void) { return 500.0f; }
f32 func_001963A4(void) { return 30.0f; }
f32 func_001963B0(void) { return 1000.0f; }
f32 func_001966E0(void) { return 1000.0f; }

extern char D_0065FD88[];
extern void *D_00629134;
struct S197870 { void *unk0; };
void func_00197870(S197870 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FD88;
        D_00629134 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0019B4D4(void) {}

void func_0019DD64(void);
void func_0019E1A4(void) { func_0019DD64(); }

extern char D_0065FDA8[];
struct S19F1F8 { PAD(0, 0x104); void *unk104; };
void func_0019F1F8(S19F1F8 *self, s32 flags) {
    if (self) {
        self->unk104 = D_0065FDA8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00687C48[];
void func_00556FB0(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0019F2F8(void) {
    func_004393B0(D_00687C48, (void *)0x190, (void *)0x24, (void *)func_00556FB0, (void *)0, (void *)0);
}

struct S556FE4 { PAD(0, 8); void *unk8; };
void func_00556FE4(S556FE4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S557080 { PAD(0, 8); void *unk8; };
void func_00557080(S557080 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065FCF8[];
void func_00384CF0(void *, s32);
struct S557228 { PAD(0, 0x24); void *unk24; };
void func_00557228(S557228 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065FCF8;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S195F14 {
    PAD(0, 8);
    void *unk8;
};
extern char D_0065FD38[];
void *func_00195F14(S195F14 *self) {
    self->unk8 = (void *)D_0065FD38;
    return self;
}

s32 func_00384504(s32, s32, s32);
void func_00195F3C(s32 arg0, s32 arg1) {
    func_00384504(arg1, arg0, 0x20);
}

struct S195F64 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s8 unk2C;
};
extern char D_005D793C[];
s32 func_00384190(s32, s32, void *, s32);
void *func_00195F64(S195F64 *self, s32 arg1) {
    self->unk24 = arg1;
    self->unk20 = func_00384190(arg1 * 4, 0, D_005D793C, 0x64E);
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk10 = -1;
    return self;
}

struct S196048 {
    PAD(0, 0x28);
    s32 unk28;
    u8 unk2C;
};
s32 func_00195FB8(void *, s32);
void *func_00196048(S196048 *self) {
    S196048 *var_v0;

    var_v0 = self;
    if (self->unk2C != 0) {
        var_v0 = (S196048 *)func_00195FB8(var_v0, 1);
        var_v0->unk28 = 0;
        *(s8 *)((char *)var_v0 + 0x2C) = 0;
    }
    return var_v0;
}

struct S1960E4 {
    PAD(0, 0x2C);
    u8 unk2C;
};
void *func_001960E4(S1960E4 *self) {
    S1960E4 *var_v0;

    var_v0 = self;
    if (self->unk2C == 0) {
        var_v0 = (S1960E4 *)func_00195FB8(var_v0, -1);
        *(s8 *)((char *)var_v0 + 0x2C) = 1;
    }
    return var_v0;
}

struct S196118 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    s32 unk28;
};
void func_00196118(S196118 *self, s32 arg1) {
    *(s32 *)((char *)(self->unk20 + self->unk28 * 4)) = arg1;
    self->unk28 = self->unk28 + 1;
}

struct S196170 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    s32 unk28;
    u8 unk2C;
};
s32 func_00384764(s32, s32);
void func_00384864(s32, s32, s32);
void func_00196170(S196170 *self, s32 arg1) {
    s32 temp_a0;

    func_00384764(arg1, self->unk28);
    temp_a0 = self->unk28;
    if (temp_a0 > 0) {
        func_00384864(arg1, self->unk20, temp_a0);
    }
    func_00384764(arg1, self->unk2C & 0xFF);
}

struct S196048;
struct S1960E4;
struct S1961D0 {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
};
void *func_00196048(S196048 *);
void *func_001960E4(S1960E4 *);
s32 func_003849FC(s32);
s32 func_00384A50(s32);
void func_00384BC8(s32, s32, s32);
void func_001961D0(S1961D0 *self, s32 arg1) {
    s32 temp_v0;

    func_00196048((S196048 *)self);
    temp_v0 = func_003849FC(arg1);
    self->unk28 = temp_v0;
    if (temp_v0 > 0) {
        if (self->unk20 == 0) {
            self->unk20 = func_00384190(self->unk24 * 4, 0, D_005D793C, 0x6CC);
        }
        func_00384BC8(arg1, self->unk20, self->unk28);
    }
    if (func_00384A50(arg1) != 0) {
        func_001960E4((S1960E4 *)self);
    }
}

struct S196264_1;
struct S196264;
struct S196264_1 {
    s32 unk0;
};
struct S196264 {
    S196264_1 *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    s8 unk11;
};
void func_00196264(S196264 *self, S196264_1 *arg1, s32 arg2) {
    self->unk10 = 1;
    self->unk11 = 0;
    self->unkC = arg2;
    self->unk0 = arg1;
    self->unk8 = 0;
    if (arg1 != 0) {
        self->unk4 = arg1->unk0;
    }
}

struct S19631C {
    PAD(0, 8);
    void *unk8;
};
extern char D_0065FD78[];
void *func_0019631C(S19631C *self) {
    self->unk8 = (void *)D_0065FD78;
    return self;
}

f32 func_001966D0(void) {
    return 5000.0f;
}

extern s32 D_00687C40;
void *func_001975F4(s32 arg0) {
    s32 temp_a2;
    s32 temp_a3;
    void *var_v0;

    var_v0 = 0;
    if (D_00687C40 < 0x190) {
        temp_a2 = D_00687C40 << 5;
        temp_a3 = D_00687C40 * 4;
        D_00687C40 += 1;
        var_v0 = (void *)((char *)D_00687C48 + (temp_a2 + temp_a3));
    }
    return var_v0;
}

s32 func_0019BA7C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32);
s32 func_0019BEA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8, f32 fparg0) {
    return func_0019BA7C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp4, arg_sp8, 0, fparg0) != 0;
}

s32 func_0019BEDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8, f32 fparg0) {
    return func_0019BA7C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp4, arg_sp8, 1, fparg0) != 0;
}

struct S19BF18 {
    s8 unk0;
};
extern char D_00666400[];
extern s32 D_00666440;
s32 func_0019BF18(s32 arg0, S19BF18 *arg1) {
    if (arg1 != 0) {
        arg1->unk0 = (D_00666440 & (1 << arg0)) != 0;
    }
    return *(s32 *)((char *)((char *)D_00666400 + arg0 * 4));
}

void func_0019C164(s32 arg0, s32 arg1) {
    func_00384504(arg0, arg1, 0x80);
}

void func_0019C180(s32 arg0, s32 arg1) {
    func_00384504(arg1, arg0, 0x80);
}

struct S19C4C0;
struct S19C4C0_2;
struct S19C4C0_1;
struct S19C4C0 {
    PAD(0, 2);
    s8 unk2;
};
struct S19C4C0_2 {
    s32 unk0;
};
struct S19C4C0_1 {
    PAD(0, 0xD8);
    S19C4C0_2 *unkD8;
};
extern char D_006765E0[];
s32 func_00151B20(s32, s32);
s32 func_0019C4C0(s32 arg0, s32 arg1) {
    s8 var_s0;
    S19C4C0 *temp_v0;

    var_s0 = -1;
    if (arg0 >= 0) {
        temp_v0 = (S19C4C0 *)(func_00151B20(*(s32 *)((char *)(((S19C4C0_1 *)D_006765E0)->unkD8->unk0 + arg0 * 4)), arg1));
        if (temp_v0 != 0) {
            var_s0 = temp_v0->unk2;
        }
    }
    return (s32)var_s0;
}

struct S196048;
struct S19CA78 {
    PAD(0, 0x84);
    s32 unk84;
};
void func_0019CA78(S19CA78 *self) {
    s32 temp_a0;

    temp_a0 = self->unk84;
    if (temp_a0 != 0) {
        func_00196048((S196048 *)temp_a0);
    }
}

struct S19D904 {
    PAD(0, 0x60);
    s32 unk60;
};
void func_0019D894(void *, s32, s32);
void func_0019D904(S19D904 *self) {
    s32 temp_a1;

    temp_a1 = self->unk60;
    if (temp_a1 >= 0) {
        func_0019D894(self, temp_a1, 1);
    }
}

struct S19D9E0;
struct S19D9E0_2;
struct S19D9E0_1;
struct S19D9E0 {
    PAD(0, 0x60);
    s32 unk60;
};
struct S19D9E0_2 {
    s32 unk0;
};
struct S19D9E0_1 {
    PAD(0, 0xD8);
    S19D9E0_2 *unkD8;
};
s32 func_0019D9E0(S19D9E0 *self, s32 arg1) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = self->unk60;
    var_v0 = 0;
    if (temp_a0 >= 0) {
        var_v0 = *(s32 *)((char *)(((S19D9E0_1 *)D_006765E0)->unkD8->unk0 + temp_a0 * 4));
    }
    return var_v0;
}

struct S19DA10_1;
struct S19DA10;
struct S19DA10_1 {
    PAD(0, 0x20);
    s32 unk20;
};
struct S19DA10 {
    PAD(0, 0x50);
    s32 unk50;
    PAD(0x54, 0x58);
    s32 unk58;
    PAD(0x5C, 0x84);
    S19DA10_1 *unk84;
};
s32 func_0019C4C0(s32, s32);
s32 func_0019DA10(S19DA10 *self) {
    s32 temp_a1;
    s32 var_v0;

    temp_a1 = self->unk50;
    var_v0 = -1;
    if (temp_a1 > 0) {
        var_v0 = func_0019C4C0(self->unk58, *(s32 *)((char *)(self->unk84->unk20 + temp_a1 * 4) - 4));
    }
    return var_v0;
}

struct S19DB80 {
    PAD(0, 8);
    f32 unk8;
    PAD(0xC, 0x28);
    f32 unk28;
};
void func_0019DB80(S19DB80 *self, s32 arg1, f32 fparg0) {
    self->unk8 = fparg0;
    self->unk28 = fparg0;
}

struct S19DCB4 {
    PAD(0, 0x88);
    f32 unk88;
    f32 unk8C;
};
void func_0019DB8C(void *);
f32 func_0019DCB4(S19DCB4 *self) {
    s32 var_a0;

    var_a0 = 0;
    if (self->unk88 != 3.4028235e38f) {
        var_a0 = 1;
    }
    if (!(var_a0 & 0xFF)) {
        func_0019DB8C(self);
    }
    return self->unk8C;
}

struct S19DD0C {
    PAD(0, 0x88);
    f32 unk88;
};
f32 func_0019DD0C(S19DD0C *self) {
    s32 var_a0;

    var_a0 = 0;
    if (self->unk88 != 3.4028235e38f) {
        var_a0 = 1;
    }
    if (!(var_a0 & 0xFF)) {
        func_0019DB8C(self);
    }
    return self->unk88;
}

struct S19E900;
struct S19E900_2;
struct S19E900_1;
struct S19E900 {
    PAD(0, 3);
    u8 unk3;
};
struct S19E900_2 {
    s32 unk0;
};
struct S19E900_1 {
    PAD(0, 0xD8);
    S19E900_2 *unkD8;
};
s32 func_0019E900(s32 arg0, s32 arg1) {
    s32 var_s0;
    S19E900 *temp_v0;

    var_s0 = 1;
    if ((arg0 | arg1) >= 0) {
        temp_v0 = (S19E900 *)(func_00151B20(*(s32 *)((char *)(((S19E900_1 *)D_006765E0)->unkD8->unk0 + arg0 * 4)), arg1));
        if (temp_v0 != 0) {
            var_s0 = temp_v0->unk3 == 0;
        }
    }
    return var_s0;
}

void func_0019EC1C(s32, s32);
void func_0019F000(s32 arg0) {
    func_0019EC1C(0, arg0);
}

void func_0019F020(s32 arg0) {
    func_0019EC1C(1, arg0);
}

struct S19F9B8 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    s32 unk24;
};
void *func_0019F9B8(S19F9B8 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unkE = 0;
    self->unk8 = 0;
    self->unk10 = 0;
    self->unk14 = 0.0f;
    self->unk18 = 0.0f;
    self->unk1C = 0.0f;
    self->unk20 = 0;
    self->unk24 = 0;
    return self;
}

}
