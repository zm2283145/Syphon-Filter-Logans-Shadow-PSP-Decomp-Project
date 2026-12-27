/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00343AC8(void) {}

extern char D_00662EF4[];
void func_0056407C(void *, s32);
void func_003844E4(void *);
struct S5642C8 { PAD(0, 0x58); void *unk58; };
void func_005642C8(S5642C8 *self, s32 flags) {
    if (self) {
        self->unk58 = D_00662EF4;
        func_0056407C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662F1C[];
void func_005641B4(void *, s32);
struct S564324 { PAD(0, 0x58); void *unk58; };
void func_00564324(S564324 *self, s32 flags) {
    if (self) {
        self->unk58 = D_00662F1C;
        func_005641B4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
