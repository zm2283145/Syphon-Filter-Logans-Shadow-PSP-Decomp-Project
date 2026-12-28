/* Functions between 0x280000 and 0x290000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S280204 {
    PAD(0, 0xC);
    VEntry *unkC;
};
s32 func_0027FDC4(void *, s32);
s32 func_00280204(S280204 *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unkC[8];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        return func_0027FDC4(self, arg1);
    }
    return 0;
}

extern f32 D_006131D0;
void func_00281E94(void) {
    D_006131D0 = 32.0f;
}

struct S28C468;
struct S28C468_1;
struct S28C468 {
    s32 unk0;
};
struct S28C468_1 {
    s32 unk0;
    s8 unk4;
    PAD(5, 0x14);
};
s32 func_0028C44C(s32, void *);
s32 func_0028C468(s32 arg0, S28C468 *arg1) {
    S28C468_1 sp0;

    sp0.unk4 = 0;
    sp0.unk0 = arg1->unk0;
    return func_0028C44C(arg0, &sp0);
}

extern char D_005E1898[];
extern char D_00613448[];
extern char D_0069E648[];
s32 func_0028C1B0(void *, void *);
void func_00437838(void *);
void func_0028C490(void) {
    func_0028C1B0(D_0069E648, D_005E1898);
    func_00437838(D_00613448);
}

struct S28C4C4 {
    f32 unk0;
    PAD(4, 0x40);
    s32 unk40;
    void *unk44;
};
extern char D_00661A00[];
s32 func_002B2B90(void *);
void *func_0028C4C4(S28C4C4 *self) {
    self->unk44 = (void *)D_00661A00;
    func_002B2B90((char *)self + 0x10);
    self->unk0 = 0.0f;
    self->unk40 = -1;
    return self;
}

struct S28C50C {
    PAD(0, 0x44);
    void *unk44;
};
void func_002B2C2C(void *, s32);
s32 func_003844E4(void *);
void func_0028C50C(S28C50C *self, s32 arg1) {
    if (self != 0) {
        self->unk44 = (void *)D_00661A00;
        func_002B2C2C((char *)self + 0x10, 2);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005E1934[];
extern char D_00613458[];
extern s32 D_0069E698;
s32 func_003ACBEC(void *, void *, s32);
void func_0028C884(void) {
    D_0069E698 = func_003ACBEC(D_005E1934, D_00613458, 3);
}

struct S28C8F4 {
    void *unk0;
};
extern S28C8F4 *D_00643448;
extern char D_0064D450[];
extern char D_00661A10[];
s32 func_0043C018(void *, s32, s32);
void *func_0028C8F4(S28C8F4 *self) {
    self->unk0 = (void *)D_00661A10;
    D_00643448 = self;
    self->unk0 = (void *)D_0064D450;
    func_0043C018(self, 0, 0x410);
    return self;
}

struct S28C8F4;
extern char D_00613480[];
extern char D_00613890[];
void *func_0028C8F4(S28C8F4 *);
void func_0028C98C(void) {
    (s32)func_0028C8F4((S28C8F4 *)D_00613480);
    func_00437838(D_00613890);
}

extern char D_005E1980[];
extern void *D_00687524;
void func_0028C9B8(void) {
    D_00687524 = (void *)D_005E1980;
}

struct S28DCFC {
    PAD(0, 0x58);
    s32 unk58;
};
void func_003F9FA0(void *, s32, s32, s32);
void func_0028DCFC(S28DCFC *self, s32 arg1) {
    if (arg1 != 0) {
        func_003F9FA0((char *)self + 0xC0, arg1 + 0xC0, 0, 0);
    }
    self->unk58 = arg1;
}

void func_0028DD44(s32);
void func_0028DDD0(void *);
void func_0028DE4C(s32 arg0) {
    func_0028DD44(arg0);
    func_0028DDD0((void *)arg0);
}

struct S28DE90 {
    PAD(0, 0x1BC);
    f32 unk1BC;
};
void func_0028DE90(S28DE90 *self, f32 fparg0) {
    self->unk1BC = fparg0;
    func_0028DDD0(self);
}

s32 func_003F8F3C(s32);
s32 func_003F9C58(s32);
s32 func_003F9EC8(s32);
s32 func_0028E12C(s32 arg0, s32 arg1) {
    s32 temp_s1;

    func_003F8F3C(arg0);
    temp_s1 = func_003F9EC8(arg1);
    func_003F9FA0((void *)arg0, temp_s1, 3, func_003F9C58(arg1));
    return arg0;
}

void func_003F929C(s32, s32);
s32 func_0028E498(s32 arg0, s32 arg1) {
    func_003F8F3C(arg0);
    func_003F929C(arg0, arg1);
    return arg0;
}

s32 func_0028FCB8(s32 arg0, s32 arg1, s32 arg2) {
    func_003F8F3C(arg0);
    func_003F9FA0((void *)arg0, arg2, 3, arg1);
    return arg0;
}

s32 func_0028FD0C(s32 arg0, s32 arg1) {
    func_003F8F3C(arg0);
    func_003F9FA0((void *)arg0, arg1, 2, 0);
    return arg0;
}

}
