/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern s32 D_0062EF80;
s32 func_00192A3C(void) { return D_0062EF80; }

struct S192A48 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00192A48(S192A48 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00192A64(void) { return 0; }
s32 func_00192A6C(void) { return 1; }
void func_00192A74(void) {}
void func_00192A7C(void) {}
void func_00192A84(void) {}
void func_00192A8C(void) {}
s32 func_00192A94(void) { return 1; }

struct S192A9C { PAD(0, 0x48); s8 unk48; };
void func_00192A9C(S192A9C *self) { self->unk48 = 1; }

s32 func_00192B5C(void) { return -1; }

extern void *D_00629D18;
void cHud_Message(void *);
void func_00192B64(void) { cHud_Message(D_00629D18); }

struct S192DA0 { PAD(0, 0x48); s8 unk48; };
void func_00192DA0(S192DA0 *self) { self->unk48 = 1; }

struct S192DAC { PAD(0, 0x48); s8 unk48; };
void func_00192DAC(S192DAC *self) { self->unk48 = 0; }

struct S192DB4 { PAD(0, 0x48); s8 unk48; };
void func_00192DB4(S192DB4 *self) { self->unk48 = 0; }

s32 func_00192DBC(void) { return 1; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00192F58(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00687610;
void **func_003EEFA0(void);
void func_003ABC90(void *, void *);
void func_00192F80(void) {
    void *first = D_00687610;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_00192FB4(void *self) { return self; }
void *func_00192FBC(void *self) { return self; }

void func_0019402C(void);
void func_00194110(void) { func_0019402C(); }

struct S194628 { PAD(0, 0xac); s32 unkAC; };
s32 func_00194628(S194628 *self) { return self->unkAC; }

void func_00194734(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00687630;
void func_0019475C(void) {
    void *first = D_00687630;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_00194798(void *self) { return self; }

void func_001947A0(void *);
struct S1947AC { void *unk0; };
s32 func_001947AC(S1947AC *self) {
    func_001947A0(self->unk0);
    return 0;
}

void func_001947CC(void *);
struct S1947D8 { void *unk0; };
s32 func_001947D8(S1947D8 *self) {
    func_001947CC(self->unk0);
    return 0;
}

void func_001949D8(void *);
struct S1949FC { void *unk0; };
s32 func_001949FC(S1949FC *self) {
    func_001949D8(self->unk0);
    return 0;
}

void *func_00194790(void *);
void func_001931BC(void *);
struct S194EE4 { void *unk0; };
s32 func_00194EE4(S194EE4 *self) {
    func_001931BC(func_00194790(self->unk0));
    return 0;
}

void *func_00192FB4(void *);
struct S19516C_0 { PAD(0, 0x49); s8 unk49; };
struct S19516C { void *unk0; };
s8 func_0019516C(S19516C *self) { return ((S19516C_0 *)func_00192FB4(self->unk0))->unk49; }

extern char D_0063F92C[];
void func_003EE948(void *, s32);
void func_003844E4(void *);
struct S556F54 { PAD(0, 0x10); void *unk10; };
void func_00556F54(S556F54 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063F92C;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00194A48(void);
extern char D_00622CFC[];
extern char D_005D7538[];
extern char D_00622CF8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_0059C330(void) {
    func_003ACAC8((void *)func_00194A48, D_00622CFC, D_005D7538, (void *)1, D_00622CF8);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S192C90;
struct S192C90_1;
struct S192C90 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S192C90_1 {
    s32 unk0;
};
void func_00192C90(S192C90 *self, S192C90_1 *arg1, s32 arg2) {
    self->unk28 = arg1->unk0;
}

struct S192C9C;
struct S192C9C_1;
struct S192C9C {
    PAD(0, 0x2C);
    s32 unk2C;
};
struct S192C9C_1 {
    s32 unk0;
};
void func_00192C9C(S192C9C *self, S192C9C_1 *arg1, s32 arg2) {
    self->unk2C = arg1->unk0;
}

struct S192CA8;
struct S192CA8_1;
struct S192CA8 {
    PAD(0, 0x38);
    s32 unk38;
};
struct S192CA8_1 {
    s32 unk0;
};
void func_00192CA8(S192CA8 *self, S192CA8_1 *arg1, s32 arg2) {
    self->unk38 = arg1->unk0;
}

struct S192CB4;
struct S192CB4_1;
struct S192CB4 {
    PAD(0, 0x3C);
    s32 unk3C;
};
struct S192CB4_1 {
    s32 unk0;
};
void func_00192CB4(S192CB4 *self, S192CB4_1 *arg1, s32 arg2) {
    self->unk3C = arg1->unk0;
}

struct S192CC0;
struct S192CC0_1;
struct S192CC0 {
    PAD(0, 0x40);
    s32 unk40;
};
struct S192CC0_1 {
    s32 unk0;
};
void func_00192CC0(S192CC0 *self, S192CC0_1 *arg1, s32 arg2) {
    self->unk40 = arg1->unk0;
}

struct S192CCC;
struct S192CCC_1;
struct S192CCC {
    PAD(0, 0x44);
    s32 unk44;
};
struct S192CCC_1 {
    s32 unk0;
};
void func_00192CCC(S192CCC *self, S192CCC_1 *arg1, s32 arg2) {
    self->unk44 = arg1->unk0;
}

struct S193044 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_00193044(S193044 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S193F68 {
    PAD(0, 0xA0);
    u8 unkA0;
};
void func_00193E5C(void *, s32);
void func_00193F68(S193F68 *self) {
    if (self->unkA0 != 0) {
        func_00193E5C(self, 0);
    }
}

struct S193F68;
extern s32 D_0067A184;
void func_00193F68(S193F68 *);
s32 func_00384D34(s32);
s32 func_00193F90(s32 arg0, s32 arg1) {
    s32 var_s2;

    var_s2 = 0;
    if (*(s32 *)((char *)func_00384D34(arg1)) == D_0067A184) {
        func_00193F68((S193F68 *)arg0);
        var_s2 = 1;
    } else {
        func_00384D34(arg1);
    }
    return var_s2;
}

struct S194340 {
    PAD(0, 0x30);
    s32 unk30;
};
extern s32 D_00677EDC;
void func_000E4B34(void *, s32);
void func_00192C14(s32, s32);
void func_00194340(s32 arg0, s32 arg1, S194340 *arg2) {
    func_00192C14(arg1, 1);
    if (arg2 != 0 && (arg2->unk30 == D_00677EDC) & 0xFF) {
        func_000E4B34(arg2, 0xD);
    }
}

struct S19439C {
    PAD(0, 0xA0);
    u8 unkA0;
};
void func_000CF890(s32, s32);
void func_0019439C(S19439C *self) {
    if (self->unkA0 != 0) {
        func_000CF890((s32)D_00629D18, 1);
        self->unkA0 = 0;
    }
}

s32 func_001944D4(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00194630(s32 arg0, s32 arg1, s32 arg2) {
    return func_001944D4(arg0, arg1, arg2, 1, 0, 0, -1, -1);
}

s32 func_0019465C(s32 arg0, s32 arg1, s32 arg2) {
    return func_001944D4(arg0, arg1, arg2, 1, 0, 1, -1, -1);
}

s32 func_001946DC(s32 arg0, s32 arg1, s32 arg2) {
    return func_001944D4(arg0, arg1, arg2, 1, -1, -1, -1, 1);
}

struct S1947F8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_001947F8(S1947F8 *self, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    self->unkC = fparg0;
    self->unk0 = (f32)arg1 / 255.0f;
    self->unk4 = (f32)arg2 / 255.0f;
    self->unk8 = (f32)arg3 / 255.0f;
}

struct S1947F8;
extern char D_00687640[];
void func_001947F8(S1947F8 *, s32, s32, s32, f32);
void func_00194838(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_001947F8((S1947F8 *)D_00687640, arg0, arg1, arg2, fparg0);
}

struct S1947F8;
extern char D_00687650[];
void func_001948A0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_001947F8((S1947F8 *)D_00687650, arg0, arg1, arg2, fparg0);
}

struct S1947F8;
extern char D_00687660[];
void func_00194908(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_001947F8((S1947F8 *)D_00687660, arg0, arg1, arg2, fparg0);
}

struct S1947F8;
extern char D_00687670[];
void func_00194970(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_001947F8((S1947F8 *)D_00687670, arg0, arg1, arg2, fparg0);
}

void func_00194000(s32, s32, s32, s32);
void func_00194A1C(s32 arg0, s32 arg1) {
    func_00194000(D_0062EF80, arg0, arg1, 0);
}

struct S194A6C {
    s32 unk0;
    s32 unk4;
};
void func_00194A1C(s32, s32);
s32 func_002DA9AC(s32);
s32 func_00194A6C(S194A6C *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_00194A1C(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

void func_00192FC4(s32, s32, s32, s32, s32, s32, s32, s32);
void func_00194AA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00192FC4(D_0062EF80, arg0, arg1, arg2, arg3, arg4, arg5, 0);
}

struct S194AE0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_00194AA4(s32, s32, s32, s32, s32, s32);
s32 func_00194AE0(S194AE0 *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = self->unk0;
    temp_s0 = func_002DA9AC(self->unk4);
    func_00194AA4(temp_s1, temp_s0, func_002DA9AC(self->unk8), 0, 0, 0);
    return 0;
}

struct S194B40 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_00194B40(S194B40 *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = self->unk0;
    temp_s2 = func_002DA9AC(self->unk4);
    temp_s0 = func_002DA9AC(self->unk8);
    func_00194AA4(temp_s1, temp_s2, temp_s0, func_002DA9AC(self->unkC), 0, 0);
    return 0;
}

struct S194BB4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_00194BB4(S194BB4 *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s1 = self->unk0;
    temp_s2 = func_002DA9AC(self->unk4);
    temp_s3 = func_002DA9AC(self->unk8);
    temp_s0 = func_002DA9AC(self->unkC);
    func_00194AA4(temp_s1, temp_s2, temp_s3, temp_s0, func_002DA9AC(self->unk10), 0);
    return 0;
}

struct S194C3C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_00194C3C(S194C3C *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;

    temp_s1 = self->unk0;
    temp_s2 = func_002DA9AC(self->unk4);
    temp_s3 = func_002DA9AC(self->unk8);
    temp_s4 = func_002DA9AC(self->unkC);
    temp_s0 = func_002DA9AC(self->unk10);
    func_00194AA4(temp_s1, temp_s2, temp_s3, temp_s4, temp_s0, func_002DA9AC(self->unk14));
    return 0;
}

struct S194F0C {
    s32 unk0;
};
void func_00192CD8(s32, s32);
s32 func_00194F0C(S194F0C *self) {
    func_00192CD8((s32)func_00192FB4((void *)self->unk0), 1);
    return 0;
}

struct S19518C {
    s32 unk0;
};
s32 func_0019518C(S19518C *self) {
    return *(u8 *)((char *)(s32)func_00192FB4((void *)self->unk0) + 0x48) & 0xFF;
}

struct S19530C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_0019530C(S19530C *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = (s32)func_00194790((void *)self->unk0);
    temp_s2 = self->unk4;
    temp_s0 = func_002DA9AC(self->unk8);
    func_00192FC4(temp_s1, temp_s2, temp_s0, func_002DA9AC(self->unkC), 0, 0, 0, 0);
    return 0;
}

struct S195388 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_00195388(S195388 *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s1 = (s32)func_00194790((void *)self->unk0);
    temp_s2 = self->unk4;
    temp_s3 = func_002DA9AC(self->unk8);
    temp_s0 = func_002DA9AC(self->unkC);
    func_00192FC4(temp_s1, temp_s2, temp_s3, temp_s0, func_002DA9AC(self->unk10), 0, 0, 0);
    return 0;
}

}
