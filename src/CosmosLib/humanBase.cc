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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2F493C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002F493C(S2F493C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2F4994 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002F4994(S2F4994 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

struct S2F4A40 {
    PAD(0, 0x20);
    s32 unk20;
};
void *func_002F4A40(S2F4A40 *self, s32 arg1) {
    self->unk20 = arg1;
    return self;
}

struct S2F5E28 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void *func_002F5E28(S2F5E28 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    self->unk8 = 3.4028235e38f;
    self->unkC = 3.4028235e38f;
    return self;
}

void func_003D7A98(s32, s32, s32, s32, f32, f32, f32);
void func_002F66E8(s32 arg0, s32 arg1, u8 arg2, u8 arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    func_003D7A98(arg0 + 0x10, arg1, arg2, arg3, fparg0, fparg1, fparg2);
}

void func_002F67A4(s32, s32);
void func_002F69C4(s32 arg0, s32 arg1) {
    func_002F67A4(arg0 + 0x110, arg1 + 0x110);
}

void func_002F6D60(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)(arg0 + arg1 * 4)) = arg2;
}

struct S2F6DE0;
struct S2F6DE0_1;
struct S2F6DE0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    void *unk24;
    s32 unk28;
    s32 unk2C;
};
struct S2F6DE0_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    s32 unk28;
    s32 unk2C;
};
extern char D_0064E11C[];
extern char D_00652290[];
void *func_002F6DE0(S2F6DE0 *self, S2F6DE0_1 *arg1) {
    self->unk24 = (void *)D_00652290;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    self->unk14 = arg1->unk14;
    self->unk18 = arg1->unk18;
    self->unk1C = arg1->unk1C;
    self->unk20 = arg1->unk20;
    self->unk24 = (void *)D_0064E11C;
    self->unk28 = arg1->unk28;
    self->unk2C = arg1->unk2C;
    return self;
}

extern f32 D_006A36A4;
void func_002F7E34(void) {
    D_006A36A4 = 0.0f;
}

struct S2F7E44;
struct S2F7E44_1;
struct S2F7E44 {
    PAD(0, 0x14);
    f32 unk14;
};
struct S2F7E44_1 {
    f32 unk0;
};
f32 func_003B8EB4(f32);
void func_002F7E44(S2F7E44 *self, S2F7E44_1 *arg1, f32 fparg0) {
    D_006A36A4 += func_003B8EB4(arg1->unk0 - self->unk14) * fparg0;
}

struct S2F7E88 {
    PAD(0, 0x14);
    f32 unk14;
};
void func_002F7E88(S2F7E88 *self, f32 fparg0) {
    f32 temp_f12;

    if (fparg0 != 0.0f) {
        temp_f12 = D_006A36A4 / fparg0;
        D_006A36A4 = temp_f12;
        self->unk14 = self->unk14 + temp_f12;
    }
}

f32 func_002F7F20(f32 fparg0) {
    return fparg0;
}

struct S2F89E8 {
    PAD(0, 0xA8);
    s8 unkA8;
};
s32 func_002F89E8(S2F89E8 *self) {
    return (self->unkA8 & 4) != 0;
}

extern char D_006765D0[];
void func_002F8398(s32, void *, void *, f32, f32, f32);
void func_002F8D14(s32 arg0) {
    func_002F8398(arg0, D_006765D0, D_006765D0, 0.0f, 0.0f, 0.0f);
}

struct S2F97E4 {
    PAD(0, 8);
    s32 unk8;
};
void func_002F97E4(S2F97E4 *self, s32 arg1) {
    self->unk8 = self->unk8 | (1 << arg1);
}

struct S2F97FC {
    PAD(0, 8);
    s32 unk8;
};
s32 func_002F97FC(S2F97FC *self, s32 arg1) {
    return (self->unk8 & (1 << arg1)) != 0;
}

struct S2F9820 {
    PAD(0, 0xC);
    s8 unkC;
};
s32 func_002F9820(S2F9820 *self) {
    return (self->unkC & 2) != 0;
}

