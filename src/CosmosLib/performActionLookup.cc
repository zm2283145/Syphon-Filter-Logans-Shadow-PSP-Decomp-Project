/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0066370C[];
extern void *D_00652B00;
void func_003844E4(void *);
struct S3910B4 { void *unk0; };
void func_003910B4(S3910B4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0066370C;
        D_00652B00 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_002BD1B0(void);
void func_00391370(void) { func_002BD1B0(); }

}
