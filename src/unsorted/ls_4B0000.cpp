/* Functions between 0x4B0000 and 0x4C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4B852C {
    PAD(0, 0x30);
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
};
void func_004B852C(S4B852C *self, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f13;

    temp_f13 = fparg0 * -0.5f;
    temp_f12 = fparg0 * 0.5f;
    self->unk30 = temp_f13;
    self->unk34 = temp_f13;
    self->unk38 = temp_f13;
    self->unk3C = temp_f13;
    self->unk40 = temp_f12;
    self->unk44 = temp_f12;
    self->unk48 = temp_f12;
    self->unk4C = temp_f12;
}

struct S4B8964 {
    PAD(0, 4);
    u16 unk4;
    s16 unk6;
};
void func_004B8964(S4B8964 *self) {
    if (self->unk4 != 0) {
        self->unk6 = (s16)(self->unk6 + 1);
    }
}

struct S4B8FDC {
    VEntry *unk0;
    u16 unk4;
    s16 unk6;
    PAD(8, 0x10);
    s32 unk10;
};
void func_004B4398(s32, void *);
void func_004B8FDC(S4B8FDC *self) {
    VEntry *entry;

    func_004B4398(self->unk10, (char *)self + 8);
    if (self->unk4 != 0) {
        self->unk6 = (s16)(self->unk6 - 1);
        if (self->unk6 == 0 && self != 0) {
            entry = &self->unk0[1];
            ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
        }
    }
}

void func_004D39B0(s32, s32);
void func_004BBDE4(s32 arg0, s32 arg1, s32 arg2) {
    func_004D39B0(arg1, arg2);
}

}