struct S2F9830 {
    PAD(0, 0xC);
    s8 unkC;
};
s32 func_002F9830(S2F9830 *self) {
    return (self->unkC & 4) != 0;
}

struct S2F9840 {
    PAD(0, 0xC);
    s8 unkC;
};
s32 func_002F9840(S2F9840 *self) {
    return (self->unkC & 8) != 0;
}

struct S2F9850 {
    PAD(0, 0xC);
    s8 unkC;
};
s32 func_002F9850(S2F9850 *self) {
    return (self->unkC & 0x10) != 0;
}

struct S2F9860 {
    PAD(0, 0xC);
    s8 unkC;
};
s32 func_002F9860(S2F9860 *self) {
    return (self->unkC & 0x40) != 0;
}

struct S2F9870 {
    PAD(0, 0xC);
    s8 unkC;
};
s32 func_002F9870(S2F9870 *self) {
    return (self->unkC & 0x80) != 0;
}

struct S2F991C {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0xD);
    s8 unkD;
};
s32 func_002F991C(S2F991C *self) {
    s32 var_a1;
    s8 temp_a0;

    var_a1 = 0;
    if (self->unk4 >= 2 || (temp_a0 = self->unkD, (temp_a0 & 4) != 0) || temp_a0 & 8) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S2FA968 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x1C);
    s32 unk1C;
};
s32 func_002FA968(S2FA968 *self) {
    s32 var_a1;

    var_a1 = 0;
    if (!((self->unk10 == 0) & 0xFF) || !((self->unk1C == 0) & 0xFF)) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S2FA99C {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_002FA99C(S2FA99C *self) {
    return ((self->unk1C == 0) & 0xFF) == 0;
}

struct S2F9820;
struct S2FA9E0 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9820(S2F9820 *);
s32 func_002FA9E0(S2FA9E0 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9820((S2F9820 *)self->unk14);
    }
    return var_v0;
}

struct S2F9830;
struct S2FAA10 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9830(S2F9830 *);
s32 func_002FAA10(S2FAA10 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9830((S2F9830 *)self->unk14);
    }
    return var_v0;
}

struct S2F9840;
struct S2FAA40 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9840(S2F9840 *);
s32 func_002FAA40(S2FAA40 *self, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9840((S2F9840 *)self->unk14);
    }
    return var_v0;
}

struct S2F9850;
struct S2FAA70 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9850(S2F9850 *);
s32 func_002FAA70(S2FAA70 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9850((S2F9850 *)self->unk14);
    }
    return var_v0;
}

struct S2F9860;
struct S2FAAA0 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9860(S2F9860 *);
s32 func_002FAAA0(S2FAAA0 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9860((S2F9860 *)self->unk14);
    }
    return var_v0;
}

struct S2F9870;
struct S2FAAD0 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9870(S2F9870 *);
s32 func_002FAAD0(S2FAAD0 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9870((S2F9870 *)self->unk14);
    }
    return var_v0;
}

struct S2FAB60 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9894(s32);
s32 func_002FAB60(S2FAB60 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9894(self->unk14);
    }
    return var_v0;
}

struct S2FACD8_1;
struct S2FACD8;
struct S2FACD8_1 {
    VEntry *unk0;
};
struct S2FACD8 {
    PAD(0, 4);
    S2FACD8_1 *unk4;
};
void func_002FACD8(S2FACD8 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S2FACD8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S2FB1AC {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
void func_003309C8(s32);
void func_002FB1AC(S2FB1AC *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        func_003309C8(temp_a0);
    }
}

struct S2FB1D4_1;
struct S2FB1D4;
struct S2FB1D4_1 {
    PAD(0, 8);
    s8 unk8;
};
struct S2FB1D4 {
    PAD(0, 0x5D0);
    s32 unk5D0;
    S2FB1D4_1 *unk5D4;
};
void func_00330984(s32);
void func_002FB1D4(S2FB1D4 *self) {
    s32 temp_a0;
    S2FB1D4_1 *temp_s0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        func_00330984(temp_a0);
    }
    temp_s0 = self->unk5D4;
    if (temp_s0 != 0) {
        temp_s0->unk8 = (s8)(temp_s0->unk8 | 8);
    }
}

