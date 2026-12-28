/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065FC54[];
extern void *D_00632CC8;
void func_003844E4(void *);
struct S170CF0 { void *unk0; };
void func_00170CF0(S170CF0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FC54;
        D_00632CC8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_001715FC(void) { return 1; }
void func_00171604(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S17197C {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
};
void func_0017187C(void *, s32);
s32 func_003EE294(void *);
void *func_0017197C(S17197C *self, s32 arg1) {
    func_003EE294(self);
    self->unk10 = -2;
    self->unkC = 0;
    func_0017187C(self, arg1);
    return self;
}

struct S1719C8 {
    PAD(0, 0x1C);
    s32 unk1C;
};
void func_001719C8(S1719C8 *self) {
    self->unk1C = self->unk1C + 1;
}

}
