/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void *func_002D450C(void *self) { return self; }
void *func_002D4514(void *self) { return self; }

struct S2D4958 { PAD(0, 0x54); s32 unk54; };
s32 func_002D4958(S2D4958 *self) { return self->unk54; }

extern char D_0069FF80[];
char *func_002D4FB8(void) { return D_0069FF80; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_002D4FE4(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0069FF7C;
void **func_002DA8AC(void);
void func_003ABC90(void *, void *);
void func_002D500C(void) {
    void *first = D_0069FF7C;
    func_003ABC90(first, *func_002DA8AC());
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D37A4;
struct S2D37A4_1;
struct S2D37A4 {
    PAD(0, 0x10);
    void *unk10;
};
struct S2D37A4_1 {
    s32 unk0;
};
extern char D_0064E7FC[];
void func_002D36F8(void *);
s32 func_002D8A94(void *, s32, s32, void *);
void *func_002D37A4(S2D37A4 *self, s32 arg1) {
    S2D37A4_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, arg1, 1, &sp0);
    self->unk10 = (void *)D_0064E7FC;
    func_002D36F8(self);
    return self;
}

struct S2D37EC {
    PAD(0, 0x10);
    void *unk10;
};
void *func_002D37EC(S2D37EC *self, s32 arg1, s32 arg2) {
    func_002D8A94(self, arg1, 1, (void *)arg2);
    self->unk10 = (void *)D_0064E7FC;
    func_002D36F8(self);
    return self;
}

struct S2D4110 {
    PAD(0, 0x34);
    s32 unk34;
    PAD(0x38, 0x54);
    s32 unk54;
};
void func_00384914(s32, s32);
s32 func_003F90A4(s32);
s32 func_002D4110(S2D4110 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk34;
    if (temp_a1 != 0 && self->unk54 != 0) {
        func_00384914(arg1, func_003F90A4(temp_a1));
    }
    return 1;
}

struct S2D41F0 {
    PAD(0, 0x34);
    s32 unk34;
    PAD(0x38, 0x54);
    s32 unk54;
};
void func_002D4160(void *);
void func_00381280(void *, void *);
void func_00384AD4(s32, void *);
void func_003F929C(s32, void *);
void func_004A8F50(s32, void *);
void func_002D41F0(S2D41F0 *self, s32 arg1) {
    s32 sp0[16];
    s32 sp40[16];

    if (self->unk34 != 0 && self->unk54 != 0) {
        func_002D4160(self);
        func_00384AD4(arg1, sp40);
        func_00381280(sp40, sp0);
        func_004A8F50(self->unk54, sp0);
        func_003F929C(self->unk34, sp40);
    }
}

struct S2D4848 {
    PAD(0, 0x54);
    s32 unk54;
};
f32 func_004AAA7C(s32);
s32 func_002D4848(S2D4848 *self) {
    s32 temp_a0;
    s32 var_s0;
    s32 var_v0;

    temp_a0 = self->unk54;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_s0 = 0;
        if (func_004AAA7C(temp_a0 + 0xA0) != 0.0f) {
            var_s0 = 1;
        }
        var_v0 = var_s0 & 0xFF;
    }
    return var_v0;
}

struct S2D494C_1;
struct S2D494C;
struct S2D494C_1 {
    s32 unk0;
};
struct S2D494C {
    PAD(0, 0x50);
    S2D494C_1 *unk50;
};
void func_002D494C(S2D494C *self, s32 arg1) {
    self->unk50->unk0 = arg1;
}

struct S2D5040;
struct S2D5040_1;
struct S2D5040 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x28);
    s8 unk28;
    PAD(0x29, 0x40);
    s32 unk40;
    s32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
};
struct S2D5040_1 {
    s32 unk0;
};
extern char D_0064EAE4[];
void *func_002D5040(S2D5040 *self, s32 arg1, s32 arg2) {
    S2D5040_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, arg1, 4, &sp0);
    self->unk10 = (void *)D_0064EAE4;
    self->unk40 = arg2;
    self->unk28 = (s8)(self->unk28 | 8);
    self->unk44 = 0;
    self->unk48 = 0.0f;
    self->unk50 = 0.0f;
    self->unk54 = 1.0f;
    self->unk58 = 1;
    self->unk59 = 0;
    self->unk4C = 1.0f;
    self->unk5A = 0;
    return self;
}

struct S2D50CC {
    PAD(0, 0x44);
    s32 unk44;
    PAD(0x48, 0x59);
    s8 unk59;
};
extern char D_005E2D70[];
void func_002D9110(void *);
s32 func_003841C4(void *, s32);
void func_0038A3E4(s32, s32);
void func_002D50CC(S2D50CC *self) {
    self->unk59 = 0;
    if (self->unk44 != 0) {
        func_003841C4(D_005E2D70, 0x4BA);
        func_0038A3E4(self->unk44, 3);
        self->unk44 = 0;
    }
    func_002D9110(self);
}

struct S2D51CC {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x34);
    s32 unk34;
};
void func_003F99F8(s32, s32);
void func_002D51CC(S2D51CC *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0[43];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1 + 0x10, 0);
    func_003F99F8(self->unk34, arg1);
}

struct S2D5224 {
    s32 unk0;
};
extern s32 D_0062B404;
void func_0038E57C(s32, s32, s32);
void func_002D5224(s32 arg0, S2D5224 *arg1) {
    func_0038E57C(D_0062B404, arg1->unk0, arg0 + 0x40);
}

}
