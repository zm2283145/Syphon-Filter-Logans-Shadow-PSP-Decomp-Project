/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3A5D60 { PAD(0, 0x1c); s32 unk1C; };
s32 func_003A5D60(S3A5D60 *self) { return self->unk1C; }

struct S3A5D68 { PAD(0, 0x24); s32 unk24; };
s32 func_003A5D68(S3A5D68 *self) { return self->unk24; }

}
