/* Functions between 0x480000 and 0x490000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_004810A8(s32, s32, s32, s32);
void func_00481080(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_004810A8(arg1, arg2, arg3, arg4);
}

void func_00483AB8(s32, s32, s32, s32, s32);
void func_00483A8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00483AB8(arg1, arg2, arg3, arg4, arg5);
}

void func_00483D60(s32, s32, s32, s32);
void func_00483D38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00483D60(arg1, arg2, arg3, arg4);
}

void func_00484160(s32, s32, s32, s32);
void func_00484138(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00484160(arg1, arg2, arg3, arg4);
}

struct S484580 {
    PAD(0, 0x84);
    s8 unk84;
};
void func_00487040(void *, s32);
void func_00484580(S484580 *self, u16 arg1) {
    if ((self->unk84 != 0) & 0xFF) {
        func_00487040(self, arg1);
    }
}

struct S4845B0 {
    PAD(0, 0x84);
    s8 unk84;
};
void func_004870A0(void *, s32);
void func_004845B0(S4845B0 *self, u16 arg1) {
    if ((self->unk84 != 0) & 0xFF) {
        func_004870A0(self, arg1);
    }
}

struct S4845E0 {
    PAD(0, 0x84);
    s8 unk84;
};
void func_004870E8(void *, s32);
void func_004845E0(S4845E0 *self, u16 arg1) {
    if ((self->unk84 != 0) & 0xFF) {
        func_004870E8(self, arg1);
    }
}

struct S484D20_1;
struct S484D20;
struct S484D20_2;
struct S484D20_1 {
    s32 unk0;
};
struct S484D20 {
    PAD(0, 0x10);
    S484D20_1 *unk10;
};
struct S484D20_2 {
    VEntry *unk0;
};
void func_00484D20(S484D20 *self, s32 arg1) {
    VEntry *entry;
    S484D20_2 *temp_a0;

    temp_a0 = (S484D20_2 *)self->unk10->unk0;
    entry = &temp_a0->unk0[13];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S486928 {
    VEntry *unk0;
};
void func_00486928(S486928 *self) {
    VEntry *entry;

    if (self != 0) {
        entry = &self->unk0[1];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

struct S486BF8 {
    PAD(0, 0x18);
    f32 unk18;
    PAD(0x1C, 0x20);
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
void func_00486BF8(S486BF8 *self, s32 arg1) {
    self->unk2C = 0.0f;
    self->unk28 = 0.0f;
    self->unk24 = 0.0f;
    self->unk20 = 0.0f;
    self->unk18 = -1.0f;
}

struct S486FF0 {
    VEntry *unk0;
    PAD(4, 8);
    s32 unk8;
};
void func_004F1944(void *, s32);
void func_00486FF0(S486FF0 *self) {
    VEntry *entry;

    func_004F1944((char *)self + 0x30, self->unk8);
    if (self != 0) {
        entry = &self->unk0[1];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

void func_004892B8(s32, s32, s32, s32);
void func_00489290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_004892B8(arg1, arg2, arg3, arg4);
}

void func_00489994(s32, s32, s32, s32);
void func_0048996C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00489994(arg1, arg2, arg3, arg4);
}

void func_0048A260(s32, s32, s32, s32, s32);
void func_0048A234(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0048A260(arg1, arg2, arg3, arg4, arg5);
}

void func_0048C404(s32, s32, s32, s32, s32);
void func_0048C3D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0048C404(arg1, arg2, arg3, arg4, arg5);
}

void func_0048C538(s32, s32, s32, s32);
void func_0048C510(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0048C538(arg1, arg2, arg3, arg4);
}

void func_0048C65C(s32, s32, s32, s32);
void func_0048C634(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0048C65C(arg1, arg2, arg3, arg4);
}

struct S48C7CC {
    VEntry *unk0;
    PAD(4, 8);
    s32 unk8;
    s32 unkC;
};
void func_004D0694(void *, s32, s32);
void func_0048C7CC(S48C7CC *self) {
    VEntry *entry;

    func_004D0694((char *)self + 0x10, self->unkC, self->unk8);
    if (self != 0) {
        entry = &self->unk0[1];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

void func_0048D050(s32, s32, s32, s32);
void func_0048D028(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0048D050(arg1, arg2, arg3, arg4);
}

}
