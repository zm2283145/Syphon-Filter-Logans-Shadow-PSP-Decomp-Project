/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_000952BC(void) { return 0; }

extern char D_006347C8[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S95358 { void *unk0; };
void func_00095358(S95358 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006347C8;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005C8054[];
char *func_00095D50(void) { return D_005C8054; }

s32 func_000965F8(void) { return 8; }
void func_00096600(void) {}
void func_00096608(void) {}

}
