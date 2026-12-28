/* Functions between 0x030000 and 0x040000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S32430_1;
struct S32430;
struct S32430_1 { s32 unk0; PAD(4, 0x26); s8 unk26; PAD(0x27, 0x38); };
struct S32430 { void *unk0; S32430_1 unk4[1]; };
extern char D_0062B768[];
extern void *D_0062B790;
extern char D_0065CF50[];
S32430 *func_00032430(S32430 *self) {
    self->unk0 = D_0065CF50;
    D_0062B790 = self;
    self->unk0 = D_0062B768;
    for (s32 i = 0; i < 5; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk26 = 1;
    }
    return self;
}

}
