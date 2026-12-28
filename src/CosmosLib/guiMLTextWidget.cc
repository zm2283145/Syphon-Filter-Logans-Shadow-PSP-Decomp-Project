/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005E38C8[];
char *func_002E7CB8(void) { return D_005E38C8; }

s32 func_002E7D78(void) { return 0; }

extern char D_005E395C[];
char *func_002E7F94(void) { return D_005E395C; }

extern char D_0064FD40[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S561E68 { void *unk0; };
void func_00561E68(S561E68 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0064FD40;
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

struct S2E74DC {
    VEntry *unk0;
};
void func_002EBEAC(void *);
void func_002E74DC(S2E74DC *self) {
    VEntry *entry;

    func_002EBEAC(self);
    entry = &self->unk0[31];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

extern char D_005E38D8[];
s32 func_002E70A0(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_002E7CC4(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x90, 0, D_005E38D8, 0x3A);
    if (temp_v0 != 0) {
        func_002E70A0(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2E7D80 {
    void *unk0;
    PAD(4, 0x4C);
    s8 unk4C;
    PAD(0x4D, 0x50);
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
};
s32 func_002EB824(void *);
void *func_002E7D80(S2E7D80 *self) {
    func_002EB824(self);
    self->unk0 = (void *)D_0064FD40;
    self->unk58 = 0;
    self->unk5C = 0;
    self->unk60 = 0;
    self->unk64 = 0xA;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    return self;
}

void func_002E7E5C(s32, s32);
void func_002E7EF4(s32 arg0) {
    func_002EBEAC((void *)arg0);
    func_002E7E5C(arg0, 1);
}

struct S2E7D80;
extern char D_005E3970[];
void *func_002E7D80(S2E7D80 *);
s32 func_002E7FA0(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x68, 0, D_005E3970, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_002E7D80((S2E7D80 *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E7DD4_2;
struct S2E7DD4_1;
struct S2E7DD4;
struct S2E7DD4_2 { PAD(0, 4); u16 unk4; u16 unk6; };
struct S2E7DD4_1 { S2E7DD4_2 *unk0; };
struct S2E7DD4 { PAD(0, 0x4C); s8 unk4C; PAD(0x4D, 0x50); s32 unk50; s32 unk54; };
extern s32 D_00614520;
s32 func_002EBDA4(void *);
s32 func_002EBF30(void *, void *, s32, s32, void *);
s32 func_002E7DD4(S2E7DD4 *self) {
    S2E7DD4_1 local;
    if (!func_002EBDA4(self)) {
        return 0;
    }
    local.unk0 = 0;
    if (func_002EBF30(self, self, 4, D_00614520, &local)) {
        S2E7DD4_2 *value = local.unk0;
        if (!value) {
            return 1;
        }
        self->unk4C = 1;
        self->unk50 = value->unk4;
        self->unk54 = value->unk6;
        return 1;
    }
    return 1;
}

}
