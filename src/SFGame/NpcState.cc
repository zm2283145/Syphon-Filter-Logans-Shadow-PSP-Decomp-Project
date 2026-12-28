/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_0017EE54(void) {}

extern char D_006875DC[];
char *func_0017EE5C(void) { return D_006875DC; }

void *func_0017EE68(void *self) { return self; }
void func_0017EE70(void) {}

extern char D_006875E4[];
char *func_0017EE78(void) { return D_006875E4; }

void *func_0017EE84(void *self) { return self; }
void *func_0017EE8C(void *self) { return self; }

void func_0017F4AC(void *);
struct S17F9DC { PAD(0, 0xc); void *unkC; };
void func_0017F9DC(S17F9DC *self) { func_0017F4AC(self->unkC); }

struct S17FAA8 { PAD(0, 0xc); void *unkC; };
void func_0017FAA8(S17FAA8 *self) { func_0017F4AC(self->unkC); }

extern char D_0063E150[];
void func_003844E4(void *);
struct S17FE20 { PAD(0, 4); void *unk4; };
void func_0017FE20(S17FE20 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E150;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0017FE54(void) {}

struct S17FE5C { f32 unk0; };
f32 func_0017FE5C(S17FE5C *self) { return self->unk0; }

s32 func_0017FE64(void) { return 1; }
s32 func_0017FE6C(void) { return 0; }
void func_0017FE74(void) {}
void func_0017FE7C(void) {}
s32 func_0017FF1C(void) { return 0; }
s32 func_0017FF24(void) { return 0; }
s32 func_0017FF2C(void) { return -1; }
s32 func_0017FF34(void) { return 1; }
void func_0017FF3C(void) {}

struct S1802F0 { PAD(0, 0x2c); s32 unk2C; };
s32 func_001802F0(S1802F0 *self) { return self->unk2C; }

struct S180354 { PAD(0, 0x34); s8 unk34; };
s32 func_00180354(S180354 *self) { return self->unk34 & 1; }

s32 func_00180360(void) { return 1; }
s32 func_00180368(void) { return 1; }
s32 func_00180370(void) { return 1; }
void *func_00180378(void *self) { return self; }

struct S1806F4 { PAD(0, 0x34); s8 unk34; };
s32 func_001806F4(S1806F4 *self) { return self->unk34 & 1; }

struct S180700 { PAD(0, 0x30); s32 unk30; };
s32 func_00180700(S180700 *self) { return self->unk30; }

s32 func_00180708(void) { return 0; }

struct S1808B8 { PAD(0, 0x10); s8 unk10; };
void func_001808B8(S1808B8 *self) { self->unk10 |= 1; }

void func_001808C8(void) {}

struct S180928 { PAD(0, 0x10); s8 unk10; };
s32 func_00180928(S180928 *self) { return self->unk10 & 1; }

s32 func_00180964(void) { return 1; }

struct S18099C { PAD(0, 8); s32 unk8; };
s32 func_0018099C(S18099C *self) { return self->unk8; }

void func_00180A08(void) {}

void func_00180054(void);
void func_00180A10(void) { func_00180054(); }

void func_00180234(void);
void func_00180A2C(void) { func_00180234(); }

extern char D_0063E330[];
void func_0017FF44(void *, s32);
struct S180BFC { PAD(0, 4); void *unk4; };
void func_00180BFC(S180BFC *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E330;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001820BC(void);
void func_001824DC(void) { func_001820BC(); }

extern char D_0063E3F8[];
struct S1828D0 { PAD(0, 4); void *unk4; };
void func_001828D0(S1828D0 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E3F8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F2A0[];
struct S184120 { PAD(0, 4); void *unk4; };
void func_00184120(S184120 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F2A0;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F368[];
struct S1848B4 { PAD(0, 4); void *unk4; };
void func_001848B4(S1848B4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F368;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F430[];
struct S184D44 { PAD(0, 4); void *unk4; };
void func_00184D44(S184D44 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F430;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_001857C0(void) { return 1; }

struct S18594C { PAD(0, 0x14); s8 unk14; };
void func_0018594C(S18594C *self) { self->unk14 |= 1; }

void func_00185514(void);
void func_00185A20(void) { func_00185514(); }

s32 func_001861C0(void) { return 1; }
void func_00186448(void) {}
s32 func_001869C4(void) { return 0; }
s32 func_00186E88(void) { return 0; }

struct S188A24 { PAD(0, 0x34); s8 unk34; };
s32 func_00188A24(S188A24 *self) { return self->unk34 & 1; }

s32 func_00188A30(void) { return 0; }
s32 func_0018A574(void) { return 0; }
s32 func_00192270(void) { return 0; }

extern char D_0063F080[];
struct S55681C { PAD(0, 4); void *unk4; };
void func_0055681C(S55681C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F080;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F1D8[];
struct S556878 { PAD(0, 4); void *unk4; };
void func_00556878(S556878 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F1D8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E4C0[];
void func_0018084C(void *, s32);
struct S5568D4 { PAD(0, 4); void *unk4; };
void func_005568D4(S5568D4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E4C0;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E550[];
struct S55698C { PAD(0, 4); void *unk4; };
void func_0055698C(S55698C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E550;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E6A8[];
struct S556A44 { PAD(0, 4); void *unk4; };
void func_00556A44(S556A44 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E6A8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F5C0[];
void func_001859AC(void *, s32);
struct S556AA0 { PAD(0, 4); void *unk4; };
void func_00556AA0(S556AA0 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F5C0;
        func_001859AC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E858[];
struct S556AFC { PAD(0, 4); void *unk4; };
void func_00556AFC(S556AFC *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E858;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E920[];
struct S556B58 { PAD(0, 4); void *unk4; };
void func_00556B58(S556B58 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E920;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E9B0[];
struct S556BB4 { PAD(0, 4); void *unk4; };
void func_00556BB4(S556BB4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E9B0;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EA78[];
struct S556C10 { PAD(0, 4); void *unk4; };
void func_00556C10(S556C10 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EA78;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EB08[];
struct S556C6C { PAD(0, 4); void *unk4; };
void func_00556C6C(S556C6C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EB08;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EBD0[];
struct S556CC8 { PAD(0, 4); void *unk4; };
void func_00556CC8(S556CC8 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EBD0;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EC98[];
struct S556D24 { PAD(0, 4); void *unk4; };
void func_00556D24(S556D24 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EC98;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EE28[];
struct S556D80 { PAD(0, 4); void *unk4; };
void func_00556D80(S556D80 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EE28;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EFB8[];
struct S556E9C { PAD(0, 4); void *unk4; };
void func_00556E9C(S556E9C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EFB8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0018BA74(void);
extern char D_00622CE8[];
extern char D_005D6FB8[];
extern char D_00622CF0[];
char *func_0017EE5C(void);
void func_003AC8E8(void *, void *, void *, void *, s32, ...);
void func_0059BEC0(void) {
    func_003AC8E8(*(void **)func_0017EE5C(), (void *)func_0018BA74, D_00622CE8, D_005D6FB8, 2, func_0017EE5C(), D_00622CF0);
}

void func_0018BAB0(void);
extern char D_00622CFC[];
extern char D_005D6FC0[];
char *func_0017EE78(void);
void func_0059BF10(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BAB0, D_00622CFC, D_005D6FC0, 1, func_0017EE78());
}

void func_0018BAE0(void);
extern char D_005D6FC8[];
extern char D_00687564[];
void func_0059BF58(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BAE0, D_00622CFC, D_005D6FC8, 2, func_0017EE78(), D_00687564);
}

void func_0018BB0C(void);
extern char D_005D6FD8[];
void func_0059BFA8(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BB0C, D_00622CFC, D_005D6FD8, 2, func_0017EE78(), D_00687564);
}

void func_0018BB38(void);
extern char D_005D6FE4[];
void func_0059BFF8(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BB38, D_00622CFC, D_005D6FE4, 2, func_0017EE78(), D_00687564);
}

void func_0018BB64(void);
extern char D_005D6FF4[];
void func_0059C048(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BB64, D_00622CFC, D_005D6FF4, 2, func_0017EE78(), D_00687564);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S17EE94 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    f32 unk10;
};
void *func_0017EE94(S17EE94 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0.0f;
    return self;
}

struct S17EEB4 {
    s32 unk0;
};
void func_0017EEB4(S17EEB4 *self, s32 arg1) {
    self->unk0 &= ~arg1;
}

struct S17EF74 {
    s32 unk0;
    PAD(4, 0x10);
    f32 unk10;
};
void func_0017EF74(S17EF74 *self, s32 arg1) {
    self->unk0 = self->unk0 | arg1;
    if (arg1 & 0x2000) {
        self->unk10 = 2.0f;
    }
}

struct S17EEB4;
struct S17EF74;
void func_0017EEB4(S17EEB4 *, s32);
void func_0017EF74(S17EF74 *, s32);
void func_0017EF9C(s32 arg0, s32 arg1, u8 arg2) {
    if (arg2) {
        func_0017EF74((S17EF74 *)arg0, arg1);
        return;
    }
    func_0017EEB4((S17EEB4 *)arg0, arg1);
}

struct S17F054 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
};
s32 func_00384764(s32, s32);
s32 func_0017F054(S17F054 *self, s32 arg1) {
    func_00384764(arg1, self->unk0);
    func_00384764(arg1, self->unk8);
    func_00384764(arg1, self->unkC);
    return 1;
}

struct S17F0A8 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
};
s32 func_003849FC(s32);
void func_0017F0A8(S17F0A8 *self, s32 arg1) {
    self->unk0 = func_003849FC(arg1);
    self->unk8 = func_003849FC(arg1);
    self->unkC = func_003849FC(arg1);
}

struct S17F32C {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x18);
    s32 unk18;
    s32 unk1C;
};
s32 func_0017F24C(void *, s32, s32);
void *func_0017F32C(S17F32C *self, s32 arg1) {
    func_0017F24C(self, 0, -1);
    self->unk4 = (void *)D_0063F080;
    self->unk18 = arg1;
    self->unk1C = 0;
    return self;
}

struct S17F32C;
struct S17F37C {
    s32 unk0;
    f32 unk4;
    s32 unk8;
    s32 unkC;
};
extern char D_005D6F78[];
void *func_0017F32C(S17F32C *, s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_0017F37C(S17F37C *self, s32 arg1) {
    s32 temp_v0;
    s32 var_s3;

    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = arg1;
    var_s3 = 0;
    temp_v0 = operator_new_tracked(0x38, 0, D_005D6F78, 0x3D1);
    if (temp_v0 != 0) {
        (s32)func_0017F32C((S17F32C *)temp_v0, arg1);
        var_s3 = temp_v0;
    }
    self->unkC = var_s3;
    return self;
}

struct S17F490 {
    PAD(0, 4);
    f32 unk4;
};
void func_0017F490(S17F490 *self, f32 fparg0) {
    if (!(fparg0 < self->unk4)) {
        self->unk4 = fparg0;
    }
}

struct S17F848 {
    PAD(0, 4);
    void *unk4;
    s32 unk8;
    f32 unkC;
    s8 unk10;
};
extern char D_0063E2A0[];
void *func_0017F848(S17F848 *self, s32 arg1) {
    self->unk4 = (void *)D_0063E2A0;
    self->unk8 = arg1;
    self->unkC = 3.4028235e38f;
    self->unk10 = (s8)(self->unk10 & ~1);
    return self;
}

struct S17F880 {
    f32 unk0;
    PAD(4, 0xC);
    f32 unkC;
};
void func_0017F880(S17F880 *self, f32 fparg0, f32 fparg1) {
    self->unk0 = fparg0;
    self->unkC = fparg1;
}

void func_0018069C(s32, s32, f32, f32);
void func_001806D0(s32 arg0, s32 arg1, f32 fparg0) {
    func_0018069C(arg0, arg1, fparg0, 3.4028235e38f);
}

struct S180814 {
    PAD(0, 4);
    void *unk4;
};
void func_001807AC(void *, s32, s32);
void *func_00180814(S180814 *self, s32 arg1, s32 arg2) {
    self->unk4 = (void *)D_0063E2A0;
    func_001807AC(self, arg1, arg2);
    return self;
}

struct S1808D0 {
    PAD(0, 0xC);
    f32 unkC;
    s8 unk10;
};
void func_001808D0(S1808D0 *self, f32 fparg0) {
    f32 temp_f13;
    s8 temp_a1;

    temp_f13 = self->unkC;
    if (temp_f13 != 3.4028235e38f) {
        temp_a1 = self->unk10;
        if (!(temp_a1 & 1)) {
            if (temp_f13 < 0.0f) {
                self->unk10 = (s8)(temp_a1 | 1);
            }
            self->unkC = temp_f13 - fparg0;
        }
    }
}

struct S180934_1;
struct S180934;
struct S180934_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S180934 {
    PAD(0, 8);
    S180934_1 *unk8;
};
void func_00180934(S180934 *self) {
    VEntry *entry;
    S180934_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk4[4];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S18096C_1;
struct S18096C;
struct S18096C_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S18096C {
    PAD(0, 8);
    S18096C_1 *unk8;
};
void func_0018096C(S18096C *self) {
    VEntry *entry;
    S18096C_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk4[15];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S180B88 {
    f32 unk0;
    void *unk4;
    PAD(8, 0x38);
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    PAD(0x44, 0x78);
    s8 unk78;
};
extern s32 D_006875FC;
void *func_00180B88(S180B88 *self) {
    func_0017F24C(self, 2, -1);
    self->unk4 = (void *)D_0063E330;
    self->unk3C = -2;
    self->unk38 = 0;
    self->unk0 = 0.3f;
    D_006875FC = 0;
    self->unk40 = 0;
    self->unk78 = (s8)(self->unk78 & ~8);
    return self;
}

struct S181388 {
    PAD(0, 0x6C);
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s8 unk78;
};
s32 func_00181034(void *, s32);
s32 func_00181388(S181388 *self, s32 arg1) {
    func_00384764(arg1, self->unk70);
    func_00384764(arg1, self->unk74);
    func_00384764(arg1, self->unk6C);
    func_00384764(arg1, D_006875FC);
    func_00384764(arg1, (((self->unk78 & 8) != 0) & 0xFF) & 0xFF);
    func_00181034(self, arg1);
    return 1;
}

struct S1814CC {
    PAD(0, 0x74);
    f32 unk74;
    s8 unk78;
    s8 unk79;
};
void func_001814CC(S1814CC *self) {
    self->unk78 = 0;
    self->unk79 = 0;
    self->unk74 = 0.0f;
}

struct S1814CC;
struct S1814E0 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x54);
    s32 unk54;
    s32 unk58;
};
extern char D_0063E778[];
s32 func_00181490(void *, s32, s32);
void func_001814CC(S1814CC *);
s32 func_003EE294(void *);
void *func_001814E0(S1814E0 *self, s32 arg1) {
    func_00181490(self, 0x8000, arg1);
    self->unk4 = (void *)D_0063E778;
    self->unk58 = -2;
    self->unk54 = 0;
    func_003EE294((char *)self + 0x68);
    func_001814CC((S1814CC *)self);
    return self;
}

struct S181AEC {
    PAD(0, 4);
    void *unk4;
};
extern s32 D_00687604;
void *func_00181AEC(S181AEC *self) {
    func_0017F24C(self, 8, -1);
    self->unk4 = (void *)D_0063F1D8;
    D_00687604 = 0;
    return self;
}

s32 func_00182800(s32 arg0, s32 arg1) {
    func_00384764(arg1, D_00687604);
    func_00181034((void *)arg0, arg1);
    return 1;
}

struct S18284C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00181538(void *, s32);
void func_0018284C(S18284C *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    D_00687604 = func_003849FC(arg1);
    func_00181538(self, arg1);
    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk4[18];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 0);
    }
}

struct S182D48 {
    PAD(0, 0x64);
    s8 unk64;
};
extern s32 D_0060A4DC;
s32 func_00182D48(S182D48 *self, s32 arg1) {
    func_00384764(arg1, (((self->unk64 & 2) != 0) & 0xFF) & 0xFF);
    func_00384764(arg1, D_0060A4DC);
    func_00181034(self, arg1);
    return 1;
}

struct S18323C {
    PAD(0, 4);
    void *unk4;
};
extern char D_0063F4F8[];
s32 func_00182E58(void *, s32);
void *func_0018323C(S18323C *self) {
    func_00182E58(self, 4);
    self->unk4 = (void *)D_0063F4F8;
    return self;
}

struct S183274 {
    f32 unk0;
    VEntry *unk4;
    PAD(8, 0x14);
    s8 unk14;
};
f32 func_00183274(S183274 *self) {
    VEntry *entry;
    f32 var_f20;

    entry = &self->unk4[5];
    var_f20 = 0.0f;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0 && !(self->unk14 & 1)) {
        var_f20 = self->unk0;
    }
    return var_f20;
}

struct S17EF74;
struct S1832D8_1;
struct S1832D8;
struct S1832D8_1 {
    PAD(0, 0x230);
    s32 unk230;
    PAD(0x234, 0x33C);
    s32 unk33C;
};
struct S1832D8 {
    PAD(0, 0x18);
    S1832D8_1 *unk18;
    PAD(0x1C, 0x5C);
    s32 unk5C;
};
s32 func_001737B0(s32, s32, s32);
void func_0018292C(void *, s32);
void func_001832D8(S1832D8 *self, s32 arg1) {
    func_0018292C(self, arg1);
    func_0017EF74((S17EF74 *)self->unk18->unk33C, 4);
    if (self->unk5C == 3) {
        func_001737B0(self->unk18->unk230, 0x13, 2);
    }
}

struct S17EEB4;
struct S183A14_1;
struct S183A14;
struct S183A14_1 {
    PAD(0, 0x33C);
    s32 unk33C;
};
struct S183A14 {
    PAD(0, 0x18);
    S183A14_1 *unk18;
};
void func_00182C28(void *, s32);
void func_00183A14(S183A14 *self, s32 arg1) {
    func_00182C28(self, arg1);
    func_0017EEB4((S17EEB4 *)self->unk18->unk33C, 4);
}

struct S183AE8 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x74);
    s32 unk74;
    s32 unk78;
    s8 unk7C;
};
extern char D_0063E5E0[];
void *func_00183AE8(S183AE8 *self) {
    func_00182E58(self, 0x10);
    self->unk4 = (void *)D_0063E5E0;
    self->unk74 = -1;
    self->unk78 = -1;
    self->unk7C = (s8)(self->unk7C & ~1);
    return self;
}

struct S17EEB4;
struct S183E38_1;
struct S183E38;
struct S183E38_1 {
    PAD(0, 0x33C);
    s32 unk33C;
};
struct S183E38 {
    PAD(0, 0x18);
    S183E38_1 *unk18;
};
void func_00183E38(S183E38 *self, s32 arg1) {
    func_00182C28(self, arg1);
    func_0017EEB4((S17EEB4 *)self->unk18->unk33C, 0x10);
}

struct S1840C8 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0xC);
    f32 unkC;
    PAD(0x10, 0x50);
    s8 unk50;
};
void *func_001840C8(S1840C8 *self) {
    func_0017F24C(self, 0x80, -1);
    self->unk4 = (void *)D_0063F2A0;
    self->unkC = 1.0f;
    self->unk50 = (s8)(self->unk50 & ~1);
    return self;
}

struct S184774 {
    PAD(0, 0x50);
    s8 unk50;
};
s32 func_00184774(S184774 *self, s32 arg1) {
    func_00384764(arg1, (self->unk50 & 1) & 0xFF);
    func_00181034(self, arg1);
    return 1;
}

struct S184858 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0xC);
    f32 unkC;
    PAD(0x10, 0x48);
    s32 unk48;
    s8 unk4C;
};
void *func_00184858(S184858 *self) {
    func_0017F24C(self, 0x100, -1);
    self->unk4 = (void *)D_0063F368;
    self->unkC = 1.0f;
    self->unk48 = 0;
    self->unk4C = (s8)(self->unk4C & ~0x10);
    return self;
}

s32 func_00184C7C(s32 arg0, s32 arg1) {
    func_00181034((void *)arg0, arg1);
    return 1;
}

struct S184C9C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00184C9C(S184C9C *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    func_00181538(self, arg1);
    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk4[18];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 0);
    }
}

struct S184CFC {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0xC);
    f32 unkC;
};
void *func_00184CFC(S184CFC *self) {
    func_0017F24C(self, 0x200, -1);
    self->unk4 = (void *)D_0063F430;
    self->unkC = 1.0f;
    return self;
}

s32 func_00185450(s32 arg0, s32 arg1) {
    func_00181034((void *)arg0, arg1);
    return 1;
}

struct S185470 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00185470(S185470 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    func_00181538(self, arg1);
    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk4[18];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 0);
    }
}

