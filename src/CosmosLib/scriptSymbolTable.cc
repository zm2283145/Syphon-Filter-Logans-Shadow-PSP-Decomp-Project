/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3B9438 { PAD(0, 0x2410); s32 unk2410; };
void func_003B9438(S3B9438 *self) { self->unk2410 = 0; }

extern char D_00663FE4[];
extern void *D_0062CF88;
void func_003844E4(void *);
struct S3BC0C4 { void *unk0; };
void func_003BC0C4(S3BC0C4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663FE4;
        D_0062CF88 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
