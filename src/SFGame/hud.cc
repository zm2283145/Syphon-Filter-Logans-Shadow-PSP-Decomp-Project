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
