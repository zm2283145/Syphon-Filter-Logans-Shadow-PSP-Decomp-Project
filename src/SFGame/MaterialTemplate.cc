/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002BD1B0(void);
void func_0013D3D4(void) { func_002BD1B0(); }

extern char D_0063B76C[];
void func_002BCFE4(void *, s32);
void func_003844E4(void *);
struct S555218 { PAD(0, 0x44); void *unk44; };
void func_00555218(S555218 *self, s32 flags) {
    if (self) {
        self->unk44 = D_0063B76C;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
