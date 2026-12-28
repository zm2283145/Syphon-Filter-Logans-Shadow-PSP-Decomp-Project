/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_00655930[];
void func_0042C740(void *, s32);
void func_003844E4(void *);
struct S42C7C8 { PAD(0, 0x1dc); void *unk1DC; };
void func_0042C7C8(S42C7C8 *self, s32 flags) {
    if (self) {
        self->unk1DC = D_00655930;
        func_0042C740(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00655950[];
struct S42C878 { PAD(0, 0x1dc); void *unk1DC; };
void func_0042C878(S42C878 *self, s32 flags) {
    if (self) {
        self->unk1DC = D_00655950;
        func_0042C740(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S42C960 { PAD(0, 0x74); s8 unk74; };
void func_0042C960(S42C960 *self) { self->unk74 = 1; }

extern char D_00663658[];
struct S42CAE0 { PAD(0, 8); void *unk8; };
void func_0042CAE0(S42CAE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00663658;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0042CB3C(void) { return 0; }

struct S42CE7C { PAD(0, 0x140); s32 unk140; };
s32 func_0042CE7C(S42CE7C *self) { return self->unk140; }

struct S42CF6C { PAD(0, 0x120); s32 unk120; };
s32 func_0042CF6C(S42CF6C *self) { return self->unk120; }

struct S42D65C { PAD(0, 0x140); s32 unk140; };
s32 func_0042D65C(S42D65C *self) { return self->unk140; }

void *func_0042D67C(char *self) { return self + 0x150; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S42CB14 {
    PAD(0, 0x90);
    S42CB14 *unk90;
};
void *func_0042CB14(S42CB14 *self) {
    S42CB14 *var_a0;
    S42CB14 *var_v0;

    var_v0 = self;
    var_a0 = var_v0->unk90;
    if (var_a0 != 0) {
        do {
            var_v0 = var_a0;
            var_a0 = var_v0->unk90;
        } while (var_a0 != 0);
    }
    return var_v0;
}

struct S42CB14;
struct S42CB44 {
    PAD(0, 8);
    VEntry *unk8;
};
void *func_0042CB14(S42CB14 *);
s32 func_0042CB44(s32 arg0) {
    VEntry *entry;
    S42CB44 *temp_v0;

    temp_v0 = (S42CB44 *)(s32)func_0042CB14((S42CB14 *)arg0);
    entry = &temp_v0->unk8[4];
    return ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust) + 0x170;
}

struct S42CF74_1;
struct S42CF74;
struct S42CF74_1 {
    PAD(0, 0x314);
    f32 unk314;
    f32 unk318;
};
struct S42CF74 {
    PAD(0, 0x60);
    f32 unk60;
    PAD(0x64, 0x74);
    s8 unk74;
    PAD(0x75, 0x120);
    S42CF74_1 *unk120;
};
void func_0042CF74(S42CF74 *self, f32 fparg0) {
    S42CF74_1 *temp_a1;

    self->unk60 = fparg0;
    if (!(fparg0 <= 0.0f)) {
        temp_a1 = self->unk120;
        self->unk60 = temp_a1->unk314 + temp_a1->unk318 + self->unk60;
    }
    self->unk74 = 1;
}

struct S42D664 {
    PAD(0, 0x180);
    u8 unk180;
};
void *func_0042D664(S42D664 *self) {
    void *var_v0;

    var_v0 = 0;
    if (self->unk180 != 0) {
        var_v0 = (void *)((char *)self + 0x100);
    }
    return var_v0;
}

}
