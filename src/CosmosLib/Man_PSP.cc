/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00655878[];
void func_003844E4(void *);
struct S42A1F4 { void *unk0; };
void func_0042A1F4(S42A1F4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00655878;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
