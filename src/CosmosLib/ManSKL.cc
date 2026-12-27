/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006634CC[];
extern void *D_0062EE0C;
void func_003844E4(void *);
struct S37A9E0 { void *unk0; };
void func_0037A9E0(S37A9E0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006634CC;
        D_0062EE0C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
