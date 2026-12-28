/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005CC780[];
char *func_000BAA20(void) { return D_005CC780; }

extern void *D_00686CB8;
void func_000BAA88(void *);
void func_000BB220(void) { func_000BAA88(D_00686CB8); }

s32 func_000BB93C(void) { return 0; }

extern char D_005CC9A4[];
char *func_000BBD38(void) { return D_005CC9A4; }

extern char D_005CC9E4[];
char *func_000BBE24(void) { return D_005CC9E4; }

extern char D_00636A80[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S552D48 { void *unk0; };
void func_00552D48(S552D48 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00636A80;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00636B78[];
struct S552DA4 { void *unk0; };
void func_00552DA4(S552DA4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00636B78;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SB9900 {
    void *unk0;
    PAD(4, 0x21D);
    s8 unk21D;
};
extern char D_00636970[];
s32 func_002EB824(void *);
void *func_000B9900(SB9900 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00636970;
    self->unk21D = 0;
    return self;
}

extern s32 D_00628A80;
void func_002ECF48(s32, s32, s32);
void func_003751AC(s32);
void func_000BA6A0(s32 arg0, s32 arg1, s32 arg2) {
    func_003751AC(D_00628A80);
    func_002ECF48(arg0, arg1, arg2);
}

struct SBA6F4 {
    PAD(0, 0x214);
    s32 unk214;
};
void func_000BA448(void *, s32);
s32 func_002ED2D0(void *, s32, s32, s32, s32);
s32 func_000BA6F4(SBA6F4 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 2) {
        func_000BA448(self, self->unk214 == 0);
        return 1;
    }
    return func_002ED2D0(self, arg1, arg2, arg3, arg4);
}

struct SB9900;
extern char D_005CC790[];
void *func_000B9900(SB9900 *);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000BAA2C(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x240, 0, D_005CC790, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000B9900((SB9900 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SBBAC0 {
    PAD(0, 0xC);
    u16 unkC;
};
s32 func_002EBDA4(void *);
s32 func_000BBAC0(SBBAC0 *self) {
    if (func_002EBDA4(self) != 0) {
        self->unkC = (u16)(self->unkC | 0x4000);
        return 1;
    }
    return 0;
}

extern s32 D_00628ED4;
void func_000609F8(s32, s32, s32);
void func_000BB944(s32, s32);
s32 func_000BB9C0(s32);
void func_002EBEAC(s32);
void func_000BBCA0(s32 arg0) {
    func_002EBEAC(arg0);
    if (func_000BB9C0(arg0) == 0) {
        func_000609F8(D_00628ED4, 1, 0);
        func_000BB944(arg0, 0);
    }
}

struct SBBCF0 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    s8 unk54;
    s8 unk55;
};
void *func_000BBCF0(SBBCF0 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00636A80;
    self->unk4C = -1;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk55 = 0;
    return self;
}

struct SBBCF0;
extern char D_005CC9B4[];
void *func_000BBCF0(SBBCF0 *);
s32 func_000BBD44(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x58, 0, D_005CC9B4, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000BBCF0((SBBCF0 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SBBDA0 {
    VEntry *unk0;
};
s32 func_002DE1D8(void);
s32 func_000BBDA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    VEntry *entry;
    SBBDA0 *temp_v0;
    VEntry *temp_a0;

    if (arg2 == 2) {
        temp_v0 = (SBBDA0 *)func_002DE1D8();
        temp_a0 = temp_v0->unk0;
        entry = &temp_a0[34];
        ((s32 (*)(void *, s32, s32))entry->func)((char *)temp_v0 + entry->adjust, arg0, -1);
        return 1;
    }
    return func_002ED2D0((void *)arg0, arg1, arg2, arg3, arg4);
}

struct SBBE30 {
    void *unk0;
};
void *func_000BBE30(void) {
    SBBE30 *temp_v0;
    SBBE30 *var_s1;

    var_s1 = 0;
    temp_v0 = (SBBE30 *)operator_new_tracked(0x4C, 0, D_005CC9B4, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00636B78;
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
