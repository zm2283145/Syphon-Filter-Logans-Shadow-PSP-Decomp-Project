/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065F9EC[];
extern void *D_00629D20;
void func_003844E4(void *);
struct S12CAEC { void *unk0; };
void func_0012CAEC(S12CAEC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065F9EC;
        D_00629D20 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063ABC8[];
void func_0036ACE0(void *, s32);
struct S55444C { PAD(0, 8); void *unk8; };
void func_0055444C(S55444C *self, s32 flags) {
    if (self) {
        self->unk8 = D_0063ABC8;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
