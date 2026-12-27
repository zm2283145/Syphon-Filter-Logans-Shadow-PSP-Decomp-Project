/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_002B3EC8(void) { return 0x40; }

void func_002904B8(void *);
void func_002B4098(char *self) { func_002904B8(self + 0x10); }

s32 func_002B432C(void) { return 0x70; }

struct S2B4A08 { PAD(0, 8); s32 unk8; };
s32 func_002B4A08(S2B4A08 *self) { return self->unk8; }

}
