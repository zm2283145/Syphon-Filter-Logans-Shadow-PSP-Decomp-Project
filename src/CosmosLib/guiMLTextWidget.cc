/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005E38C8[];
char *func_002E7CB8(void) { return D_005E38C8; }

s32 func_002E7D78(void) { return 0; }

extern char D_005E395C[];
char *func_002E7F94(void) { return D_005E395C; }

extern char D_0064FD40[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S561E68 { void *unk0; };
void func_00561E68(S561E68 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0064FD40;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
