/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern void *D_0062989C;
void func_0023A3EC(void *);
void func_0023A3F4(void) { func_0023A3EC(D_0062989C); }

void func_002BD124(void);
void func_0023A8A8(void) { func_002BD124(); }

void func_0023AC68(void) { func_002BD124(); }

extern char D_00660FD8[];
void func_003844E4(void *);
struct S23AC84 { void *unk0; };
void func_0023AC84(S23AC84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660FD8;
        D_0062989C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0023AE04(void);
void func_0023AE4C(void) { func_0023AE04(); }

void func_00239488(void *);
struct S23B130 { PAD(0, 0x19c); void *unk19C; };
void func_0023B130(S23B130 *self) { func_00239488(self->unk19C); }

void func_0023B1A0(void);
void func_0023B2A4(void) { func_0023B1A0(); }

void func_0023A3F4(void);
s32 func_0023C398(void) {
    func_0023A3F4();
    return 0;
}

extern char D_00645BF0[];
void func_002BCFE4(void *, s32);
struct S55C930 { PAD(0, 0x44); void *unk44; };
void func_0055C930(S55C930 *self, s32 flags) {
    if (self) {
        self->unk44 = D_00645BF0;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00645C00[];
struct S55C98C { PAD(0, 0x44); void *unk44; };
void func_0055C98C(S55C98C *self, s32 flags) {
    if (self) {
        self->unk44 = D_00645C00;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S23B104 {
    PAD(0, 5);
    u8 unk5;
};
s32 func_0023B0BC(void *, s32, s32, s32, s32, s32, s32, s32);
s32 func_0023B104(S23B104 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    self->unk5 = func_0023B0BC(self, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    return (s32)self->unk5;
}

struct S23B14C_1;
struct S23B14C;
struct S23B14C_2;
struct S23B14C_1 {
    PAD(0, 0x480);
    s16 unk480;
    PAD(0x482, 0x4B6);
    u8 unk4B6;
};
struct S23B14C {
    PAD(0, 0x138);
    S23B14C_1 *unk138;
};
struct S23B14C_2 {
    PAD(0, 0x2F0);
    s32 unk2F0;
};
extern S23B14C_2 *D_0062EE10;
void *func_0023B14C(S23B14C *self, s32 arg1) {
    S23B14C_1 *temp_a0;

    if (arg1 >= 0) {
        temp_a0 = self->unk138;
        if (temp_a0 != 0 && arg1 < (s32)temp_a0->unk4B6) {
            D_0062EE10->unk2F0 = (s32)temp_a0->unk480;
            return (char *)((char *)temp_a0 + arg1 * 0xC) + 0x420;
        }
    }
    return 0;
}

struct S23C340 {
    PAD(0, 0x184);
    s32 unk184;
};
s32 func_0023C340(s32 arg0, S23C340 *arg1) {
    if (arg1 != 0) {
        return arg1->unk184;
    }
    return -1;
}

struct S23C35C {
    PAD(0, 0x19C);
    s32 unk19C;
};
s32 func_002394B4(s32, s32);
s32 func_0023C35C(S23C35C *self, s32 arg1) {
    s32 temp_a0;

    if (arg1 >= 0) {
        temp_a0 = self->unk19C;
        if (temp_a0 != 0) {
            return func_002394B4(temp_a0, arg1);
        }
    }
    return -1;
}

}