struct S185564_1;
struct S185564;
struct S185564_1 {
    PAD(0, 0x64);
    s32 unk64;
};
struct S185564 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x34);
    s8 unk34;
    PAD(0x35, 0x38);
    S185564_1 *unk38;
};
s32 func_001589C8(s32, s32);
s32 func_00185564(S185564 *self) {
    s32 var_s0;

    var_s0 = 0;
    if (self->unk34 & 1 && func_001589C8(self->unk18, ((self->unk38->unk64 & 0x7FFF) ^ 0x4000) - 0x4000) != 0) {
        var_s0 = 1;
    }
    return var_s0;
}

struct S1814CC;
struct S18595C {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x54);
    s32 unk54;
    s32 unk58;
};
void *func_0018595C(S18595C *self, s32 arg1, s32 arg2) {
    func_00181490(self, arg1, arg2);
    self->unk4 = (void *)D_0063E778;
    self->unk58 = -2;
    self->unk54 = 0;
    func_003EE294((char *)self + 0x68);
    func_001814CC((S1814CC *)self);
    return self;
}

struct S185B04_2;
struct S185B04_1;
struct S185B04_3;
struct S185B04;
struct S185B04_2 {
    PAD(0, 0x54);
    s32 unk54;
};
struct S185B04_1 {
    PAD(0, 0x330);
    S185B04_2 *unk330;
};
struct S185B04_3 {
    PAD(0, 0x62);
    s16 unk62;
};
struct S185B04 {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x18);
    S185B04_1 *unk18;
    PAD(0x1C, 0x38);
    S185B04_3 *unk38;
    PAD(0x3C, 0x78);
    u8 unk78;
};
void func_001856D0(void *, s32);
void func_00185B04(S185B04 *self, s32 arg1) {
    VEntry *entry;
    S185B04_3 *temp_a0;

    func_001856D0(self, arg1);
    if (self->unk78 == 0) {
        temp_a0 = self->unk38;
        if (temp_a0 != 0 && self->unk18->unk330->unk54 == temp_a0->unk62) {
            entry = &self->unk4[26];
            ((void (*)(void *))entry->func)((char *)self + entry->adjust);
        }
    }
}

