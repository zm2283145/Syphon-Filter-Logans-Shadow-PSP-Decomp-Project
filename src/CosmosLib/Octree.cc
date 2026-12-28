/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S388DD0 {
    PAD(0, 0x3C);
    void *unk3C;
};
extern char D_00652A40[];
s32 func_003844E4(void *);
s32 func_00388C90(void *);
void func_00388DD0(S388DD0 *self, s32 arg1) {
    if (self != 0) {
        self->unk3C = (void *)D_00652A40;
        func_00388C90(self);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S388FE0 {
    PAD(0, 0x38);
    u16 unk38;
};
s32 func_00388FE0(S388FE0 *self, u16 arg1) {
    u16 temp_v0;

    temp_v0 = self->unk38;
    self->unk38 = (u16)(temp_v0 + arg1);
    return (s32)temp_v0;
}

struct S388FF4;
struct S388FF4_1;
struct S388FF4 {
    PAD(0, 0x3C);
    VEntry *unk3C;
};
struct S388FF4_1 {
    s16 unk0;
    s8 unk2;
};
s32 func_00388FF4(S388FF4 *self, S388FF4_1 *arg1, u8 arg2) {
    VEntry *entry;

    entry = &self->unk3C[4];
    arg1->unk0 = ((s16 (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg2);
    arg1->unk2 = 0;
    return 1;
}

struct S389264 {
    PAD(0, 2);
    u8 unk2;
};
s32 func_00389264(s32 arg0, S389264 *arg1) {
    return ((arg1->unk2 != 0) & 0xFF) == 0;
}

struct S389278 {
    PAD(0, 0x34);
    s32 unk34;
    u16 unk38;
};
s32 func_00388940(s32, void *, void *, s32, s32, s32, s32);
s32 func_00389278(S389278 *self, s32 arg1, u8 arg2, s32 arg3, u8 arg4) {
    s32 temp_v0;
    s32 var_a3;
    s32 var_v0;

    var_a3 = 0;
    if (self->unk38 != 0) {
        var_a3 = self->unk34;
    }
    temp_v0 = func_00388940(var_a3, self, self, arg2, arg1, arg3, arg4);
    var_v0 = 0;
    if (temp_v0 != -1) {
        var_v0 = temp_v0;
    }
    return var_v0;
}

struct S3892E4 {
    PAD(0, 0x3C);
    VEntry *unk3C;
};
s32 func_003892E4(S3892E4 *self, u16 arg1, u16 arg2) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *temp_a0;

    entry = &self->unk3C[1];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        temp_a0 = self->unk3C;
        entry2 = &temp_a0[8];
        return ((s32 (*)(void *, s32, s32))entry2->func)((char *)self + entry2->adjust, arg1, arg2);
    }
    return 0;
}

}
