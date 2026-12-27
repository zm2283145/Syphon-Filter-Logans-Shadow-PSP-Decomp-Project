/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00664BC0[];
extern void *D_0062EF78;
void func_003844E4(void *);
struct S3F87A0 { void *unk0; };
void func_003F87A0(S3F87A0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664BC0;
        D_0062EF78 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
