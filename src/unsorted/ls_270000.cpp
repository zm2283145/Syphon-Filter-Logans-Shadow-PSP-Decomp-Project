/* Functions between 0x270000 and 0x280000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S27DD94 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_0064BE20[];
void func_0001DF38(void *, s32);
s32 func_003844E4(void *);
void func_0027DD94(S27DD94 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0064BE20;
        func_0001DF38(self, 2);
        func_0001DF38(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S27F5E8_1;
struct S27F5E8;
struct S27F5E8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S27F5E8 {
    PAD(0, 0x10);
    S27F5E8_1 *unk10;
    s8 unk14;
};
void func_0027F5E8(S27F5E8 *self) {
    VEntry *entry;
    S27F5E8_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[3];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    self->unk14 = 0;
}

struct S27F628_1;
struct S27F628;
struct S27F628_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S27F628 {
    PAD(0, 0x10);
    S27F628_1 *unk10;
    s8 unk14;
};
void func_0027F628(S27F628 *self, s32 arg1) {
    VEntry *entry;
    S27F628_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[3];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    self->unk14 = 0;
}

struct S27F698 {
    PAD(0, 0x14);
    u8 unk14;
};
s32 func_0027F698(S27F698 *self) {
    return self->unk14 == 0;
}

struct S27F6A4_1;
struct S27F6A4;
struct S27F6A4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S27F6A4 {
    PAD(0, 0x10);
    S27F6A4_1 *unk10;
};
void func_0027F6A4(S27F6A4 *self) {
    VEntry *entry;
    S27F6A4_1 *temp_a0;

    temp_a0 = self->unk10;
    entry = &temp_a0->unk10[5];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

extern f32 D_006131C8;
void func_0027F7D4(void) {
    D_006131C8 = 32.0f;
}

struct S27FA0C {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    s8 unk14;
};
extern char D_0064C39C[];
void *func_0027FA0C(S27FA0C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = (void *)D_0064C39C;
    self->unk10 = arg3;
    self->unk14 = 0;
    return self;
}

struct S27FA5C {
    PAD(0, 0x14);
    u8 unk14;
};
s32 func_0027FA5C(S27FA5C *self) {
    return self->unk14 == 0;
}

struct S27FA68 {
    PAD(0, 0x10);
    s32 unk10;
};
s32 func_0027FA68(S27FA68 *self) {
    return self->unk10 > 0;
}

struct S27FA84 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E1294[];
void func_003ED944(s32, s32, void *, ...);
void func_0027FA84(S27FA84 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E1294, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S27FAE0_1;
struct S27FAE0;
struct S27FAE0_1 {
    PAD(0, 0xB0);
    s32 unkB0;
};
struct S27FAE0 {
    S27FAE0_1 *unk0;
    PAD(4, 0x10);
    s32 unk10;
};
s32 func_0027FAE0(S27FAE0 *self, s32 arg1) {
    s32 var_a1;

    var_a1 = 0;
    if (self->unk0->unkB0 == arg1 && self->unk10 > 0) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S27FB0C {
    PAD(0, 0x10);
    s32 unk10;
};
void func_0027FB0C(S27FB0C *self, s32 arg1) {
    self->unk10 = self->unk10 + arg1;
}

struct S27FB1C {
    PAD(0, 0x10);
    s32 unk10;
};
void func_0027FB1C(S27FB1C *self, s32 arg1, s32 arg2) {
    self->unk10 = arg2;
}

struct S27FB8C {
    s32 unk0;
    PAD(4, 0xC);
    VEntry *unkC;
};
s32 func_0027FB8C(S27FB8C *self, s32 arg1, s32 arg2) {
    VEntry *entry;

    if (arg1 == self->unk0) {
        entry = &self->unkC[44];
        return ((s32 (*)(void *, s32, void *))entry->func)((char *)self + entry->adjust, arg2, self);
    }
    return 0;
}

struct S27FCCC {
    PAD(0, 0xC);
    VEntry *unkC;
    s32 unk10;
};
s32 func_0027FCCC(S27FCCC *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unkC[38];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (temp_v0 > 0) {
        self->unk10 = self->unk10 + temp_v0;
    }
    return temp_v0 > 0;
}

struct S27FD20 {
    void *unk0;
};
extern char D_005E1298[];
s32 func_002D712C(void *);
s32 func_00439B78(s32, s32, ...);
void func_0027FD20(S27FD20 *self, s32 arg1) {
    s32 temp_s0;

    temp_s0 = func_002D712C(D_005E1298);
    func_00439B78(arg1, temp_s0, func_002D712C(self->unk0));
}

struct S27FFD0 {
    PAD(0, 0x14);
    u8 unk14;
    PAD(0x15, 0x18);
    f32 unk18;
    PAD(0x1C, 0x50);
    f32 unk50;
};
s32 func_0027FFD0(S27FFD0 *self) {
    s32 var_a1;

    var_a1 = 0;
    if (self->unk14 != 0 || !(self->unk18 <= 0.0f) && !(self->unk50 < 0.015f)) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S27F8C0_1;
struct S27F8C0;
struct S27F8C0_1 { PAD(0, 0xB8); s32 unkB8; };
struct S27F8C0 { S27F8C0_1 *unk0; };
void func_002476A0(void *, s32);
void func_0027F8C0(S27F8C0 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0(self, arg1);
    }
}

struct S27FD7C_1;
struct S27FD7C;
struct S27FD7C_1 : Virtuals<void, 21> { virtual void v22(s32, s32); };
struct S27FD7C { s32 unk0; S27FD7C_1 *unk4; PAD(8, 0x10); s32 unk10; s8 unk14; };
void func_0027FD7C(S27FD7C *self) {
    s32 value = self->unk10;
    self->unk14 = 0;
    if (value > 0) {
        self->unk4->v22(self->unk0, 0);
    }
}

}
