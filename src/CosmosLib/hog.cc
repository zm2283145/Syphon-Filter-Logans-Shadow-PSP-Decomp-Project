/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S2F1FE8 { PAD(0, 0x1ac); s32 unk1AC; };
s32 func_002F1FE8(S2F1FE8 *self) { return self->unk1AC; }

}
