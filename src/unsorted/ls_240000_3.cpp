/* Functions between 0x240000 and 0x250000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S247C94;
struct S247C94_2;
struct S247C94_1;
struct S247C94 { PAD(0, 8); u8 unk8; };
struct S247C94_2 { PAD(0, 0xB8); s32 unkB8; };
struct S247C94_1 { S247C94_2 *unk0; };
void func_002476A0(S247C94 *self, u8 arg1);
void func_00247C94(S247C94_1 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0((S247C94 *)self, arg1);
    }
}

}
