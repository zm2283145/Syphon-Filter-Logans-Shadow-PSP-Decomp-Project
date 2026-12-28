/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005E9C44[];
char *func_00391A88(void) { return D_005E9C44; }

void func_00392128(void) {}
void func_00392130(void) {}

extern char D_00663730[];
void func_003844E4(void *);
struct S392288 { void *unk0; };
void func_00392288(S392288 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663730;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_003923D4(void) { return 0; }
f32 func_003923DC(void) { return 0.0f; }
f32 func_003923E4(void) { return 0.0f; }
f32 func_003923EC(void) { return 0.0f; }
f32 func_003923F4(void) { return 0.0f; }
f32 func_003923FC(void) { return 0.0f; }

struct S3940AC { PAD(0, 0x14); s32 unk14; };
s32 func_003940AC(S3940AC *self) { return self->unk14; }

struct S3940B4 { PAD(0, 0x14); s32 unk14; };
s32 func_003940B4(S3940B4 *self) { return self->unk14; }

struct S3940BC { PAD(0, 0x18); f32 unk18; };
f32 func_003940BC(S3940BC *self) { return self->unk18; }

f32 func_003940C4(void) { return 0.0f; }
void *func_003940CC(char *self) { return self + 0x30; }
void *func_003940D4(char *self) { return self + 0x30; }
void *func_003940DC(char *self) { return self + 0x90; }
void *func_003940E4(char *self) { return self + 0xA0; }

struct S394278 { s8 bits : 2; s8 flag : 1; };
void func_00394278(S394278 *self, u8 value) { self->flag = value; }

struct S3942E0 { PAD(0, 0x28); s32 unk28; };
void func_003942E0(S3942E0 *self, s32 value) { self->unk28 = value; }

extern char D_00652D7C[];
struct S3946D8 { void *unk0; };
void func_003946D8(S3946D8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00652D7C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0039470C(void) { return 0; }
s32 func_00394714(void) { return 0; }
void func_0039471C(void) {}

struct S395AC8 { PAD(0, 0xb0); s32 unkB0; };
s32 func_00395AC8(S395AC8 *self) { return self->unkB0; }

struct S395AD0 { PAD(0, 0xbc); f32 unkBC; };
f32 func_00395AD0(S395AD0 *self) { return self->unkBC; }

f32 func_00395AD8(void) { return 1.0f; }

extern f32 D_00622BF4;
f32 func_00395AF4(void) { return D_00622BF4; }

struct S395B00 { PAD(0, 0xc4); f32 unkC4; };
f32 func_00395B00(S395B00 *self) { return self->unkC4; }

struct S395B08 { PAD(0, 0xc0); f32 unkC0; };
f32 func_00395B08(S395B08 *self) { return self->unkC0; }

void func_00395F8C(void) {}

extern char D_006AB710[];
char *func_003963D0(void) { return D_006AB710; }

extern char D_006AB720[];
char *func_00396FC0(void) { return D_006AB720; }

extern char D_006AB730[];
char *func_00397934(void) { return D_006AB730; }

struct S398D84 { PAD(0, 0x50); f32 unk50; };
void func_00398D84(S398D84 *self, f32 value) { self->unk50 = value; }

struct S39B964 { PAD(0, 0x20); s8 bits : 7; s8 flag : 1; };
void func_0039B964(S39B964 *self, u8 value) { self->flag = value; }

void func_0039B988(void) {}

struct S39D0D4 { PAD(0, 0x21); s8 unk21; };
void func_0039D0D4(S39D0D4 *self) { self->unk21 &= ~2; }

extern char D_00663800[];
struct S39D0E8 { void *unk0; };
void func_0039D0E8(S39D0E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663800;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0039D11C(void) {}
void func_0039D124(void) {}
void func_0039D12C(void) {}
void func_0039D134(void) {}
void func_0039D13C(void) {}
void func_0039D144(void) {}
void func_0039D14C(void) {}

extern char D_00663870[];
extern void *D_00645BB4;
struct S39D154 { void *unk0; };
void func_0039D154(S39D154 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663870;
        D_00645BB4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S39D30C { PAD(0, 8); f32 unk8; };
void func_0039D30C(S39D30C *self, f32 value) { self->unk8 = value; }

void *func_0039DB64(char *self) { return self + 0xB8; }

void func_00568474(void *);
void func_0039DF90(char *self) { func_00568474(self + 0x164); }

void func_0039DFAC(void *);
void func_0039E1A4(char *self) { func_0039DFAC(self + 0x164); }

void func_005688A4(void *);
void func_0039EFD4(char *self) { func_005688A4(self + 0x178); }

void func_0056897C(void *);
void func_0039EFF0(char *self) { func_0056897C(self + 0x178); }

void func_0039F5E8(void) {}
void func_0039F5F0(void) {}

extern char D_00663900[];
extern void *D_006532B8;
struct S39F88C { void *unk0; };
void func_0039F88C(S39F88C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663900;
        D_006532B8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00663930[];
extern void *D_006532BC;
struct S39F8C8 { void *unk0; };
void func_0039F8C8(S39F8C8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663930;
        D_006532BC = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S392138 {
    PAD(0, 0x14);
    s8 unk14;
};
s32 func_00384764(s32, s32);
void func_003849A8(s32, s32);
s32 func_003EE7F8(void *);
void func_00392138(S392138 *self, s32 arg1) {
    func_003849A8(arg1, func_003EE7F8(self));
    func_00384764(arg1, (self->unk14 & 1) & 0xFF);
    func_00384764(arg1, (((self->unk14 & 2) != 0) & 0xFF) & 0xFF);
    func_00384764(arg1, 0);
}

struct S392404 {
    PAD(0, 0xC);
    VEntry *unkC;
};
f32 func_00392404(S392404 *self, f32 fparg0) {
    VEntry *entry;

    entry = &self->unkC[14];
    if (*(f32 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8) < fparg0) {
        return 1.0f;
    }
    return 0.0f;
}

struct S3927F8_1;
struct S3927F8;
struct S3927F8_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S3927F8 {
    PAD(0, 0x12);
    u8 unk12;
    PAD(0x13, 0x14);
    S3927F8_1 *unk14;
};
extern char D_005EA410[];
s32 func_003841C4(void *, s32);
void func_003927F8(S3927F8 *self) {
    VEntry *entry;
    S3927F8_1 *temp_a0;

    if (self->unk12 != 0) {
        if (self->unk14 != 0) {
            func_003841C4(D_005EA410, 0x53A);
            temp_a0 = self->unk14;
            if (temp_a0 != 0) {
                entry = &temp_a0->unkC[1];
                ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
            }
            self->unk14 = 0;
        }
        self->unk12 = 0;
    }
}

struct S3927F8;
struct S392868 {
    PAD(0, 0x14);
    s32 unk14;
};
void func_003927F8(S3927F8 *);
void func_00392868(S392868 *self, s32 arg1) {
    func_003927F8((S3927F8 *)self);
    self->unk14 = arg1;
}

struct S3929A0 {
    PAD(0, 0xC);
    VEntry *unkC;
    PAD(0x10, 0x14);
    s32 unk14;
};
s32 func_0039289C(void *, void *);
void func_003929A0(S3929A0 *self, s32 arg1) {
    VEntry *entry;
    s32 temp_a0_2;

    entry = &self->unkC[26];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    temp_a0_2 = self->unk14;
    if (temp_a0_2 != 0) {
        func_0039289C((void *)temp_a0_2, (void *)arg1);
    }
}

struct S3958AC;
struct S3958AC_1;
struct S3958AC {
    PAD(0, 0xB4);
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
    f32 unkC4;
};
struct S3958AC_1 {
    PAD(0, 0xB0);
    s32 unkB0;
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
    f32 unkC4;
};
void func_0039591C(void *, s32);
void *func_003958AC(S3958AC *self, S3958AC_1 *arg1) {
    s32 temp_a0;

    func_0039289C(self, arg1);
    self->unkB4 = arg1->unkB4;
    self->unkB8 = arg1->unkB8;
    self->unkBC = arg1->unkBC;
    self->unkC0 = arg1->unkC0;
    self->unkC4 = arg1->unkC4;
    temp_a0 = arg1->unkB0;
    if (temp_a0 != 0) {
        func_0039591C(self, temp_a0);
    }
    return self;
}

struct S3959A8;
struct S3959A8_1;
struct S3959A8 {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0xB0);
    s32 unkB0;
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
    f32 unkC4;
};
struct S3959A8_1 {
    PAD(0, 0xB0);
    s32 unkB0;
    f32 unkB4;
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
    f32 unkC4;
};
extern char D_00652E7C[];
s32 func_003929F8(void *, void *);
void *func_003959A8(S3959A8 *self, S3959A8_1 *arg1) {
    s32 temp_a0;

    func_003929F8(self, arg1);
    self->unkC = (void *)D_00652E7C;
    self->unkB0 = 0;
    self->unkB4 = arg1->unkB4;
    self->unkB8 = arg1->unkB8;
    self->unkBC = arg1->unkBC;
    self->unkC0 = arg1->unkC0;
    self->unkC4 = arg1->unkC4;
    temp_a0 = arg1->unkB0;
    if (temp_a0 != 0) {
        func_0039591C(self, temp_a0);
    }
    return self;
}

f32 func_00395AE4(void) {
    return 0.9f;
}

struct S392138;
void func_003848BC(s32, s32);
void func_00392138(S392138 *, s32);
void func_00396358(s32 arg0, s32 arg1) {
    func_00392138((S392138 *)arg0, arg1);
    func_003848BC(arg1, arg0 + 0x20);
}

void func_00384A70(s32, s32);
void func_003921B0(s32, s32);
void func_00396394(s32 arg0, s32 arg1) {
    func_003921B0(arg0, arg1);
    func_00384A70(arg1, arg0 + 0x20);
}

struct S397828 {
    PAD(0, 0x18);
    void *unk18;
};
extern char D_00653014[];
s32 func_00397130(void *, s32, s32, s32);
void *func_00397828(S397828 *self, s32 arg1, s32 arg2, u8 arg3) {
    func_00397130(self, arg1, arg2, arg3);
    self->unk18 = (void *)D_00653014;
    return self;
}

struct S397AA8 {
    PAD(0, 0x18);
    void *unk18;
};
extern char D_00653054[];
void *func_00397AA8(S397AA8 *self, s32 arg1, s32 arg2, u8 arg3) {
    func_00397130(self, arg1, arg2, arg3);
    self->unk18 = (void *)D_00653054;
    return self;
}

struct S397FB4 {
    PAD(0, 0x14);
    s32 unk14;
    PAD(0x18, 0x3C);
    f32 unk3C;
};
void func_00397B94(void *);
void func_00397C58(void *);
void func_00397FB4(S397FB4 *self, s32 arg1) {
    f32 temp_f12;

    self->unk14 = arg1;
    if (arg1 == 3) {
        temp_f12 = self->unk3C;
        if (!(temp_f12 <= 0.0f) && temp_f12 < 1.0f) {
            func_00397B94(self);
        }
    }
    func_00397C58(self);
}

struct S39BA38 {
    PAD(0, 0x20);
    s8 unk20;
};
s32 func_0039BA38(S39BA38 *self) {
    return (self->unk20 & 0x20) != 0;
}

struct S39BA48 {
    PAD(0, 0x20);
    s8 unk20;
};
s32 func_0039BA48(S39BA48 *self) {
    return (self->unk20 & 0x40) != 0;
}

struct S39D190 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    void *unk8;
};
extern char D_006638B0[];
void *func_0039D190(S39D190 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unk8 = (void *)D_006638B0;
    return self;
}

void func_00398568(s32, s32);
void func_005676B8(s32, s32);
void func_0056780C(s32, s32);
void func_0039D78C(s32 arg0, s32 arg1) {
    func_005676B8(arg0 + 0x164, arg1);
    func_0056780C(arg0 + 0x178, arg1);
    func_00398568(arg0 + 0xB8, arg1);
}

void func_00398A10(s32, s32);
void func_00567A80(s32, s32);
void func_005680A4(s32, s32);
void func_0039DB18(s32 arg0, s32 arg1) {
    func_00567A80(arg0 + 0x164, arg1);
    func_005680A4(arg0 + 0x178, arg1);
    func_00398A10(arg0 + 0xB8, arg1);
}

struct S39EC84 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_0039E86C(s32, s32);
s32 func_0039EC84(s32 arg0, s32 arg1) {
    s32 var_v0;
    S39EC84 *temp_v0;

    temp_v0 = (S39EC84 *)(func_0039E86C(arg0 + 0x170, arg1));
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unkC;
    }
    return var_v0;
}

void func_0039A3A4(s32, s32);
void func_005685D8(s32, s32);
void func_0039EF94(s32 arg0, s32 arg1) {
    func_0039A3A4(arg0 + 0xC, arg1);
    func_005685D8(arg0 + 0x178, arg1);
}

extern char D_0065326C[];
void func_00568E64(void *, s32);
void func_0039F6B0(s32 arg0) {
    func_00568E64(D_0065326C, arg0);
}

extern char D_00653284[];
void func_005690D4(void *, s32);
void func_0039F78C(s32 arg0) {
    func_005690D4(D_00653284, arg0);
}

extern char D_0065329C[];
void func_00569340(void *, s32);
void func_0039F868(s32 arg0) {
    func_00569340(D_0065329C, arg0);
}

}
