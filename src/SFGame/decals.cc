/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065D030[];
extern void *D_00629D78;
void func_003844E4(void *);
struct S3A0CC { void *unk0; };
void func_0003A0CC(S3A0CC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D030;
        D_00629D78 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
