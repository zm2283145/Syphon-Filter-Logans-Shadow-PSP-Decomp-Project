/* Functions between 0x170000 and 0x180000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_0062EF74;
s32 func_00171BF0(s32, s32, s32, s32, s32, f32);
s32 func_001720CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    return func_00171BF0(D_0062EF74, arg0, arg1, arg2, arg3, fparg0);
}

struct S1720FC {
    s32 unk0;
    s32 unk4;
};
s32 func_00152704(s32);
s32 func_001720CC(s32, s32, s32, s32, f32);
s32 func_002DA9AC(s32);
s32 func_001720FC(S1720FC *self) {
    s32 temp_s0;

    temp_s0 = func_002DA9AC(self->unk0);
    return func_001720CC(temp_s0, func_00152704(self->unk4), 0, 1, -1.0f) & 0xFF;
}

struct S172150 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_00172150(S172150 *self) {
    s32 temp_s1;

    temp_s1 = func_002DA9AC(self->unk0);
    return func_001720CC(temp_s1, func_00152704(self->unk4), self->unk8, 1, -1.0f) & 0xFF;
}

struct S1721AC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001721AC(S1721AC *self) {
    s32 temp_s1;

    temp_s1 = func_002DA9AC(self->unk0);
    return func_001720CC(temp_s1, func_00152704(self->unk4), self->unk8, self->unkC, -1.0f) & 0xFF;
}

extern s32 D_00632CC8;
void func_00170E9C(s32, s32, s32, s32, f32, f32);
void func_001722B0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    func_00170E9C(D_00632CC8, arg0, arg1, arg2, fparg0, fparg1);
}

struct S172E44 {
    f32 unk0;
    f32 unk4;
    PAD(8, 0x29);
    s8 unk29;
};
void func_003ED7C4(void *, s32, s32);
void func_00172E44(S172E44 *self, s32 arg1, u8 arg2, f32 fparg0) {
    func_003ED7C4((char *)self + 8, arg1, 0x20);
    self->unk0 = fparg0;
    self->unk4 = fparg0;
    self->unk29 = (s8)((self->unk29 & ~1) | (arg2 & 1));
}

struct S172E44;
void func_00172E44(S172E44 *, s32, u8, f32);
s32 func_00172EA8(s32 arg0, s32 arg1, u8 arg2) {
    func_00172E44((S172E44 *)arg0, arg1, arg2, 45.0f);
    return arg0;
}

struct S172E44;
s32 func_00172EDC(s32 arg0, s32 arg1, u8 arg2, f32 fparg0) {
    func_00172E44((S172E44 *)arg0, arg1, arg2, fparg0);
    return arg0;
}

s32 func_003844E4(void *);
void func_00172F08(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4((void *)arg0);
    }
}

struct S172F34 {
    f32 unk0;
    f32 unk4;
};
void func_00172F34(S172F34 *self) {
    self->unk4 = self->unk0;
}

struct S1751F0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001751F0(S1751F0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S175818 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00175818(S175818 *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) + 0x40;
}

struct S1760F8_1;
struct S1760F8;
struct S1760F8_1 {
    PAD(0, 0x174);
    u8 unk174;
};
struct S1760F8 {
    PAD(0, 0x5D0);
    S1760F8_1 *unk5D0;
};
void *func_001760F8(S1760F8 *self) {
    S1760F8_1 *temp_a0;
    void *var_v0;

    temp_a0 = self->unk5D0;
    var_v0 = 0;
    if (temp_a0 != 0 && temp_a0->unk174 != 0) {
        var_v0 = (void *)((char *)temp_a0 + 0x190);
    }
    return var_v0;
}

struct S176214 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00176214(S176214 *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_s0;

    entry = &self->unk10[79];
    var_s0 = 2;
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) {
        var_s0 = 0;
    }
    return var_s0;
}

struct S176280 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_00176280(S176280 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S1762B4 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_001762B4(S1762B4 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S176388 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
extern char D_006765D0[];
s32 func_00332A48(s32);
void *func_00176388(S176388 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        return (void *)func_00332A48(temp_a0);
    }
    return D_006765D0;
}

struct S1763D8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0039AC58(s32, s32);
void func_003E23A4(s32, s32, f32);
void func_001763D8(S1763D8 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
    entry2 = &self->unk10[140];
    func_0039AC58(((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x274, arg1);
}

struct S176450 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00176450(S176450 *self) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
}

struct S176A4C {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_00176A4C(S176A4C *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S176C64 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00176C64(S176C64 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

struct S176EAC {
    VEntry *unk0;
};
s32 func_00176EAC(S176EAC *self) {
    VEntry *entry;

    entry = &self->unk0[1];
    return (s32)*(u8 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8);
}

struct S17708C {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_0017708C(S17708C *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S177180 {
    PAD(0, 0x2E);
    u16 unk2E;
};
s32 func_00177180(S177180 *self) {
    return self->unk2E != 0x80;
}

struct S177190 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_00177190(S177190 *self) {
    return self->unk3E4 == 3;
}

struct S1771A0 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_001771A0(S1771A0 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S1771B0 {
    PAD(0, 0x8C5);
    s8 unk8C5;
};
s32 func_001771B0(S1771B0 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S1771C0 {
    PAD(0, 0x8E0);
    s32 unk8E0;
};
s32 func_001771C0(S1771C0 *self) {
    return self->unk8E0 != 0;
}

struct S177208 {
    PAD(0, 0x5A0);
    s8 unk5A0;
};
s32 func_00177208(S177208 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S177228 {
    PAD(0, 0x898);
    s32 unk898;
    PAD(0x89C, 0x8BC);
    s32 unk8BC;
};
void func_0004B844(s32, s32);
void func_002DD50C(s32);
void func_003EEEDC(s32, f32);
void func_00177228(S177228 *self) {
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = self->unk898;
    if (temp_a0 != 0) {
        func_0004B844(temp_a0, 0);
    }
    temp_a0_2 = self->unk8BC;
    if (temp_a0_2 != 0) {
        func_002DD50C(temp_a0_2);
        func_003EEEDC(self->unk8BC, 0.1f);
        self->unk8BC = 0;
    }
}

struct S177228;
void func_000E4538(s32);
void func_00177228(S177228 *);
void func_001775D4(s32 arg0) {
    func_000E4538(arg0);
    func_00177228((S177228 *)arg0);
}

struct S177228;
struct S1777E8 {
    PAD(0, 0x210);
    s8 unk210;
};
void func_0015B914(s32);
s32 func_00177220(s32);
void func_001777E8(s32 arg0, s32 arg1) {
    S1777E8 *temp_v0;

    func_0015B914(func_00177220(arg0));
    temp_v0 = (S1777E8 *)func_00177220(arg0);
    temp_v0->unk210 = (s8)(temp_v0->unk210 & ~0x80);
    func_00177228((S177228 *)arg0);
}

struct S177834 {
    PAD(0, 0x210);
    s8 unk210;
};
void func_0015B880(s32);
void func_00177834(s32 arg0) {
    S177834 *temp_v0;

    func_0015B880(func_00177220(arg0));
    temp_v0 = (S177834 *)func_00177220(arg0);
    temp_v0->unk210 = (s8)(temp_v0->unk210 & ~0x80);
}

struct S177228;
struct S177878 {
    PAD(0, 0x210);
    s8 unk210;
};
void func_0015B89C(s32);
void func_00177878(s32 arg0) {
    S177878 *temp_v0;

    func_0015B89C(func_00177220(arg0));
    temp_v0 = (S177878 *)func_00177220(arg0);
    temp_v0->unk210 = (s8)(temp_v0->unk210 & ~0x80);
    func_00177228((S177228 *)arg0);
}

struct S177228;
struct S1778C4 {
    PAD(0, 0x210);
    s8 unk210;
};
void func_0015B8D8(s32);
void func_001778C4(s32 arg0) {
    S1778C4 *temp_v0;

    func_0015B8D8(func_00177220(arg0));
    temp_v0 = (S1778C4 *)func_00177220(arg0);
    temp_v0->unk210 = (s8)(temp_v0->unk210 & ~0x80);
    func_00177228((S177228 *)arg0);
}

s32 func_00177910(s32 arg0) {
    return *(s32 *)((char *)*(s32 **)((char *)func_00177220(arg0) + 0x33C));
}

void func_00008510(s32, s32, s32);
void func_00177A88(s32 arg0) {
    func_00008510(*(s32 *)((char *)func_00177220(arg0) + 0x32C), 0, 0x64);
}

struct S177E44 {
    PAD(0, 0x25);
    s8 unk25;
};
void func_00177E44(s32 arg0) {
    S177E44 *temp_a0;

    temp_a0 = (S177E44 *)(*(void **)((char *)func_00177220(arg0) + 0x32C));
    temp_a0->unk25 = (s8)(temp_a0->unk25 | 1);
}

void func_001565F8(s32, s32);
void func_00178138(s32 arg0) {
    func_001565F8(func_00177220(arg0), 1);
}

s32 func_0017F4AC(s32, s32, s32);
void func_001884F4(s32, s32, s32, s32);
void func_00178160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001884F4(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 0x800, -1), arg1, arg2, arg3);
}

struct S17829C {
    PAD(0, 0x54);
    s32 unk54;
};
void func_0017829C(s32 arg0, s32 arg1) {
    S17829C *temp_v0;

    temp_v0 = (S17829C *)(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 1, -1));
    if (temp_v0 != 0) {
        temp_v0->unk54 = arg1;
    }
}

struct S1782E0 {
    PAD(0, 0x58);
    s32 unk58;
};
void func_001782E0(s32 arg0, s32 arg1) {
    S1782E0 *temp_v0;

    temp_v0 = (S1782E0 *)(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 1, -1));
    if (temp_v0 != 0) {
        temp_v0->unk58 = arg1;
    }
}

struct S178324 {
    PAD(0, 0x5C);
    f32 unk5C;
};
void func_00178324(s32 arg0, f32 fparg0) {
    S178324 *temp_v0;

    temp_v0 = (S178324 *)(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 1, -1));
    if (temp_v0 != 0) {
        temp_v0->unk5C = fparg0 * 0.5f * 0.017453292f;
    }
}

struct S178384 {
    PAD(0, 0x60);
    f32 unk60;
};
void func_00178384(s32 arg0, f32 fparg0) {
    S178384 *temp_v0;

    temp_v0 = (S178384 *)(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 1, -1));
    if (temp_v0 != 0) {
        temp_v0->unk60 = fparg0 + 0.01f;
    }
}

struct S1783D8 {
    PAD(0, 0x64);
    f32 unk64;
};
void func_001783D8(s32 arg0, f32 fparg0) {
    S1783D8 *temp_v0;

    temp_v0 = (S1783D8 *)(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 1, -1));
    if (temp_v0 != 0) {
        temp_v0->unk64 = fparg0 + 0.01f;
    }
}

struct S17842C {
    PAD(0, 0x44);
    s8 unk44;
};
void func_0017842C(s32 arg0, u8 arg1) {
    S17842C *temp_v0;

    temp_v0 = (S17842C *)(func_0017F4AC(*(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x224) + 0xC), 1, -1));
    if (temp_v0 != 0) {
        temp_v0->unk44 = (s8)(arg1 & 0xFF);
    }
}

void func_00178EB4(s32 arg0) {
    *(s32 *)((char *)func_00177220(arg0) + 0x3B0) = 0;
}

s32 func_00178F88(s32 arg0) {
    return *(s32 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x22C) + 0x10);
}

s32 func_00178FD4(s32 arg0) {
    return (s32)*(u8 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x22C) + 0x14);
}

void func_0015CD34(s32, s32);
void func_001792AC(s32 arg0) {
    func_0015CD34(func_00177220(arg0), 0);
}

void func_001792D4(s32 arg0) {
    *(s32 *)((char *)func_00177220(arg0) + 0x54) = 0;
}

void func_0015D0B0(s32, s32, s32, s32);
void func_0017943C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s1;

    var_s1 = arg1;
    if (arg1 == 0) {
        var_s1 = arg0;
    }
    func_0015D0B0(func_00177220(arg0), var_s1, arg2, -1);
}

struct S179984 {
    PAD(0, 0x211);
    s8 unk211;
};
void func_00179984(s32 arg0) {
    S179984 *temp_v0;

    temp_v0 = (S179984 *)func_00177220(arg0);
    temp_v0->unk211 = (s8)(temp_v0->unk211 & ~0x80);
}

void func_0015D9D0(s32, s32);
void func_00179BB0(s32 arg0) {
    func_0015D9D0(func_00177220(arg0), 0);
}

void func_0015D9EC(s32, s32);
void func_00179C20(s32 arg0) {
    func_0015D9EC(func_00177220(arg0), 0);
}

s32 func_00153A90(s32);
void func_0037E6F0(s32);
void func_00179E6C(s32 arg0) {
    func_0037E6F0(*(s32 *)((char *)func_00153A90(func_00177220(arg0)) + 0x380));
}

void func_0037E6FC(s32, s32, f32, f32);
void func_00179E98(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    func_0037E6FC(*(s32 *)((char *)func_00153A90(func_00177220(arg0)) + 0x380), arg1, fparg0, fparg1);
}

s32 func_00179EF0(s32 arg0) {
    return *(u16 *)((char *)*(void **)((char *)func_00177220(arg0) + 0x28) + 0x2E) != 0x80;
}

struct S179F40 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00179F40(s32 arg0) {
    VEntry *entry;
    S179F40 *temp_v0;

    temp_v0 = (S179F40 *)func_00177220(arg0);
    entry = &temp_v0->unk10[29];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

struct S179FE8 {
    PAD(0, 0x213);
    s8 unk213;
};
void func_00179FE8(s32 arg0) {
    S179FE8 *temp_v0;

    temp_v0 = (S179FE8 *)func_00177220(arg0);
    temp_v0->unk213 = (s8)(temp_v0->unk213 | 2);
}

struct S17A05C {
    PAD(0, 0x70);
    s32 unk70;
};
extern s32 D_00629D1C;
s32 func_000C6A10(s32, s32, s32, s32, s32);
void *func_0017A05C(s32 arg0) {
    S17A05C *temp_v0;

    temp_v0 = (S17A05C *)func_000C6A10(D_00629D1C, arg0, 1, 0, 0);
    temp_v0->unk70 = 3;
    return temp_v0;
}

struct S17A988;
struct S17A988_1;
struct S17A988 {
    s32 unk0;
};
struct S17A988_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0017A580(s32);
s32 func_0017A988(S17A988 *self) {
    VEntry *entry;
    S17A988_1 *temp_v0;

    temp_v0 = (S17A988_1 *)func_0017A580(self->unk0);
    entry = &temp_v0->unk10[25];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S17A9C0;
struct S17A9C0_1;
struct S17A9C0 {
    s32 unk0;
};
struct S17A9C0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0017A9C0(S17A9C0 *self) {
    VEntry *entry;
    S17A9C0_1 *temp_v0;

    temp_v0 = (S17A9C0_1 *)func_0017A580(self->unk0);
    entry = &temp_v0->unk10[26];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S17AA48 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_0017AA48(S17AA48 *self) {
    func_002DA9B4(func_0017A580(self->unk0));
}

struct S17AA6C {
    s32 unk0;
};
s32 func_00177DFC(s32);
void func_0017AA6C(S17AA6C *self) {
    func_002DA9B4(func_00177DFC(func_0017A580(self->unk0)));
}

struct S17AA98 {
    s32 unk0;
};
s32 func_00177E94(s32);
void func_0017AA98(S17AA98 *self) {
    func_002DA9B4(func_00177E94(func_0017A580(self->unk0)));
}

struct S17ABD0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_0017820C(s32, s32, s32);
s32 func_0017ABD0(S17ABD0 *self) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    temp_s0 = func_002DA9AC(self->unk4);
    return func_0017820C(temp_s1, temp_s0, func_00152704(self->unk8)) & 0xFF;
}

struct S17AE48 {
    s32 unk0;
};
void func_00177E20(s32, s32);
s32 func_0017AE48(S17AE48 *self) {
    func_00177E20(func_0017A580(self->unk0), 0);
    return 0;
}

struct S17AFCC {
    s32 unk0;
};
void func_00177B18(s32, s32);
s32 func_0017AFCC(S17AFCC *self) {
    func_00177B18(func_0017A580(self->unk0), 1);
    return 0;
}

struct S17B0B8 {
    s32 unk0;
};
void func_00179064(s32, s32);
s32 func_0017B0B8(S17B0B8 *self) {
    func_00179064(func_0017A580(self->unk0), 1);
    return 0;
}

struct S17B1D0 {
    s32 unk0;
};
void func_0017943C(s32, s32, s32);
s32 func_0017B1D0(S17B1D0 *self) {
    func_0017943C(func_0017A580(self->unk0), 0, 0xA);
    return 0;
}

struct S17B248 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_0017B248(S17B248 *self) {
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    func_0017943C(temp_s1, func_002DA9AC(self->unk4), self->unk8);
    return 0;
}

struct S17B33C {
    s32 unk0;
};
s32 func_001793B4(s32);
void func_0017B33C(S17B33C *self) {
    func_001793B4(func_0017A580(self->unk0));
}

struct S17B3B0 {
    s32 unk0;
};
s32 func_00177910(s32);
void func_0017B3B0(S17B3B0 *self) {
    func_00177910(func_0017A580(self->unk0));
}

struct S17B448 {
    s32 unk0;
};
void func_001779D0(s32, s32);
s32 func_0017B448(S17B448 *self) {
    func_001779D0(func_0017A580(self->unk0), 0x1C);
    return 0;
}

struct S17B4A4;
struct S17B4A4_1;
struct S17B4A4 {
    s32 unk0;
};
struct S17B4A4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0017B4A4(S17B4A4 *self) {
    VEntry *entry;
    S17B4A4_1 *temp_v0;

    temp_v0 = (S17B4A4_1 *)func_0017A580(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S17B4E0 {
    s32 unk0;
};
void func_001779F4(s32, s32);
s32 func_0017B4E0(S17B4E0 *self) {
    func_001779F4(func_0017A580(self->unk0), 0x1C);
    return 0;
}

struct S17B594 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_00177A18(s32, s32, s32, s32);
s32 func_0017EE84(s32);
s32 func_0017B594(S17B594 *self) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = func_0017A580(self->unk0);
    temp_s2 = self->unk4;
    func_00177A18(temp_s1, temp_s2, func_0017EE84(self->unk8), self->unkC);
    return 0;
}

struct S17B6F4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_00179084(s32, s32, s32);
s32 func_0017B6F4(S17B6F4 *self) {
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    func_00179084(temp_s1, func_002DA9AC(self->unk4), (self->unk8 != 0) & 0xFF);
    return 0;
}

struct S17B774 {
    s32 unk0;
};
s32 func_0017915C(s32);
void func_0017B774(S17B774 *self) {
    func_0017915C(func_0017A580(self->unk0));
}

struct S17B8D8 {
    s32 unk0;
};
void func_0017921C(s32, s32);
s32 func_0017B8D8(S17B8D8 *self) {
    func_0017921C(func_0017A580(self->unk0), 0x64);
    return 0;
}

struct S17B904 {
    s32 unk0;
};
void func_00179240(s32, s32);
s32 func_0017B904(S17B904 *self) {
    func_00179240(func_0017A580(self->unk0), 0x64);
    return 0;
}

struct S17B930 {
    s32 unk0;
};
void func_00179264(s32, s32);
s32 func_0017B930(S17B930 *self) {
    func_00179264(func_0017A580(self->unk0), 0x64);
    return 0;
}

struct S17BB70 {
    s32 unk0;
};
void func_0017993C(s32, s32, s32, f32);
s32 func_0017BB70(S17BB70 *self) {
    func_0017993C(func_0017A580(self->unk0), -1, -1, 0.0f);
    return 0;
}

struct S17C0EC {
    s32 unk0;
};
s32 func_0015270C(s32);
s32 func_00179680(s32);
void func_0017C0EC(S17C0EC *self) {
    func_0015270C(func_00179680(func_0017A580(self->unk0)));
}

struct S17C118 {
    s32 unk0;
};
s32 func_001796A4(s32);
void func_0017C118(S17C118 *self) {
    func_0015270C(func_001796A4(func_0017A580(self->unk0)));
}

struct S17C144 {
    s32 unk0;
};
s32 func_001796E8(s32);
void func_0017C144(S17C144 *self) {
    func_0015270C(func_001796E8(func_0017A580(self->unk0)));
}

struct S17C170 {
    s32 unk0;
};
s32 func_0017970C(s32);
void func_0017C170(S17C170 *self) {
    func_0015270C(func_0017970C(func_0017A580(self->unk0)));
}

struct S17C550 {
    s32 unk0;
};
void func_00177D2C(s32, s32);
s32 func_0017C550(S17C550 *self) {
    func_00177D2C(func_0017A580(self->unk0), 0);
    return 0;
}

struct S17C778;
struct S17C778_1;
struct S17C778 {
    s32 unk0;
};
struct S17C778_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0017C778(S17C778 *self) {
    VEntry *entry;
    S17C778_1 *temp_v0;

    temp_v0 = (S17C778_1 *)func_0017A580(self->unk0);
    entry = &temp_v0->unk10[308];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S17C7B0 {
    s32 unk0;
};
void func_00179D78(s32, s32);
s32 func_0017C7B0(S17C7B0 *self) {
    func_00179D78(func_0017A580(self->unk0), -1);
    return 0;
}

struct S17C884 {
    s32 unk0;
};
void func_00179AC0(s32, f32);
s32 func_0017C884(S17C884 *self) {
    func_00179AC0(func_0017A580(self->unk0), 0.0f);
    return 0;
}

struct S17CE94 {
    s32 unk0;
};
s32 func_00179EF0(s32);
s32 func_0017CE94(S17CE94 *self) {
    return func_00179EF0(func_0017A580(self->unk0)) & 0xFF;
}

struct S17D4DC;
struct S17D4DC_1;
struct S17D4DC {
    s32 unk0;
};
struct S17D4DC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001287F4(s32);
void func_0017D4DC(S17D4DC *self) {
    VEntry *entry;
    S17D4DC_1 *temp_v0;

    temp_v0 = (S17D4DC_1 *)func_001287F4(self->unk0);
    entry = &temp_v0->unk10[86];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

struct S17D510;
struct S17D510_1;
struct S17D510 {
    s32 unk0;
};
struct S17D510_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0017D510(S17D510 *self) {
    VEntry *entry;
    S17D510_1 *temp_v0;

    temp_v0 = (S17D510_1 *)func_0017A580(self->unk0);
    entry = &temp_v0->unk10[86];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

struct S17D5C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_00178160(s32, s32, s32, s32);
s32 func_0017D5C0(S17D5C0 *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = func_0017A580(self->unk0);
    temp_s2 = self->unk4;
    temp_s0 = func_00152704(self->unk8);
    func_00178160(temp_s1, temp_s2, temp_s0, func_00152704(self->unkC));
    return 0;
}

struct S17D798 {
    s32 unk0;
};
s32 func_0017847C(s32);
s32 func_0017D798(S17D798 *self) {
    return func_0017847C(func_0017A580(self->unk0)) & 0xFF;
}

struct S17D7C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_00178860(s32, s32, s32);
s32 func_003B4B7C(s32);
s32 func_0017D7C0(S17D7C0 *self) {
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    func_00178860(temp_s1, func_003B4B7C(self->unk4), self->unk8);
    return 0;
}

struct S17D810 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_0017892C(s32, s32, s32);
s32 func_001F8544(s32);
s32 func_0017D810(S17D810 *self) {
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    func_0017892C(temp_s1, func_001F8544(self->unk4), self->unk8);
    return 0;
}

struct S17D860 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_001789F8(s32, s32, s32);
s32 func_0017D860(S17D860 *self) {
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    func_001789F8(temp_s1, func_00152704(self->unk4), self->unk8);
    return 0;
}

struct S17DA54 {
    s32 unk0;
};
void func_00178D58(s32, s32);
s32 func_0017DA54(S17DA54 *self) {
    func_00178D58(func_0017A580(self->unk0), 1);
    return 0;
}

struct S17DAE0 {
    s32 unk0;
};
s32 func_00178DB8(s32);
s32 func_0017DAE0(S17DAE0 *self) {
    return func_00178DB8(func_0017A580(self->unk0)) & 0xFF;
}

struct S17DC38 {
    s32 unk0;
};
void func_00178ED4(s32);
void func_0017DC38(S17DC38 *self) {
    func_00178ED4(func_0017A580(self->unk0));
}

struct S17DC9C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_0016CBB4(s32);
s32 func_00178F1C(s32, s32, s32, s32);
void func_0017DC9C(S17DC9C *self) {
    s32 temp_s1;

    temp_s1 = func_0017A580(self->unk0);
    func_0016CBB4(func_00178F1C(temp_s1, func_00152704(self->unk4), self->unk8, self->unkC & 0xFF));
}

struct S17DD64 {
    s32 unk0;
};
s32 func_00178F88(s32);
void func_0017DD64(S17DD64 *self) {
    func_0016CBB4(func_00178F88(func_0017A580(self->unk0)));
}

struct S17DDC8 {
    s32 unk0;
};
s32 func_00178FD4(s32);
s32 func_0017DDC8(S17DDC8 *self) {
    return func_00178FD4(func_0017A580(self->unk0)) & 0xFF;
}

struct S17F404_1;
struct S17F404;
struct S17F404_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S17F404 {
    PAD(0, 0xC);
    S17F404_1 *unkC;
};
extern char D_005D6F78[];
s32 func_003841C4(void *, s32);
void func_0017F404(S17F404 *self, s32 arg1) {
    VEntry *entry;
    S17F404_1 *temp_a0;

    if (self != 0) {
        if (self->unkC != 0) {
            func_003841C4(D_005D6F78, 0x3E0);
            temp_a0 = self->unkC;
            if (temp_a0 != 0) {
                entry = &temp_a0->unk4[1];
                ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
            }
            self->unkC = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S17F968 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_0017F88C(s32, s32, f32, f32);
s32 func_0017F968(S17F968 *self, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = func_0017F4AC(self->unkC, arg1, -1);
    if (temp_v0 != 0) {
        var_s1 = func_0017F88C(temp_v0, arg2, fparg0, fparg1);
    }
    return var_s1;
}

struct S17F9F8 {
    PAD(0, 0x34);
    s8 unk34;
};
s32 func_0017F9DC(s32, s32, s32);
void func_0017F9F8(s32 arg0, s32 arg1) {
    S17F9F8 *temp_v0;

    temp_v0 = (S17F9F8 *)func_0017F9DC(arg0, arg1, -1);
    if (temp_v0 != 0) {
        temp_v0->unk34 = (s8)(temp_v0->unk34 | 1);
    }
}

struct S17FA2C {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x34);
    s8 unk34;
};
void func_0017FA2C(s32 arg0, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;
    S17FA2C *temp_v0;

    temp_v0 = (S17FA2C *)func_0017F9DC(arg0, arg1, -1);
    if (temp_v0 != 0) {
        entry = &temp_v0->unk4[5];
        if (((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust) != 0) {
            entry2 = &temp_v0->unk4[18];
            ((void (*)(void *, s32))entry2->func)((char *)temp_v0 + entry2->adjust, 0);
        }
        temp_v0->unk34 = (s8)(temp_v0->unk34 & ~1);
    }
}

struct S17FAC4 {
    PAD(0, 4);
    VEntry *unk4;
};
s32 func_0017FAA8(s32, s32, s32);
s32 func_0017FAC4(s32 arg0, s32 arg1) {
    VEntry *entry;
    s32 var_s0;
    S17FAC4 *temp_v0;

    var_s0 = 0;
    temp_v0 = (S17FAC4 *)func_0017FAA8(arg0, arg1, -1);
    if (temp_v0 != 0) {
        entry = &temp_v0->unk4[4];
        var_s0 = ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    }
    return var_s0;
}

struct S17FB18 {
    PAD(0, 4);
    VEntry *unk4;
};
s32 func_0017FB18(s32 arg0, s32 arg1) {
    VEntry *entry;
    s32 var_s0;
    S17FB18 *temp_v0;

    var_s0 = 0;
    temp_v0 = (S17FB18 *)func_0017F9DC(arg0, arg1, -1);
    if (temp_v0 != 0) {
        entry = &temp_v0->unk4[5];
        var_s0 = ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    }
    return var_s0;
}

struct S17FB6C {
    PAD(0, 4);
    VEntry *unk4;
};
s32 func_0017FB6C(s32 arg0, s32 arg1) {
    VEntry *entry;
    s32 var_s0;
    S17FB6C *temp_v0;

    var_s0 = 0;
    temp_v0 = (S17FB6C *)func_0017FAA8(arg0, arg1, -1);
    if (temp_v0 != 0) {
        entry = &temp_v0->unk4[19];
        var_s0 = ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    }
    return var_s0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S172F34;
struct S173338 {
    PAD(0, 4);
    s32 unk4;
};
void func_00173338(S173338 *self) {
    s32 temp_a0;
    s32 var_a2;
    S173338 *var_a1;

    var_a2 = 0;
    var_a1 = self;
    do {
        temp_a0 = var_a1->unk4;
        if (temp_a0 != 0) {
            func_00172F34((S172F34 *)temp_a0);
        }
        var_a2 += 1;
        var_a1 = (S173338 *)((char *)var_a1 + 4);
    } while (var_a2 < 0x1C);
}

}
