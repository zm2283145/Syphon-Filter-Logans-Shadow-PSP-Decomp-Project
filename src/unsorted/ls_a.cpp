/* Small functions first matched in Logan's Shadow.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

/* 0x228A24 */
struct S228A24_40 { PAD(0, 8); f32 unk8; };
struct S228A24 { PAD(0, 0x40); S228A24_40 *unk40; };
f32 func_00228A24(S228A24 *self) { return self->unk40 ? self->unk40->unk8 : 0.0f; }

}
