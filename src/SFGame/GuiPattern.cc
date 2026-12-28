/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"

extern "C" {

void func_000B525C(void) {}
s32 func_000B5264(void) { return 0; }

extern char D_005CBE4C[];
char *func_000B526C(void) { return D_005CBE4C; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct SB5304 { PAD(0, 0x24); void *unk24; };
void func_000B5304(SB5304 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686C48;
s32 func_000B5360(void) { return D_00686C48; }

extern void *D_00686C50;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000B5474(void) {
    void *first = D_00686C50;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000B54A8(void *self) { return self; }

struct SB56B8 { PAD(0, 0x24); void *unk24; };
void func_000B56B8(SB56B8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686C5C;
s32 func_000B5E14(void) { return D_00686C5C; }

extern s32 D_00624594;
s32 func_000B5F10(void) { return D_00624594; }

void func_000B61A8(void);
void func_000B6790(void) { func_000B61A8(); }

extern char D_005CBE94[];
char *func_000B67AC(void) { return D_005CBE94; }

void *func_000B54A8(void *);
struct SB6814_0 { PAD(0, 0x28); s32 unk28; };
struct SB6814 { void *unk0; };
s32 func_000B6814(SB6814 *self) { return ((SB6814_0 *)func_000B54A8(self->unk0))->unk28; }

struct SB6834_0 { PAD(0, 0x2c); s32 unk2C; };
struct SB6834 { void *unk0; };
s32 func_000B6834(SB6834 *self) { return ((SB6834_0 *)func_000B54A8(self->unk0))->unk2C; }

struct SB6854_0 { PAD(0, 0x30); s32 unk30; };
struct SB6854 { void *unk0; };
s32 func_000B6854(SB6854 *self) { return ((SB6854_0 *)func_000B54A8(self->unk0))->unk30; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SB4AE4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
};
extern char D_006364AC[];
void *func_000B4AE4(SB4AE4 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unkC = (void *)D_006364AC;
    self->unk0 = arg2;
    self->unk4 = arg3;
    self->unk8 = arg1;
    return self;
}

struct SB5278 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    f32 unk34;
    f32 unk38;
};
extern char D_006364E4[];
extern char D_00686C4C[];
s32 func_00384CB8(void *, void *);
void *func_000B5278(SB5278 *self, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    func_00384CB8(self, D_00686C4C);
    self->unk24 = (void *)D_006364E4;
    self->unk28 = arg1;
    self->unk2C = arg2;
    self->unk30 = arg3;
    self->unk34 = fparg0;
    self->unk38 = fparg1;
    return self;
}

struct SB559C {
    PAD(0, 0x24);
    void *unk24;
    PAD(0x28, 0x4C);
    f32 unk4C;
    s8 unk50;
    PAD(0x51, 0x54);
    s32 unk54;
};
extern char D_0065EE3C[];
extern char D_00686C60[];
void func_000B54B0(void *, s32, s32);
void *func_000B559C(SB559C *self, s32 arg1, s32 arg2, u8 arg3, s32 arg4, f32 fparg0) {
    func_00384CB8(self, D_00686C60);
    self->unk24 = (void *)D_0065EE3C;
    self->unk4C = fparg0;
    self->unk50 = (s8)arg3;
    self->unk54 = arg4;
    func_000B54B0((char *)self + 0x28, arg1, arg2);
    return self;
}

struct SB5630 {
    PAD(0, 0x24);
    void *unk24;
    PAD(0x28, 0x4C);
    f32 unk4C;
    s8 unk50;
    PAD(0x51, 0x54);
    s32 unk54;
};
void func_003ED7C4(void *, s32, s32);
void *func_000B5630(SB5630 *self, s32 arg1, u8 arg2, s32 arg3, f32 fparg0) {
    func_00384CB8(self, D_00686C60);
    self->unk24 = (void *)D_0065EE3C;
    self->unk4C = fparg0;
    self->unk50 = (s8)arg2;
    self->unk54 = arg3;
    func_003ED7C4((char *)self + 0x28, arg1, 0x20);
    return self;
}

struct SB5F84;
struct SB5F84_1;
struct SB5F84 {
    s32 unk0;
};
struct SB5F84_1 {
    PAD(0, 0x5C);
    s32 unk5C;
};
extern SB5F84_1 *D_0062F758;
void func_00374798(void *);
s32 func_000B5F84(s32 arg0, SB5F84 *arg1) {
    if (arg1->unk0 == 0x15) {
        D_0062F758->unk5C = 8;
        func_00374798(D_0062F758);
        return 0;
    }
    return 1;
}

extern char D_005CBEA0[];
s32 func_000B5FC8(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000B67B8(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x158, 0, D_005CBEA0, 0x3A);
    if (temp_v0 != 0) {
        func_000B5FC8(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SB4F98_2;
struct SB4F98_1;
struct SB4F98;
struct SB4F98_4;
struct SB4F98_3;
struct SB4F98_2 { PAD(0, 0xC); };
struct SB4F98_1 : Virtuals<SB4F98_2, 0> { virtual void v1(s32, s32); };
struct SB4F98 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; SB4F98_1 *unk10; };
struct SB4F98_4 { s32 unk0; s32 unk4; PAD(8, 0xC); };
struct SB4F98_3 : Virtuals<SB4F98_4, 2> { virtual void v3(void *); };
SB4F98 *func_000B4F98(SB4F98 *self, SB4F98_3 *arg1, s32 arg2) {
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = (SB4F98_1 *)arg1;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    arg1->v3(arg1);
    self->unk10->v1(self->unk8, self->unkC);
    return self;
}

}
