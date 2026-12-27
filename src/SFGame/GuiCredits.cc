/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005CADB0[];
char *func_000ADE54(void) { return D_005CADB0; }

extern char D_005CAE08[];
char *func_000AE21C(void) { return D_005CAE08; }

extern char D_00635B08[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S5528EC { void *unk0; };
void func_005528EC(S5528EC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00635B08;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
