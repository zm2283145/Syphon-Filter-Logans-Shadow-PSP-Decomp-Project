/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void *func_001EFE60(void);
void func_0043AC68(void *);
void func_001403F0(void) { func_0043AC68(func_001EFE60()); }

void func_00140B2C(void) {}
f32 func_00141130(void) { return 1.0f; }
f32 func_0014113C(void) { return 1.0f; }
void *func_001416EC(char *self) { return self + 0x50; }
void *func_001416F4(char *self) { return self + 0x50; }
s32 func_001418BC(void) { return 0; }
s32 func_001418C4(void) { return 0; }
void func_00141DA0(void) {}
void func_00141DA8(void) {}
void func_00141DB0(void) {}

struct S141E4C { PAD(0, 0x110); f32 unk110; };
f32 func_00141E4C(S141E4C *self) { return self->unk110; }

s32 func_00141E54(void) { return 1; }

struct S143080 { PAD(0, 0x1e0); s8 unk1E0; };
s8 func_00143080(S143080 *self) { return self->unk1E0; }

struct S143088 { PAD(0, 0x1e0); s8 unk1E0; };
void func_00143088(S143088 *self, s32 value) { self->unk1E0 = value; }

void func_0014318C(void);
void func_001431C0(void) { func_0014318C(); }

void func_001431DC(void) { func_0014318C(); }

struct S143CCC { PAD(0, 0x1c8); f32 unk1C8; };
f32 func_00143CCC(S143CCC *self) { return self->unk1C8; }

void func_00141DB8(void);
void func_00143E28(void) { func_00141DB8(); }

struct S1446D8 { PAD(0, 0x1e4); f32 unk1E4; };
f32 func_001446D8(S1446D8 *self) { return self->unk1E4; }

