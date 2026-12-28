/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005CADB0[];
char *func_000ADE54(void) { return D_005CADB0; }

extern char D_005CAE08[];
char *func_000AE21C(void) { return D_005CAE08; }

extern char D_00635B08[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S5528EC { void *unk0; };
void func_005528EC(S5528EC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00635B08;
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

struct SAD6D4 {
    void *unk0;
    PAD(4, 0xC);
    u16 unkC;
    PAD(0xE, 0x58);
    s32 unk58;
    s16 unk5C;
    s16 unk5E;
    s32 unk60;
    s16 unk64;
    s16 unk66;
    s32 unk68;
};
extern char D_00635A10[];
s32 func_002EB824(void *);
s32 func_003EE294(void *);
void *func_000AD6D4(SAD6D4 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00635A10;
    func_003EE294((char *)self + 0x4C);
    self->unk5C = 0;
    self->unk5E = 0;
    self->unk58 = 0;
    self->unk64 = 0;
    self->unk66 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unkC = (u16)(self->unkC | 0x2000);
    return self;
}

struct SADBC8 {
    PAD(0, 0x6C);
    f32 unk6C;
};
void func_002ED248(void *, f32);
void func_000ADBC8(SADBC8 *self, f32 fparg0) {
    func_002ED248(self, fparg0);
    self->unk6C = self->unk6C - fparg0 / 30.0f * 60.0f;
}

struct SAD6D4;
extern char D_005CADC0[];
void *func_000AD6D4(SAD6D4 *);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000ADE60(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x74, 0, D_005CADC0, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000AD6D4((SAD6D4 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SADEBC {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
};
void *func_000ADEBC(SADEBC *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_00635B08;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

extern char D_005CADF0[];
extern char D_005CADFC[];
s32 func_002DE1D8(void);
s32 func_002DE1E4(void);
void func_002E2CC0(s32, s32, s32);
s32 func_002E6E34(s32, void *, void *);
void func_000AE0D0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_002E6E34(func_002DE1E4(), D_005CADF0, D_005CADFC);
    func_002E2CC0(func_002DE1D8(), arg0, temp_s1);
}

struct SADEBC;
void *func_000ADEBC(SADEBC *);
s32 func_000AE228(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x54, 0, D_005CADC0, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_000ADEBC((SADEBC *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
