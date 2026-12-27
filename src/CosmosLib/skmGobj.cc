/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3E65B8 { PAD(0, 0x50); s32 unk50; };
s32 func_003E65B8(S3E65B8 *self) { return self->unk50; }

void func_003E65C0(void);
void func_003E6614(void) { func_003E65C0(); }

void func_003E67BC(void) {}
void func_003E67C4(void) {}

}
