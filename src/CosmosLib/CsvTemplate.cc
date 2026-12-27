/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00662044[];
extern void *D_0062EF6C;
void func_003844E4(void *);
struct S2BC330 { void *unk0; };
void func_002BC330(S2BC330 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00662044;
        D_0062EF6C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
