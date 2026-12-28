/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct SF98C { PAD(0, 0x38); char *unk38; };
char *func_0000F98C(SF98C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct SF9AC { PAD(0, 0x10); VEntry *unk10; };
void func_0000F9AC(SF9AC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0000F9D8(void) { return 0; }

struct SF9E0 { PAD(0, 0x10); VEntry *unk10; };
void func_0000F9E0(SF9E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SFA10 { PAD(0, 0x10); VEntry *unk10; };
void func_0000FA10(SFA10 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0000FA3C(void) { return 0; }
s32 func_0000FA44(void) { return 0; }
f32 func_0000FA4C(void) { return 1.0f; }
s32 func_0000FA58(void) { return 0; }
s32 func_0000FA60(void) { return 1; }
s32 func_0000FA68(void) { return 0; }
f32 func_0000FA70(void) { return 0.0f; }
void func_0000FA78(void) {}
s32 func_0000FA80(void) { return -1; }
s32 func_0000FA88(void) { return 1; }
f32 func_0000FAB0(void) { return 0.0f; }
void func_0000FAB8(void) {}
void func_0000FAC0(void) {}
void func_0000FAC8(void) {}
void func_0000FAD0(void) {}
s32 func_0000FAD8(void) { return 0; }
void func_0000FAE0(void) {}
void func_0000FAE8(void) {}
void func_0000FD3C(void) {}

extern char D_0065C7A0[];
void func_003844E4(void *);
struct S10210 { PAD(0, 0xc); void *unkC; };
void func_00010210(S10210 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00010244(void) { return 0; }

struct S54BC10 { PAD(0, 0xc); void *unkC; };
void func_0054BC10(S54BC10 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
void func_00384CF0(void *, s32);
struct S54BC44 { PAD(0, 0x24); void *unk24; };
void func_0054BC44(S54BC44 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0058AB68[];
char *func_0058ABE8(void) { return D_0058AB68; }

extern char D_0058AB88[];
char *func_0058ABF4(void) { return D_0058AB88; }

extern char D_0058ABA8[];
char *func_0058AC00(void) { return D_0058ABA8; }

extern char D_0058ABC8[];
char *func_0058AC0C(void) { return D_0058ABC8; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SFA90 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0000FA90(SFA90 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct SFF14 {
    PAD(0, 0xC4);
    u8 unkC4;
};
void func_002DD50C(void *);
void func_003EEEDC(void *, f32);
void func_0000FF14(SFF14 *self) {
    if (self->unkC4 == 0) {
        self->unkC4 = 1;
        func_002DD50C(self);
        func_003EEEDC(self, 0.1f);
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SFF14;
struct SFF60_1;
struct SFF60;
struct SFF60_1 { s32 unk0[1]; };
struct SFF60 { SFF60_1 *unk0; PAD(4, 6); u16 unk6; };
extern SFF60 D_00677FF0;
void func_002DD56C(void);
void func_0000FF60(void) {
    for (s32 i = 0; i < D_00677FF0.unk6; i++) {
        func_0000FF14((SFF14 *)((void *)D_00677FF0.unk0->unk0[i]));
    }
    func_002DD56C();
}

}
