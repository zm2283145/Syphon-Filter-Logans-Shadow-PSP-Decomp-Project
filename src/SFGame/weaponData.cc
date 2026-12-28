/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002BD124(void);
void func_00239450(void) { func_002BD124(); }

void func_002BD1B0(void);
void func_0023946C(void) { func_002BD1B0(); }

void func_0023A3EC(void) {}

extern char D_00645BB8[];
void func_002BCFE4(void *, s32);
void func_003844E4(void *);
struct S55C8D4 { PAD(0, 0x44); void *unk44; };
void func_0055C8D4(S55C8D4 *self, s32 flags) {
    if (self) {
        self->unk44 = D_00645BB8;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
