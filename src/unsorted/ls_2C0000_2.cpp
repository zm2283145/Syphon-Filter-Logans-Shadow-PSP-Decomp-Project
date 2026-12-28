/* Functions between 0x2C0000 and 0x2D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C204C;
struct S2C204C { s32 unk0; PAD(4, 0x104); s16 unk104; PAD(0x106, 0x118); void *unk118; };
extern char D_005E29A8[];
void func_002C17F8(void *, s32);
s32 func_002F21CC(void *, void *, s32);
void func_003841C4(void *, s32);
void func_003ED7C4(void *, void *, s32);
s32 func_002C204C(S2C204C *self, void *arg1, s32 arg2, u8 arg3) {
    if ((self->unk0 & 0x10) && self->unk118) {
        func_003841C4(D_005E29A8, 0x61);
        func_002C17F8(self->unk118, 3);
        self->unk118 = 0;
    }
    self->unk0 = 0;
    func_003ED7C4((char *)self + 4, arg1, 0x100);
    s32 value = self->unk0;
    self->unk118 = (void *)arg2;
    self->unk0 = value | 2;
    if (arg3) {
        self->unk0 = self->unk0 | 4;
    }
    self->unk104 = func_002F21CC(self->unk118, (char *)self + 4, 1);
    return 0;
}

struct S2C2184;
struct S2C2184 { s32 unk0; PAD(4, 0x118); void *unk118; };
s32 func_002C2184(S2C2184 *self, void *arg1, s32 arg2, u8 arg3) {
    if ((self->unk0 & 0x10) && self->unk118) {
        func_003841C4(D_005E29A8, 0x8F);
        func_002C17F8(self->unk118, 3);
        self->unk118 = 0;
    }
    self->unk0 = 0;
    func_003ED7C4((char *)self + 4, arg1, 0x100);
    s32 value = self->unk0;
    self->unk118 = (void *)arg2;
    self->unk0 = value | 1;
    if (arg3) {
        self->unk0 = self->unk0 | 4;
    }
    return 0;
}

struct S2CB044;
struct S2CB044_1;
struct S2CB044 { PAD(0, 2); s8 unk2; PAD(3, 0x30); f32 unk30; f32 unk34; f32 unk38; };
struct S2CB044_1 { f32 unk0; f32 unk4; f32 unk8; };
void func_002CB044(S2CB044 *self, S2CB044_1 *arg1) {
    self->unk30 = arg1->unk0;
    self->unk34 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unk2 = 1;
    self->unk38 = value;
}

}
