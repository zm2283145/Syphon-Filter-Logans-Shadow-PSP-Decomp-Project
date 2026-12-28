/* Functions between 0x210000 and 0x220000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern f32 D_006118C8;
void func_00212ED4(void) {
    D_006118C8 = 32.0f;
}

struct S212F50 {
    PAD(0, 0x24);
    void *unk24;
};
extern char D_00644BFC[];
extern char D_0069C7A4[];
s32 func_00384CB8(void *, void *);
void *func_00212F50(S212F50 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00384CB8(self, D_0069C7A4);
    self->unk24 = (void *)D_00644BFC;
    return self;
}

extern char D_005DCFA0[];
void func_00213078(void) {
    *(void **)D_0069C7A4 = (void *)D_005DCFA0;
}

struct S21308C {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x40);
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};
extern s32 D_00629144;
s32 func_00215B40(s32, s32, s32);
void nGobjManager_AddGOBJ(void *);
void func_0021308C(S21308C *self, s32 arg1) {
    VEntry *entry;

    self->unk40 = arg1;
    self->unk4C = 0;
    self->unk48 = 0;
    self->unk44 = 0;
    func_00215B40(D_00629144, arg1, 0);
    nGobjManager_AddGOBJ(self);
    entry = &self->unk10[25];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S21308C;
struct S2130EC;
struct S2130EC_1;
struct S2130EC {
    PAD(0, 0x10);
    void *unk10;
};
struct S2130EC_1 {
    s32 unk0;
};
extern char D_00644C44[];
void func_0021308C(S21308C *, s32);
s32 func_002D8A94(void *, s32, s32, void *);
void *func_002130EC(S2130EC *self, s32 arg1) {
    S2130EC_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, 0, 0, &sp0);
    self->unk10 = (void *)D_00644C44;
    func_0021308C((S21308C *)self, arg1);
    return self;
}

struct S2138A0 {
    PAD(0, 0x40);
    s32 unk40;
};
void func_002DA194(s32, s32, s32);
void func_002138A0(S2138A0 *self, s32 arg1) {
    func_002DA194(self->unk40, arg1, 0);
}

struct S2138C0_1;
struct S2138C0_3;
struct S2138C0_2;
struct S2138C0;
struct S2138C0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2138C0_3 {
    VEntry *unk0;
};
struct S2138C0_2 {
    PAD(0, 0x40);
    S2138C0_3 *unk40;
};
struct S2138C0 {
    PAD(0, 0x40);
    S2138C0_1 *unk40;
    PAD(0x44, 0x4C);
    S2138C0_2 *unk4C;
};
void func_002138C0(S2138C0 *self, f32 fparg0) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    S2138C0_3 *temp_a0_4;
    VEntry *temp_a0_2;
    S2138C0_2 *temp_a0_3;
    S2138C0_1 *temp_s1;

    temp_s1 = self->unk40;
    entry = &temp_s1->unk10[111];
    ((void (*)(void *))entry->func)((char *)temp_s1 + entry->adjust);
    temp_a0_2 = temp_s1->unk10;
    entry2 = &temp_a0_2[96];
    ((s32 (*)(void *, s32, s32))entry2->func)((char *)temp_s1 + entry2->adjust, 1, 0);
    temp_a0_3 = self->unk4C;
    if (temp_a0_3 != 0) {
        temp_a0_4 = temp_a0_3->unk40;
        if (temp_a0_4 != 0) {
            entry3 = &temp_a0_4->unk0[41];
            ((void (*)(void *))entry3->func)((char *)temp_a0_4 + entry3->adjust);
        }
    }
}

struct S213954_1;
struct S213954_3;
struct S213954_2;
struct S213954;
struct S213954_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S213954_3 {
    VEntry *unk0;
};
struct S213954_2 {
    PAD(0, 0x40);
    S213954_3 *unk40;
};
struct S213954 {
    PAD(0, 0x40);
    S213954_1 *unk40;
    PAD(0x44, 0x4C);
    S213954_2 *unk4C;
};
void func_00213954(S213954 *self) {
    VEntry *entry;
    VEntry *entry2;
    S213954_3 *temp_a0_3;
    S213954_1 *temp_a0;
    S213954_2 *temp_a0_2;

    temp_a0 = self->unk40;
    entry = &temp_a0->unk10[100];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    temp_a0_2 = self->unk4C;
    if (temp_a0_2 != 0) {
        temp_a0_3 = temp_a0_2->unk40;
        if (temp_a0_3 != 0) {
            entry2 = &temp_a0_3->unk0[42];
            ((void (*)(void *))entry2->func)((char *)temp_a0_3 + entry2->adjust);
        }
    }
}

struct S2139C0_1;
struct S2139C0;
struct S2139C0_1 {
    PAD(0, 0x1C);
    f32 unk1C;
};
struct S2139C0 {
    PAD(0, 0x40);
    S2139C0_1 *unk40;
};
s32 func_002139C0(S2139C0 *self) {
    return (s32)self->unk40->unk1C;
}

struct S213C28 {
    s32 unk0;
};
s32 func_00145CE8(s32);
s32 func_00213148(s32);
s32 func_00213B50(s32);
void func_00213C28(S213C28 *self) {
    func_00213B50(func_00213148(func_00145CE8(self->unk0)));
}

struct S213C54 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_00213768(s32, s32, s32);
s32 func_00213B48(s32);
s32 func_00213C54(S213C54 *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_00213B48(self->unk0);
    temp_s0 = func_00145CE8(self->unk4);
    func_00213768(temp_s1, temp_s0, func_00145CE8(self->unk8));
    return 0;
}

struct S213CB0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_00213804(s32, s32, s32);
s32 func_00213CB0(S213CB0 *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_00213B48(self->unk0);
    temp_s0 = func_00145CE8(self->unk4);
    func_00213804(temp_s1, temp_s0, func_00145CE8(self->unk8));
    return 0;
}

struct S213E04 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_00213E04(S213E04 *self) {
    func_002DA9B4(*(s32 *)((char *)func_00213B48(self->unk0) + 0x40));
}

struct S2139C0;
struct S213E28 {
    s32 unk0;
};
s32 func_002139C0(S2139C0 *);
void func_00213E28(S213E28 *self) {
    func_002139C0((S2139C0 *)(func_00213B48(self->unk0)));
}

struct S216CF8 {
    PAD(0, 0xD0);
    s32 unkD0;
};
extern void *D_00629D18;
s32 func_000DE494(s32, s32, s32);
void func_00216CF8(s32 arg0) {
    func_000DE494(((S216CF8 *)D_00629D18)->unkD0, arg0, 1);
}

struct S216DA4 {
    PAD(0, 0xD0);
    s32 unkD0;
};
s32 func_000DEB68(s32, s32, s32);
void func_00216DA4(s32 arg0) {
    func_000DEB68(((S216DA4 *)D_00629D18)->unkD0, arg0, 0);
}

struct S216DF8 {
    PAD(0, 0xD0);
    s32 unkD0;
};
void func_000DD92C(s32, s32);
void func_00216DF8(s32 arg0) {
    func_000DD92C(((S216DF8 *)D_00629D18)->unkD0, arg0);
}

struct S21DC74_1;
struct S21DC74;
struct S21DC74_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S21DC74 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x3C);
    S21DC74_1 *unk3C;
};
s32 func_0021DC74(s32 arg0, S21DC74 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;
    S21DC74_1 *temp_a0;

    if (arg1 != 0) {
        temp_a0 = arg1->unk3C;
        var_s1 = 0;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk10[21];
            if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
                var_s1 = 1;
            }
        }
        if (var_s1 & 0xFF) {
            entry2 = &arg1->unk10[86];
            return ((s32 (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
        }
        goto block_6;
    }
block_6:
    return 8;
}

struct S21DEC4 {
    s32 unk0;
    s32 unk4;
};
s32 func_0021DEA4(s32, s32);
s32 func_0021DEC4(S21DEC4 *self) {
    return func_0021DEA4(self->unk0, self->unk4) & 0xFF;
}

struct S21DF0C {
    s32 unk0;
    s32 unk4;
};
void func_0021DEE8(s32, s32);
s32 func_0021DF0C(S21DF0C *self) {
    func_0021DEE8(self->unk0, self->unk4);
    return 0;
}

struct S21DF50 {
    s32 unk0;
    s32 unk4;
};
void func_0021DF30(s32, s32);
s32 func_0021DF50(S21DF50 *self) {
    func_0021DF30(self->unk0, self->unk4);
    return 0;
}

void func_0021DF74(s32, s32, s32, s32, s32);
void func_0021DFF8(s32 arg0) {
    func_0021DF74(arg0, 8, 0x10, 0, 1);
}

void func_0021E040(s32 arg0) {
    func_0021DF74(arg0, 8, 0x10, 0, 0);
}

void func_0021E088(s32 arg0) {
    func_0021DF74(arg0, 0, 8, 0, 1);
}

void func_0021E0D0(s32 arg0) {
    func_0021DF74(arg0, 0, 8, 0, 0);
}

void func_0021E118(s32 arg0) {
    func_0021DF74(arg0, 8, 0x10, 1, 1);
}

void func_0021E160(s32 arg0) {
    func_0021DF74(arg0, 8, 0x10, 1, 0);
}

void func_0021E1A8(s32 arg0) {
    func_0021DF74(arg0, 0, 8, 1, 1);
}

void func_0021E1F0(s32 arg0) {
    func_0021DF74(arg0, 0, 8, 1, 0);
}

struct S21E254 {
    s32 unk0;
    s32 unk4;
};
s32 func_0021E238(s32, s32);
s32 func_0021E254(S21E254 *self) {
    return ((func_0021E238(self->unk0, self->unk4) != 0) & 0xFF) & 0xFF;
}

struct S21E29C {
    s32 unk0;
    s32 unk4;
};
void func_0021E280(s32, s32);
s32 func_0021E29C(S21E29C *self) {
    func_0021E280(self->unk0, self->unk4);
    return 0;
}

struct S21E2DC {
    s32 unk0;
    s32 unk4;
};
void func_0021E2C0(s32, s32);
s32 func_0021E2DC(S21E2DC *self) {
    func_0021E2C0(self->unk0, self->unk4);
    return 0;
}

extern char D_005DD730[];
extern void *D_00677EA0;
void func_0021F1E4(void) {
    D_00677EA0 = (void *)D_005DD730;
}

struct S21F2CC {
    s32 unk0;
    PAD(4, 0x50);
    s32 unk50;
    s32 unk54;
    s32 unk58;
    f32 unk5C;
    PAD(0x60, 0x64);
    s32 unk64;
    s32 unk68;
};
void *func_0021F2CC(S21F2CC *self) {
    self->unk0 = 0;
    self->unk50 = -1;
    self->unk54 = -1;
    self->unk58 = 0;
    self->unk5C = 0.0f;
    self->unk64 = 0x80;
    self->unk68 = 0;
    return self;
}

}