struct S186170 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00185760(void *, s32);
void func_00186170(S186170 *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unk4[27];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    func_00185760(self, arg1);
}

struct S1863E0 {
    PAD(0, 0x74);
    f32 unk74;
    u8 unk78;
    s8 unk79;
};
void func_001863E0(S1863E0 *self) {
    if (self->unk78 == 0) {
        self->unk78 = 1;
        self->unk79 = 0;
        self->unk74 = 0.0f;
    }
}

struct S18595C;
struct S186450 {
    PAD(0, 4);
    void *unk4;
};
void *func_0018595C(S18595C *, s32, s32);
void *func_00186450(S186450 *self, s32 arg1) {
    (s32)func_0018595C((S18595C *)self, 0x40000, arg1);
    self->unk4 = (void *)D_0063F5C0;
    return self;
}

struct S186710 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x38);
    s32 unk38;
    s8 unk3C;
};
void *func_00186710(S186710 *self) {
    func_0017F24C(self, 0x400, -1);
    self->unk4 = (void *)D_0063E858;
    self->unk38 = 0;
    self->unk3C = 0;
    return self;
}

struct S186754 {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x14);
    s8 unk14;
    PAD(0x15, 0x38);
    s32 unk38;
    s8 unk3C;
};
void func_00186754(S186754 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 0) {
        entry2 = &self->unk4[17];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 0);
    }
    self->unk38 = arg1;
    self->unk3C = 1;
    self->unk14 = (s8)(self->unk14 & ~1);
}

