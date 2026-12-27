/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S2CBBDC { u8 unk0; };
u8 func_002CBBDC(S2CBBDC *self) { return self->unk0; }

struct S2CBC80 { PAD(0, 0x14); s32 unk14; };
void func_002CBC80(S2CBC80 *self, s32 value) { self->unk14 = value; }

void func_002CBC98(void) {}
void func_002CC0C8(void) {}

}
