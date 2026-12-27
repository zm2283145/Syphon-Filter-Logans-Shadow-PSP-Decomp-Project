/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3A7350 { PAD(0, 0x1c); s32 unk1C; };
s32 func_003A7350(S3A7350 *self) { return self->unk1C; }

}
