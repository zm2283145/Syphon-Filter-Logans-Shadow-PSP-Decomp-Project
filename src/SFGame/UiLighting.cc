/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00660E2C[];
extern void *D_0062FA20;
void func_003844E4(void *);
struct S22BBB8 { void *unk0; };
void func_0022BBB8(S22BBB8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660E2C;
        D_0062FA20 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