struct S2FE198 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x5D0);
    s32 unk5D0;
};
s32 func_00332D68(s32, s32);
s32 func_002FE198(S2FE198 *self) {
    VEntry *entry;
    s32 temp_s0;

    temp_s0 = self->unk5D0;
    if (temp_s0 != 0) {
        entry = &self->unk10[108];
        return func_00332D68(temp_s0, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
    }
    return 0;
}

struct S30498C {
    PAD(0, 0x678);
    s32 unk678;
};
void func_003E69C8(void *);
void func_0030498C(S30498C *self) {
    if (self->unk678 == 0) {
        func_003E69C8(self);
    }
}

struct S3049B4_1;
struct S3049B4;
struct S3049B4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S3049B4 {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x3C);
    S3049B4_1 *unk3C;
};
s32 func_003049B4(S3049B4 *self) {
    VEntry *entry;
    s32 var_s1;
    s32 var_s2;
    S3049B4_1 *temp_a0;

    temp_a0 = self->unk3C;
    var_s2 = 0;
    var_s1 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[21];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s1 = 1;
        }
    }
    if (var_s1 & 0xFF && self->unk8 != 0) {
        var_s2 = 1;
    }
    return var_s2 & 0xFF;
}

struct S304A84 {
    s8 unk0;
    s8 unk1;
};
void *func_00304A84(S304A84 *self) {
    self->unk0 = 1;
    self->unk1 = 0;
    return self;
}

struct S304F68 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00304F68(S304F68 *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) + 0x40;
}

struct S3055FC {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_003055FC(S3055FC *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return *(s32 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 0x284) == 3;
}

struct S305A30_1;
struct S305A30;
struct S305A30_1 {
    PAD(0, 0x174);
    u8 unk174;
};
struct S305A30 {
    PAD(0, 0x5D0);
    S305A30_1 *unk5D0;
};
void *func_00305A30(S305A30 *self) {
    S305A30_1 *temp_a0;
    void *var_v0;

    temp_a0 = self->unk5D0;
    var_v0 = 0;
    if (temp_a0 != 0 && temp_a0->unk174 != 0) {
        var_v0 = (void *)((char *)temp_a0 + 0x180);
    }
    return var_v0;
}

struct S305A54_1;
struct S305A54;
struct S305A54_1 {
    PAD(0, 0x174);
    u8 unk174;
};
struct S305A54 {
    PAD(0, 0x5D0);
    S305A54_1 *unk5D0;
};
void *func_00305A54(S305A54 *self) {
    S305A54_1 *temp_a0;
    void *var_v0;

    temp_a0 = self->unk5D0;
    var_v0 = 0;
    if (temp_a0 != 0 && temp_a0->unk174 != 0) {
        var_v0 = (void *)((char *)temp_a0 + 0x190);
    }
    return var_v0;
}

struct S305BC8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00305BC8(S305BC8 *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_s0;

    entry = &self->unk10[79];
    var_s0 = 2;
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) {
        var_s0 = 0;
    }
    return var_s0;
}

