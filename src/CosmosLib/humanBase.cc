/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S2F4860 { PAD(0, 8); u8 unk8; };
u8 func_002F4860(S2F4860 *self) { return self->unk8; }

s32 func_002F4868(void) { return 1; }
void func_002F4870(void) {}
void func_002F4878(void) {}
s32 func_002F4880(void) { return 1; }
void func_002F4888(void) {}
s32 func_002F4890(void) { return 0; }
s32 func_002F4898(void) { return 0; }

struct S2F48A0 { PAD(0, 0x28); s8 unk28; };
void func_002F48A0(S2F48A0 *self) { self->unk28 |= 1; }

struct S2F48B0 { PAD(0, 0x28); s8 unk28; };
void func_002F48B0(S2F48B0 *self) { self->unk28 &= ~1; }

struct S2F48C4 { PAD(0, 0x28); s8 unk28; };
s32 func_002F48C4(S2F48C4 *self) { return self->unk28 & 1; }

s32 func_002F48D0(void) { return 0; }
void func_002F48D8(void) {}
s32 func_002F48E0(void) { return 0; }
s32 func_002F48E8(void) { return 0; }
s32 func_002F48F0(void) { return 0; }
s32 func_002F48F8(void) { return 0; }
s32 func_002F4900(void) { return 0; }
s32 func_002F4908(void) { return 0; }
void func_002F4910(void) {}

struct S2F4918 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002F4918(S2F4918 *self, u8 value) { self->flag = value; }

s32 func_002F4974(void) { return 0; }
void func_002F497C(void) {}
s32 func_002F4984(void) { return -1; }
s32 func_002F498C(void) { return 1; }
s32 func_002F49D4(void) { return 0; }
void func_002F4A24(void) {}
void func_002F4A2C(void) {}

extern char D_005E58D8[];
char *func_002F4A34(void) { return D_005E58D8; }

struct S2F4A4C { PAD(0, 0x1c); s32 unk1C; };
void func_002F4A4C(S2F4A4C *self, s32 value) { self->unk1C = value; }

struct S2F4A54 { PAD(0, 8); s32 unk8; };
s32 func_002F4A54(S2F4A54 *self) { return self->unk8; }

struct S2F5D1C { PAD(0, 0x9c); f32 unk9C; };
f32 func_002F5D1C(S2F5D1C *self) { return self->unk9C; }