struct S186754;
struct S186BAC {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x14);
    s32 unk14;
};
void func_00186754(S186754 *, s32);
void func_00186BAC(S186BAC *self) {
    VEntry *entry;

    entry = &self->unk4[16];
    func_00186754((S186754 *)(((s32 (*)(void *))entry->func)((char *)self + entry->adjust)), self->unk14);
}

struct S186BF0_1;
struct S186BF0;
struct S186BF0_1 {
    s32 unk0;
};
struct S186BF0 {
    PAD(0, 0x14);
    S186BF0_1 *unk14;
};
s32 func_001809A4(void *, s32);
s32 func_00186BF0(S186BF0 *self, s32 arg1) {
    S186BF0_1 *temp_a0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        func_00384764(arg1, temp_a0->unk0);
    } else {
        func_00384764(arg1, 0);
    }
    func_001809A4(self, arg1);
    return 1;
}

struct S187010_1;
struct S187010;
struct S187010_1 {
    PAD(0, 0x330);
    s32 unk330;
};
struct S187010 {
    PAD(0, 0x18);
    S187010_1 *unk18;
    PAD(0x1C, 0x50);
    f32 unk50;
};
void func_001596E0(void *, s32, s32);
void func_0019D904(s32);
void func_00187010(S187010 *self) {
    if (!(self->unk50 <= 0.0f)) {
        func_0019D904(self->unk18->unk330);
        func_001596E0(self->unk18, 1, 0x14);
        self->unk50 = 0.0f;
    }
}

