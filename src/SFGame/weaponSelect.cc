/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S243A34 { PAD(0, 0x10); u8 unk10; };
u8 func_00243A34(S243A34 *self) { return self->unk10; }

extern char D_00645D68[];
void func_0012EDE0(void *, s32);
void func_003844E4(void *);
struct S55CBF4 { PAD(0, 0x14); void *unk14; };
void func_0055CBF4(S55CBF4 *self, s32 flags) {
    if (self) {
        self->unk14 = D_00645D68;
        func_0012EDE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D380[];
struct S55CC50 { PAD(0, 0xc); void *unkC; };
void func_0055CC50(S55CC50 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065D380;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
