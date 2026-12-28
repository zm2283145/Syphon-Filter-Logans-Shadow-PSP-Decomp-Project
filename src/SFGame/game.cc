/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S4F27C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0004F27C(S4F27C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0004F298(void) { return 0; }
s32 func_0004F2A0(void) { return 1; }
void func_0004F2A8(void) {}
void func_0004F2B0(void) {}
void func_0004F2B8(void) {}
void func_0004F2C0(void) {}
s32 func_0004F2C8(void) { return 1; }

extern char D_0065D3DC[];
extern void *D_0062A970;
void func_003844E4(void *);
struct S4F2E0 { void *unk0; };
void func_0004F2E0(S4F2E0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D3DC;
        D_0062A970 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00604FF0;
s32 func_00050658(void) { return D_00604FF0; }

void func_002DD33C(void);
void func_00050898(void) { func_002DD33C(); }

s32 func_00050FA4(void) { return 1; }
void *func_000510E0(char *self) { return self + 0x2C; }

extern char D_0067A160[];
char *func_00051660(void) { return D_0067A160; }

void *func_0005166C(void *self) { return self; }

extern char D_005C2A30[];
char *func_00051674(void) { return D_005C2A30; }

void func_00051734(void) {}

extern char D_0065D42C[];
struct S5173C { PAD(0, 0xc); void *unkC; };
void func_0005173C(S5173C *self, s32 flags) {
    if (self) {
        self->unkC = D_0065D42C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00051830(void) {}
void *func_00051838(void *self) { return self; }
s32 func_00051840(void) { return 1; }
void func_00051848(void) {}

extern char D_0065D43C[];
extern void *D_00628A88;
struct S51850 { void *unk0; };
void func_00051850(S51850 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D43C;
        D_00628A88 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D44C[];
extern void *D_00629140;
struct S51B60 { void *unk0; };
void func_00051B60(S51B60 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D44C;
        D_00629140 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D47C[];
extern void *D_0062EF74;
struct S51CB8 { void *unk0; };
void func_00051CB8(S51CB8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D47C;
        D_0062EF74 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D5BC[];
extern void *D_00629D7C;
struct S51DBC { void *unk0; };
void func_00051DBC(S51DBC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D5BC;
        D_00629D7C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00051EF0(void) {}
s32 func_00051EF8(void) { return 0xA; }

void func_0013C0B4(void);
void func_00051F00(void) { func_0013C0B4(); }

s32 func_00051F1C(void) { return 0xB; }
void func_00051F24(void) { func_0013C0B4(); }
s32 func_00051F40(void) { return 0xC; }
void func_00051F48(void) { func_0013C0B4(); }
s32 func_00051F64(void) { return 8; }
void func_00051F6C(void) { func_0013C0B4(); }
s32 func_00051F88(void) { return 7; }
void func_00051F90(void) { func_0013C0B4(); }

void func_000520D8(void);
s32 func_0005211C(void) {
    func_000520D8();
    return 0;
}

extern void *D_00629D18;
void func_000D13E4(void *, void *);
void func_00052274(void *self) { func_000D13E4(D_00629D18, self); }

void func_000D14D8(void *);
void func_000522E8(void) { func_000D14D8(D_00629D18); }

void func_000522E8(void);
void func_00052308(void) { func_000522E8(); }

void func_00052324(void);
s32 func_0005234C(void) {
    func_00052324();
    return 0;
}

void func_0005236C(void);
s32 func_00052394(void) {
    func_0005236C();
    return 0;
}

void func_000523B4(void *);
struct S523E8 { void *unk0; };
s32 func_000523E8(S523E8 *self) {
    func_000523B4(self->unk0);
    return 0;
}

s32 func_00052478(void) { return 0; }
s32 func_000524A0(void) { return 1; }
void func_000524E0(void) {}
void func_00052594(void) {}

void *func_0005166C(void *);
void func_00052808(void *);
struct S5282C { void *unk0; };
s32 func_0005282C(S5282C *self) {
    func_00052808(func_0005166C(self->unk0));
    return 0;
}

extern char D_0065D49C[];
void func_00384CF0(void *, s32);
struct S54DF08 { PAD(0, 0x24); void *unk24; };
void func_0054DF08(S54DF08 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065D49C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063B260[];
void func_0013B344(void *, s32);
struct S54DF64 { PAD(0, 4); void *unk4; };
void func_0054DF64(S54DF64 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063B260;
        func_0013B344(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54DFC0 { PAD(0, 4); void *unk4; };
void func_0054DFC0(S54DFC0 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063B260;
        func_0013B344(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54E01C { PAD(0, 4); void *unk4; };
void func_0054E01C(S54E01C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063B260;
        func_0013B344(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54E078 { PAD(0, 4); void *unk4; };
void func_0054E078(S54E078 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063B260;
        func_0013B344(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54E0D4 { PAD(0, 4); void *unk4; };
void func_0054E0D4(S54E0D4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063B260;
        func_0013B344(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54E130 { PAD(0, 4); void *unk4; };
void func_0054E130(S54E130 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063B260;
        func_0013B344(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00052018(void);
extern char D_00622CFC[];
extern char D_005C2AB8[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_0058D618(void) {
    func_003ACAC8((void *)func_00052018, D_00622CFC, D_005C2AB8, (void *)1, D_00622CF4);
}

void func_00052054(void);
extern char D_005C2AC8[];
extern char D_00622CE8[];
void func_0058D654(void) {
    func_003ACAC8((void *)func_00052054, D_00622CFC, D_005C2AC8, (void *)1, D_00622CE8);
}

void func_0005217C(void);
extern char D_005C2B04[];
void func_0058D70C(void) {
    func_003ACAC8((void *)func_0005217C, D_00622CFC, D_005C2B04, (void *)1, D_00622CF4);
}

void func_00052298(void);
extern char D_005C2B20[];
void func_0058D7A0(void) {
    func_003ACAC8((void *)func_00052298, D_00622CFC, D_005C2B20, (void *)1, D_00622CF4);
}

}

/* Written from the PSP code with Omega Strain as a guide. See
   docs/tos-comparison.md. */
struct cHud { VEntry *table; };
struct cGameSystem { PAD(0, 0x110); cHud *hud; };

extern "C" {

extern char D_005C285C[]; /* "../SFGame/Source/game.cc" */
extern char D_005C2944[]; /* "IARCADEN" */
extern char D_005C2950[]; /* "IAMAPN" */
void func_000D4E3C(void *, const char *, const char *);
void *operator_new_tracked(u32 size, s32 heap, const char *file, s32 line);
void func_003841C4(const char *file, s32 line);
void func_003841F4(void *memory);

/* cGameSystem::LoadHud */
s32 cGameSystem_LoadHud(cGameSystem *self) {
    if (self->hud) {
        func_003841C4(D_005C285C, 0x1391);
        cHud *hud = self->hud;
        if (hud) {
            VEntry *entry = &hud->table[1];
            ((void (*)(void *, s32))entry->func)((char *)hud + entry->adjust, 3);
        }
        self->hud = 0;
    }
    cHud *hud = 0;
    void *memory = operator_new_tracked(0x1C0, 0, D_005C285C, 0x1396);
    if (memory) {
        func_000D4E3C(memory, D_005C2944, D_005C2950);
        hud = (cHud *)memory;
    }
    self->hud = hud;
    return 1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_0062458C;
s32 func_003F4F74(void);
s32 func_0004F258(void) {
    func_003F4F74();
    return D_0062458C;
}

struct S4F2D0 {
    s32 unk0;
};
void *func_0004F2D0(S4F2D0 *self) {
    self->unk0 = -1;
    return self;
}

struct S502C4 {
    PAD(0, 0xC2);
    u8 unkC2;
    PAD(0xC3, 0xC4);
    u8 unkC4;
};
extern s32 D_00605038;
void func_000616B0(s32);
void func_00061970(s32);
void func_000502C4(S502C4 *self) {
    if (self->unkC2 != 0 || self->unkC4 != 0) {
        func_00061970(D_00605038);
        func_000616B0(D_00605038);
    }
}

struct S5030C {
    PAD(0, 0xC2);
    u8 unkC2;
};
extern s32 D_00628A68;
void func_0005F348(s32);
void func_00293EC8(void);
void func_002D6358(void);
void func_002F3928(s32);
void func_0005030C(S5030C *self) {
    func_00293EC8();
    func_002D6358();
    if (self->unkC2 != 0) {
        func_0005F348(D_00605038);
        return;
    }
    func_002F3928(D_00628A68);
}

struct S50360 {
    PAD(0, 0xC2);
    u8 unkC2;
    PAD(0xC3, 0xC4);
    u8 unkC4;
};
s32 func_00050360(S50360 *self) {
    s32 var_a1;

    var_a1 = 0;
    if (self->unkC4 != 0 || self->unkC2 != 0) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S50664 {
    PAD(0, 0x133);
    s8 unk133;
};
void func_003ED7C4(void *, s32, s32);
void func_00050664(s32 arg0, s32 arg1, s32 arg2) {
    S50664 *temp_s0;

    if (arg2 != 0 && arg1 < 0x10 && arg1 >= 0) {
        temp_s0 = (S50664 *)((arg0 + arg1 * 0x10));
        func_003ED7C4((char *)temp_s0 + 0x124, arg2, 0xF);
        temp_s0->unk133 = 0;
    }
}

s32 func_000506F0(s32, s32, s32);
void func_00050768(s32 arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x264;
    func_003ED7C4((void *)temp_s1, arg1, 0x80);
    func_000506F0(arg0, temp_s1, arg0 + 0x2E4);
}

struct S508B4_1;
struct S508B4;
struct S508B4_3;
struct S508B4_2;
struct S508B4_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S508B4 {
    PAD(0, 0x100);
    S508B4_1 *unk100;
};
struct S508B4_3 {
    PAD(0, 4);
    u8 unk4;
    u8 unk5;
    u8 unk6;
};
struct S508B4_2 {
    PAD(0, 0x108);
    S508B4_3 *unk108;
};
extern char D_006765E0[];
void func_00071DDC(void *, s32);
void func_000CFF4C(s32);
void func_000508B4(S508B4 *self, S508B4_1 *arg1) {
    s32 var_a1;

    self->unk100 = arg1;
    if (((S508B4_2 *)D_006765E0)->unk108 != 0) {
        var_a1 = 0;
        if (((S508B4_2 *)D_006765E0)->unk108->unk6 != 0) {
            var_a1 = 4;
        }
        if (((S508B4_2 *)D_006765E0)->unk108->unk5 != 0) {
            var_a1 |= 2;
        }
        if (((S508B4_2 *)D_006765E0)->unk108->unk4 != 0) {
            var_a1 |= 1;
        }
        if (var_a1 != 0) {
            func_00071DDC(((S508B4_2 *)D_006765E0)->unk108, var_a1);
        }
    }
    func_000CFF4C(arg1->unk28);
}

void func_000510C0(s32 arg0, s32 arg1) {
    func_003ED7C4((void *)(arg0 + 0x2C), arg1, 0x80);
}

struct S51264 {
    PAD(0, 0xD0);
    s8 unkD0;
};
void func_00384214(s32, s32, s32, s32);
void func_00051264(S51264 *self) {
    self->unkD0 = 0;
    func_00384214(1, 0x80, 0, 0);
}

struct S51470 {
    PAD(0, 0x3CC);
    f32 unk3CC;
    f32 unk3D0;
    f32 unk3D4;
    f32 unk3D8;
    f32 unk3DC;
    f32 unk3E0;
    f32 unk3E4;
    f32 unk3E8;
    f32 unk3EC;
    f32 unk3F0;
    f32 unk3F4;
};
void func_00051470(S51470 *self) {
    self->unk3D0 = 1.0f;
    self->unk3CC = 1.0f;
    self->unk3D4 = 1.0f;
    self->unk3D8 = 1.0f;
    self->unk3DC = 1.0f;
    self->unk3E0 = 1.0f;
    self->unk3E4 = 1.0f;
    self->unk3E8 = 1.0f;
    self->unk3EC = 1.0f;
    self->unk3F0 = 1.0f;
    self->unk3F4 = 1.0f;
}

struct S51EAC_1;
struct S51EAC;
struct S51EAC_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S51EAC {
    S51EAC_1 *unk0;
};
s32 func_00051EAC(S51EAC *self) {
    VEntry *entry;
    S51EAC_1 *temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk4[3];
        return ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return -1;
}

struct S5203C {
    PAD(0, 0xD1);
    s8 unkD1;
};
void func_0005203C(u8 arg0) {
    ((S5203C *)D_006765E0)->unkD1 = (s8)(arg0 & 0xFF);
}

struct S520B4 {
    s32 unk0;
};
void func_0005207C(s32);
s32 func_001A47D8(s32);
void func_000520B4(S520B4 *self) {
    func_0005207C(func_001A47D8(self->unk0));
}

void func_00050D7C(void *, s32);
s32 func_000782C8(void);
void func_000CFB3C(s32);
void func_000520D8(void) {
    if (func_000782C8() == 0) {
        func_000CFB3C((s32)D_00629D18);
        return;
    }
    func_00050D7C(D_006765E0, 0);
}

void func_000D159C(s32, s32, f32);
void func_00052324(void) {
    func_000D159C((s32)D_00629D18, 1, 0.0f);
}

void func_000D1660(s32, s32, f32);
void func_0005236C(void) {
    func_000D1660((s32)D_00629D18, 1, 0.0f);
}

struct S52408 {
    PAD(0, 0xD0);
    s32 unkD0;
};
void func_000DF094(s32, s32, s32);
void func_00052408(s32 arg0, s32 arg1) {
    func_000DF094(((S52408 *)D_00629D18)->unkD0, arg0, arg1);
}

struct S52434 {
    s32 unk0;
    s32 unk4;
};
void func_00052408(s32, s32);
s32 func_002DA9AC(s32);
s32 func_00052434(S52434 *self) {
    s32 temp_s0;

    temp_s0 = func_002DA9AC(self->unk0);
    func_00052408(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

s32 func_00052478(void);
s32 func_00052480(void) {
    return func_00052478() & 0xFF;
}

struct S526D0 {
    s32 unk0;
    s32 unk4;
};
void func_00052628(s32, s32, s32, s32);
s32 func_000526D0(S526D0 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_00052628(temp_s0, func_002DA9AC(self->unk4), 0, 0);
    return 0;
}

struct S52710 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_00052710(S52710 *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    func_00052628(temp_s1, func_002DA9AC(self->unk4), self->unk8, self->unkC);
    return 0;
}

struct S5275C;
struct S5275C_1;
struct S5275C_2;
struct S5275C {
    PAD(0, 0x10);
    s32 unk10;
};
struct S5275C_1 {
    PAD(0, 0x88);
    VEntry *unk88;
};
struct S5275C_2 {
    PAD(0, 0x100);
    s32 unk100;
};
extern S5275C_1 *D_00628ED0;
extern char D_00640CEC[];
s32 func_001CD794(s32);
s32 func_00437D94(void *, s32, void *);
void func_0005275C(s32 arg0, s32 arg1) {
    VEntry *entry;
    s32 var_s0;
    S5275C *temp_v0;

    var_s0 = 0;
    temp_v0 = (S5275C *)func_001CD794(((S5275C_2 *)D_006765E0)->unk100);
    if (temp_v0 != 0) {
        var_s0 = func_00437D94(temp_v0, temp_v0->unk10, D_00640CEC);
    }
    entry = &D_00628ED0->unk88[32];
    ((void (*)(void *, s32, s32))entry->func)((char *)D_00628ED0 + entry->adjust, var_s0, 1);
}

struct S527D0 {
    s32 unk0;
    s32 unk4;
};
void func_0005275C(s32, s32);
s32 func_000527D0(S527D0 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_0005275C(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4FAE4;
struct S4FAE4 { char unk0[128]; };
extern char D_005C28AC[];
extern char D_005C28C0[];
extern char D_005C28C4[];
extern char D_005C28D0[];
extern char D_005C28D8[];
extern char D_00605EDA[];
extern s32 D_00629E4C;
s32 func_00369DC0(s32, void *, void *);
void func_003ED944(void *, s32, void *, ...);
void func_003EDFA0(void *, void *);
void func_0004FAE4(s32 arg0, void *arg1) {
    S4FAE4 local;
    void *value;
    if (func_00369DC0(D_00629E4C, D_005C28AC, D_005C28C0)) {
        value = (void *)D_005C28C4;
    } else {
        value = (void *)D_005C28D0;
    }
    func_003ED944(&local, 0x80, D_005C28D8, D_00605EDA, value);
    func_003EDFA0(arg1, &local);
}

}