struct S187010;
struct S187068 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00187010(S187010 *);
void func_00187068(S187068 *self) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        func_00187010((S187010 *)self);
        entry2 = &self->unk4[18];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 0);
    }
}

struct S1876E4_1;
struct S1876E4;
struct S1876E4_1 {
    PAD(0, 0x32C);
    s32 unk32C;
};
struct S1876E4 {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x18);
    S1876E4_1 *unk18;
};
s32 func_0019EA00(s32, s32, s32);
s32 func_001876E4(S1876E4 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    s32 var_s3;

    entry = &self->unk4[19];
    var_s3 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0 && func_0019EA00(arg2, arg1, self->unk18->unk32C) != 0) {
        var_s3 = 1;
    }
    return var_s3 & 0xFF;
}

struct S188384 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x61);
    s8 unk61;
};
void func_0015D964(s32, s32, s32);
s32 func_00187258(void *, s32, s32, s32);
void func_00188384(S188384 *self, s32 arg1, s32 arg2) {
    self->unk61 = (s8)(self->unk61 | 1);
    func_0015D964(self->unk18, arg1, arg2);
    func_00187258(self, arg1, arg2, 1);
}

struct S1886C4 {
    PAD(0, 0x60);
    s8 unk60;
    s8 unk61;
};
s32 func_001886C4(S1886C4 *self, s32 arg1) {
    func_00384764(arg1, (((self->unk60 & 8) != 0) & 0xFF) & 0xFF);
    func_00384764(arg1, (((self->unk60 & 0x20) != 0) & 0xFF) & 0xFF);
    func_00384764(arg1, (((self->unk61 & 2) != 0) & 0xFF) & 0xFF);
    func_00181034(self, arg1);
    return 1;
}

