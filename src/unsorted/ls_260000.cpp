/* Functions between 0x260000 and 0x270000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S262084 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00262084(S262084 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S262440_1;
struct S262440;
struct S262440_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S262440 {
    PAD(0, 0x4C);
    S262440_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00262440(S262440 *self) {
    VEntry *entry;
    s32 var_v0;
    S262440_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S2624A8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002624A8(S2624A8 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;

    entry = &self->unk10[24];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[24];
        var_s1 = *(s32 *)((char *)((void *(*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x54);
    }
    return var_s1;
}

struct S26256C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x34);
    s32 unk34;
    PAD(0x38, 0x80);
    s32 unk80;
    PAD(0x84, 0xB0);
    f32 unkB0;
};
extern char D_0064A040[];
extern char D_00678000[];
s32 func_002565B8(void *, s32, s32, s32, s32, s32, s32);
void func_002D9374(void *, s32, s32);
void func_003F929C(s32, s32);
void *func_0026256C(S26256C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    VEntry *entry;

    func_002565B8(self, arg1, arg3, arg4, arg5, arg6, 0);
    self->unk10 = (void *)D_0064A040;
    self->unk80 = 0;
    self->unkB0 = 0.0f;
    entry = &((VEntry *)D_0064A040)[43];
    ((s32 (*)(void *, void *, s32))entry->func)((char *)self + entry->adjust, D_00678000, 0);
    func_003F929C(self->unk34, arg2);
    func_002D9374(self, 1, 1);
    return self;
}

struct S26C500 {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x24);
    s32 unk24;
};
extern char D_0064AFD8[];
void func_00256790(void *, s32);
void func_0036ADA0(s32);
s32 func_003844E4(void *);
void func_0026C500(S26C500 *self, s32 arg1) {
    if (self != 0) {
        self->unkC = (void *)D_0064AFD8;
        func_0036ADA0(self->unk24);
        func_00256790(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