extern char D_0065F578[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S2F5DCC { PAD(0, 0x24); void *unk24; };
void func_002F5DCC(S2F5DCC *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065F578;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void *func_002F66E0(char *self) { return self + 0xB0; }
void func_002F69E4(void) {}
void *func_002F69EC(char *self) { return self + 0xD0; }
void func_002F69F4(void) {}

extern char D_006627E8[];
struct S2F708C { void *unk0; };
void func_002F708C(S2F708C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006627E8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662970[];
struct S2F75C4 { void *unk0; };
void func_002F75C4(S2F75C4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00662970;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_002F765C(void) { return 0; }
void func_002F7664(void) {}
void func_002F766C(void) {}
void func_002F7674(void) {}
void func_002F767C(void) {}
void func_002F7684(void) {}
void func_002F768C(void) {}
void func_002F7694(void) {}
void func_002F769C(void) {}
void func_002F76A4(void) {}
void func_002F76AC(void) {}

struct S2F892C { PAD(0, 0xfc); f32 unkFC; };
f32 func_002F892C(S2F892C *self) { return self->unkFC; }

struct S2F89C4 { PAD(0, 0xA8); s8 bits : 2; s8 flag : 1; };
void func_002F89C4(S2F89C4 *self, u8 value) { self->flag = value; }

struct S2F9814 { PAD(0, 0xc); s8 unkC; };
s32 func_002F9814(S2F9814 *self) { return self->unkC & 1; }

struct S2F9880 { PAD(0, 0xd); s8 unkD; };
s32 func_002F9880(S2F9880 *self) { return self->unkD & 1; }

struct S2F988C { PAD(0, 0x10); s32 unk10; };
s32 func_002F988C(S2F988C *self) { return self->unk10; }

extern char D_00662A98[];
struct S2F9950 { void *unk0; };
void func_002F9950(S2F9950 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00662A98;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662AC0[];
struct S2FAD08 { void *unk0; };
void func_002FAD08(S2FAD08 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00662AC0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00304F60(void) {}
void func_00305208(void) {}

struct S3057B8 { PAD(0, 0x10); VEntry *unk10; };
void func_003057B8(S3057B8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[66];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00305D30(void) { return 1; }
s32 func_00305D38(void) { return 0; }
void func_00305D40(void) {}

struct S305D58 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_00305D58(S305D58 *self, u8 value) { self->flag = value; }

struct S305D8C { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_00305D8C(S305D8C *self, u8 value) { self->flag = value; }

struct S305DF0 { PAD(0, 0x59E); s8 bits : 7; s8 flag : 1; };
void func_00305DF0(S305DF0 *self, u8 value) { self->flag = value; }

struct S305E14 { PAD(0, 0x10); VEntry *unk10; };
void func_00305E14(S305E14 *self) {
    VEntry *entry = &self->unk10[147];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0x28);
}

struct S305F28 { PAD(0, 0x664); f32 unk664; };
void func_00305F28(S305F28 *self, f32 value) { self->unk664 = value; }

void *func_00306414(char *self) { return self + 0x7E0; }
void func_003066DC(void) {}

struct S306F68 { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_00306F68(S306F68 *self) { return self->unk5C4; }

struct S306F70 { PAD(0, 0x5c8); s32 unk5C8; };
s32 func_00306F70(S306F70 *self) { return self->unk5C8; }

void func_0030721C(void) {}
void func_00307224(void) {}
void func_003072A0(void) {}
void func_003072A8(void) {}
void *func_003074DC(char *self) { return self + 0x468; }
void *func_003074E4(char *self) { return self + 0x468; }
void *func_003074EC(void *self) { return self; }
void *func_003074F4(char *self) { return self + 0xD0; }
void *func_003074FC(char *self) { return self + 0xD0; }
void *func_00307504(char *self) { return self + 0x60; }
void *func_0030750C(char *self) { return self + 0x60; }

struct S307578 { PAD(0, 0x594); s32 unk594; };
s32 func_00307578(S307578 *self) { return self->unk594; }

struct S307580 { PAD(0, 0x594); s32 unk594; };
s32 func_00307580(S307580 *self) { return self->unk594; }

void func_003E65B8(void);
void func_00307588(void) { func_003E65B8(); }

void *func_003075A4(void *self) { return self; }

struct S308170 { PAD(0, 8); u8 unk8; };
u8 func_00308170(S308170 *self) { return self->unk8; }

s32 func_0030872C(void) { return 0; }
s32 func_00308734(void) { return 0; }
s32 func_0030873C(void) { return 0; }

extern char D_00662B88[];
struct S308C54 { PAD(0, 0x148); void *unk148; };
void func_00308C54(S308C54 *self, s32 flags) {
    if (self) {
        self->unk148 = D_00662B88;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003098E4(void) {}

struct S309C08 { s32 unk0; };
s32 func_00309C08(S309C08 *self) { return self->unk0; }

void func_003631B8(void *);
void func_0030C370(char *self) { func_003631B8(self + 0x7D4); }

void func_0030C470(void) {}
void func_0030C5D0(void) {}

struct S30D524 { PAD(0, 0x10); VEntry *unk10; };
void func_0030D524(S30D524 *self, s32 arg1) {
    VEntry *entry = &self->unk10[67];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

void func_003E6E24(void);
void func_0030D66C(void) { func_003E6E24(); }

struct S30DBD4 { PAD(0, 1); u8 unk1; };
u8 func_0030DBD4(S30DBD4 *self) { return self->unk1; }

extern s32 D_006A36B8;
s32 func_0030E2C8(void) { return D_006A36B8; }

void *func_0030E52C(char *self) { return self + 0x10; }

struct S30E534 { s32 unk0; };
s32 func_0030E534(S30E534 *self) { return self->unk0; }

void *func_0030E57C(char *self) { return self + 0x28; }
void *func_0030E594(char *self) { return self + 0x30; }
void *func_0030E59C(char *self) { return self + 0x30; }
void *func_0030E5A4(char *self) { return self + 0x30; }
void *func_0030E638(char *self) { return self + 0x30; }

struct S30E640 { PAD(0, 0x34); s32 unk34; };
s32 func_0030E640(S30E640 *self) { return self->unk34; }

extern char D_006629A8[];
struct S30E7A8 { void *unk0; };
void func_0030E7A8(S30E7A8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006629A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662A80[];
struct S30E7DC { void *unk0; };
void func_0030E7DC(S30E7DC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00662A80;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0030E810(void) {}

extern char D_00653D20[];
void func_003D0E6C(void *, s32);
struct S562834 { PAD(0, 4); void *unk4; };
void func_00562834(S562834 *self, s32 flags) {
    if (self) {
        self->unk4 = D_00653D20;
        func_003D0E6C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00653D40[];
struct S562890 { PAD(0, 4); void *unk4; };
void func_00562890(S562890 *self, s32 flags) {
    if (self) {
        self->unk4 = D_00653D40;
        func_003D0E6C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00562B74(void *);
void func_00562F0C(char *self) { func_00562B74(self + 0x190); }

extern char D_00662B20[];
struct S5634D4 { PAD(0, 0x24); void *unk24; };
void func_005634D4(S5634D4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00662B20;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C44C[];
struct S563530 { PAD(0, 0x24); void *unk24; };
void func_00563530(S563530 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S56358C { PAD(0, 0x24); void *unk24; };
void func_0056358C(S56358C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065FB6C[];
struct S56380C { PAD(0, 4); void *unk4; };
void func_0056380C(S56380C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with Omega Strain as a guide. See
   docs/tos-comparison.md. */
struct Monster { PAD(0, 0x59C); u32 gender : 3; };

extern "C" {

extern char D_005E59F4[]; /* "FEMALE" */
extern char D_005E59FC[]; /* "BAGLADY" */
extern char D_005E5A04[]; /* "CHEERLEADER" */
extern char D_005E5A10[]; /* "HOOKER" */
extern char D_005E5A18[]; /* "MALE" */
const char *func_003E6E54(Monster *);
const char *func_003E6E64(Monster *);
char *func_0043C4D8(const char *, const char *);

/* The matching text comes from Monster::LoadFaceHog in Omega Strain. Here it only
   sets the gender. */
void func_00308B78(Monster *self) {
    const char *skin = func_003E6E54(self);
    const char *name = func_003E6E64(self);
    if (func_0043C4D8(skin, D_005E59F4) || func_0043C4D8(name, D_005E59FC) ||
        func_0043C4D8(name, D_005E5A04) || func_0043C4D8(name, D_005E5A10)) {
        self->gender = 1;
    } else if (func_0043C4D8(skin, D_005E5A18)) {
        self->gender = 2;
    } else {
        self->gender = 1;
    }
}

}