struct S188834 {
    PAD(0, 0x14);
    s32 unk14;
    s32 unk18;
};
void func_00188834(S188834 *self, s32 arg1, s32 arg2) {
    self->unk14 = func_003849FC(arg1);
    self->unk18 = func_003849FC(arg1);
    func_001807AC(self, arg1, arg2);
}

struct S188384;
struct S1888E4 {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x14);
    s32 unk14;
    s32 unk18;
};
void func_00188384(S188384 *, s32, s32);
void func_001888E4(S1888E4 *self) {
    VEntry *entry;

    entry = &self->unk4[16];
    func_00188384((S188384 *)(((s32 (*)(void *))entry->func)((char *)self + entry->adjust)), self->unk14, self->unk18);
}

struct S18892C {
    PAD(0, 0x14);
    s32 unk14;
    s32 unk18;
};
s32 func_0018892C(S18892C *self, s32 arg1) {
    func_00384764(arg1, self->unk14);
    func_00384764(arg1, self->unk18);
    func_001809A4(self, arg1);
    return 1;
}

struct S1890EC {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x38);
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
void *func_001890EC(S1890EC *self) {
    func_0017F24C(self, 0x1000, -1);
    self->unk4 = (void *)D_0063EBD0;
    self->unk3C = -2;
    self->unk38 = 0;
    self->unk40 = -1;
    return self;
}

