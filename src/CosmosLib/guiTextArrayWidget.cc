/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005E3AD4[];
char *func_002E92E0(void) { return D_005E3AD4; }

extern char D_005E3B64[];
char *func_002E9F48(void) { return D_005E3B64; }

extern char D_006500A0[];
void func_002EABA8(void *, s32);
void func_003844E4(void *);
struct S561F20 { void *unk0; };
void func_00561F20(S561F20 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006500A0;
        func_002EABA8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E8AC8;
struct S2E8AC8_1;
struct S2E8AC8 {
    PAD(0, 0xC4);
    s32 unkC4;
    PAD(0xC8, 0xCA);
    u16 unkCA;
};
struct S2E8AC8_1 {
    s32 unk0;
    PAD(4, 6);
    u16 unk6;
};
s32 func_002E8AC8(S2E8AC8 *self, u32 arg1, u32 arg2) {
    S2E8AC8_1 *temp_a0;

    if (arg2 < self->unkCA) {
        temp_a0 = (S2E8AC8_1 *)(*(s32 *)((char *)(self->unkC4 + arg2 * 4)));
        if (temp_a0 != 0 && arg1 < temp_a0->unk6) {
            return temp_a0->unk0 + arg1 * 0x30;
        }
    }
    return 0;
}

s32 func_002DEAD8(s32);
s32 func_002E8EB0(s32 arg0) {
    if (func_002DEAD8(arg0) != 0) {
        return 1;
    }
    return 0;
}

struct S2E9274 {
    PAD(0, 0x4C);
    s32 unk4C;
    s32 unk50;
};
void func_002DE66C(void *, s32, s32);
void func_002E877C(void *, s32, s32);
void func_002E9274(S2E9274 *self, s32 arg1, s32 arg2) {
    if (arg1 != self->unk4C || arg2 != self->unk50) {
        func_002DE66C(self, arg1, arg2);
        func_002E877C(self, arg1, arg2);
    }
}

extern char D_005E3AE8[];
s32 func_002E8B60(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_002E92EC(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xD0, 0, D_005E3AE8, 0x3A);
    if (temp_v0 != 0) {
        func_002E8B60(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2E93DC {
    void *unk0;
    PAD(4, 0xC);
    u16 unkC;
    PAD(0xE, 0x90);
    s32 unk90;
    s32 unk94;
    s8 unk98;
};
s32 func_002EAB2C(void *);
void *func_002E93DC(S2E93DC *self) {
    func_002EAB2C(self);
    self->unk0 = (void *)D_006500A0;
    self->unkC = (u16)(self->unkC | 0x80);
    self->unk90 = 0x64;
    self->unk94 = 0;
    self->unk98 = 0;
    return self;
}

struct S2E9C24 {
    s32 unk0;
};
s32 func_004018FC(s32, void *);
s32 func_002E9C24(s32 arg0) {
    S2E9C24 sp0;

    if (arg0 != 0) {
        sp0.unk0 = 0;
        func_004018FC(arg0, &sp0);
        return sp0.unk0;
    }
    return 0;
}

struct S2E9F18 {
    PAD(0, 0x94);
    s32 unk94;
};
s32 func_002E9B24(void *, s32);
void func_002EB444(void *);
void func_002E9F18(S2E9F18 *self) {
    func_002EB444(self);
    func_002E9B24(self, self->unk94);
}

struct S2E93DC;
extern char D_005E3B78[];
void *func_002E93DC(S2E93DC *);
s32 func_002E9F54(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xA0, 0, D_005E3B78, 0x3A);
    if (temp_v0 != 0) {
        (s32)func_002E93DC((S2E93DC *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E8AC8;
extern char D_005E3AC8[];
void func_003EE3E8(s32, void *);
void func_002E8B20(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    void *var_a1;
    s32 temp_v0;

    temp_v0 = func_002E8AC8((S2E8AC8 *)arg0, arg1, arg2);
    if (temp_v0 != 0) {
        var_a1 = arg3;
        if (arg3 == 0) {
            var_a1 = (void *)D_005E3AC8;
        }
        func_003EE3E8(temp_v0, var_a1);
    }
}

struct S2E8AC8;
struct S2E8E78 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
};
void func_002E8E78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    S2E8E78 *temp_v0;

    temp_v0 = (S2E8E78 *)func_002E8AC8((S2E8AC8 *)arg0, arg1, arg2);
    if (temp_v0 != 0) {
        temp_v0->unk10 = arg3;
        temp_v0->unkC = temp_v0->unkC | 1;
    }
}

struct S561F7C_1;
struct S561F7C_2;
struct S561F7C;
struct S561F7C_1 { PAD(0, 8); s32 unk8; };
struct S561F7C_2 { PAD(0, 4); s32 unk4; };
struct S561F7C { S561F7C_1 *unk0; S561F7C_2 *unk4; };
S561F7C *func_00561F7C(S561F7C *self) {
    S561F7C_1 *value = self->unk0;
    if (value) {
        self->unk0 = (S561F7C_1 *)value->unk8;
    } else {
        self->unk0 = (S561F7C_1 *)self->unk4->unk4;
    }
    return self;
}

}
