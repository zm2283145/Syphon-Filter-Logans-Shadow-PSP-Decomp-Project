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
