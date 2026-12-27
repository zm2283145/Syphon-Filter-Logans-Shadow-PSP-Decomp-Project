/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006627A0[];
extern void *D_00628A68;
void func_003844E4(void *);
struct S2F330C { void *unk0; };
void func_002F330C(S2F330C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006627A0;
        D_00628A68 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
