/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S40CADC { PAD(0, 0x30); f32 unk30; };
void func_0040CADC(S40CADC *self, f32 value) { self->unk30 = value; }

extern char D_006B52C0[];
char *func_0040D1D8(void) { return D_006B52C0; }

}
