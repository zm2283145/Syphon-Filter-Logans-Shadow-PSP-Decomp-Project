/* Functions between 0x100000 and 0x110000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1041C8 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x8E4);
    s32 unk8E4;
};
extern s32 D_00677EDC;
void func_0023F69C(s32);
void func_001041C8(S1041C8 *self) {
    if (self != 0 && (self->unk30 == D_00677EDC) & 0xFF) {
        func_0023F69C(self->unk8E4);
    }
}

struct S104300 {
    s32 unk0;
    s32 unk4;
};
void func_00104234(s32, s32);
s32 func_00104300(S104300 *self) {
    func_00104234(self->unk0, self->unk4);
    return 0;
}

struct S104324 {
    PAD(0, 0x30);
    s32 unk30;
};
void func_00100F7C(void *, s32, s32, s32, f32, f32);
void func_00104324(S104324 *self) {
    if (self != 0 && (self->unk30 == D_00677EDC) & 0xFF) {
        func_00100F7C(self, 1, 1, 1, 0.5f, 10000.0f);
    }
}

}
