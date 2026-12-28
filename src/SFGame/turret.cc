/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S223224 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00223224(S223224 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00223240(void) { return 1; }
s32 func_00223248(void) { return 1; }
void func_00223250(void) {}
s32 func_00223258(void) { return 0; }
s32 func_00223260(void) { return 0; }

struct S223268 { PAD(0, 0x28); s8 unk28; };
s32 func_00223268(S223268 *self) { return self->unk28 & 1; }

s32 func_00223274(void) { return 0; }
void func_0022327C(void) {}
s32 func_00223284(void) { return 0; }
s32 func_0022328C(void) { return 0; }
s32 func_00223294(void) { return 0; }
s32 func_0022329C(void) { return 0; }
s32 func_002232A4(void) { return 0; }
s32 func_002232AC(void) { return 0; }
void func_002232B4(void) {}

extern char D_006765D0[];
struct S2232F4 { PAD(0, 0x38); char *unk38; };
char *func_002232F4(S2232F4 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S223314 { PAD(0, 0x10); VEntry *unk10; };
void func_00223314(S223314 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00223340(void) { return 0; }

struct S223348 { PAD(0, 0x10); VEntry *unk10; };
void func_00223348(S223348 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S223378 { PAD(0, 0x10); VEntry *unk10; };
void func_00223378(S223378 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002233A4(void) { return 0; }
s32 func_002233AC(void) { return 0; }
f32 func_002233B4(void) { return 1.0f; }
s32 func_002233C0(void) { return 0; }
s32 func_002233C8(void) { return 0; }
f32 func_002233D0(void) { return 0.0f; }
void func_002233D8(void) {}
s32 func_002233E0(void) { return 1; }
f32 func_00223408(void) { return 0.0f; }
void func_00223410(void) {}
void func_00223418(void) {}
void func_00223420(void) {}
void func_00223428(void) {}
s32 func_00223430(void) { return 0; }
void func_00223438(void) {}

extern char D_005DD9F8[];
char *func_00223440(void) { return D_005DD9F8; }

s32 func_002234EC(void) { return 0; }
s32 func_002234F4(void) { return 0; }
s32 func_002234FC(void) { return 0; }
s32 func_00223504(void) { return 0; }
s32 func_0022350C(void) { return 0; }
s32 func_00223514(void) { return 1; }
s32 func_0022351C(void) { return 0; }
s32 func_00223524(void) { return 0; }
s32 func_0022352C(void) { return 0; }
f32 func_00223534(void) { return 0.0f; }
void func_0022353C(void) {}
void func_0022354C(void) {}
void func_00223554(void) {}
s32 func_0022355C(void) { return 0; }
s32 func_00223564(void) { return 1; }
s32 func_0022356C(void) { return 1; }
f32 func_00223574(void) { return 0.0f; }
void func_00224484(void) {}
s32 func_0022448C(void) { return 0; }
s32 func_00224494(void) { return 0; }
s32 func_0022449C(void) { return 0; }
s32 func_002244A4(void) { return 0; }
s32 func_002244AC(void) { return 0; }
void func_002244B4(void) {}
void func_002244BC(void) {}
s32 func_002244C4(void) { return 0; }
s32 func_002244CC(void) { return 0; }
void func_002244D4(void) {}
void func_002244DC(void) {}

struct S2244E4 { PAD(0, 0x40); s32 unk40; };
s32 func_002244E4(S2244E4 *self) { return self->unk40; }

s32 func_002244EC(void) { return 0; }
s32 func_002244F4(void) { return 1; }

extern char D_0064516C[];
void func_00223734(void *, s32);
void func_003844E4(void *);
struct S2249F4 { void *unk0; };
void func_002249F4(S2249F4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0064516C;
        func_00223734(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S2254DC { PAD(0, 0x110); s32 unk110; };
s32 func_002254DC(S2254DC *self) { return self->unk110; }

s32 func_002254E4(void) { return 0; }

struct S2254FC { PAD(0, 0x118); s32 unk118; };
s32 func_002254FC(S2254FC *self) { return self->unk118; }

s32 func_00225504(void) { return 1; }

extern char D_006452C4[];
struct S225590 { void *unk0; };
void func_00225590(S225590 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006452C4;
        func_00223734(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S226634 { PAD(0, 0x12c); s32 unk12C; };
s32 func_00226634(S226634 *self) { return self->unk12C; }

s32 func_00226868(void) { return 1; }

struct S226870 { PAD(0, 0x134); s32 unk134; };
s32 func_00226870(S226870 *self) { return self->unk134; }

struct S226878 { PAD(0, 0xd8); u8 unkD8; };
u8 func_00226878(S226878 *self) { return self->unkD8; }

extern char D_0064541C[];
struct S226904 { void *unk0; };
void func_00226904(S226904 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0064541C;
        func_00223734(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006458EC[];
void func_00384CF0(void *, s32);
struct S226960 { PAD(0, 0x24); void *unk24; };
void func_00226960(S226960 *self, s32 flags) {
    if (self) {
        self->unk24 = D_006458EC;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00227884(void) { return 1; }
s32 func_0022788C(void) { return 1; }

struct S227894 { PAD(0, 0x13c); f32 unk13C; };
void func_00227894(S227894 *self, f32 value) { self->unk13C = value; }

struct S22789C { PAD(0, 0xd8); u8 unkD8; };
u8 func_0022789C(S22789C *self) { return self->unkD8; }

struct S227B98 { PAD(0, 0x10); VEntry *unk10; };
void func_00227B98(S227B98 *self) {
    VEntry *entry = &self->unk10[10];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S227BC8 { PAD(0, 0x10); VEntry *unk10; };
void func_00227BC8(S227BC8 *self) {
    VEntry *entry = &self->unk10[11];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

void func_000C7704(void *);
struct S227DAC { PAD(0, 0x54); void *unk54; };
void func_00227DAC(S227DAC *self) { func_000C7704(self->unk54); }

extern char D_0064591C[];
struct S227E68 { PAD(0, 0x24); void *unk24; };
void func_00227E68(S227E68 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064591C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S228054 { PAD(0, 0xc3); s8 unkC3; };
void func_00228054(S228054 *self) { self->unkC3 = 1; }

void func_00223F50(void *);
struct S2285C4 { PAD(0, 0x40); void *unk40; };
void func_002285C4(S2285C4 *self) { func_00223F50(self->unk40); }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00228B58(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0069C7C8;
void **func_002DA8AC(void);
void func_003ABC90(void *, void *);
void func_00228B80(void) {
    void *first = D_0069C7C8;
    func_003ABC90(first, *func_002DA8AC());
}

void *func_00228BB4(void *self) { return self; }
void *func_00228BBC(void *self) { return self; }

extern char D_0069C7E4[];
char *func_00228C78(void) { return D_0069C7E4; }

void *func_00228E2C(void *self) { return self; }
void *func_00228F74(void *self) { return self; }

void *func_00228E2C(void *);
struct S228FC4_0 { PAD(0, 0x28); s32 unk28; };
struct S228FC4 { void *unk0; };
s32 func_00228FC4(S228FC4 *self) { return ((S228FC4_0 *)func_00228E2C(self->unk0))->unk28; }

void *func_00228BB4(void *);
void func_00228628(void *, u8);
s32 func_002293F8(ScriptArgs2 *args) {
    func_00228628(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002285F4(void *, u8);
s32 func_002295CC(ScriptArgs2 *args) {
    func_002285F4(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002286E0(void *, u8);
s32 func_00229748(ScriptArgs2 *args) {
    func_002286E0(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002287AC(void *, s32);
s32 func_00229838(ScriptArgs2 *args) {
    func_002287AC(func_00228BB4(args->unk0), args->unk4);
    return 0;
}

void func_00227DC8(void *);
struct S229A50 { void *unk0; };
s32 func_00229A50(S229A50 *self) {
    func_00227DC8(func_00228BB4(self->unk0));
    return 0;
}

void func_00227F4C(void *);
struct S229AB4 { void *unk0; };
s32 func_00229AB4(S229AB4 *self) {
    func_00227F4C(func_00228BB4(self->unk0));
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S222668 {
    PAD(0, 0x100);
    s32 unk100;
};
extern char D_005DD9D4[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003ED87C(s32);
void func_00222668(S222668 *self, s32 arg1) {
    if (arg1 != 0) {
        if (self->unk100 != 0) {
            func_003841C4(D_005DD9D4, 0x176);
            func_003841F4(self->unk100);
        }
        self->unk100 = func_003ED87C(arg1);
    }
}

struct S2232BC {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002232BC(S2232BC *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2233E8 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002233E8(S2233E8 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2234BC {
    VEntry *unk0;
};
s32 func_002234BC(S2234BC *self) {
    VEntry *entry;

    entry = &self->unk0[1];
    return (s32)*(u8 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8);
}

s32 func_00223544(s32 arg0, s32 arg1) {
    return arg1;
}

struct S223C70_1;
struct S223C70;
struct S223C70_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S223C70 {
    PAD(0, 4);
    S223C70_1 *unk4;
    PAD(8, 0x10C);
    s8 unk10C;
};
void func_00223C70(S223C70 *self, s32 arg1) {
    VEntry *entry;
    S223C70_1 *temp_a0;
    VEntry *temp_a2;

    if (!(self->unk10C & 0x40)) {
        temp_a0 = self->unk4;
        temp_a2 = temp_a0->unkC;
        entry = &temp_a2[12];
        ((s32 (*)(void *, s32, s32, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, 0, 0, 1, 0);
    }
}

struct S224444_1;
struct S224444;
struct S224444_1 {
    PAD(0, 0x34);
    s32 unk34;
};
struct S224444 {
    PAD(0, 0x34);
    S224444_1 *unk34;
};
extern char D_00678000[];
s32 func_003F90A4(s32);
void *func_00224444(S224444 *self) {
    s32 var_a0;
    S224444_1 *temp_a1;

    temp_a1 = self->unk34;
    var_a0 = 0;
    if (temp_a1 != 0) {
        var_a0 = temp_a1->unk34;
    }
    if (var_a0 != 0) {
        return (void *)func_003F90A4(var_a0);
    }
    return D_00678000;
}

struct S223C70;
void func_00223C70(S223C70 *, s32);
void func_002244FC(s32 arg0) {
    func_00223C70((S223C70 *)arg0, 0);
}

struct S22498C {
    void *unk0;
    PAD(4, 0x40);
    s32 unk40;
    PAD(0x44, 0x10C);
    s8 unk10C;
    PAD(0x10D, 0x110);
    s32 unk110;
    s32 unk114;
    s32 unk118;
    PAD(0x11C, 0x130);
    f32 unk130;
};
s32 func_00222720(void *, s32);
void *func_0022498C(S22498C *self, s32 arg1, s32 arg2) {
    func_00222720(self, arg1);
    self->unk0 = (void *)D_0064516C;
    self->unk10C = (s8)(self->unk10C & ~0x10);
    self->unk110 = 0;
    self->unk114 = arg2;
    self->unk118 = self->unk40;
    self->unk130 = 0.0f;
    return self;
}

struct S2265F4_1;
struct S2265F4;
struct S2265F4_1 {
    s32 unk0;
    s32 unk4;
};
struct S2265F4 {
    PAD(0, 0x120);
    S2265F4_1 *unk120;
    s32 unk124;
};
void *func_002265F4(S2265F4 *self) {
    S2265F4_1 *temp_a1;
    S2265F4_1 *var_v0;

    temp_a1 = self->unk120;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk124)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S227844_1;
struct S227844;
struct S227844_1 {
    s32 unk0;
    s32 unk4;
};
struct S227844 {
    PAD(0, 0x130);
    S227844_1 *unk130;
    s32 unk134;
};
void *func_00227844(S227844 *self) {
    S227844_1 *temp_a1;
    S227844_1 *var_v0;

    temp_a1 = self->unk130;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk134)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S227B64 {
    PAD(0, 0x78);
    s32 unk78;
};
extern S227B64 *D_00628ED0;
s32 func_00227B64(void) {
    s32 temp_a0;

    temp_a0 = D_00628ED0->unk78;
    if (temp_a0 == 0x11 || temp_a0 == 0xE) {
        return 1;
    }
    return 0;
}

struct S227D74_1;
struct S227D74;
struct S227D74_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S227D74 {
    PAD(0, 0x44);
    S227D74_1 *unk44;
};
void func_00227D74(S227D74 *self, u8 arg1) {
    VEntry *entry;
    S227D74_1 *temp_a0;

    temp_a0 = self->unk44;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[41];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
    }
}

struct S227F84_1;
struct S227F84;
struct S227F84_1 {
    PAD(0, 0x10C);
    s8 unk10C;
};
struct S227F84 {
    PAD(0, 0x40);
    S227F84_1 *unk40;
    PAD(0x44, 0xC6);
    s8 unkC6;
};
void func_00227F84(S227F84 *self, s32 arg1) {
    S227F84_1 *temp_a1;

    temp_a1 = self->unk40;
    if (temp_a1 != 0) {
        temp_a1->unk10C = (s8)(temp_a1->unk10C & ~2);
    }
    self->unkC6 = 1;
}

struct S228010_1;
struct S228010;
struct S228010_1 {
    PAD(0, 0xD8);
    s8 unkD8;
    PAD(0xD9, 0x10C);
    s8 unk10C;
};
struct S228010 {
    PAD(0, 0x40);
    S228010_1 *unk40;
};
s32 func_002240D0(void *);
void func_00228010(S228010 *self, s32 arg1) {
    S228010_1 *temp_a1;

    temp_a1 = self->unk40;
    if (temp_a1 != 0) {
        temp_a1->unk10C = (s8)(temp_a1->unk10C & ~2);
        self->unk40->unkD8 = 1;
        func_002240D0(self->unk40);
    }
}

struct S2285E0_1;
struct S2285E0;
struct S2285E0_1 {
    PAD(0, 0xDC);
    s32 unkDC;
};
struct S2285E0 {
    PAD(0, 0x40);
    S2285E0_1 *unk40;
};
void func_002285E0(S2285E0 *self, s32 arg1) {
    S2285E0_1 *temp_a0;

    temp_a0 = self->unk40;
    if (temp_a0 != 0) {
        temp_a0->unkDC = arg1;
    }
}

struct S228900_1;
struct S228900;
struct S228900_1 {
    PAD(0, 0xF4);
    s32 unkF4;
};
struct S228900 {
    PAD(0, 0x40);
    S228900_1 *unk40;
};
s32 func_00228900(S228900 *self) {
    s32 var_v0;
    S228900_1 *temp_a0;

    temp_a0 = self->unk40;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0->unkF4;
    }
    return var_v0;
}

struct S228918_1;
struct S228918;
struct S228918_1 {
    VEntry *unk0;
};
struct S228918 {
    PAD(0, 0x40);
    S228918_1 *unk40;
};
s32 func_00228918(S228918 *self) {
    VEntry *entry;
    s32 var_v0;
    S228918_1 *temp_a0;

    temp_a0 = self->unk40;
    var_v0 = 1;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk0[7];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S228950_1;
struct S228950;
struct S228950_1 {
    VEntry *unk0;
};
struct S228950 {
    PAD(0, 0x40);
    S228950_1 *unk40;
};
void func_00228950(S228950 *self, s32 arg1) {
    VEntry *entry;
    S228950_1 *temp_a1;

    temp_a1 = self->unk40;
    if (temp_a1 != 0) {
        entry = &temp_a1->unk0[37];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a1 + entry->adjust, arg1, temp_a1);
    }
}

struct S228A40 {
    PAD(0, 0x40);
    s32 unk40;
};
s32 func_00228A40(S228A40 *self) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = self->unk40;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0 + 0x50;
    }
    return var_v0;
}

struct S229050 {
    s32 unk0;
};
void func_00227F60(s32, s32);
s32 func_00229050(S229050 *self) {
    func_00227F60((s32)func_00228BB4((void *)self->unk0), 0);
    return 0;
}

struct S227F84;
struct S22907C {
    s32 unk0;
};
void func_00227F84(S227F84 *, s32);
s32 func_0022907C(S22907C *self) {
    func_00227F84((S227F84 *)((s32)func_00228BB4((void *)self->unk0)), 0);
    return 0;
}

struct S2290F0 {
    s32 unk0;
};
void func_00228060(s32, s32);
s32 func_002290F0(S2290F0 *self) {
    func_00228060((s32)func_00228BB4((void *)self->unk0), 0);
    return 0;
}

struct S22928C {
    s32 unk0;
};
void func_00227FAC(s32, s32, s32);
s32 func_0022928C(S22928C *self) {
    func_00227FAC((s32)func_00228BB4((void *)self->unk0), 0, 0);
    return 0;
}

struct S2292E4;
struct S2292E4_1;
struct S2292E4 {
    s32 unk0;
};
struct S2292E4_1 {
    PAD(0, 0xF8);
    f32 unkF8;
    PAD(0xFC, 0x10C);
    s8 unk10C;
};
s32 func_002292E4(S2292E4 *self) {
    S2292E4_1 *temp_a0;

    temp_a0 = (S2292E4_1 *)(*(void **)((char *)(s32)func_00228BB4((void *)self->unk0) + 0x40));
    if (temp_a0 != 0) {
        temp_a0->unkF8 = 1.0f;
        temp_a0->unk10C = (s8)(temp_a0->unk10C | 4);
    }
    return 0;
}

}
