/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern u8 D_00614428;
u8 func_002DE114(void) { return D_00614428; }

extern s32 D_00614424;
s32 func_002DE1E4(void) { return D_00614424; }

void func_002DED08(void) {}

extern char D_005E33AC[];
char *func_002DF9D0(void) { return D_005E33AC; }

s32 func_002E075C(void) { return 0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00614420;
s32 func_002DE1D8(void) {
    return D_00614420;
}

struct S2DE2F4 {
    PAD(0, 0x50);
    s32 unk50;
    PAD(0x54, 0x58);
    s32 unk58;
    PAD(0x5C, 0x90);
    s32 unk90;
};
void func_002E7F24(s32, s32, s32, s32, s32);
void func_002DE2F4(S2DE2F4 *self) {
    s32 temp_a1;

    temp_a1 = self->unk90;
    if (temp_a1 != 0) {
        func_002E7F24(temp_a1, 0, self->unk58, 0, self->unk50 - 1);
    }
}

struct S2DE558 {
    PAD(0, 0x4C);
    u32 unk4C;
    PAD(0x50, 0x64);
    s32 unk64;
};
s32 func_002DE558(S2DE558 *self, u32 arg1) {
    if (arg1 < self->unk4C) {
        return *(s32 *)((char *)(self->unk64 + arg1 * 4));
    }
    return 0;
}

struct S2DEAA8 {
    PAD(0, 0x4C);
    u32 unk4C;
    u32 unk50;
    PAD(0x54, 0x74);
    u32 unk74;
    u32 unk78;
};
void func_002DEAA8(S2DEAA8 *self, u32 arg1, u32 arg2) {
    u32 var_a3;
    u32 var_a3_2;

    var_a3 = self->unk4C;
    if (arg1 < var_a3) {
        var_a3 = arg1;
    }
    self->unk74 = var_a3;
    var_a3_2 = self->unk50;
    if (arg2 < var_a3_2) {
        var_a3_2 = arg2;
    }
    self->unk78 = var_a3_2;
}

struct S2DEC3C {
    VEntry *unk0;
    PAD(4, 0x54);
    s32 unk54;
    s32 unk58;
};
void func_002EC060(void *);
void func_002DEC3C(S2DEC3C *self) {
    VEntry *entry;
    VEntry *temp_a0;

    func_002EC060(self);
    temp_a0 = self->unk0;
    entry = &temp_a0[36];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, self->unk54, self->unk58);
}

struct S2DEC80 {
    VEntry *unk0;
    PAD(4, 0x54);
    s32 unk54;
    s32 unk58;
};
void func_002EC1CC(void *);
void func_002DEC80(S2DEC80 *self) {
    VEntry *entry;
    VEntry *temp_a0;

    func_002EC1CC(self);
    temp_a0 = self->unk0;
    entry = &temp_a0[35];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, self->unk54, self->unk58);
}

struct S2DECC4 {
    VEntry *unk0;
    PAD(4, 0x54);
    s32 unk54;
    s32 unk58;
};
void func_002EC1F0(void *);
void func_002DECC4(S2DECC4 *self) {
    VEntry *entry;
    VEntry *temp_a0;

    func_002EC1F0(self);
    temp_a0 = self->unk0;
    entry = &temp_a0[36];
    ((s32 (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, self->unk54, self->unk58);
}

struct S2DF93C {
    PAD(0, 0x94);
    void *unk94;
    s32 unk98;
};
void func_002DF93C(S2DF93C *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a4;

    temp_a4 = self->unk98;
    if (temp_a4 != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))self->unk94)(arg1, arg2, arg3, temp_a4, temp_a4, arg3);
    }
}

s32 func_002EC140(s32, s32, s32, s32);
void func_002DF988(s32 arg0, s32 arg1, s32 arg2) {
    func_002EC140(arg0, 0x17, arg1, arg2);
}

void func_002DF9AC(s32 arg0, s32 arg1, s32 arg2) {
    func_002EC140(arg0, 0x18, arg1, arg2);
}

extern char D_005E33BC[];
s32 func_002DE3E0(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_002DF9DC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x9C, 0, D_005E33BC, 0x3A);
    if (temp_v0 != 0) {
        func_002DE3E0(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