struct S1446E0 { PAD(0, 0x1e8); f32 unk1E8; };
f32 func_001446E0(S1446E0 *self) { return self->unk1E8; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00145C4C(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_00145CE8(void *self) { return self; }
void *func_00145CF0(void *self) { return self; }

void func_002D90C0(void);
void func_001464EC(void) { func_002D90C0(); }

void func_00146884(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_001468F8(void *self) { return self; }

void *func_00145CE8(void *);
void *func_002DA9AC(void *);
void func_001443A8(void *, void *);
s32 func_00146C68(ScriptArgs2 *args) {
    void *first = func_00145CE8(args->unk0);
    func_001443A8(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_0014379C(void *);
struct S146D28 { void *unk0; };
s32 func_00146D28(S146D28 *self) {
    func_0014379C(func_00145CE8(self->unk0));
    return 0;
}

void func_00143500(void *);
struct S146D50 { void *unk0; };
s32 func_00146D50(S146D50 *self) {
    func_00143500(func_00145CE8(self->unk0));
    return 0;
}

void func_001A02C4(void *, u8);
s32 func_00146E94(ScriptArgs2 *args) {
    func_001A02C4(func_00145CE8(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001A046C(void *, u8);
s32 func_00146F68(ScriptArgs2 *args) {
    func_001A046C(func_00145CE8(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_0013F984(void *);
struct S1471E0_0 { PAD(0, 0x28); s32 unk28; };
struct S1471E0 { void *unk0; };
s32 func_001471E0(S1471E0 *self) { return ((S1471E0_0 *)func_0013F984(self->unk0))->unk28; }

struct S147200_0 { PAD(0, 0x2c); s32 unk2C; };
struct S147200 { void *unk0; };
s32 func_00147200(S147200 *self) { return ((S147200_0 *)func_0013F984(self->unk0))->unk2C; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00687260;
extern s32 D_00687264;
s32 func_001403BC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 >= 0 && arg0 < D_00687260) {
        var_v0 = *(s32 *)((char *)(D_00687264 + arg0 * 4));
    }
    return var_v0;
}

struct S140640 {
    PAD(0, 4);
    f32 unk4;
    PAD(8, 0x10);
    s8 unk10;
};
f32 func_00384A30(s32);
s32 func_00384A50(s32);
void func_00140640(S140640 *self, s32 arg1) {
    self->unk4 = func_00384A30(arg1);
    self->unk10 = func_00384A50(arg1);
}

struct S14093C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x50);
    s32 unk50;
    s16 unk54;
    s16 unk56;
    s32 unk58;
    s16 unk5C;
    s16 unk5E;
    PAD(0x60, 0x68);
    s32 unk68;
    s16 unk6C;
    s16 unk6E;
    PAD(0x70, 0x110);
    f32 unk110;
    s32 unk114;
};
extern char D_0063B88C[];
s32 func_001A005C(void *, s32, s32, s32);
void *func_0014093C(S14093C *self, s32 arg1, s32 arg2) {
    func_001A005C(self, 0, arg1, arg2);
    self->unk10 = (void *)D_0063B88C;
    self->unk54 = 0;
    self->unk56 = 0;
    self->unk50 = 0;
    self->unk5C = 0;
    self->unk5E = 0;
    self->unk58 = 0;
    self->unk6C = 0;
    self->unk6E = 0;
    self->unk68 = 0;
    self->unk114 = 0xDEADBEEF;
    self->unk110 = 1.0f;
    return self;
}

struct S140B34 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x4C);
    s32 unk4C;
};
void func_00140B34(S140B34 *self) {
    VEntry *entry;

    if (self->unk4C == 0) {
        entry = &self->unk10[94];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S140CF4 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
void func_00140CF4(S140CF4 *self) {
    VEntry *entry;

    if (!(((self->unk28 & 7) == 3) & 0xFF)) {
        entry = &self->unk10[18];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S140E0C {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00140E0C(S140E0C *self, u8 arg1) {
    VEntry *entry;

    entry = &self->unk10[96];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, 1);
}

s32 func_00141850(s32, s32);
s32 func_00141890(s32 arg0, s32 arg1) {
    return arg1 < func_00141850(arg0, 1);
}

struct S1419D0 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001419D0(S1419D0 *self) {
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

void func_001EFF08(s32, s32);
s32 func_001EFF98(s32, s32);
s32 func_00142270(s32 arg0) {
    if (func_001EFF98(arg0, 0xFEEDBABE) != 0) {
        func_001EFF08(arg0, 4);
        return 1;
    }
    return 0;
}

struct S142B14 {
    PAD(0, 0x4C);
    S142B14 *unk4C;
    PAD(0x50, 0x11C);
    u8 unk11C;
    PAD(0x11D, 0x1AC);
    s32 unk1AC;
};
s32 func_00142B14(S142B14 *self) {
    s32 var_a1;
    S142B14 *var_a0;
    S142B14 *var_a1_2;

    var_a0 = self;
    var_a1_2 = var_a0->unk4C;
    if (var_a1_2 != 0) {
        do {
            var_a0 = var_a1_2;
            var_a1_2 = var_a0->unk4C;
        } while (var_a1_2 != 0);
    }
    var_a1 = 0;
    if (var_a0->unk11C == 7 && var_a0->unk1AC != 0) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S1433F0 {
    PAD(0, 0x4C);
    S1433F0 *unk4C;
};
void func_001432B8(void *);
void func_001433F0(S1433F0 *self) {
    S1433F0 *var_a0;
    S1433F0 *var_a1;

    var_a1 = self;
    var_a0 = self->unk4C;
    if (var_a0 != 0) {
        do {
            var_a1 = var_a0;
            var_a0 = var_a1->unk4C;
        } while (var_a0 != 0);
    }
    func_001432B8(var_a1);
}

struct S1436A0 {
    PAD(0, 0x4C);
    S1436A0 *unk4C;
};
void func_00143558(void *);
void func_001436A0(S1436A0 *self) {
    S1436A0 *var_a0;
    S1436A0 *var_a1;

    var_a1 = self;
    var_a0 = self->unk4C;
    if (var_a0 != 0) {
        do {
            var_a1 = var_a0;
            var_a0 = var_a1->unk4C;
        } while (var_a0 != 0);
    }
    func_00143558(var_a1);
}

struct S143848 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_001A0D24(void *, s32);
void func_00143848(S143848 *self) {
    VEntry *entry;

    func_001A0D24(self, -1);
    entry = &self->unk10[10];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S14388C {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_001A0DA4(void *, s32);
void func_0014388C(S14388C *self) {
    VEntry *entry;

    func_001A0DA4(self, -1);
    entry = &self->unk10[11];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S144828_1;
struct S144828;
struct S144828_1 {
    s32 unk0;
    f32 unk4;
};
struct S144828 {
    PAD(0, 0x140);
    S144828_1 *unk140;
};
extern char D_005D3DA0[];
s32 operator_new_tracked(s32, s32, void *, s32);
void func_00144828(S144828 *self, s32 arg1, f32 fparg0) {
    if (self->unk140 == 0) {
        self->unk140 = (S144828_1 *)operator_new_tracked(8, 0, D_005D3DA0, 0x73E);
    }
    self->unk140->unk0 = arg1;
    self->unk140->unk4 = fparg0;
}

struct S146508 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x4C);
    s32 unk4C;
};
void func_00146508(S146508 *self) {
    VEntry *entry;

    if (self->unk4C == 0) {
        entry = &self->unk10[94];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S1469F0 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_001469F0(S1469F0 *self) {
    func_002DA9B4(*(s32 *)((char *)(s32)func_00145CE8((void *)self->unk0) + 0x4C));
}

struct S146A14;
struct S146A14_1;
struct S146A14 {
    s32 unk0;
};
struct S146A14_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146A14(S146A14 *self) {
    VEntry *entry;
    VEntry *temp_a0;
    S146A14_1 *temp_v0;

    temp_v0 = (S146A14_1 *)(s32)func_00145CE8((void *)self->unk0);
    temp_a0 = temp_v0->unk10;
    entry = &temp_a0[96];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0 + entry->adjust, 1, 0);
    return 0;
}

struct S146A54;
struct S146A54_1;
struct S146A54 {
    s32 unk0;
};
struct S146A54_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146A54(S146A54 *self) {
    VEntry *entry;
    S146A54_1 *temp_v0;

    temp_v0 = (S146A54_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[97];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 1);
    return 0;
}

struct S146A90;
struct S146A90_1;
struct S146A90 {
    s32 unk0;
};
struct S146A90_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146A90(S146A90 *self) {
    VEntry *entry;
    S146A90_1 *temp_v0;

    temp_v0 = (S146A90_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[98];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 1);
    return 0;
}

struct S146ACC;
struct S146ACC_1;
struct S146ACC {
    s32 unk0;
};
struct S146ACC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146ACC(S146ACC *self) {
    VEntry *entry;
    S146ACC_1 *temp_v0;

    temp_v0 = (S146ACC_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[100];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S146BC8 {
    s32 unk0;
};
s32 func_00146BC8(S146BC8 *self) {
    return (s32)*(f32 *)((char *)(s32)func_00145CE8((void *)self->unk0) + 0x1CC);
}

struct S146BF0;
struct S146BF0_1;
struct S146BF0 {
    s32 unk0;
};
struct S146BF0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146BF0(S146BF0 *self) {
    VEntry *entry;
    S146BF0_1 *temp_v0;

    temp_v0 = (S146BF0_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S146C2C;
struct S146C2C_1;
struct S146C2C {
    s32 unk0;
};
struct S146C2C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146C2C(S146C2C *self) {
    VEntry *entry;
    S146C2C_1 *temp_v0;

    temp_v0 = (S146C2C_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S146CAC;
struct S146CAC_1;
struct S146CAC {
    s32 unk0;
};
struct S146CAC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00146CAC(S146CAC *self) {
    VEntry *entry;
    S146CAC_1 *temp_v0;

    temp_v0 = (S146CAC_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[105];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S147080;
struct S147080_1;
struct S147080 {
    s32 unk0;
};
struct S147080_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00147080(S147080 *self) {
    VEntry *entry;
    S147080_1 *temp_v0;

    temp_v0 = (S147080_1 *)(s32)func_00145CE8((void *)self->unk0);
    entry = &temp_v0->unk10[86];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S142B14;
struct S142C0C_1;
struct S142C0C;
struct S142C0C_1 {
    PAD(0, 4);
    u8 unk4;
};
struct S142C0C {
    PAD(0, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x68);
    S142C0C_1 *unk68;
    PAD(0x6C, 0x118);
    u8 unk118;
};
void func_00142B58(void *);
void func_00142C0C(S142C0C *self) {
    func_00142B14((S142B14 *)self);
    self->unk118 = self->unk68->unk4;
    if (self->unk4C == 0) {
        func_00142B58(self);
    }
}

}
