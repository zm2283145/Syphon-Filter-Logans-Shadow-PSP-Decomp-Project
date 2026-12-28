/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00203960(void) {}
void func_00203974(void) {}

void func_00203EA8(void);
void func_0020397C(void) { func_00203EA8(); }

void func_00203A60(void) {}

struct S203B68 { PAD(0, 0x3f2); s8 unk3F2; };
void func_00203B68(S203B68 *self) { self->unk3F2 = 1; }

s32 func_00203DE4(void) { return 1; }

}