struct S1892B8 {
    PAD(0, 0x40);
    s32 unk40;
};
s32 func_0019613C(s32);
s32 func_001892B8(S1892B8 *self) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = self->unk40;
    var_v0 = 0;
    if (temp_a0 >= 0) {
        var_v0 = func_0019613C(temp_a0);
    }
    return var_v0;
}

s32 func_001892E0(s32 arg0, s32 arg1) {
    func_00181034((void *)arg0, arg1);
    return 1;
}

struct S189300 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_00189300(S189300 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    func_00181538(self, arg1);
    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk4[18];
        ((void (*)(void *, s32))entry2->func)((char *)self + entry2->adjust, 0);
    }
}

struct S18A4F8 {
    PAD(0, 4);
    void *unk4;
};
void *func_0018A4F8(S18A4F8 *self) {
    func_0017F24C(self, 0x80000, -1);
    self->unk4 = (void *)D_0063EE28;
    return self;
}

struct S18A534 {
    PAD(0, 4);
    VEntry *unk4;
};
f32 func_0018A534(S18A534 *self) {
    VEntry *entry;

    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        return 10.0f;
    }
    return 0.0f;
}

struct S18A828 {
    PAD(0, 0x41);
    s8 unk41;
};
void func_0018A828(S18A828 *self, s32 arg1) {
    func_00181538(self, arg1);
    self->unk41 = 1;
}

