/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_00660F40[];
extern void *D_006298A0;
void func_003844E4(void *);
struct S234080 { void *unk0; };
void func_00234080(S234080 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660F40;
        D_006298A0 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern f32 D_0069C8A0;
f32 func_00234FD8(void) { return D_0069C8A0; }

extern u8 D_0069C89E;
u8 func_00236EB0(void) { return D_0069C89E; }

struct S237610 { PAD(0, 0x584); s32 unk584; };
s32 func_00237610(S237610 *self) { return self->unk584; }

void func_00237CB8(void);
void func_00237D08(void) { func_00237CB8(); }

struct S237E98 { PAD(0, 0x58c); s32 unk58C; };
s32 func_00237E98(S237E98 *self) { return self->unk58C; }

void func_002382C4(void *);
void func_002382FC(void) {
    func_002382C4((void *)0);
}

void func_00238378(void *);
void func_002383E0(void) {
    func_00238378((void *)0);
}

void func_002385FC(void *);
void func_00238634(void) {
    func_002385FC((void *)0);
}

void func_002386B0(void *);
void func_002386E8(void) {
    func_002386B0((void *)0);
}

void func_00238764(void *);
void func_0023879C(void) {
    func_00238764((void *)0);
}

void func_00238818(void *);
void func_00238850(void) {
    func_00238818((void *)0);
}

void func_002388CC(void *);
void func_00238904(void) {
    func_002388CC((void *)0);
}

void func_00238980(void *);
void func_002389B8(void) {
    func_00238980((void *)0);
}

void func_00238A34(void *);
void func_00238A6C(void) {
    func_00238A34((void *)0);
}

void func_00238AE8(void *);
void func_00238B20(void) {
    func_00238AE8((void *)0);
}

void func_00238C20(void);
s32 func_00238C50(void) {
    func_00238C20();
    return 0;
}

void func_00238E70(void *);
void func_00238ED8(void) {
    func_00238E70((void *)0);
}

extern u8 D_0069C89C;
u8 func_00238F74(void) { return D_0069C89C; }

extern u8 D_0069C89D;
u8 func_00238F80(void) { return D_0069C89D; }

extern f32 D_006245F8;
f32 func_00238FF4(void) { return D_006245F8; }

void func_00237F58(void);
extern char D_00622CFC[];
extern char D_005DE7E0[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *, void *, void *);
void func_005B7F64(void) {
    func_003ACAC8((void *)func_00237F58, D_00622CFC, D_005DE7E0, (void *)4, D_00622CF4, D_00622CF4, D_00622CF4, D_00622CF4);
}

void func_0023804C(void);
extern char D_005DE7F8[];
void func_005B7FAC(void) {
    func_003ACAC8((void *)func_0023804C, D_00622CFC, D_005DE7F8, (void *)4, D_00622CF4, D_00622CF4, D_00622CF4, D_00622CF4);
}

extern char D_005DE9BC[];
char *func_005B89F0(void) { return D_005DE9BC; }

extern char D_005DE9DC[];
char *func_005B89FC(void) { return D_005DE9DC; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_003849A8(s32, s32);
s32 func_003EE7F8(s32);
s32 func_00233D6C(s32 arg0, s32 arg1) {
    func_003849A8(arg1, func_003EE7F8(arg0));
    return 1;
}

s32 func_00233E20(s32 arg0, s32 arg1) {
    func_003849A8(arg1, arg0);
    return 1;
}

struct S234608 {
    f32 unk0;
    PAD(4, 0x28);
    s32 unk28;
};
s32 func_0020CA80(s32);
void *func_00234608(S234608 *self) {
    self->unk0 = 0.0f;
    self->unk28 = *(s32 *)((char *)func_0020CA80(0x54));
    return self;
}

f32 func_00234FE4(f32 fparg0) {
    f32 temp_f12;

    temp_f12 = 1.0f - fparg0;
    return 1.0f - temp_f12 * temp_f12;
}

struct S235D98 {
    PAD(0, 0x58C);
    s32 unk58C;
};
void func_002DD50C(s32);
void func_003EEEDC(s32, f32);
void func_00235D98(S235D98 *self, s32 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk58C;
    if (temp_a0 != 0) {
        func_002DD50C(temp_a0);
        func_003EEEDC(self->unk58C, 0.1f);
    }
}

struct S236A1C {
    PAD(0, 0x10);
    VEntry *unk10;
};
extern char D_005DE938[];
s32 func_002DDA44(void *, s32, s32, s32, s32, s32, s32, s32);
void func_00236A1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    VEntry *entry;
    S236A1C *temp_v0;

    temp_v0 = (S236A1C *)func_002DDA44(D_005DE938, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    if (temp_v0 != 0) {
        entry = &temp_v0->unk10[28];
        ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    }
}

struct S23754C_1;
struct S23754C;
struct S23754C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
struct S23754C {
    PAD(0, 0x58C);
    S23754C_1 *unk58C;
};
void func_0023754C(S23754C *self) {
    VEntry *entry;
    S23754C_1 *temp_a0;

    temp_a0 = self->unk58C;
    if (temp_a0 != 0 && ((temp_a0->unk28 & 7) == 3) & 0xFF) {
        entry = &temp_a0->unk10[22];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S23754C;
void func_00235C20(s32);
void func_0023736C(void);
void func_0023754C(S23754C *);
void func_003F8124(s32);
void func_002375A0(s32 arg0) {
    func_0023736C();
    func_0023754C((S23754C *)arg0);
    func_003F8124(arg0);
    func_00235C20(arg0);
}

struct S2375DC {
    s32 unk0;
};
extern S2375DC *D_00613DE8;
void func_003F8188(s32);
void func_002375DC(s32 arg0) {
    S2375DC *temp_a1;

    func_003F8188(arg0);
    temp_a1 = D_00613DE8;
    D_00613DE8 = (S2375DC *)((char *)temp_a1 + 4);
    temp_a1->unk0 = 0xE7000000;
}

struct S237A1C {
    PAD(0, 0x58C);
    s32 unk58C;
};
void func_00387F54(s32, s32);
void func_00237A1C(S237A1C *self, u8 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk58C;
    if (temp_a0 != 0) {
        func_00387F54(temp_a0, arg1);
    }
}

void func_00237BF0(s32);
void func_00237C64(s32 arg0, u8 arg1) {
    func_00237BF0(arg1);
}

struct S237C80_1;
struct S237C80;
struct S237C80_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S237C80 {
    PAD(0, 0x58C);
    S237C80_1 *unk58C;
};
void func_00237C80(S237C80 *self, f32 fparg0) {
    VEntry *entry;
    S237C80_1 *temp_a0;

    temp_a0 = self->unk58C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[98];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

void func_00238088(s32, s32);
void func_00238104(u8 arg0) {
    func_00238088(0, arg0);
}

struct S238124 {
    s32 unk0;
};
void func_00238104(u8);
s32 func_00238124(S238124 *self) {
    func_00238104((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S23814C {
    s32 unk0;
    s32 unk4;
};
s32 func_002DA9AC(s32);
s32 func_0023814C(S23814C *self) {
    func_00238088(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

struct S23818C {
    PAD(0, 0x10);
    s32 unk10;
};
extern char D_00642FE8[];
s32 func_001EDD3C(s32);
s32 func_00237618(s32);
s32 func_00387F74(s32);
s32 func_00437D94(void *, s32, void *);
s32 func_0023818C(S23818C *self) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    if (self != 0) {
        temp_v0 = func_00437D94(self, self->unk10, D_00642FE8);
        if (temp_v0 != 0) {
            var_v0 = func_001EDD3C(temp_v0);
            goto block_5;
        }
    } else {
        temp_v0_2 = func_00237618((s32)D_006298A0);
        if (temp_v0_2 != 0) {
            var_v0 = func_00387F74(temp_v0_2);
block_5:
            var_s0 = var_v0;
        }
    }
    return var_s0;
}

struct S23818C;
s32 func_0023818C(S23818C *);
void func_002C6544(s32, s32);
void func_00238204(s32 arg0, u8 arg1) {
    s32 temp_v0;

    temp_v0 = func_0023818C((S23818C *)arg0);
    if (temp_v0 != 0) {
        func_002C6544(temp_v0, arg1);
    }
}

void func_00238204(s32, u8);
void func_0023823C(u8 arg0) {
    func_00238204(0, arg0);
}

struct S23825C {
    s32 unk0;
};
void func_0023823C(u8);
s32 func_0023825C(S23825C *self) {
    func_0023823C((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S238284 {
    s32 unk0;
    s32 unk4;
};
s32 func_00238284(S238284 *self) {
    func_00238204(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

struct S23818C;
void func_002C6B00(s32, s32, s32);
void func_0023847C(s32 arg0, u8 arg1) {
    s32 temp_v0;

    temp_v0 = func_0023818C((S23818C *)arg0);
    if (temp_v0 != 0) {
        func_002C6B00(temp_v0, arg1, 0);
    }
}

void func_0023847C(s32, u8);
void func_002384B4(u8 arg0) {
    func_0023847C(0, arg0);
}

struct S2384D4 {
    s32 unk0;
};
void func_002384B4(u8);
s32 func_002384D4(S2384D4 *self) {
    func_002384B4((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S2384FC {
    s32 unk0;
    s32 unk4;
};
s32 func_002384FC(S2384FC *self) {
    func_0023847C(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

struct S23818C;
void func_002C6CB4(s32, s32);
void func_0023853C(s32 arg0, u8 arg1) {
    s32 temp_v0;

    temp_v0 = func_0023818C((S23818C *)arg0);
    if (temp_v0 != 0) {
        func_002C6CB4(temp_v0, arg1);
    }
}

void func_0023853C(s32, u8);
void func_00238574(u8 arg0) {
    func_0023853C(0, arg0);
}

struct S238594 {
    s32 unk0;
};
void func_00238574(u8);
s32 func_00238594(S238594 *self) {
    func_00238574((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S2385BC {
    s32 unk0;
    s32 unk4;
};
s32 func_002385BC(S2385BC *self) {
    func_0023853C(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

s32 func_003F8278(s32);
void func_00238B9C(u8 arg0) {
    if (func_003F8278((s32)D_006298A0) == 0) {
        func_00237BF0(arg0);
    }
}

void func_00238B9C(u8);
s32 func_00238BD8(void) {
    func_00238B9C(1);
    return 0;
}

struct S238BF8 {
    s32 unk0;
};
s32 func_00238BF8(S238BF8 *self) {
    func_00238B9C((self->unk0 != 0) & 0xFF);
    return 0;
}

void func_00238C20(void) {
    if (func_003F8278((s32)D_006298A0) == 0) {
        func_00238B9C(0);
    }
}

struct S237A1C;
void func_00237A1C(S237A1C *, u8);
void func_00238C70(u8 arg0) {
    if (func_003F8278((s32)D_006298A0) == 0) {
        func_00237618((s32)D_006298A0);
        func_00237A1C((S237A1C *)(s32)D_006298A0, arg0);
    }
}

void func_00238C70(u8);
void func_00238CC0(u8 arg0) {
    if (func_003F8278((s32)D_006298A0) == 0) {
        func_00238C70(arg0);
    }
}

struct S238CFC {
    s32 unk0;
};
void func_00238CC0(u8);
s32 func_00238CFC(S238CFC *self) {
    func_00238CC0((self->unk0 != 0) & 0xFF);
    return 0;
}

void func_00238D84(s32, s32, s32);
void func_00238DEC(s32 arg0, s32 arg1) {
    func_00238D84(0, arg0, arg1);
}

struct S238E10 {
    s32 unk0;
};
void func_00238DEC(s32, s32);
s32 func_00238E10(S238E10 *self) {
    func_00238DEC(self->unk0, 1);
    return 0;
}

struct S238E34 {
    s32 unk0;
    s32 unk4;
};
s32 func_00238E34(S238E34 *self) {
    func_00238D84(func_002DA9AC(self->unk0), self->unk4, 1);
    return 0;
}

struct S238F8C;
struct S238F8C_1;
struct S238F8C {
    PAD(0, 8);
    f32 unk8;
};
struct S238F8C_1 {
    PAD(0, 0x208);
    u8 unk208;
};
extern S238F8C_1 D_00676A40;
f32 func_00238F8C(S238F8C *self) {
    f32 var_f0;

    var_f0 = -1e7f;
    if (D_00676A40.unk208 != 0) {
        var_f0 = D_006245F8 - self->unk8;
    }
    return var_f0;
}

}
