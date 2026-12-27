/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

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
