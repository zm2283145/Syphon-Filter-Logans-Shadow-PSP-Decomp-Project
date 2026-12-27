/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00660D58[];
extern void *D_00629144;
void func_003844E4(void *);
struct S214A94 { void *unk0; };
void func_00214A94(S214A94 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660D58;
        D_00629144 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005DD1D8[];
char *func_002169F4(void) { return D_005DD1D8; }

extern char D_0069C7C0[];
char *func_00216CEC(void) { return D_0069C7C0; }

void *func_002DA9AC(void *);
void func_00216CF8(void *);
struct S216D24 { void *unk0; };
s32 func_00216D24(S216D24 *self) {
    func_00216CF8(func_002DA9AC(self->unk0));
    return 0;
}

void func_00216DA4(void *);
struct S216DD0 { void *unk0; };
s32 func_00216DD0(S216DD0 *self) {
    func_00216DA4(func_002DA9AC(self->unk0));
    return 0;
}

void func_00216DF8(void *);
struct S216E20 { void *unk0; };
s32 func_00216E20(S216E20 *self) {
    func_00216DF8(func_002DA9AC(self->unk0));
    return 0;
}

}
