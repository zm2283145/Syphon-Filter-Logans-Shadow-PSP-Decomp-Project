/* Functions between 0x120000 and 0x130000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S125AEC {
    s32 unk0;
    PAD(4, 0xC);
    u8 unkC;
};
extern char D_005D175C[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_00125AEC(S125AEC *self, s32 arg1) {
    if (self != 0) {
        if (self->unkC != 0) {
            func_003841C4(D_005D175C, 0x15);
            func_003841F4(self->unk0);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S125F3C {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00125F3C(S125F3C *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) + 0x40;
}

struct S12681C_1;
struct S12681C;
struct S12681C_1 {
    PAD(0, 0x174);
    u8 unk174;
};
struct S12681C {
    PAD(0, 0x5D0);
    S12681C_1 *unk5D0;
};
void *func_0012681C(S12681C *self) {
    S12681C_1 *temp_a0;
    void *var_v0;

    temp_a0 = self->unk5D0;
    var_v0 = 0;
    if (temp_a0 != 0 && temp_a0->unk174 != 0) {
        var_v0 = (void *)((char *)temp_a0 + 0x190);
    }
    return var_v0;
}

struct S126938 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00126938(S126938 *self) {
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

struct S1269A4 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_001269A4(S1269A4 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S1269D8 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_001269D8(S1269D8 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S126AAC {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
extern char D_006765D0[];
s32 func_00332A48(s32);
void *func_00126AAC(S126AAC *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        return (void *)func_00332A48(temp_a0);
    }
    return D_006765D0;
}

struct S126AFC {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0039AC58(s32, s32);
void func_003E23A4(s32, s32, f32);
void func_00126AFC(S126AFC *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
    entry2 = &self->unk10[140];
    func_0039AC58(((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x274, arg1);
}

struct S126B74 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00126B74(S126B74 *self) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
}

struct S127170 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_00127170(S127170 *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S127388 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00127388(S127388 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

struct S1275D0 {
    VEntry *unk0;
};
s32 func_001275D0(S1275D0 *self) {
    VEntry *entry;

    entry = &self->unk0[1];
    return (s32)*(u8 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8);
}

struct S127600 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_00127600(S127600 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S1276F4 {
    PAD(0, 0x2E);
    u16 unk2E;
};
s32 func_001276F4(S1276F4 *self) {
    return self->unk2E != 0x80;
}

struct S127704 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_00127704(S127704 *self) {
    return self->unk3E4 == 3;
}

struct S127714 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_00127714(S127714 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S127724 {
    PAD(0, 0x8C5);
    s8 unk8C5;
};
s32 func_00127724(S127724 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S127734 {
    PAD(0, 0x8E0);
    s32 unk8E0;
};
s32 func_00127734(S127734 *self) {
    return self->unk8E0 != 0;
}

struct S12777C {
    PAD(0, 0x5A0);
    s8 unk5A0;
};
s32 func_0012777C(S12777C *self) {
    return (self->unk5A0 & 0x20) != 0;
}

extern s32 D_0062989C;
void func_000E9D44(s32, s32, s32, s32, s32);
s32 func_0023B130(s32, s32);
void func_00127794(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_0023B130(D_0062989C, arg1);
    if (temp_v0 >= 0) {
        func_000E9D44(arg0, temp_v0, arg2, arg3, 0);
    }
}

void func_00100F7C(s32, s32, s32, s32, f32, f32);
void func_00127B48(s32 arg0, u8 arg1) {
    func_00100F7C(arg0, 1, arg1, 1, 0.5f, 10000.0f);
}

struct S127B80_1;
struct S127B80;
struct S127B80_1 {
    PAD(0, 0xEC);
    s32 unkEC;
};
struct S127B80 {
    PAD(0, 0x8E4);
    S127B80_1 *unk8E4;
};
s32 func_0023E500(void *, s32);
s32 func_00127B80(S127B80 *self) {
    s32 temp_a0;
    s32 var_v0;
    S127B80_1 *temp_a1;

    temp_a1 = self->unk8E4;
    temp_a0 = temp_a1->unkEC;
    var_v0 = -1;
    if (temp_a0 != 0x12) {
        var_v0 = func_0023E500(temp_a1, temp_a0);
    }
    return var_v0;
}

struct S127C90 {
    PAD(0, 0x8E4);
    s32 unk8E4;
};
void func_0023DFDC(s32, s32, s32);
void func_00127C90(S127C90 *self, s32 arg1, u8 arg2) {
    func_0023DFDC(self->unk8E4, arg1, arg2);
}

struct S127CB0 {
    PAD(0, 0x8E4);
    s32 unk8E4;
};
s32 func_0023E554(s32);
s32 func_00127CB0(S127CB0 *self, s32 arg1) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = func_0023E554(arg1);
    if (temp_v0 != 0x1A && func_0023E500((void *)self->unk8E4, temp_v0) == arg1) {
        var_s2 = 1;
    }
    return var_s2;
}

struct S127EF4 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
void func_00102E30(void *);
void func_00331950(s32);
void func_00127EF4(S127EF4 *self) {
    s32 temp_a0;

    func_00102E30(self);
    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        func_00331950(temp_a0);
    }
}

struct S127F54 {
    PAD(0, 0xA0C);
    s32 unkA0C;
};
void func_001227B4(s32, s32, s32, s32, s32);
void func_00127F54(S127F54 *self, u8 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_001227B4(self->unkA0C, arg1, arg2, arg3, arg4);
}

struct S128000 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0xA0C);
    s32 unkA0C;
};
void func_00117FD8(s32, s32);
void func_00128000(S128000 *self) {
    VEntry *entry;

    entry = &self->unk10[216];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        func_00117FD8(self->unkA0C, 1);
    }
}

struct S12804C_1;
struct S12804C;
struct S12804C_1 {
    PAD(0, 0x9C);
    f32 unk9C;
};
struct S12804C {
    PAD(0, 0xA0C);
    S12804C_1 *unkA0C;
};
void func_0012804C(S12804C *self, f32 fparg0) {
    self->unkA0C->unk9C = fparg0;
}

struct S128080_1;
struct S128080;
struct S128080_1 {
    PAD(0, 0xA0);
    s8 unkA0;
};
struct S128080 {
    PAD(0, 0xA0C);
    S128080_1 *unkA0C;
};
void func_00128080(S128080 *self, u8 arg1) {
    S128080_1 *temp_a0;

    temp_a0 = self->unkA0C;
    temp_a0->unkA0 = (s8)((temp_a0->unkA0 & ~0x80) | (((arg1 & 0xFF) & 1) << 7));
}

struct S1280AC_1;
struct S1280AC;
struct S1280AC_2;
struct S1280AC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1280AC {
    PAD(0, 0x3C);
    S1280AC_1 *unk3C;
};
struct S1280AC_2 {
    PAD(0, 0x100);
    s32 unk100;
};
extern S1280AC_2 D_006765E0;
void func_001CE054(s32, s32);
void func_001280AC(S1280AC *self, s32 arg1) {
    VEntry *entry;
    s32 var_s1;
    S1280AC_1 *temp_a0;

    temp_a0 = self->unk3C;
    var_s1 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[21];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s1 = 1;
        }
    }
    if (var_s1 & 0xFF && arg1 != 0 && D_006765E0.unk100 != 0) {
        func_001CE054(D_006765E0.unk100, arg1);
    }
}

struct S128184 {
    PAD(0, 0xA10);
    s32 unkA10;
};
void func_0010AC3C(s32, f32);
void func_00128184(S128184 *self, f32 fparg0) {
    s32 temp_a0;

    temp_a0 = self->unkA10;
    if (temp_a0 != 0) {
        func_0010AC3C(temp_a0, fparg0);
    }
}

struct S1285E0 {
    PAD(0, 0x8E4);
    s32 unk8E4;
    s32 unk8E8;
};
extern char D_0060934C[];
extern s8 D_0060935C;
void func_0012E258(s32, void *, s32);
void func_00240DD0(s32, void *, s32);
s32 func_00384750(void *);
void func_001285E0(S1285E0 *self) {
    func_00384750(D_0060934C);
    func_00240DD0(self->unk8E4, D_0060934C, 1);
    func_0012E258(self->unk8E8, D_0060934C, 1);
    D_0060935C = 0;
}

void func_003088C4(s32, s32);
void func_001287FC(s32 arg0) {
    func_003088C4(arg0, 1);
}

void func_003088E4(s32, s32);
void func_00128838(s32 arg0) {
    func_003088E4(arg0, 1);
}

void func_00128874(s32 arg0) {
    func_003088C4(arg0, 3);
}

void func_001288B0(s32 arg0) {
    func_003088E4(arg0, 3);
}

void func_001288EC(s32 arg0) {
    func_003088C4(arg0, 2);
}

void func_00128928(s32 arg0) {
    func_003088E4(arg0, 2);
}

struct S1289D0;
struct S1289D0_1;
struct S1289D0 {
    s32 unk0;
};
struct S1289D0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_001287F4(s32);
s32 func_001289D0(S1289D0 *self) {
    VEntry *entry;
    S1289D0_1 *temp_v0;

    temp_v0 = (S1289D0_1 *)func_001287F4(self->unk0);
    entry = &temp_v0->unk10[316];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S128C10 {
    s32 unk0;
};
void func_00127B48(s32, u8);
s32 func_00128C10(S128C10 *self) {
    func_00127B48(func_001287F4(self->unk0), 1);
    return 0;
}

struct S127B80;
struct S128E4C {
    s32 unk0;
};
s32 func_00127B80(S127B80 *);
void func_00128E4C(S128E4C *self) {
    func_00127B80((S127B80 *)(func_001287F4(self->unk0)));
}

struct S128E70;
struct S128E70_1;
struct S128E70 {
    s32 unk0;
};
struct S128E70_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00128E70(S128E70 *self) {
    VEntry *entry;
    S128E70_1 *temp_v0;

    temp_v0 = (S128E70_1 *)func_001287F4(self->unk0);
    entry = &temp_v0->unk10[308];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S128EA8 {
    s32 unk0;
};
void func_000E9CA8(s32, s32);
s32 func_00128EA8(S128EA8 *self) {
    func_000E9CA8(func_001287F4(self->unk0), -1);
    return 0;
}

struct S128FAC {
    s32 unk0;
};
s32 func_00128FAC(S128FAC *self) {
    return (s32)*(f32 *)((char *)func_001287F4(self->unk0) + 0x1C);
}

struct S129754 {
    s32 unk0;
};
void func_003066E4(s32, s32, f32);
s32 func_00129754(S129754 *self) {
    func_003066E4(func_001287F4(self->unk0), 0, -1.0f);
    return 0;
}

struct S129BB0;
struct S129BB0_1;
struct S129BB0 {
    s32 unk0;
};
struct S129BB0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00129BB0(S129BB0 *self) {
    VEntry *entry;
    S129BB0_1 *temp_v0;

    temp_v0 = (S129BB0_1 *)func_001287F4(self->unk0);
    entry = &temp_v0->unk10[281];
    return ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust) & 0xFF;
}

struct S129BE8;
struct S129BE8_1;
struct S129BE8 {
    s32 unk0;
};
struct S129BE8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00129BE8(S129BE8 *self) {
    VEntry *entry;
    S129BE8_1 *temp_v0;

    temp_v0 = (S129BE8_1 *)func_001287F4(self->unk0);
    entry = &temp_v0->unk10[282];
    return ((s32 (*)(void *))entry->func)((char *)temp_v0 + entry->adjust) & 0xFF;
}

struct S12A00C {
    s32 unk0;
};
s32 func_00128130(s32);
s32 func_0012A00C(S12A00C *self) {
    return func_00128130(func_001287F4(self->unk0)) & 0xFF;
}

struct S12A034 {
    s32 unk0;
};
s32 func_00128144(s32);
s32 func_0012A034(S12A034 *self) {
    return func_00128144(func_001287F4(self->unk0)) & 0xFF;
}

struct S12A1D4;
struct S12A1D4_1;
struct S12A1D4 {
    s32 unk0;
};
struct S12A1D4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0012A1D4(S12A1D4 *self) {
    VEntry *entry;
    s32 temp_v0;
    S12A1D4_1 *temp_v0_2;

    temp_v0_2 = (S12A1D4_1 *)func_001287F4(self->unk0);
    entry = &temp_v0_2->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)temp_v0_2 + entry->adjust);
    return (((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) & 0xFF;
}

struct S12AA14 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
};
void *func_0012AA14(S12AA14 *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    self->unkA = 0;
    self->unk4 = 0;
    return self;
}

struct S12AA3C {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0xA);
    u16 unkA;
};
s32 func_0012AA3C(S12AA3C *self, u32 arg1, s32 arg2) {
    if (arg1 < self->unkA) {
        return *(s32 *)((char *)(self->unk4 + arg1 * 4));
    }
    return arg2;
}

extern char D_0058A034[];
extern char D_005BCE74[];
extern s32 D_00687028;
extern s32 D_0068702C;
extern u8 D_00687034;
s32 func_0043C018(s32, s32, s32);
void func_0012B988(void) {
    s32 temp_a0;
    s32 temp_a2;

    if (D_00687034 == 0) {
        D_00687034 = 1;
        temp_a0 = (s32)((char *)D_0058A034 + 0xF) & ~0xF;
        D_00687028 = temp_a0;
        temp_a2 = (s32)((char *)D_005BCE74 - temp_a0);
        D_0068702C = temp_a2;
        func_0043C018(temp_a0, 0, temp_a2);
    }
}

struct S12BB0C {
    PAD(0, 0x1464);
    s32 unk1464;
    s32 unk1468;
    s32 unk146C;
    s32 unk1470;
    s32 unk1474;
    s32 unk1478;
    s32 unk147C;
    s32 unk1480;
};
void func_0012BB0C(S12BB0C *self) {
    self->unk1464 = 0x18;
    self->unk1468 = 0x30;
    self->unk146C = 0x1F;
    self->unk1470 = 0xC;
    self->unk1474 = 6;
    self->unk1478 = 7;
    self->unk147C = 2;
    self->unk1480 = 3;
}

struct S12BB50 {
    PAD(0, 0x1464);
    s32 unk1464;
    PAD(0x1468, 0x1484);
    s32 unk1484;
};
s32 func_0012BB50(S12BB50 *self, s32 arg1, s32 arg2) {
    s32 var_v0;
    S12BB50 *var_a2;

    var_v0 = 0;
    var_a2 = self;
loop_1:
    if (var_a2->unk1464 != arg1) {
        var_v0 += 1;
        var_a2 = (S12BB50 *)((char *)var_a2 + 4);
        if (var_v0 >= 8) {
            return -1;
        }
        goto loop_1;
    }
    self->unk1484 = var_v0;
    return var_v0;
}

extern s32 D_005959DC;
extern char D_005D1F90[];
extern char D_005D205C[];
extern char D_006093A0[];
extern void *D_0068703C;
extern s32 D_00687040;
extern s32 D_00687044;
extern s32 D_00687048;
extern char func_0012C694[];
s32 func_0012C668(void);
s32 func_003AC134(void *, void *, s32, s32);
s32 func_003ACBEC(void *, void *, s32);
s32 func_005959E0(void);
void func_0012C6F0(void) {
    D_00687048 = func_003ACBEC(D_005D205C, D_006093A0, 4);
    D_0068703C = (void *)D_005D1F90;
    D_00687044 = func_003AC134(D_005D1F90, func_0012C694, 1, 0);
    D_00687040 = *(s32 *)((char *)func_0012C668());
    D_005959DC = func_005959E0();
}

struct S12EA80 {
    s32 unk0;
    s32 unk4;
};
void func_0012E3F4(s32, s32, s32);
s32 func_0012EA80(S12EA80 *self) {
    func_0012E3F4(self->unk0, self->unk4, 0);
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S12AA3C;
s32 func_0043AC68(s32);
s32 func_0012AA6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_0012AA3C((S12AA3C *)arg0, arg1, 0);
    if (temp_v0 != 0) {
        return func_0043AC68(temp_v0);
    }
    return arg2;
}

}
