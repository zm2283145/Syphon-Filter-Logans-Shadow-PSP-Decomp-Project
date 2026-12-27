/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005CC780[];
char *func_000BAA20(void) { return D_005CC780; }

extern void *D_00686CB8;
void func_000BAA88(void *);
void func_000BB220(void) { func_000BAA88(D_00686CB8); }

s32 func_000BB93C(void) { return 0; }

extern char D_005CC9A4[];
char *func_000BBD38(void) { return D_005CC9A4; }

extern char D_005CC9E4[];
char *func_000BBE24(void) { return D_005CC9E4; }

extern char D_00636A80[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S552D48 { void *unk0; };
void func_00552D48(S552D48 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00636A80;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00636B78[];
struct S552DA4 { void *unk0; };
void func_00552DA4(S552DA4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00636B78;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
