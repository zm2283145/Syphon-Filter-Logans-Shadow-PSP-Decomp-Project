/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern s32 D_00624594;
s32 func_0027D9CC(void) { return D_00624594; }

void func_0027D9D8(void) {}
s32 func_0027DA18(void) { return 0; }
s32 func_0027DA20(void) { return 0; }
void func_0027DA28(void) {}
s32 func_0027DA30(void) { return 1; }
s32 func_0027DA38(void) { return 1; }
s32 func_0027DA40(void) { return 1; }
s32 func_0027DA48(void) { return 0; }
s32 func_0027DA50(void) { return 0; }
s32 func_0027DA58(void) { return 0; }
s32 func_0027DA60(void) { return 0; }
s32 func_0027DA68(void) { return 0; }
s32 func_0027DA70(void) { return 0; }
s32 func_0027DA78(void) { return 0; }
s32 func_0027DA80(void) { return 0; }
s32 func_0027DA88(void) { return 0; }
s32 func_0027DA90(void) { return 0; }
s32 func_0027DA98(void) { return 0; }
s32 func_0027DAA0(void) { return 0; }
s32 func_0027DAA8(void) { return 0; }
void func_0027DAB0(void) {}

struct S27DAB8 { PAD(0, 0xc); VEntry *unkC; };
void func_0027DAB8(S27DAB8 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0027DAF4(void) { return 1; }

struct S27DAFC { PAD(0, 0x10); s32 unk10; };
s32 func_0027DAFC(S27DAFC *self) { return self->unk10; }

struct S27DB04 { PAD(0, 0x14); s32 unk14; };
s32 func_0027DB04(S27DB04 *self) { return self->unk14; }

struct S27DB1C { PAD(0, 0x10); s32 unk10; };
void func_0027DB1C(S27DB1C *self, s32 value) { self->unk10 = value; }

struct S27DB30 { PAD(0, 0x10); s32 unk10; };
void func_0027DB30(S27DB30 *self, s32 value) { self->unk10 = value; }

struct S27DB44 { PAD(0, 0x20); s32 unk20; };
s32 func_0027DB44(S27DB44 *self) { return self->unk20; }

void func_0027DB64(void) {}
s32 func_0027DB6C(void) { return 1; }
s32 func_0027DB74(void) { return 0; }
void *func_0027DB7C(char *self) { return self + 0xD0; }
void *func_0027DB84(char *self) { return self + 0xD0; }

struct S27EA60 { PAD(0, 0x2e); s16 unk2E; };
void func_0027EA60(S27EA60 *self) { self->unk2E = 2; }

extern char D_00661994[];
extern void *D_0062B410;
void func_003844E4(void *);
struct S27F070 { void *unk0; };
void func_0027F070(S27F070 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661994;
        D_0062B410 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0027F19C(void) { return 0; }
s32 func_0027F1A4(void) { return 1; }
s32 func_0027F1AC(void) { return 0; }
s32 func_0027F1B4(void) { return 0; }
s32 func_0027F1BC(void) { return 0; }
s32 func_0027F1C4(void) { return 0; }
s32 func_0027F1CC(void) { return 0; }
void func_0027F1D4(void) {}
s32 func_0027F1DC(void) { return 1; }
s32 func_0027F1E4(void) { return 1; }
s32 func_0027F1EC(void) { return 0; }
s32 func_0027F1F4(void) { return 0; }
s32 func_0027F1FC(void) { return 0; }
s32 func_0027F204(void) { return 0; }
s32 func_0027F20C(void) { return 0; }
s32 func_0027F214(void) { return 0; }
s32 func_0027F21C(void) { return 0; }
s32 func_0027F224(void) { return 0; }
s32 func_0027F22C(void) { return 0; }
s32 func_0027F234(void) { return 0; }
s32 func_0027F23C(void) { return 0; }
s32 func_0027F244(void) { return 0; }
s32 func_0027F24C(void) { return 0; }
void func_0027F254(void) {}
s32 func_0027F25C(void) { return 0; }
s32 func_0027F264(void) { return 0; }
s32 func_0027F26C(void) { return 0; }
void func_0027F274(void) {}
s32 func_0027F27C(void) { return 0; }
void func_0027F284(void) {}
void func_0027F28C(void) {}
s32 func_0027F294(void) { return 0; }
s32 func_0027F29C(void) { return 0; }
void func_0027F2A4(void) {}
void func_0027F2AC(void) {}
s32 func_0027F2B4(void) { return 0; }
s32 func_0027F2BC(void) { return 0; }
s32 func_0027F2C4(void) { return 0; }
s32 func_0027F2CC(void) { return 0; }
void func_0027F2D4(void) {}
void func_0027F2DC(void) {}
s32 func_0027F2E4(void) { return 0; }
s32 func_0027F2EC(void) { return 0; }
void func_0027F2F4(void) {}

struct S27F304 { PAD(0, 0xc); VEntry *unkC; };
void func_0027F304(S27F304 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0027F330(void) { return 0; }
f32 func_0027F338(void) { return 0.0f; }
void func_0027F340(void) {}

extern char D_0064BBE0[];
void func_0024F860(void *, s32);
struct S55CFD8 { PAD(0, 0xc); void *unkC; };
void func_0055CFD8(S55CFD8 *self, s32 flags) {
    if (self) {
        self->unkC = D_0064BBE0;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S27DAE4 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_0027DAE4(S27DAE4 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S27DB0C {
    PAD(0, 0x14);
    s32 unk14;
};
void func_0027DB0C(S27DB0C *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S27DB24 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_0027DB24(S27DB24 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S27DB38 {
    PAD(0, 0x24);
    s32 unk24;
};
s32 func_0027DB38(S27DB38 *self) {
    return self->unk24 + 1;
}

struct S27DB4C {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
};
void func_0027DB4C(S27DB4C *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

struct S27F144 {
    void *unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
};
extern f32 D_006131A8;
extern S27F144 D_006131AC;
extern char D_006131B8[];
extern char D_006619A4[];
void func_00437838(void *);
void func_0027F144(void) {
    D_0062B410 = (void *)&D_006131AC;
    D_006131AC.unk0 = (void *)D_006619A4;
    D_006131AC.unk8 = 0;
    D_006131AC.unkA = 0;
    D_006131AC.unk4 = 0;
    D_006131A8 = 32.0f;
    func_00437838(D_006131B8);
}

struct S27F2FC {
    s8 unk0;
};
void func_0027F2FC(s32 arg0, S27F2FC *arg1) {
    arg1->unk0 = 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S27D9E0_1;
struct S27D9E0;
struct S27D9E0_1 { PAD(0, 0xB8); s32 unkB8; };
struct S27D9E0 { S27D9E0_1 *unk0; };
void func_002476A0(void *, s32);
void func_0027D9E0(S27D9E0 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0(self, arg1);
    }
}

}
