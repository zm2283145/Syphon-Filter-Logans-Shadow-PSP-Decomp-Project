/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_001CD4A8(void) {}
s32 func_001CD60C(void) { return 1; }
s32 func_001CD614(void) { return 0; }
void func_001CD78C(void) {}

extern char D_0065C7A0[];
void func_003844E4(void *);
struct S558974 { PAD(0, 0xc); void *unkC; };
void func_00558974(S558974 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001CE350(void);
extern char D_00622CFC[];
extern char D_005D8DE8[];
extern char D_00622CE8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_005B2DB8(void) {
    func_003ACAC8((void *)func_001CE350, D_00622CFC, D_005D8DE8, (void *)1, D_00622CE8);
}

void func_001CE3C8(void);
extern char D_005D8E04[];
void func_005B2DF4(void) {
    func_003ACAC8((void *)func_001CE3C8, D_00622CFC, D_005D8E04, (void *)1, D_00622CE8);
}

}