f32 func_0018A9A8(void) {
    return 0.01f;
}

struct S18AC18;
struct S18AC18_1;
struct S18AC18 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x48);
    s32 unk48;
    PAD(0x4C, 0x4E);
    u16 unk4E;
};
struct S18AC18_1 {
    PAD(0, 4);
    f32 unk4;
};
extern S18AC18_1 D_00609BA8;
void func_00153EC4(s32, s32, f32);
s32 func_001585F8(s32, s32, s32);
void func_0018AC18(S18AC18 *self) {
    s32 temp_a0;

    temp_a0 = self->unk3C;
    if (temp_a0 >= 0 && temp_a0 < (s32)self->unk4E) {
        func_00153EC4(self->unk18, 0x14, D_00609BA8.unk4);
        func_001585F8(self->unk18, (s32)*(s16 *)((char *)*(s32 *)((char *)(self->unk48 + self->unk3C * 4)) + 0x62), 0);
    }
}

struct S18B728_1;
struct S18B728;
struct S18B728_1 {
    s32 unk0;
};
struct S18B728 {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x18);
    s32 unk18;
    PAD(0x1C, 0x48);
    S18B728_1 *unk48;
    PAD(0x4C, 0x4E);
    u16 unk4E;
};
s32 func_0015D2D8(s32);
s32 func_0018B728(S18B728 *self) {
    VEntry *entry;
    s32 temp_s0;
    s32 var_s1;

    entry = &self->unk4[5];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0 && self->unk4E == 1) {
        temp_s0 = self->unk48->unk0;
        if (temp_s0 == func_0015D2D8(self->unk18)) {
            var_s1 = 1;
        }
    }
    return var_s1;
}

struct S18B91C {
    f32 unk0;
    VEntry *unk4;
    PAD(8, 0x14);
    s8 unk14;
};
f32 func_0018B91C(S18B91C *self) {
    VEntry *entry;
    f32 var_f20;

    entry = &self->unk4[5];
    var_f20 = 0.0f;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0 && !(self->unk14 & 1)) {
        var_f20 = self->unk0;
    }
    return var_f20;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S17F848;
struct S180A48;
struct S180A48_1;
struct S180A48 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x14);
    s32 unk14;
};
struct S180A48_1 {
    PAD(0, 0x24);
    VEntry *unk24;
};
extern char D_0063F148[];
void *func_00180A48(S180A48 *self, s32 arg1, S180A48_1 *arg2) {
    VEntry *entry;

    (s32)func_0017F848((S17F848 *)self, arg1);
    self->unk4 = (void *)D_0063F148;
    entry = &arg2->unk24[3];
    self->unk14 = ((s32 (*)(void *))entry->func)((char *)arg2 + entry->adjust);
    return self;
}

struct S17F848;
struct S186B5C {
    PAD(0, 4);
    void *unk4;
};
void func_00186ACC(void *, s32, s32);
void *func_00186B5C(S186B5C *self, s32 arg1, s32 arg2) {
    (s32)func_0017F848((S17F848 *)self, arg2);
    self->unk4 = (void *)D_0063E920;
    func_00186ACC(self, arg1, arg2);
    return self;
}

struct S17F848;
struct S188834;
struct S188894 {
    PAD(0, 4);
    void *unk4;
};
void *func_00188894(S188894 *self, s32 arg1, s32 arg2) {
    (s32)func_0017F848((S17F848 *)self, arg2);
    self->unk4 = (void *)D_0063EA78;
    func_00188834((S188834 *)self, arg1, arg2);
    return self;
}

}
