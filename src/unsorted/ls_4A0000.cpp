/* Functions between 0x4A0000 and 0x4B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4A174C;
struct S4A174C_1;
struct S4A174C {
    PAD(0, 0x1C);
    u16 unk1C;
    u16 unk1E;
};
struct S4A174C_1 {
    s32 unk0;
    s32 unk4;
};
void func_004A174C(S4A174C *self, s32 arg1, S4A174C_1 *arg2) {
    arg2->unk4 = (s32)self->unk1E;
    arg2->unk0 = self->unk1C + 0x34;
}

void func_005220B4(void *, s32, s32, s32);
void func_004A1764(s32 arg0, s32 arg1, s32 arg2) {
    func_005220B4((void *)arg1, arg2, 0, 8);
}

struct S4A22B8_1;
struct S4A22B8;
struct S4A22B8_1 {
    VEntry *unk0;
};
struct S4A22B8 {
    PAD(0, 0x18);
    S4A22B8_1 *unk18;
};
void func_004A22B8(S4A22B8 *self, s32 arg1) {
    VEntry *entry;
    S4A22B8_1 *temp_a0;

    temp_a0 = self->unk18;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

s32 func_004A31BC(s32 arg0, s32 arg1) {
    return arg1;
}

struct S4A3284;
struct S4A3284_1;
struct S4A3284 {
    PAD(0, 0x1C);
    s32 unk1C;
};
struct S4A3284_1 {
    s32 unk0;
    s32 unk4;
};
void func_004A3284(S4A3284 *self, s32 arg1, S4A3284_1 *arg2) {
    s32 temp_a0;
    s32 temp_a3;

    temp_a0 = self->unk1C;
    temp_a3 = temp_a0 * 6;
    arg2->unk4 = temp_a3;
    arg2->unk0 = temp_a3 * 8 + (temp_a0 + 3 & ~3) + temp_a0 * 0x10;
}

struct S4A52AC {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_004A53E0(s32, s32, void *, s32);
void func_004A52AC(s32 arg0, S4A52AC *arg1, s32 arg2) {
    func_005220B4(arg1, arg2, arg1->unk4C, 8);
    func_004A53E0(arg0, arg0 + 0x18, arg1, arg2);
}

struct S4A7834 {
    PAD(0, 0x70);
    s32 unk70;
    PAD(0x74, 0x7C);
    s32 unk7C;
};
s32 func_004A7834(S4A7834 *self) {
    return self->unk70 + self->unk7C;
}

struct S4A9164 {
    PAD(0, 0xA8);
    u8 unkA8;
    PAD(0xA9, 0x1A0);
    s32 unk1A0;
};
s32 func_004A9164(S4A9164 *self) {
    s32 var_v0;
    u8 temp_a1;

    temp_a1 = self->unkA8;
    var_v0 = 0;
    if (temp_a1 == 6 || temp_a1 == 7) {
        var_v0 = self->unk1A0;
    }
    return var_v0;
}

void func_005083AC(s32, s32);
void func_004AAB30(s32 arg0, s32 arg1) {
    func_005083AC(arg1, arg0 + 0x10);
}

void func_00507FAC(s32, s32, s32);
void func_004AAB78(s32 arg0, s32 arg1, s32 arg2) {
    func_00507FAC(arg1, arg2, arg0 + 0x10);
}

struct S4AABC4;
struct S4AABC4_1;
struct S4AABC4 {
    PAD(0, 0xE0);
    f32 unkE0;
    f32 unkE4;
    f32 unkE8;
    f32 unkEC;
};
struct S4AABC4_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_004AABC4(S4AABC4 *self, S4AABC4_1 *arg1) {
    self->unkE0 = arg1->unk0;
    self->unkE4 = arg1->unk4;
    self->unkE8 = arg1->unk8;
    self->unkEC = arg1->unkC;
}

struct S4AAF40 {
    void *unk0;
    PAD(4, 8);
    s8 unk8;
    PAD(9, 0xD0);
    f32 unkD0;
    f32 unkD4;
    f32 unkD8;
    f32 unkDC;
};
extern char D_006594D8[];
s32 func_004AA9F8(void *, s32, s32);
void *func_004AAF40(S4AAF40 *self, s32 arg1, s32 arg2) {
    func_004AA9F8(self, arg1, arg2);
    self->unk0 = (void *)D_006594D8;
    self->unkD0 = 1.0f;
    self->unkD4 = 1.0f;
    self->unkD8 = 1.0f;
    self->unkDC = 1.0f;
    self->unk8 = 4;
    return self;
}

struct S4AD294;
struct S4AD294_1;
struct S4AD294 {
    PAD(0, 0x70);
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
};
struct S4AD294_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
void func_004AD294(S4AD294 *self, S4AD294_1 *arg1) {
    arg1->unk0 = self->unk70;
    arg1->unk4 = self->unk74;
    arg1->unk8 = self->unk78;
    arg1->unkC = self->unk7C;
    arg1->unk10 = self->unk80;
    arg1->unk14 = self->unk84;
    arg1->unk18 = self->unk88;
    arg1->unk1C = self->unk8C;
}

struct S4AD860;
struct S4AD860_1;
struct S4AD860 {
    PAD(0, 0x70);
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
};
struct S4AD860_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
void func_004AF468(void *, void *);
void func_004AD860(S4AD860 *self, S4AD860_1 *arg1) {
    self->unk70 = arg1->unk0;
    self->unk74 = arg1->unk4;
    self->unk78 = arg1->unk8;
    self->unk7C = arg1->unkC;
    self->unk80 = arg1->unk10;
    self->unk84 = arg1->unk14;
    self->unk88 = arg1->unk18;
    self->unk8C = arg1->unk1C;
    func_004AF468(self, &self->unk70);
}

struct S4ADBE8 {
    void *unk0;
    PAD(4, 0x38);
    s32 unk38;
    PAD(0x3C, 0x130);
    s32 unk130;
    s32 unk134;
    s32 unk138;
};
extern char D_00659900[];
s32 func_004AF9B8(void *, s32, s32);
void *func_004ADBE8(S4ADBE8 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_004AF9B8(self, arg1, arg2);
    self->unk0 = (void *)D_00659900;
    self->unk130 = 0;
    self->unk134 = 0;
    self->unk138 = 0x80000000;
    self->unk38 = arg3;
    return self;
}

}