struct S305D48 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_00305D48(S305D48 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S305D7C {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_00305D7C(S305D7C *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S305DB0 {
    PAD(0, 0x59E);
    s8 unk59E;
    s8 unk59F;
};
s32 func_00305DB0(S305DB0 *self) {
    s32 var_a1;
    s8 temp_a0;
    s8 temp_a2;

    temp_a2 = self->unk59E;
    var_a1 = 0;
    if (temp_a2 & 0x40 || temp_a2 & 0x80 || (temp_a0 = self->unk59F, (temp_a0 & 1) != 0) || temp_a0 & 2) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

void func_00328888(s32, s32, s32, f32);
void func_00305F30(s32 arg0, u8 arg1, f32 fparg0) {
    func_00328888(arg0, 0, arg1, fparg0);
}

struct S306134 {
    PAD(0, 0x7AC);
    f32 unk7AC;
};
extern f32 D_006146E8;
extern f32 D_006146EC;
f32 func_00306134(S306134 *self) {
    return self->unk7AC / D_006146E8 * (D_006146EC - 1.0f) + 1.0f;
}

struct S306164 {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_0034911C(s32, s32);
s32 func_003A7E04(s32, s32);
void func_00306164(S306164 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk5D4;
    if (temp_a1 != 0) {
        func_0034911C(temp_a1, arg1);
        return;
    }
    func_003A7E04(arg1, 1);
}

struct S30624C {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_0034882C(s32);
void func_0030624C(S30624C *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D4;
    if (temp_a0 != 0) {
        func_0034882C(temp_a0);
    }
}

struct S3063E0 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
s32 func_00332A48(s32);
void *func_003063E0(S3063E0 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        return (void *)func_00332A48(temp_a0);
    }
    return D_006765D0;
}

struct S3064C4 {
    PAD(0, 0x7F0);
    s32 unk7F0;
};
void func_00293C28(s32);
void func_003064C4(S3064C4 *self, u8 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk7F0;
    if (temp_a0 != 0) {
        if (arg1) {
            func_00293C28(temp_a0);
        }
        self->unk7F0 = 0;
    }
}

struct S3065DC {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_00350EE8(s32, s32);
void func_003065DC(S3065DC *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D4;
    if (temp_a0 != 0) {
        func_00350EE8(temp_a0, 0x16);
    }
}

struct S306604 {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_00306604(S306604 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D4;
    if (temp_a0 != 0) {
        func_00350EE8(temp_a0, 0x17);
    }
}

struct S306684_1;
struct S306684;
struct S306684_1 {
    PAD(0, 0x100);
    s8 unk100;
};
struct S306684 {
    PAD(0, 0x5D0);
    S306684_1 *unk5D0;
};
void func_00306684(S306684 *self, u8 arg1) {
    S306684_1 *temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        temp_a0->unk100 = (s8)((temp_a0->unk100 & ~0x80) | (((arg1 & 0xFF) & 1) << 7));
    }
}

struct S3066B8_1;
struct S3066B8;
struct S3066B8_1 {
    PAD(0, 8);
    s32 unk8;
};
struct S3066B8 {
    PAD(0, 0x5D4);
    S3066B8_1 *unk5D4;
};
void func_003066B8(S3066B8 *self, s32 arg1) {
    S3066B8_1 *temp_a0;

    temp_a0 = self->unk5D4;
    if (temp_a0 != 0) {
        temp_a0->unk8 = temp_a0->unk8 & ~7;
    }
}

struct S306FBC {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0039AC58(s32, s32);
void func_003E23A4(s32, s32, f32);
void func_00306FBC(S306FBC *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
    entry2 = &self->unk10[140];
    func_0039AC58(((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x274, arg1);
}

struct S307034 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_003E2414(s32, s32);
void func_00307034(S307034 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
    entry2 = &self->unk10[140];
    func_003E2414(((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust), arg1);
}

struct S3070AC {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_003070AC(S3070AC *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E2414(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), arg1);
}

struct S3070F0 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_003070F0(S3070F0 *self) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
}

struct S30712C {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_003E2430(s32, s32);
void func_0030712C(S30712C *self, u8 arg1) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E2430(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), arg1);
}

struct S307170 {
    PAD(0, 0x59C);
    s32 unk59C;
};
void func_00307170(S307170 *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->unk59C;
    self->unk59C = (s32)((temp_a2 & ~0x7C00) | (((((u32)(temp_a2 & 0x7C00) >> 0xA) | arg1) & 0x1F) << 0xA));
}

struct S30719C {
    PAD(0, 0x59C);
    s32 unk59C;
};
void func_0030719C(S30719C *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->unk59C;
    self->unk59C = (s32)((temp_a2 & ~0x7C00) | (((((u32)(temp_a2 & 0x7C00) >> 0xA) & ~arg1) & 0x1F) << 0xA));
}

struct S307AA4 {
    s32 unk0;
};
s32 func_00307AA4(S307AA4 *self, s32 arg1) {
    return self->unk0 == arg1;
}

struct S307AB4 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_00307AB4(S307AB4 *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S308074 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
void func_00330A94(s32, s32);
void func_00308074(S308074 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk5D0;
    if (temp_a1 != 0) {
        func_00330A94(temp_a1, arg1);
    }
}

struct S3080A8 {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_003080A8(S3080A8 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk5D4;
    if (temp_a1 != 0) {
        func_00350EE8(temp_a1, arg1);
    }
}

struct S308178 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00308178(S308178 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

struct S30829C;
struct S30829C_1;
struct S30829C {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S30829C_1 {
    s32 unk0;
};
s32 func_002DD79C(void *);
void func_0030829C(S30829C *self, S30829C_1 *arg1, s32 arg2) {
    VEntry *entry;
    s32 var_a1;
    VEntry *temp_a0;

    var_a1 = 0;
    if (!((arg1->unk0 + 1 == 0) & 0xFF)) {
        var_a1 = func_002DD79C(arg1);
    }
    temp_a0 = self->unk10;
    entry = &temp_a0[163];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, var_a1, arg2);
}

struct S30830C {
    PAD(0, 0x59C);
    s32 unk59C;
};
extern f32 D_0061472C;
f32 func_0030830C(S30830C *self, f32 fparg0) {
    f32 var_f0;
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 == -1000000.0f) {
        var_f12 = D_0061472C;
    }
    var_f0 = var_f12;
    if (!((((self->unk59C & 7) ^ 4) - 4 == 1) & 0xFF)) {
        var_f0 = 0.0f;
    }
    return var_f0;
}

struct S308510 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
void func_00332A08(s32, s32);
void func_00308510(S308510 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        func_00332A08(temp_a0, 0);
    }
}

struct S3088C4 {
    s32 unk0;
};
extern char D_006A3660[];
void func_003088C4(s32 arg0, s32 arg1) {
    S3088C4 *temp_a1;

    temp_a1 = (S3088C4 *)((char *)D_006A3660 + arg1 * 4);
    temp_a1->unk0 |= arg0;
}

struct S3088E4 {
    s32 unk0;
};
void func_003088E4(s32 arg0, s32 arg1) {
    S3088E4 *temp_a1;

    temp_a1 = (S3088E4 *)((char *)D_006A3660 + arg1 * 4);
    temp_a1->unk0 &= ~arg0;
}

struct S308908 {
    PAD(0, 0x59C);
    s32 unk59C;
};
s32 func_00308908(S308908 *self) {
    return (((u32)(self->unk59C & 0x380) >> 7) ^ 4) - 4 != 0;
}

struct S3098EC {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_003098EC(S3098EC *self) {
    VEntry *entry;

    entry = &self->unk10[187];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, 7, 1);
}

struct S309920 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00309920(S309920 *self) {
    VEntry *entry;

    entry = &self->unk10[187];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, 8, 1);
}

struct S309C10_1;
struct S309C10;
struct S309C10_1 {
    s32 unk0;
    s32 unk4;
};
struct S309C10 {
    S309C10_1 *unk0;
    s32 unk4;
};
void *func_00309C10(S309C10 *self) {
    S309C10_1 *temp_a1;
    S309C10_1 *var_v0;

    temp_a1 = self->unk0;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk4)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S30AE00 {
    PAD(0, 8);
    f32 unk8;
};
f32 func_0030ADAC(void *, f32);
void func_0030AE00(S30AE00 *self) {
    self->unk8 = func_0030ADAC(self, self->unk8);
}

struct S30CD38 {
    PAD(0, 0x2E);
    u16 unk2E;
};
s32 func_0030CD38(S30CD38 *self) {
    return self->unk2E != 0x80;
}

struct S30D174_1;
struct S30D174;
struct S30D174_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S30D174 {
    PAD(0, 0x3C);
    S30D174_1 *unk3C;
    PAD(0x40, 0x5A2);
    s8 unk5A2;
};
s32 func_0030D174(S30D174 *self) {
    VEntry *entry;
    s32 var_s1;
    s32 var_s2;
    S30D174_1 *temp_a0;

    temp_a0 = self->unk3C;
    var_s2 = 0;
    var_s1 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[21];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s1 = 1;
        }
    }
    if (!(var_s1 & 0xFF) && !(self->unk5A2 & 1)) {
        var_s2 = 1;
    }
    return var_s2 & 0xFF;
}

struct S30D250_1;
struct S30D250;
struct S30D250_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S30D250 {
    PAD(0, 0x5D0);
    S30D250_1 *unk5D0;
};
void func_0030D250(S30D250 *self, s32 arg1) {
    VEntry *entry;
    S30D250_1 *temp_a1;

    temp_a1 = self->unk5D0;
    if (temp_a1 != 0) {
        entry = &temp_a1->unk4[5];
        ((void (*)(void *, s32, void *))entry->func)((char *)temp_a1 + entry->adjust, arg1, temp_a1);
    }
}

struct S30D294_1;
struct S30D294;
struct S30D294_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S30D294 {
    PAD(0, 0x5D0);
    S30D294_1 *unk5D0;
};
void func_0030D294(S30D294 *self, u8 arg1) {
    VEntry *entry;
    S30D294_1 *temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk4[7];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
    }
}

struct S30D2CC {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
void func_00342430(s32, s32);
void func_0030D2CC(S30D2CC *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk5D0;
    if (temp_a1 != 0) {
        func_00342430(temp_a1, arg1);
    }
}

struct S30D338;
struct S30D338_1;
struct S30D338 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S30D338_1 {
    PAD(0, 0x10);
    s32 unk10;
};
extern char D_005E5848[];
s32 func_003E124C(s32, s32);
s32 func_0030D338(S30D338 *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return func_003E124C(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), ((S30D338_1 *)D_005E5848)->unk10);
}

struct S30D5F0 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0030D5F0(S30D5F0 *self, s32 arg1) {
    VEntry *entry;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 0) {
        entry = &self->unk10[60];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 4;
    }
    return var_v0;
}

struct S30D62C;
struct S30D62C_1;
struct S30D62C {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S30D62C_1 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_0030D62C(S30D62C *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return func_003E124C(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), ((S30D62C_1 *)D_005E5848)->unkC);
}

struct S30DBA0 {
    s8 unk0;
    s8 unk1;
};
void func_0030DBA0(S30DBA0 *self) {
    self->unk0 = 1;
    self->unk1 = 0;
}

extern char D_006513F4[];
void func_00563758(void *, s32);
void func_0030E47C(s32 arg0) {
    func_00563758(D_006513F4, arg0);
}

struct S30E584 {
    PAD(0, 0x2C);
    s32 unk2C;
};
s32 func_0030E584(S30E584 *self, s32 arg1, s32 arg2) {
    return self->unk2C == arg1;
}

struct S30E5AC;
struct S30E5AC_1;
struct S30E5AC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};
struct S30E5AC_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};
extern char D_0064DD58[];
void *func_0030E5AC(S30E5AC *self, S30E5AC_1 *arg1) {
    self->unk24 = (void *)D_00652290;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    self->unk14 = arg1->unk14;
    self->unk18 = arg1->unk18;
    self->unk1C = arg1->unk1C;
    self->unk20 = arg1->unk20;
    self->unk24 = (void *)D_0064E11C;
    self->unk28 = arg1->unk28;
    self->unk2C = arg1->unk2C;
    self->unk24 = (void *)D_0064DD58;
    self->unk30 = arg1->unk30;
    return self;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S30DBA0;
void func_0030DBB0(s32 arg0, s32 arg1) {
    func_0030DBA0((S30DBA0 *)arg0);
    func_0030DBA0((S30DBA0 *)(arg0 + 0x30));
}

}
