/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005E3AD4[];
char *func_002E92E0(void) { return D_005E3AD4; }

extern char D_005E3B64[];
char *func_002E9F48(void) { return D_005E3B64; }

extern char D_006500A0[];
void func_002EABA8(void *, s32);
void func_003844E4(void *);
struct S561F20 { void *unk0; };
void func_00561F20(S561F20 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006500A0;
        func_002EABA8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
