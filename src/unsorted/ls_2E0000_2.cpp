/* Functions between 0x2E0000 and 0x2F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern u8 D_006145C0;
s32 func_00384764(s32, s32);
void func_002EE720(s32 arg0, s32 arg1) {
    func_00384764(arg1, D_006145C0 & 0xFF);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E8264;
struct S2E8264 { PAD(0, 0x68); s32 unk68; s32 unk6C; s32 unk70; };
void func_002E8184(void *, s32);
void func_002E8264(S2E8264 *self, s32 arg1) {
    s32 value2 = self->unk6C;
    s32 value;
    if (arg1 < value2) {
        value = value2;
    } else {
        s32 value4 = self->unk70;
        s32 value3 = arg1;
        if (value4 < arg1) {
            value3 = value4;
        }
        value = value3;
    }
    self->unk68 = value;
    func_002E8184(self, 1);
}

struct S2E0940;
struct S2E0940 { PAD(0, 0x50); s32 unk50; };
void func_002E08AC(void *);
void func_003EE53C(void *);
void func_002E0940(S2E0940 *self) {
    func_002E08AC(self);
    self->unk50 = 0;
    func_003EE53C((char *)self + 0x54);
}

}
