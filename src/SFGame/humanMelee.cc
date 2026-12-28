/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005D12E4[];
char *func_00114F60(void) { return D_005D12E4; }

struct S115CE0 { PAD(0, 0x70); s32 unk70; };
void func_00115CE0(S115CE0 *self, s32 value) { self->unk70 = value; }

struct S1174B8 { PAD(0, 0xa1); s8 unkA1; };
void func_001174B8(S1174B8 *self) { self->unkA1 |= 2; }

extern s32 D_00687000;
s32 func_00119100(void) { return D_00687000; }

extern s32 D_00687004;
s32 func_00119210(void) { return D_00687004; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S5541B0 { PAD(0, 0x24); void *unk24; };
void func_005541B0(S5541B0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55420C { PAD(0, 0x24); void *unk24; };
void func_0055420C(S55420C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S554268 { PAD(0, 0x24); void *unk24; };
void func_00554268(S554268 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00593150[];
char *func_00593280(void) { return D_00593150; }

extern char D_00593160[];
char *func_0059328C(void) { return D_00593160; }

extern char D_00593174[];
char *func_00593298(void) { return D_00593174; }

extern char D_00593188[];
char *func_005932A4(void) { return D_00593188; }

extern char D_0059319C[];
char *func_005932B0(void) { return D_0059319C; }

extern char D_005931B0[];
char *func_005932BC(void) { return D_005931B0; }

extern char D_005931C0[];
char *func_005932C8(void) { return D_005931C0; }

extern char D_005931D4[];
char *func_005932D4(void) { return D_005931D4; }

extern char D_005931E8[];
char *func_005932E0(void) { return D_005931E8; }

extern char D_00593200[];
char *func_005932EC(void) { return D_00593200; }

extern char D_00593218[];
char *func_005932F8(void) { return D_00593218; }

extern char D_00593230[];
char *func_00593304(void) { return D_00593230; }

extern char D_00593248[];
char *func_00593310(void) { return D_00593248; }

extern char D_00593264[];
char *func_0059331C(void) { return D_00593264; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S114C50 {
    PAD(0, 0xA0C);
    s32 unkA0C;
};
void func_00114B24(s32, s32, f32);
s32 func_002DDD60(void);
void func_00114C50(s32 arg0, u8 arg1, f32 fparg0) {
    S114C50 *temp_v0;

    temp_v0 = (S114C50 *)func_002DDD60();
    if (temp_v0 != 0) {
        func_00114B24(temp_v0->unkA0C, arg1, fparg0);
    }
}

struct S115C84 {
    PAD(0, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
};
extern s32 D_006092CC;
s32 func_00115BC0(void *, s32, s32, s32, s32);
s32 func_0013D88C(s32, s32);
void func_00115C84(S115C84 *self, s32 arg1) {
    s32 var_a0;

    var_a0 = arg1;
    if (arg1 == 0) {
        var_a0 = func_00115BC0(self, self->unk60, self->unk64, self->unk68, self->unk6C);
    }
    self->unk70 = func_0013D88C(D_006092CC, var_a0);
}

struct S117450_2;
struct S117450_1;
struct S117450;
struct S117450_2 {
    PAD(0, 0x98);
    f32 unk98;
    f32 unk9C;
};
struct S117450_1 {
    s32 unk0;
    s32 unk4;
    PAD(8, 0xA0C);
    S117450_2 *unkA0C;
};
struct S117450 {
    PAD(0, 4);
    S117450_1 *unk4;
    s32 unk8;
};
void func_00117450(S117450 *self) {
    S117450_1 *temp_a1;
    S117450_2 *temp_a1_2;
    S117450_1 *var_a2;

    temp_a1 = self->unk4;
    var_a2 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk8)) == 0) {
        var_a2 = temp_a1;
    }
    if (var_a2 != 0) {
        temp_a1_2 = temp_a1->unkA0C;
        if (temp_a1_2 != 0) {
            temp_a1_2->unk98 = temp_a1_2->unk9C * 2.0f;
        }
    }
}

struct S1174C8 {
    PAD(0, 0x50);
    f32 unk50;
    PAD(0x54, 0x5C);
    s32 unk5C;
};
void func_001174C8(S1174C8 *self) {
    s32 temp_a1;

    temp_a1 = self->unk5C;
    if (temp_a1 != -1 && temp_a1 != 0xB) {
        self->unk5C = 0xB;
        self->unk50 = 0.0f;
    }
}

}
