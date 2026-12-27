/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0012EA40(void *);
struct S12EAD8 { void *unk0; };
s32 func_0012EAD8(S12EAD8 *self) {
    func_0012EA40(self->unk0);
    return 0;
}

void func_0012EA80(void);
extern char D_00622CFC[];
extern char D_005D2234[];
extern char D_00622CF8[];
extern char D_00622CEC[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *);
void func_00595A3C(void) {
    func_003ACAC8((void *)func_0012EA80, D_00622CFC, D_005D2234, (void *)2, D_00622CF8, D_00622CEC);
}

}
