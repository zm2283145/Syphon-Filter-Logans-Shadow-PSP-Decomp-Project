/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S6D798 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0006D798(S6D798 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0006D7B4(void) { return 0; }
s32 func_0006D7BC(void) { return 1; }
void func_0006D7C4(void) {}
void func_0006D7CC(void) {}
void func_0006D7D4(void) {}
void func_0006D7DC(void) {}
s32 func_0006D7E4(void) { return 1; }
void func_0006D7EC(void) {}
void func_0006D7F4(void) {}
void func_0006D7FC(void) {}
void func_0006D804(void) {}
s32 func_0006D80C(void) { return 0; }
s32 func_0006D814(void) { return 0; }
f32 func_0006D81C(void) { return 0.5f; }
f32 func_0006D828(void) { return 3.0f; }
f32 func_0006D834(void) { return 1.0f; }
s32 func_0006D840(void) { return 1; }
s32 func_0006D848(void) { return -1; }
void func_0006D850(void) {}
void func_0006D858(void) {}
void func_0006D860(void) {}
void func_0006D868(void) {}
s32 func_0006D878(void) { return 0; }
s32 func_0006D880(void) { return 0; }
s32 func_0006D888(void) { return 0; }
void func_0006D890(void) {}
void func_0006D898(void) {}
s32 func_0006D8A0(void) { return 0; }

extern char D_005C4854[];
char *func_0006D8A8(void) { return D_005C4854; }

extern char D_00631930[];
void func_002DBEF8(void *, s32);
void func_003844E4(void *);
struct S6D900 { PAD(0, 0x10); void *unk10; };
void func_0006D900(S6D900 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00631930;
        func_002DBEF8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S6D95C { PAD(0, 0x2c); f32 unk2C; };
void func_0006D95C(S6D95C *self, f32 value) { self->unk2C = value; }

struct S6D964 { PAD(0, 0x2c); f32 unk2C; };
f32 func_0006D964(S6D964 *self) { return self->unk2C; }

void func_0006DA2C(void) {}

extern char D_0067C590[];
char *func_0006DD04(void) { return D_0067C590; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_0006DD30(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_0006DDC4(void *self) { return self; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
struct S6DDCC { PAD(0, 0x24); void *unk24; };
void func_0006DDCC(S6DDCC *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0067C594;
s32 func_0006DE28(void) { return D_0067C594; }

extern void *D_0067C59C;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_0006DF24(void) {
    void *first = D_0067C59C;
    func_003ABC90(first, *func_00384DA8());
}

void *func_0006DF58(void *self) { return self; }

struct S6DF60 { PAD(0, 0x24); void *unk24; };
void func_0006DF60(S6DF60 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0067C5A8;
s32 func_0006DFE0(void) { return D_0067C5A8; }

extern void *D_0067C5B0;
void func_0006E0C8(void) {
    void *first = D_0067C5B0;
    func_003ABC90(first, *func_00384DA8());
}

void *func_0006E0FC(void *self) { return self; }

extern char D_0067C5BC[];
char *func_0006E2E0(void) { return D_0067C5BC; }

void *func_0006DF58(void *);
struct S6E314_0 { PAD(0, 0x28); s32 unk28; };
struct S6E314 { void *unk0; };
s32 func_0006E314(S6E314 *self) { return ((S6E314_0 *)func_0006DF58(self->unk0))->unk28; }

struct S6E334_0 { PAD(0, 0x2c); s32 unk2C; };
struct S6E334 { void *unk0; };
s32 func_0006E334(S6E334 *self) { return ((S6E334_0 *)func_0006DF58(self->unk0))->unk2C; }

void *func_0006E0FC(void *);
struct S6E354_0 { PAD(0, 0x28); s32 unk28; };
struct S6E354 { void *unk0; };
s32 func_0006E354(S6E354 *self) { return ((S6E354_0 *)func_0006E0FC(self->unk0))->unk28; }

extern char D_005C4814[];
char *func_0058F3CC(void) { return D_005C4814; }

extern char D_005C4834[];
char *func_0058F3D8(void) { return D_005C4834; }

extern char D_0058F0F0[];
char *func_0058F3E4(void) { return D_0058F0F0; }

extern char D_0058F114[];
char *func_0058F3F0(void) { return D_0058F114; }

extern char D_0058F134[];
char *func_0058F3FC(void) { return D_0058F134; }

extern char D_0058F164[];
char *func_0058F408(void) { return D_0058F164; }

extern char D_0058F190[];
char *func_0058F414(void) { return D_0058F190; }

extern char D_0058F1BC[];
char *func_0058F420(void) { return D_0058F1BC; }

extern char D_0058F1E8[];
char *func_0058F42C(void) { return D_0058F1E8; }

extern char D_0058F214[];
char *func_0058F438(void) { return D_0058F214; }

extern char D_0058F244[];
char *func_0058F444(void) { return D_0058F244; }

extern char D_0058F274[];
char *func_0058F450(void) { return D_0058F274; }

extern char D_0058F2A4[];
char *func_0058F45C(void) { return D_0058F2A4; }

extern char D_0058F2D0[];
char *func_0058F468(void) { return D_0058F2D0; }

extern char D_0058F2FC[];
char *func_0058F474(void) { return D_0058F2FC; }

extern char D_0058F320[];
char *func_0058F480(void) { return D_0058F320; }

extern char D_0058F344[];
char *func_0058F48C(void) { return D_0058F344; }

extern char D_0058F368[];
char *func_0058F498(void) { return D_0058F368; }

extern char D_0058F388[];
char *func_0058F4A4(void) { return D_0058F388; }

extern char D_0058F3A8[];
char *func_0058F4B0(void) { return D_0058F3A8; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_0006D870(s32 arg0, s32 arg1) {
    return arg1;
}

struct S6D8B4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x2C);
    f32 unk2C;
    s32 unk30;
    s32 unk34;
};
s32 func_002DBE84(void *);
void *func_0006D8B4(S6D8B4 *self) {
    func_002DBE84(self);
    self->unk10 = (void *)D_00631930;
    self->unk2C = 1.0f;
    self->unk30 = -1;
    self->unk34 = 0;
    return self;
}

struct S6D96C {
    PAD(0, 0x24);
    f32 unk24;
};
void func_0006D96C(S6D96C *self, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f14;

    temp_f14 = self->unk24;
    if (!(temp_f14 <= 0.0f)) {
        temp_f12 = temp_f14 - fparg0;
        self->unk24 = temp_f12;
        if (temp_f12 < 0.0f) {
            self->unk24 = 0.0f;
        }
    }
}

struct S6DB1C_1;
struct S6DB1C;
struct S6DB1C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S6DB1C {
    PAD(0, 0x28);
    S6DB1C_1 *unk28;
};
void func_0006DB1C(S6DB1C *self, s32 arg1) {
    VEntry *entry;
    S6DB1C_1 *temp_a0;

    temp_a0 = self->unk28;
    entry = &temp_a0->unk10[89];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S6DB4C_1;
struct S6DB4C;
struct S6DB4C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S6DB4C {
    PAD(0, 0x28);
    S6DB4C_1 *unk28;
};
void func_0006DB4C(S6DB4C *self, s32 arg1) {
    VEntry *entry;
    S6DB4C_1 *temp_a0;

    temp_a0 = self->unk28;
    entry = &temp_a0->unk10[88];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S6DB7C {
    PAD(0, 0x30);
    f32 unk30;
};
extern S6DB7C *D_006053F0;
f32 func_0006DB7C(s32 arg0) {
    f32 var_f0;

    var_f0 = 12.0f;
    if (D_006053F0 != 0) {
        var_f0 = D_006053F0->unk30;
    }
    return var_f0;
}

}
