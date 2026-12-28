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
