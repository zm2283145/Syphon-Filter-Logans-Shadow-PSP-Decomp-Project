/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"
#include "virtual.h"
#include "inline.h"

extern "C" {

s32 func_00282B80(void) { return 0; }
s32 func_00282B88(void) { return 0; }
s32 func_00282B90(void) { return 1; }
s32 func_00282B98(void) { return 0; }
s32 func_00282BA0(void) { return 0; }
void func_00282BA8(void) {}
s32 func_00282BB0(void) { return 0; }
s32 func_00282BB8(void) { return 0; }
s32 func_00282BC0(void) { return 0; }
void func_00282BC8(void) {}
s32 func_00282BD0(void) { return 0; }
s32 func_00282BD8(void) { return 0; }
s32 func_00282BE0(void) { return 0; }
s32 func_00282BE8(void) { return 0; }
s32 func_00282BF0(void) { return 0; }
s32 func_00282BF8(void) { return 0; }
s32 func_00282C00(void) { return 0; }
s32 func_00282C08(void) { return 0; }
s32 func_00282C10(void) { return 0; }
s32 func_00282C18(void) { return 0; }
s32 func_00282C20(void) { return 0; }
s32 func_00282C28(void) { return 0; }
void func_00282C30(void) {}
s32 func_00282C38(void) { return 0; }
s32 func_00282C40(void) { return 0; }
s32 func_00282C48(void) { return 0; }
void func_00282C50(void) {}
s32 func_00282C58(void) { return 0; }
void func_00282C60(void) {}
void func_00282C68(void) {}
s32 func_00282C70(void) { return 0; }
s32 func_00282C78(void) { return 0; }
void func_00282C80(void) {}
void func_00282C88(void) {}
s32 func_00282C90(void) { return 0; }
s32 func_00282C98(void) { return 0; }
s32 func_00282CA0(void) { return 0; }
s32 func_00282CA8(void) { return 0; }
void func_00282CB0(void) {}
void func_00282CB8(void) {}
s32 func_00282CC0(void) { return 0; }
s32 func_00282CC8(void) { return 0; }
void func_00282CD0(void) {}

struct S282CE0 { PAD(0, 0xc); VEntry *unkC; };
void func_00282CE0(S282CE0 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00282D0C(void) { return 0; }
f32 func_00282D14(void) { return 0.0f; }
void func_00282D1C(void) {}
void func_00282D24(void) {}
s32 func_00282D2C(void) { return 0; }
s32 func_00284B2C(void) { return 0; }
void func_00284B34(void) {}
s32 func_00284BA4(void) { return 1; }
s32 func_00284BAC(void) { return 0; }
s32 func_00284BB4(void) { return 0; }
s32 func_00284BBC(void) { return 0; }

extern char D_0064D0F0[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S55D1D4 { PAD(0, 8); void *unk8; };
void func_0055D1D4(S55D1D4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0064D0F0;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B9A50[];
char *func_005B9A80(void) { return D_005B9A50; }

extern char D_005B9A68[];
char *func_005B9A8C(void) { return D_005B9A68; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S282CD8 {
    s8 unk0;
};
void func_00282CD8(s32 arg0, S282CD8 *arg1) {
    arg1->unk0 = 0;
}

struct S282D34 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    void *unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    PAD(0x20, 0x84);
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
extern char D_0064CEA0[];
s32 func_00130840(void *, s32);
void *func_00282D34(S282D34 *self, s32 arg1) {
    func_00130840(self, arg1);
    self->unk10 = (void *)D_0064CEA0;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk84 = 0.0f;
    self->unk8 = 0;
    self->unk8A = 0;
    self->unk88 = 0;
    self->unk89 = 0;
    return self;
}

struct S2842BC {
    PAD(0, 0x14);
    s32 unk14;
};
s32 func_002842BC(S2842BC *self) {
    if (self->unk14 != 2) {
        self->unk14 = 0;
        return 1;
    }
    return 0;
}

struct S284B3C_1;
struct S284B3C;
struct S284B3C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S284B3C {
    PAD(0, 0x10);
    S284B3C_1 *unk10;
};
void func_00284B3C(S284B3C *self) {
    VEntry *entry;
    S284B3C_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[5];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

void func_002476A0(s32, s32);
void func_00284B6C(s32 arg0, u8 arg1) {
    func_002476A0(arg0, arg1);
}

struct S284B88_1;
struct S284B88;
struct S284B88_1 {
    PAD(0, 0x14);
    s32 unk14;
};
struct S284B88 {
    PAD(0, 0x10);
    S284B88_1 *unk10;
};
s32 func_00284B88(S284B88 *self) {
    s32 var_v0;
    S284B88_1 *temp_a0;

    temp_a0 = self->unk10;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0->unk14 == 0;
    }
    return var_v0;
}

struct S285128 {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x10);
    s32 unk10;
    s8 unk14;
};
void func_00284BC4(s32, s32);
void func_00285128(S285128 *self, s32 arg1) {
    if (self->unk8 == 0) {
        self->unk14 = 1;
        func_00284BC4(self->unk10, arg1);
    }
}

struct S28516C {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x10);
    s32 unk10;
    s8 unk14;
};
void func_002844CC(s32, s32, s32);
void func_0028516C(S28516C *self, s32 arg1, s32 arg2) {
    if (self->unk8 == 0) {
        self->unk14 = 1;
        func_002844CC(self->unk10, arg1, arg2);
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S284ADC_2;
struct S284ADC_3;
struct S284ADC_1;
struct S284ADC;
struct S284ADC_2 { PAD(0, 0x10); };
struct S284ADC_3 : Virtuals<S284ADC_2, 1> { virtual void v2(); };
struct S284ADC_1 : S284ADC_3 { s32 unk14; };
struct S284ADC { PAD(0, 0x10); S284ADC_1 *unk10; s8 unk14; };
void func_00284ADC(S284ADC *self) {
    S284ADC_1 *value = self->unk10;
    if (equal(value->unk14, 1)) {
        value->v2();
    } else {
        self->unk14 = 0;
    }
}

}
