/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void *func_002D450C(void *self) { return self; }
void *func_002D4514(void *self) { return self; }

struct S2D4958 { PAD(0, 0x54); s32 unk54; };
s32 func_002D4958(S2D4958 *self) { return self->unk54; }

extern char D_0069FF80[];
char *func_002D4FB8(void) { return D_0069FF80; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_002D4FE4(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0069FF7C;
void **func_002DA8AC(void);
void func_003ABC90(void *, void *);
void func_002D500C(void) {
    void *first = D_0069FF7C;
    func_003ABC90(first, *func_002DA8AC());
}

}
