/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00651694[];
void func_003844E4(void *);
struct S36ACE0 { PAD(0, 8); void *unk8; };
void func_0036ACE0(S36ACE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00651694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0036AEC4(void) {}
s32 func_0036AECC(void) { return 0; }

extern char D_00663384[];
extern void *D_00628A6C;
struct S36BDBC { void *unk0; };
void func_0036BDBC(S36BDBC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663384;
        D_00628A6C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
