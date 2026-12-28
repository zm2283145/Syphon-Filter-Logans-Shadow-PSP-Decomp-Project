/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void *func_000CC218(void *self) { return self; }
void func_000CC31C(void) {}
s32 func_000CC324(void) { return 0; }

struct SCC32C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000CC32C(SCC32C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_000CC348(void) { return 1; }
void func_000CC350(void) {}
void func_000CC358(void) {}
void func_000CC360(void) {}
void func_000CC368(void) {}
s32 func_000CC370(void) { return 1; }

extern char D_00638394[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct SCC414 { PAD(0, 8); void *unk8; };
void func_000CC414(SCC414 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00638394;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065F2FC[];
extern void *D_00629D18;
struct SCD6F4 { void *unk0; };
void func_000CD6F4(SCD6F4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065F2FC;
        D_00629D18 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct SCD948 { PAD(0, 0x154); f32 unk154; };
f32 func_000CD948(SCD948 *self) { return self->unk154; }

void func_0036D804(void *);
struct SCE914 { PAD(0, 0x70); void *unk70; };
void func_000CE914(SCE914 *self) { func_0036D804(self->unk70); }

void func_000CEED8(void);
void func_000CEF44(void) { func_000CEED8(); }

void func_000CF020(void) {}
void func_000CFCA4(void) {}
s32 func_000D09A4(void) { return 1; }

struct SD16BC { PAD(0, 0x154); f32 unk154; };
f32 func_000D16BC(SD16BC *self) { return self->unk154; }

extern s32 D_00624594;
s32 func_000D401C(void) { return D_00624594; }

void func_000D0514(void *, void *, s32);
void func_000D4028(void *self, s32 arg) { func_000D0514(D_00629D18, self, arg); }

void func_000D40AC(void *);
struct SD40B8 { void *unk0; };
s32 func_000D40B8(SD40B8 *self) {
    func_000D40AC(self->unk0);
    return 0;
}

void func_000CEE64(void *);
void func_000D41E0(void) { func_000CEE64(D_00629D18); }

void func_000D41E0(void);
s32 func_000D4200(void) {
    func_000D41E0();
    return 0;
}

void func_000D4220(void *);
struct SD4254 { void *unk0; };
s32 func_000D4254(SD4254 *self) {
    func_000D4220(self->unk0);
    return 0;
}

void func_000D436C(void *);
struct SD439C { void *unk0; };
s32 func_000D439C(SD439C *self) {
    func_000D436C(self->unk0);
    return 0;
}

void func_000D4050(void);
extern char D_00622CFC[];
extern char D_005CE5A8[];
extern char D_00622CF0[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00591BEC(void) {
    func_003ACAC8((void *)func_000D4050, D_00622CFC, D_005CE5A8, (void *)1, D_00622CF0);
}

void func_000D4294(void);
extern char D_005CE61C[];
extern char D_00622CE8[];
void func_00591DC0(void) {
    func_003ACAC8((void *)func_000D4294, D_00622CFC, D_005CE61C, (void *)1, D_00622CE8);
}

void func_000D42EC(void);
extern char D_005CE62C[];
void func_00591DFC(void) {
    func_003ACAC8((void *)func_000D42EC, D_00622CFC, D_005CE62C, (void *)1, D_00622CE8);
}

void func_000D4344(void);
extern char D_005CE638[];
void func_00591E38(void) {
    func_003ACAC8((void *)func_000D4344, D_00622CFC, D_005CE638, (void *)1, D_00622CE8);
}

extern char D_00591B9C[];
char *func_00591EB0(void) { return D_00591B9C; }

extern char D_00591BB8[];
char *func_00591EBC(void) { return D_00591BB8; }

extern char D_00591BD4[];
char *func_00591EC8(void) { return D_00591BD4; }

}

/* Written from the PSP code with Omega Strain as a guide. See
   docs/tos-comparison.md. */
struct cInterfaceManager;
struct GuiManager;
struct GuiWidget;
struct GuiCanvas { VEntry *table; };
struct cHud { PAD(0, 0xE8); cInterfaceManager *unkE8; PAD(0xEC, 0x15C); s32 unk15C; u8 unk160; };
struct S628ED4 { PAD(0, 8); u8 unk8; };
struct S629D80 { PAD(0, 0x6E); u8 unk6E; };
struct S676A40 { PAD(0, 0x204); f32 unk204; };

extern "C" {

extern S628ED4 *D_00628ED4;
extern S629D80 *D_00629D80;
extern S676A40 D_00676A40;
extern char D_006765E0[];
extern char D_005CE450[]; /* "GuiCompletedMission" */
extern char D_005CE464[]; /* "COMPLETE" */
void func_0036928C(cInterfaceManager *, const char *, s32, s32, s32, f32, f32);
s32 func_000782C8(void);
s32 func_000782F8(void);
GuiManager *func_002DE1E4(void);
GuiWidget *func_002E6E34(GuiManager *, const char *, const char *);
void func_00050D7C(void *, s32);
void func_0036942C(cInterfaceManager *, s32);
void func_000CF5BC(cHud *, s32, s32);
void func_00050928(void *, s32, s32);
GuiCanvas *func_002DE1D8(void);
void func_002EBF30(GuiCanvas *, GuiCanvas *, s32, s32, s32);

/* cHud::Message */
void cHud_Message(cHud *self, const char *text) {
    if (text) {
        func_0036928C(self->unkE8, text, self->unk15C, 2, 0, -1.0f, -1.0f);
    }
}

void func_000CFB3C(cHud *self) {
    if (!self->unk160) {
        self->unk160 = 1;
        if (!func_000782C8() && func_000782F8() != 1 && !D_00628ED4->unk8) {
            func_00050D7C(D_006765E0, 0);
            return;
        }
        GuiWidget *widget = func_002E6E34(func_002DE1E4(), D_005CE450, D_005CE464);
        if (!widget) {
            func_00050D7C(D_006765E0, 0);
            return;
        }
    if (D_00629D80->unk6E) {
        D_00676A40.unk204 = 0.0f;
    }
    func_0036942C(self->unkE8, 0);
    func_000CF5BC(self, 0, 0);
    func_00050928(D_006765E0, 1, 0);
    func_002EBF30(func_002DE1D8(), func_002DE1D8(), 0x10, 5, 0);
    GuiCanvas *canvas = func_002DE1D8();
    VEntry *entry = &canvas->table[33];
    ((void (*)(void *, GuiWidget *, s32))entry->func)((char *)canvas + entry->adjust, widget, 50);
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SCC470 {
    s32 unk0;
    s32 unk4;
};
s32 func_000CC470(s32 arg0, SCC470 *arg1) {
    s32 temp_a0;
    s32 var_s1;

    temp_a0 = arg1->unk0;
    var_s1 = 1;
    if (temp_a0 == 0x18 && arg1->unk4 == 1 || temp_a0 == 0x16 && arg1->unk4 == 1) {
        var_s1 = 0;
    }
    if (func_000782C8() == 3 && arg1->unk0 == 0x15) {
        var_s1 = 0;
    }
    return var_s1;
}

struct SCCCEC {
    PAD(0, 0xC);
    s32 unkC;
};
void func_0036E438(s32);
void func_000CCCEC(SCCCEC *self) {
    s32 temp_a0;

    temp_a0 = self->unkC;
    if (temp_a0 != 0) {
        func_0036E438(temp_a0);
        self->unkC = 0;
    }
}

struct SCCF04 {
    PAD(0, 0xC);
    s32 unkC;
};
void func_0036EA54(s32, s32, s32);
void func_000CCF04(SCCF04 *self, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = self->unkC;
    if (temp_a1 != 0) {
        func_0036EA54(temp_a1, arg1, 1);
    }
}

struct SCD5C0 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
};
void func_0036EBB8(s32, f32);
void func_000CD5C0(SCD5C0 *self, f32 fparg0) {
    s32 temp_a0;

    if (self->unk8 != 0) {
        temp_a0 = self->unkC;
        if (temp_a0 != 0) {
            func_0036EBB8(temp_a0, fparg0);
        }
    }
}

struct SCD620 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
};
void func_0036EBD0(s32, f32);
void func_000CD620(SCD620 *self, f32 fparg0) {
    s32 temp_a0;

    if (self->unk8 != 0) {
        temp_a0 = self->unkC;
        if (temp_a0 != 0) {
            func_0036EBD0(temp_a0, fparg0);
        }
    }
}

struct SCD654 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
};
void func_0036EC30(s32, s32, f32, f32);
void func_000CD654(SCD654 *self, u8 arg1, f32 fparg0, f32 fparg1) {
    s32 temp_a0;

    if (self->unk8 != 0) {
        temp_a0 = self->unkC;
        if (temp_a0 != 0) {
            func_0036EC30(temp_a0, arg1, fparg0, fparg1);
        }
    }
}

struct SCE2C0_1;
struct SCE2C0;
struct SCE2C0_1 {
    PAD(0, 8);
    s32 unk8;
};
struct SCE2C0 {
    PAD(0, 0x2C);
    SCE2C0_1 *unk2C;
    PAD(0x30, 0x64);
    s32 unk64;
};
void func_00373098(s32, s32, s32);
void func_000CE2C0(SCE2C0 *self, f32 fparg0) {
    s32 temp_a0;
    u32 var_s2;
    SCE2C0 *var_s1;

    var_s2 = 0;
    var_s1 = self;
    do {
        temp_a0 = var_s1->unk2C->unk8;
        if (temp_a0 != 0) {
            func_00373098(temp_a0, *(s32 *)((char *)((char *)self + var_s1->unk64 * 4) + 0x3C), 1);
        }
        var_s2 += 1;
        var_s1 = (SCE2C0 *)((char *)var_s1 + 4);
    } while (var_s2 < 4);
}

struct SCEAD0 {
    PAD(0, 0xB0);
    s32 unkB0;
};
void func_000CEAD0(SCEAD0 *self) {
    s32 temp_a0;

    temp_a0 = self->unkB0;
    if (temp_a0 != 0) {
        func_0036EBB8(temp_a0, 0.0f);
    }
}

struct SCEC34 {
    PAD(0, 0x38);
    s8 unk38;
};
void func_000CEBB8(void *);
void func_000CEC34(SCEC34 *self) {
    self->unk38 = 0;
    func_000CEBB8(self);
}

struct SCEC50 {
    PAD(0, 0x38);
    s8 unk38;
};
void func_000CEAF8(void *);
void func_000CEC50(SCEC50 *self) {
    self->unk38 = 1;
    func_000CEAF8(self);
}

struct SCEFF8 {
    PAD(0, 0xB4);
    s32 unkB4;
};
void func_0036E458(s32, s32);
void func_000CEFF8(SCEFF8 *self) {
    s32 temp_a0;

    temp_a0 = self->unkB4;
    if (temp_a0 != 0) {
        func_0036E458(temp_a0, 0);
    }
}

struct SCF178 {
    PAD(0, 0x9C);
    s32 unk9C;
};
void func_000CF178(SCF178 *self, s32 arg1, s32 arg2) {
    f32 var_f12;
    s32 temp_a0;

    temp_a0 = self->unk9C;
    if (temp_a0 != 0) {
        var_f12 = 1.0f;
        if (arg2 != 0) {
            var_f12 = (f32)(arg2 - arg1) / (f32)arg2;
        }
        func_0036EBD0(temp_a0, var_f12 * 45.0f);
    }
}

struct SCF1C8 {
    PAD(0, 0xD4);
    s32 unkD4;
};
void func_000D92C4(s32, s32, f32);
void func_000CF1C8(SCF1C8 *self, u8 arg1, f32 fparg0) {
    func_000D92C4(self->unkD4, arg1, fparg0);
}

struct SCF9BC {
    PAD(0, 0x48);
    s32 unk48;
    PAD(0x4C, 0x130);
    s32 unk130;
    PAD(0x134, 0x13B);
    u8 unk13B;
};
extern s32 D_0062F758;
void func_000A0870(s32, s32);
void func_0036ADA0(s32);
void func_00374798(s32);
void func_000CF9BC(SCF9BC *self) {
    s32 temp_a0;

    if (self->unk13B != 0 && self->unk130 != 0) {
        temp_a0 = self->unk48;
        if (temp_a0 != 0) {
            func_0036ADA0(temp_a0);
            self->unk48 = 0;
        }
        func_000A0870(self->unk130, 0);
        func_00374798(D_0062F758);
        self->unk13B = 0;
    }
}

struct SCFCAC_1;
struct SCFCAC;
struct SCFCAC_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct SCFCAC {
    PAD(0, 0xD4);
    SCFCAC_1 *unkD4;
};
void func_000CFCAC(SCFCAC *self, u8 arg1) {
    VEntry *entry;
    VEntry *entry2;
    SCFCAC_1 *temp_a0;

    temp_a0 = self->unkD4;
    if (arg1) {
        if (temp_a0 != 0) {
            entry = &temp_a0->unk4[13];
            ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, 0, 1);
        }
    } else if (temp_a0 != 0) {
        entry2 = &temp_a0->unk4[13];
        ((void (*)(void *, s32, s32))entry2->func)((char *)temp_a0 + entry2->adjust, 1, 1);
    }
}

struct SCFF1C {
    PAD(0, 0xB0);
    s32 unkB0;
};
void func_000CFF1C(SCFF1C *self, s32 arg1) {
    func_0036EBD0(self->unkB0, 0.0f);
}

struct SD0030_1;
struct SD0030;
struct SD0030_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct SD0030 {
    PAD(0, 0xD4);
    SD0030_1 *unkD4;
    u8 unkD8;
};
void func_000D0030(SD0030 *self, u8 arg1, u8 arg2) {
    VEntry *entry;
    SD0030_1 *temp_a1;

    temp_a1 = self->unkD4;
    if (temp_a1 != 0 && self->unkD8 != 0) {
        entry = &temp_a1->unk4[13];
        ((void (*)(void *, s32, s32))entry->func)((char *)temp_a1 + entry->adjust, arg1, arg2);
    }
}

struct SD0258 {
    PAD(0, 0xFC);
    s32 unkFC;
};
extern char D_005CE470[];
void func_0036E62C(s32, void *);
void func_000D0258(SD0258 *self, u8 arg1, s32 arg2) {
    s32 temp_a0;

    if (!arg1) {
        temp_a0 = self->unkFC;
        if (temp_a0 != 0) {
            func_0036E62C(temp_a0, D_005CE470);
        }
    }
}

struct SD028C {
    PAD(0, 0xA0);
    s32 unkA0;
};
void func_00373800(s32, s32, s32);
void func_000D028C(SD028C *self, u8 arg1) {
    s32 temp_a0;

    if (!arg1) {
        temp_a0 = self->unkA0;
        if (temp_a0 != 0) {
            func_00373800(temp_a0, 0, 1);
        }
    }
}

struct SCCCEC;
struct SD02C0 {
    PAD(0, 0x2C);
    s32 unk2C;
};
void func_000CCCEC(SCCCEC *);
void func_000D02C0(SD02C0 *self, u8 arg1) {
    s32 temp_a0;

    if (!arg1) {
        temp_a0 = self->unk2C;
        if (temp_a0 != 0) {
            func_000CCCEC((SCCCEC *)temp_a0);
        }
    }
}

struct SD02F4 {
    PAD(0, 0xB0);
    s32 unkB0;
};
void func_000D02F4(SD02F4 *self, u8 arg1) {
    s32 temp_a0;

    if (!arg1) {
        temp_a0 = self->unkB0;
        if (temp_a0 != 0) {
            func_0036E458(temp_a0, 0);
        }
    }
}

struct SD0328 {
    PAD(0, 0x190);
    s32 unk190;
};
void func_000D0328(SD0328 *self, u8 arg1) {
    s32 temp_a0;

    if (!arg1) {
        temp_a0 = self->unk190;
        if (temp_a0 != 0) {
            func_00373800(temp_a0, 0, 1);
        }
    }
}

struct SD035C {
    PAD(0, 0x180);
    s32 unk180;
};
void func_000D035C(SD035C *self, u8 arg1) {
    s32 temp_a0;

    if (!arg1) {
        temp_a0 = self->unk180;
        if (temp_a0 != 0) {
            func_00373800(temp_a0, 0, 1);
        }
    }
}

struct SD0390 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A111C(s32, s32, s32, s32);
void func_000D0390(SD0390 *self, s32 arg1, s32 arg2, u8 arg3) {
    s32 temp_a2;

    temp_a2 = self->unk130;
    if (temp_a2 != 0) {
        func_000A111C(temp_a2, arg1, arg2, arg3);
    }
}

struct SD088C_1;
struct SD088C;
struct SD088C_1 {
    VEntry *unk0;
};
struct SD088C {
    PAD(0, 0xDC);
    SD088C_1 *unkDC;
};
s32 func_000D088C(SD088C *self, s32 arg1) {
    VEntry *entry;
    SD088C_1 *temp_a0;

    temp_a0 = self->unkDC;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk0[13];
        return ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return 0;
}

struct SD08D0_1;
struct SD08D0;
struct SD08D0_1 {
    VEntry *unk0;
};
struct SD08D0 {
    PAD(0, 0xDC);
    SD08D0_1 *unkDC;
};
void func_000D08D0(SD08D0 *self, s32 arg1) {
    VEntry *entry;
    SD08D0_1 *temp_a1;

    temp_a1 = self->unkDC;
    if (temp_a1 != 0) {
        entry = &temp_a1->unk0[14];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a1 + entry->adjust, arg1, temp_a1);
    }
}

struct SD0EC8 {
    PAD(0, 0x148);
    s32 unk148;
    PAD(0x14C, 0x154);
    f32 unk154;
};
void func_000D0BC0(s32, s32, f32, f32, f32);
void func_000D0EC8(SD0EC8 *self, s32 arg1, f32 fparg0, f32 fparg1) {
    func_000D0BC0(self->unk148, arg1, fparg0 + self->unk154, fparg0, fparg1);
}

struct SD0F68 {
    s8 unk0;
    PAD(1, 0x14);
    f32 unk14;
    f32 unk18;
    PAD(0x1C, 0x24);
    s32 unk24;
    s32 unk28;
};
void func_0036ED00(s32, s32, f32);
void func_000D0F68(SD0F68 *self) {
    self->unk18 = 0.0f;
    self->unk14 = 0.0f;
    self->unk0 = 0;
    func_0036ED00(self->unk24, 0, 0.5f);
    func_0036ED00(self->unk28, 0, 0.5f);
}

struct SD0F68;
struct SD0FC8 {
    PAD(0, 0x148);
    s32 unk148;
};
void func_000D0F68(SD0F68 *);
void func_000D0FC8(SD0FC8 *self) {
    s32 var_s1;
    SD0FC8 *var_s0;

    var_s1 = 0;
    var_s0 = self;
    do {
        func_000D0F68((SD0F68 *)var_s0->unk148);
        var_s1 += 1;
        var_s0 = (SD0FC8 *)((char *)var_s0 + 4);
    } while (var_s1 < 2);
}

struct SD100C {
    PAD(0, 1);
    u8 unk1;
    PAD(2, 0x10);
    f32 unk10;
    f32 unk14;
};
void func_000D100C(SD100C *self, u8 arg1, f32 fparg0) {
    f32 temp_f13;
    s32 temp_a1;

    temp_a1 = arg1;
    if (temp_a1 != 0 && self->unk1 == 0) {
        self->unk1 = 1;
        self->unk10 = fparg0;
        return;
    }
    if (temp_a1 == 0 && self->unk1 != 0) {
        temp_f13 = fparg0 - self->unk10;
        self->unk1 = 0;
        self->unk10 = fparg0;
        self->unk14 = self->unk14 + temp_f13;
    }
}

struct SD22D8_2;
struct SD22D8_1;
struct SD22D8;
struct SD22D8_3;
struct SD22D8_2 {
    s32 unk0;
    PAD(4, 0x14);
    s32 unk14;
    f32 unk18;
};
struct SD22D8_1 {
    SD22D8_2 *unk0;
    SD22D8_1 *unk4;
};
struct SD22D8 {
    PAD(0, 0x168);
    SD22D8_1 *unk168;
};
struct SD22D8_3 {
    s32 unk0;
};
s32 func_000D22D8(SD22D8 *self, SD22D8_3 *arg1, s32 arg2) {
    SD22D8_2 *temp_a3;
    SD22D8_1 *var_a0;

    var_a0 = self->unk168;
    if ((var_a0 != 0) & 0xFF) {
loop_2:
        temp_a3 = var_a0->unk0;
        if ((temp_a3->unk0 == arg1->unk0) & 0xFF && temp_a3->unk14 == arg2) {
            temp_a3->unk18 = 1.0f;
            return 1;
        }
        if (var_a0 != 0) {
            var_a0 = var_a0->unk4;
        }
        if (!((var_a0 != 0) & 0xFF)) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return 0;
}

struct SD4274 {
    PAD(0, 0x104);
    s8 unk104;
};
void func_000D4274(u8 arg0) {
    if (((SD4274 *)D_00629D18) != 0) {
        ((SD4274 *)D_00629D18)->unk104 = (s8)(arg0 & 0xFF);
    }
}

void func_000CFF70(s32, s32);
void func_000D42BC(u8 arg0) {
    if ((s32)D_00629D18 != 0) {
        func_000CFF70((s32)D_00629D18, arg0);
    }
}

}
