/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002BD1B0(void);
void func_0022AB88(void) { func_002BD1B0(); }

void func_002BD15C(void);
void func_0022ABA4(void) { func_002BD15C(); }

extern char D_006459F4[];
void func_002BCFE4(void *, s32);
void func_003844E4(void *);
struct S55C6A0 { PAD(0, 0x44); void *unk44; };
void func_0055C6A0(S55C6A0 *self, s32 flags) {
    if (self) {
        self->unk44 = D_006459F4;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
