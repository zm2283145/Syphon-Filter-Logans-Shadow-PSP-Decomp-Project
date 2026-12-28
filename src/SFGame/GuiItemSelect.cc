/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_000A3338(void) {}
s32 func_000A3340(void) { return 0; }
s32 func_000A3680(void) { return 0; }

struct SA3954 { PAD(0, 0x244); s32 unk244; };
s32 func_000A3954(SA3954 *self) { return self->unk244; }

extern char D_005C9D74[];
char *func_000A4D5C(void) { return D_005C9D74; }

s32 func_000A4E68(void) { return 0; }

extern char D_006351CC[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S5520E0 { PAD(0, 8); void *unk8; };
void func_005520E0(S5520E0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_006351CC;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006350D4[];
void func_002EBA00(void *, s32);
struct S55213C { void *unk0; };
void func_0055213C(S55213C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006350D4;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA31D4 {
    PAD(0, 8);
    s32 unk8;
};
extern char D_006066A0[];
extern s32 D_00628A68;
void func_002F380C(s32, s32);
void func_000A31D4(u32 arg0) {
    s32 temp_a0;
    u32 var_s0;
    SA31D4 *temp_s0;

    if (arg0 == 5) {
        var_s0 = 0;
        do {
            func_000A31D4(var_s0);
            var_s0 += 1;
        } while (var_s0 < 4);
        return;
    }
    temp_s0 = (SA31D4 *)((char *)D_006066A0 + arg0 * 0x10);
    temp_a0 = temp_s0->unk8;
    if (temp_a0 != 0) {
        func_002F380C(D_00628A68, temp_a0);
        temp_s0->unk8 = 0;
    }
}

struct SA3348 {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
    s32 unkC;
};
extern s32 D_00628A6C;
s32 func_0036ACBC(void *);
void func_0036C160(s32, void *);
void *func_000A3348(SA3348 *self, s32 arg1, s32 arg2) {
    func_0036ACBC(self);
    self->unk8 = (void *)D_006351CC;
    self->unkC = arg2;
    self->unk0 = arg1;
    func_0036C160(D_00628A6C, self);
    return self;
}

s32 func_000A33AC(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 6) {
        return arg0 + arg1 * 0x34 + 0xEC;
    }
    return 0;
}

struct SA360C;
struct SA360C_1;
struct SA360C {
    PAD(0, 0xC);
    s32 unkC;
};
struct SA360C_1 {
    s32 unk0;
    s32 unk4;
};
s32 func_000A3558(s32, void *);
s32 func_000A360C(SA360C *self, SA360C_1 *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v0;

    temp_a0 = self->unkC;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = func_000A3558(temp_a0, arg1);
    }
    temp_a0_2 = arg1->unk0;
    if (temp_a0_2 == 0x18 && arg1->unk4 == 1 || temp_a0_2 == 0x16 && arg1->unk4 == 1) {
        var_v0 = 0;
    }
    return var_v0;
}

struct SA36DC {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    PAD(0x50, 0xE4);
    s32 unkE4;
    s32 unkE8;
    PAD(0xEC, 0x240);
    s32 unk240;
    s32 unk244;
    s32 unk248;
    s32 unk24C;
    s32 unk250;
    s32 unk254;
};
extern char func_000A3688[];
s32 func_000A36B4(void *);
s32 func_002EB824(void *);
void func_0043912C(void *, s32, s32, void *);
void *func_000A36DC(SA36DC *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_006350D4;
    self->unk4C = 0;
    self->unkE4 = -1;
    self->unkE8 = 0;
    func_0043912C((char *)self + 0xEC, 6, 0x34, func_000A3688);
    func_000A36B4((char *)self + 0x224);
    self->unk240 = 0;
    self->unk244 = 0;
    self->unk248 = -1;
    self->unk24C = 0;
    self->unk250 = -1;
    self->unk254 = -1;
    return self;
}

struct SA38D4 {
    PAD(0, 0x240);
    s32 unk240;
};
extern char D_005C9AFC[];
void func_000A3760(void *);
void func_000A3838(void *);
void func_002EACF0(s32, void *, s32);
void func_000A38D4(SA38D4 *self) {
    s32 temp_a0;
    u32 var_s2;
    void *var_s1;

    temp_a0 = self->unk240;
    if (temp_a0 != 0) {
        func_002EACF0(temp_a0, D_005C9AFC, 0);
    }
    var_s2 = 0;
    var_s1 = (void *)((char *)self + 0xEC);
    do {
        func_000A3760(var_s1);
        var_s2 += 1;
        var_s1 = (void *)((char *)var_s1 + 0x34);
    } while (var_s2 < 6);
    func_000A3838((char *)self + 0x224);
}

struct SA3984 {
    PAD(0, 0x30);
    s32 unk30;
};
s32 func_000A33AC(s32, s32);
s32 func_000A3984(s32 arg0, s32 arg1) {
    SA3984 *temp_v0;

    temp_v0 = (SA3984 *)func_000A33AC(arg0, arg1);
    if (temp_v0 != 0) {
        return temp_v0->unk30;
    }
    return 0;
}

struct SA39B8_1;
struct SA39B8;
struct SA39B8_1 {
    PAD(0, 0x30);
    SA39B8 *unk30;
};
struct SA39B8 {
    PAD(0, 4);
    SA39B8_1 *unk4;
    PAD(8, 0xC);
    VEntry *unkC;
};
void func_000A39B8(s32 arg0, s32 arg1, SA39B8 *arg2) {
    VEntry *entry;
    VEntry *entry2;
    SA39B8 *temp_a0;
    SA39B8_1 *temp_v0;

    temp_v0 = (SA39B8_1 *)func_000A33AC(arg0, arg1);
    if (temp_v0 != 0) {
        temp_a0 = temp_v0->unk30;
        if (temp_a0 != 0) {
            entry = &temp_a0->unkC[3];
            ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
        temp_v0->unk30 = arg2;
        if (arg2 != 0) {
            entry2 = &arg2->unkC[2];
            arg2->unk4 = temp_v0;
            ((void (*)(void *))entry2->func)((char *)arg2 + entry2->adjust);
        }
    }
}

struct SA3B0C {
    PAD(0, 0x228);
    s32 unk228;
    s32 unk22C;
};
s32 func_002EBF30(void *, s32, s32, s32, s32);
void func_000A3B0C(SA3B0C *self, s32 arg1) {
    if (self->unk228 != arg1) {
        switch (arg1) {
        case 1:
            func_002EBF30(self, self->unk22C, 0xC, 0xA, 0);
            break;
        case 2:
            func_002EBF30(self, self->unk22C, 0xB, 0x28, 0);
            break;
        }
        self->unk228 = arg1;
    }
}

struct SA3E28_1;
struct SA3E28;
struct SA3E28_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct SA3E28 {
    PAD(0, 0x11C);
    SA3E28_1 *unk11C;
};
void func_000A3E28(SA3E28 *self) {
    VEntry *entry;
    u32 var_s1;
    SA3E28_1 *temp_a0;
    SA3E28 *var_s0;

    var_s1 = 0;
    var_s0 = self;
    do {
        temp_a0 = var_s0->unk11C;
        if (temp_a0 != 0) {
            entry = &temp_a0->unkC[3];
            ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
        var_s0->unk11C = 0;
        var_s1 += 1;
        var_s0 = (SA3E28 *)((char *)var_s0 + 0x34);
    } while (var_s1 < 6);
}

s32 func_000A3E8C(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x100:
        return 5;
    case 0x1000:
        return 0;
    case 0x200:
        return 1;
    case 0x2000:
        return 2;
    case 0x4000:
        return 3;
    case 0x8000:
        return 4;
    default:
        return -1;
    }
}

void func_000A45A8(s32);
void func_002EBE34(s32);
void func_000A4668(s32 arg0) {
    func_002EBE34(arg0);
    func_000A45A8(arg0);
}

void func_000A4694(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        func_002EBF30((void *)arg0, arg0, 0xC, 0, 0xA);
        return;
    case 1:
        func_002EBF30((void *)arg0, arg0, 0xC, 0xA, 0);
        return;
    }
}

struct SA48A4 {
    PAD(0, 0x244);
    s32 unk244;
    PAD(0x248, 0x24C);
    s32 unk24C;
};
void func_0012EED4(s32, s32);
void func_002EC060(void *);
void func_0036ADA0(s32);
void func_000A48A4(SA48A4 *self) {
    s32 temp_a0;
    s32 temp_s0;

    func_002EC060(self);
    temp_a0 = self->unk24C;
    if (temp_a0 != 0) {
        func_0036ADA0(temp_a0);
        self->unk24C = 0;
    }
    temp_s0 = self->unk244;
    if (temp_s0 != 0) {
        func_0012EED4(temp_s0, 0);
    }
}

struct SA48F4_1;
struct SA48F4;
struct SA48F4_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct SA48F4 {
    PAD(0, 0x100);
    SA48F4_1 *unk100;
};
extern SA48F4 D_006765E0;
s32 func_000A48F4(void) {
    if (D_006765E0.unk100 != 0) {
        return D_006765E0.unk100->unk28;
    }
    return 0;
}

struct SA36DC;
extern char D_005C9D84[];
void *func_000A36DC(SA36DC *);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000A4D68(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x258, 0, D_005C9D84, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000A36DC((SA36DC *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA4254_2;
struct SA4254_1;
struct SA4254;
struct SA4254_2 { char unk0[32]; };
struct SA4254_1 { s32 unk0; PAD(4, 0x34); };
struct SA4254 { PAD(0, 0xF0); SA4254_1 unkF0[1]; };
extern void *D_00606828;
void func_000A3F74(void *, void *, void *, s32);
void func_000A4174(void *);
void func_00439B78(void *, void *, s32);
void func_000A4254(SA4254 *self) {
    SA4254_2 local;
    for (s32 i = 0; (u32)i < 6u; i++) {
        self->unkF0[i].unk0 = i;
        func_00439B78(&local, D_00606828, i + 1);
        func_000A3F74(self, (char *)((char *)self + 0xEC) + i * 0x34, &local, i + 1);
    }
    func_000A4174(self);
}

}
