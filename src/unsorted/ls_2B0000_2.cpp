/* Functions between 0x2B0000 and 0x2C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2B5064 {
    f32 unk0;
    s8 unk4;
    PAD(5, 8);
    s16 unk8;
    s8 unkA;
    s8 unkB;
};
extern char func_002B5048[];
void func_0043912C(void *, s32, s32, void *);
void *func_002B5064(S2B5064 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0;
    func_0043912C((char *)self + 5, 3, 1, func_002B5048);
    self->unk8 = 0;
    self->unkA = 0;
    self->unkB = 0;
    return self;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2BE124;
struct S2BE124 { s32 unk0; };
extern S2BE124 *D_00613DE8;
void D_005BD3CC(void);
void func_002BE124(void) {
    S2BE124 *value = D_00613DE8;
    D_00613DE8 = (S2BE124 *)((char *)value + 4);
    value->unk0 = -0x34000000;
    S2BE124 *value2 = D_00613DE8;
    D_00613DE8 = (S2BE124 *)((char *)value2 + 4);
    value2->unk0 = 0xF000000;
    S2BE124 *value3 = D_00613DE8;
    D_00613DE8 = (S2BE124 *)((char *)value3 + 4);
    value3->unk0 = 0xC000000;
    D_005BD3CC();
}

struct S2B2AA4;
struct S2B2AA4_1;
struct S2B2AA4 { f32 unk0; PAD(4, 0xA); u8 unkA; };
struct S2B2AA4_1 { PAD(0, 0x60); s32 unk60; void *unk64; };
S2B2AA4 *func_002B4DD8(void *, s32);
f32 func_002B2AA4(S2B2AA4_1 *self) {
    if (!(func_002B4DD8(self->unk64, self->unk60)->unk0 <= 0.0f)) {
        return 1.0f;
    }
    return -1.0f;
}

}
