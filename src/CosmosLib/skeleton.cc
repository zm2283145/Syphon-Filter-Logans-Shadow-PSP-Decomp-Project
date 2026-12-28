/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006648C8[];
extern void *D_00628A70;
void func_003844E4(void *);
struct S3DE100 { void *unk0; };
void func_003DE100(S3DE100 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006648C8;
        D_00628A70 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006648E8[];
struct S3DE7C4 { void *unk0; };
void func_003DE7C4(S3DE7C4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006648E8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003DF3DC(void) {}

struct S3E1004_10 { PAD(0, 4); s32 unk4; };
struct S3E1004 { PAD(0, 0x10); S3E1004_10 *unk10; };
s32 func_003E1004(S3E1004 *self) { return self->unk10->unk4; }

struct S3E1010 { PAD(0, 0x14); f32 unk14; };
f32 func_003E1010(S3E1010 *self) { return self->unk14; }

void *func_003E1018(char *self) { return self + 0x24; }

struct S3E1020 { PAD(0, 0x30); s32 unk30; };
s32 func_003E1020(S3E1020 *self) { return self->unk30; }

void func_003E1D1C(void *);
void func_003E1DF0(char *self) { func_003E1D1C(self + 0x190); }

void func_003E1EFC(void *);
void func_003E1FC8(char *self) { func_003E1EFC(self + 0x190); }

void func_003E1FE4(void *);
void func_003E20B0(char *self) { func_003E1FE4(self + 0x190); }

void func_0039B770(void *);
void func_003E2414(char *self) { func_0039B770(self + 0x274); }

void *func_003E3254(void *self) { return self; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3E11F4 {
    PAD(0, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    s32 unk2C;
};
s32 func_003F90A4(s32);
s32 func_003E11F4(S3E11F4 *self, s32 arg1) {
    if (self->unk20 != 0) {
        return func_003F90A4(self->unk24 + arg1 * 0x1D0 + 0xC0);
    }
    return func_003F90A4(self->unk2C);
}

struct S3E124C {
    PAD(0, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    s32 unk2C;
};
s32 func_003F97B0(s32);
s32 func_003E124C(S3E124C *self, s32 arg1) {
    if (self->unk20 != 0) {
        return func_003F97B0(self->unk24 + arg1 * 0x1D0 + 0xC0);
    }
    return func_003F97B0(self->unk2C);
}

struct S3E13B0 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
};
void func_0028DE80(s32, f32);
void func_003DFB18(void *, s32);
void func_003E13B0(S3E13B0 *self, s32 arg1, f32 fparg0) {
    *(f32 *)((char *)(self->unk18 + arg1 * 0xC) + 4) = fparg0;
    if (self->unk20 != 0) {
        func_0028DE80(self->unk24 + arg1 * 0x1D0, fparg0);
    }
    func_003DFB18(self, 0);
}

struct S3E141C {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
};
void func_0028DE88(s32, f32);
void func_003E141C(S3E141C *self, s32 arg1, f32 fparg0) {
    *(f32 *)((char *)(self->unk18 + arg1 * 0xC) + 8) = fparg0;
    if (self->unk20 != 0) {
        func_0028DE88(self->unk24 + arg1 * 0x1D0, fparg0);
    }
    func_003DFB18(self, 0);
}

struct S3E1EE0 {
    s32 unk0;
    PAD(4, 6);
    u16 unk6;
};
s32 func_003E1EE0(S3E1EE0 *self) {
    return self->unk0 + self->unk6 * 0x14;
}

struct S3E22B0;
struct S3E22B0_1;
struct S3E22B0 {
    PAD(0, 0x24);
    s32 unk24;
    PAD(0x28, 0x2A);
    u16 unk2A;
};
struct S3E22B0_1 {
    s32 unk0;
};
void func_0028E924(s32, s32, f32);
void func_003E22B0(S3E22B0 *self, S3E22B0_1 *arg1, s32 arg2, f32 fparg0) {
    s32 temp_a2;

    temp_a2 = arg1->unk0;
    if (temp_a2 < (s32)self->unk2A) {
        func_0028E924(self->unk24 + temp_a2 * 0x1D0, arg2, fparg0);
    }
}

void func_0039B964(s32, s32);
void func_003E2430(s32 arg0, u8 arg1) {
    func_0039B964(arg0 + 0x274, arg1);
}

void func_003E1980(s32);
void func_003E2450(s32);
void func_003E25C8(s32 arg0) {
    func_003E2450(arg0);
    func_003E1980(arg0);
}

struct S3E27A0_1;
struct S3E27A0;
struct S3E27A0_1 {
    VEntry *unk0;
};
struct S3E27A0 {
    PAD(0, 8);
    S3E27A0_1 *unk8;
};
void func_003E27A0(S3E27A0 *self) {
    VEntry *entry;
    S3E27A0_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3E27D0_1;
struct S3E27D0;
struct S3E27D0_1 {
    VEntry *unk0;
};
struct S3E27D0 {
    PAD(0, 8);
    S3E27D0_1 *unk8;
};
void func_003E27D0(S3E27D0 *self, s32 arg1) {
    VEntry *entry;
    S3E27D0_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3E2800_1;
struct S3E2800;
struct S3E2800_1 {
    VEntry *unk0;
};
struct S3E2800 {
    PAD(0, 8);
    S3E2800_1 *unk8;
};
void func_003E2800(S3E2800 *self, s32 arg1) {
    VEntry *entry;
    S3E2800_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3E2830_1;
struct S3E2830;
struct S3E2830_1 {
    VEntry *unk0;
};
struct S3E2830 {
    PAD(0, 8);
    S3E2830_1 *unk8;
};
void func_003E2830(S3E2830 *self, s32 arg1) {
    VEntry *entry;
    S3E2830_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3E2894_1;
struct S3E2894;
struct S3E2894_1 {
    VEntry *unk0;
};
struct S3E2894 {
    PAD(0, 8);
    S3E2894_1 *unk8;
};
void func_003E2894(S3E2894 *self, s32 arg1) {
    VEntry *entry;
    S3E2894_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[13];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3E28C4_1;
struct S3E28C4;
struct S3E28C4_1 {
    VEntry *unk0;
};
struct S3E28C4 {
    PAD(0, 8);
    S3E28C4_1 *unk8;
};
void func_003E28C4(S3E28C4 *self, s32 arg1) {
    VEntry *entry;
    S3E28C4_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[14];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3E2964 {
    s32 unk0;
};
void func_003E25F4(s32);
void func_003E2964(s32 arg0, S3E2964 *arg1) {
    if (arg1->unk0 == 1) {
        func_003E25F4(arg0);
        func_003E2450(arg0);
        func_003E1980(arg0);
    }
}

struct S3E29A8_1;
struct S3E29A8;
struct S3E29A8_2;
struct S3E29A8_1 {
    VEntry *unk0;
};
struct S3E29A8 {
    PAD(0, 8);
    S3E29A8_1 *unk8;
};
struct S3E29A8_2 {
    s32 unk0;
};
void func_003E29A8(S3E29A8 *self, S3E29A8_2 *arg1) {
    VEntry *entry;
    S3E29A8_1 *temp_a0;

    if (arg1->unk0 == 1) {
        temp_a0 = self->unk8;
        entry = &temp_a0->unk0[3];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S3E2A60_1;
struct S3E2A60;
struct S3E2A60_2;
struct S3E2A60_1 {
    VEntry *unk0;
};
struct S3E2A60 {
    PAD(0, 8);
    S3E2A60_1 *unk8;
};
struct S3E2A60_2 {
    s32 unk0;
};
void func_003E2A60(S3E2A60 *self, S3E2A60_2 *arg1) {
    VEntry *entry;
    S3E2A60_1 *temp_a0;

    if (arg1->unk0 == 1) {
        temp_a0 = self->unk8;
        entry = &temp_a0->unk0[4];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S3E2AA0_1;
struct S3E2AA0;
struct S3E2AA0_2;
struct S3E2AA0_1 {
    VEntry *unk0;
};
struct S3E2AA0 {
    PAD(0, 8);
    S3E2AA0_1 *unk8;
};
struct S3E2AA0_2 {
    s32 unk0;
};
void func_003E2AA0(S3E2AA0 *self, S3E2AA0_2 *arg1) {
    VEntry *entry;
    S3E2AA0_1 *temp_a0;

    if (arg1->unk0 == 1) {
        temp_a0 = self->unk8;
        entry = &temp_a0->unk0[5];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S3E2AE0_1;
struct S3E2AE0;
struct S3E2AE0_2;
struct S3E2AE0_1 {
    VEntry *unk0;
};
struct S3E2AE0 {
    PAD(0, 8);
    S3E2AE0_1 *unk8;
};
struct S3E2AE0_2 {
    s32 unk0;
};
void func_003E2AE0(S3E2AE0 *self, S3E2AE0_2 *arg1) {
    VEntry *entry;
    S3E2AE0_1 *temp_a0;

    if (arg1->unk0 == 1) {
        temp_a0 = self->unk8;
        entry = &temp_a0->unk0[6];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S3E2B20_1;
struct S3E2B20;
struct S3E2B20_2;
struct S3E2B20_1 {
    VEntry *unk0;
};
struct S3E2B20 {
    PAD(0, 8);
    S3E2B20_1 *unk8;
};
struct S3E2B20_2 {
    s32 unk0;
};
void func_003E2B20(S3E2B20 *self, S3E2B20_2 *arg1) {
    VEntry *entry;
    S3E2B20_1 *temp_a0;

    if (arg1->unk0 == 1) {
        temp_a0 = self->unk8;
        entry = &temp_a0->unk0[7];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S3E2B60 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void *func_003E2B60(S3E2B60 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

extern char D_006540CC[];
void func_00574F10(void *, s32);
void func_003E31E0(s32 arg0) {
    func_00574F10(D_006540CC, arg0);
}

struct S3E3204 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern S3E3204 D_00622ED8;
extern char D_00622EE8[];
extern char D_006648D8[];
extern s32 D_006B3E00;
void func_00437838(void *);
void func_003E3204(void) {
    D_006B3E00 = 0;
    D_00628A70 = (void *)&D_00622ED8;
    D_00622ED8.unk0 = (void *)D_006648D8;
    D_00622ED8.unkC = 0;
    D_00622ED8.unk8 = 0;
    D_00622ED8.unk4 = 0;
    func_00437838(D_00622EE8);
}

}
