/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005D48D4[];
char *func_001530B0(void) { return D_005D48D4; }

struct S1530BC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001530BC(S1530BC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_001530D8(void) { return 0; }
s32 func_001530E0(void) { return 1; }
void func_001530E8(void) {}
void func_001530F0(void) {}
void func_001530F8(void) {}
void func_00153100(void) {}
s32 func_00153108(void) { return 1; }
void func_00153110(void) {}
s32 func_00153118(void) { return 0; }
void func_00153120(void) {}
s32 func_00153128(void) { return 0; }
void func_00153130(void) {}

struct S15315C { PAD(0, 0x3c); s32 unk3C; };
s32 func_0015315C(S15315C *self) { return self->unk3C; }

struct S153A90 { PAD(0, 0x28); s32 unk28; };
s32 func_00153A90(S153A90 *self) { return self->unk28; }

void func_00153D08(void);
void func_00153DA4(void) { func_00153D08(); }

struct S154EBC { PAD(0, 0x28); s32 unk28; };
s32 func_00154EBC(S154EBC *self) { return self->unk28; }

void func_0015532C(void) {}

struct S155850 { PAD(0, 0x1e8); s32 unk1E8; };
s32 func_00155850(S155850 *self) { return self->unk1E8; }

struct S156A38 { PAD(0, 0x1a4); s32 unk1A4; };
void func_00156A38(S156A38 *self) { self->unk1A4 = 0; }

extern char D_0065FB8C[];
void func_003844E4(void *);
struct S156B0C { PAD(0, 4); void *unk4; };
void func_00156B0C(S156B0C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB8C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S15792C { PAD(0, 0x104); s32 unk104; };
s32 func_0015792C(S15792C *self) { return self->unk104; }

s32 func_00157D9C(void) { return 1; }
s32 func_00157DA4(void) { return 1; }

struct S158B9C { PAD(0, 0x50); f32 unk50; };
f32 func_00158B9C(S158B9C *self) { return self->unk50; }

s32 func_00158DC0(void) { return 0; }

void func_0015394C(void *);
void func_00159310(char *self) { func_0015394C(self + 0x260); }

void func_0017FC98(void *);
struct S15BA58 { PAD(0, 0x224); void *unk224; };
void func_0015BA58(S15BA58 *self) { func_0017FC98(self->unk224); }

void func_002DDD60(void);
void func_0015BAC4(void) { func_002DDD60(); }

struct S15BAE0 { PAD(0, 0x1fc); s32 unk1FC; };
void func_0015BAE0(S15BAE0 *self, s32 value) { self->unk1FC = value; }

void func_0015C3F0(void) {}
void func_0015C3F8(void) {}
s32 func_0015C400(void) { return 0; }

struct S15C828 { PAD(0, 0xec); s32 unkEC; };
void func_0015C828(S15C828 *self, s32 value) { self->unkEC = value; }

void func_0015C9FC(void) {}

void func_00155F30(void);
void func_0015CF40(void) { func_00155F30(); }

struct S15D08C { PAD(0, 0x210); s8 bits : 2; s8 flag : 1; };
void func_0015D08C(S15D08C *self, u8 value) { self->flag = value; }

struct S15D234 { PAD(0, 0xa4); f32 unkA4; };
f32 func_0015D234(S15D234 *self) { return self->unkA4; }

struct S15D23C { PAD(0, 0xa8); f32 unkA8; };
f32 func_0015D23C(S15D23C *self) { return self->unkA8; }

struct S15D25C { PAD(0, 0xa8); f32 unkA8; };
void func_0015D25C(S15D25C *self, f32 value) { self->unkA8 = value; }

void func_0015DAD8(void);
void func_0015DB8C(void) { func_0015DAD8(); }

void func_0015DBA8(void);
void func_0015DD4C(void) { func_0015DBA8(); }

void func_0015DD68(void);
void func_0015DDE8(void) { func_0015DD68(); }

f32 func_0015DE04(void) { return 1.0f; }

extern char D_0065FB6C[];
struct S15E0FC { PAD(0, 4); void *unk4; };
void func_0015E0FC(S15E0FC *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void *func_0015E374(char *self) { return self + 0x10; }
void *func_0015E3FC(char *self) { return self + 0x10; }
s32 func_0015E404(void) { return 1; }
void func_0015E5E0(void) {}
void *func_0015E5E8(void *self) { return self; }
void func_0015E6D8(void) {}
void *func_0015E6E0(void *self) { return self; }
void func_0015E6E8(void) {}

void *func_0015E5E8(void *);
struct S15E744_0 { PAD(0, 0x28); s32 unk28; };
struct S15E744 { void *unk0; };
s32 func_0015E744(S15E744 *self) { return ((S15E744_0 *)func_0015E5E8(self->unk0))->unk28; }

struct S15E764_0 { PAD(0, 0x2c); s32 unk2C; };
struct S15E764 { void *unk0; };
s32 func_0015E764(S15E764 *self) { return ((S15E764_0 *)func_0015E5E8(self->unk0))->unk2C; }

void *func_0015E6E0(void *);
struct S15E784_0 { PAD(0, 0x28); s32 unk28; };
struct S15E784 { void *unk0; };
s32 func_0015E784(S15E784 *self) { return ((S15E784_0 *)func_0015E6E0(self->unk0))->unk28; }

extern char D_00687298[];
void func_005557C0(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0015E7D8(void) {
    func_004393B0(D_00687298, (void *)0x10, (void *)0x24, (void *)func_005557C0, (void *)0, (void *)0);
}

struct S16B9D0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0016B9D0(S16B9D0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0016B9EC(void) { return 0; }
s32 func_0016B9F4(void) { return 1; }
void func_0016B9FC(void) {}
void func_0016BA04(void) {}
void func_0016BA0C(void) {}
void func_0016BA14(void) {}
s32 func_0016BA1C(void) { return 1; }

struct S555A10 { PAD(0, 4); void *unk4; };
void func_00555A10(S555A10 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S555A44 { PAD(0, 4); void *unk4; };
void func_00555A44(S555A44 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C644[];
void func_00384CF0(void *, s32);
struct S555A78 { PAD(0, 0x24); void *unk24; };
void func_00555A78(S555A78 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C644;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063CF40[];
struct S555AD4 { PAD(0, 0x24); void *unk24; };
void func_00555AD4(S555AD4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0063CF40;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063CF70[];
struct S555B30 { PAD(0, 0x24); void *unk24; };
void func_00555B30(S555B30 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0063CF70;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S555BB8 { PAD(0, 0x24); void *unk24; };
void func_00555BB8(S555BB8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0015E7A4(void);
extern char D_00622CFC[];
extern char D_005D4A1C[];
extern char D_00622CF0[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00596C08(void) {
    func_003ACAC8((void *)func_0015E7A4, D_00622CFC, D_005D4A1C, (void *)1, D_00622CF0);
}

void func_0015E7B8(void);
extern char D_005D4A38[];
extern char D_00622CE8[];
void func_00596C44(void) {
    func_003ACAC8((void *)func_0015E7B8, D_00622CFC, D_005D4A38, (void *)1, D_00622CE8);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S153164 {
    PAD(0, 0x46);
    s8 unk46;
};
void func_00153164(S153164 *self, u8 arg1) {
    self->unk46 = (s8)arg1;
}

struct S153170 {
    s32 unk0;
};
void *func_00153170(S153170 *self) {
    self->unk0 = -1;
    return self;
}

struct S1537B0 {
    s32 unk0;
    s32 unk4;
};
void *func_001537B0(S1537B0 *self) {
    self->unk4 = -2;
    self->unk0 = 0;
    return self;
}

struct S153854 {
    PAD(0, 0x66);
    u8 unk66;
};
extern void *D_00629D80;
void func_0015339C(s32, s32, s32, f32);
void func_00153854(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    if (((S153854 *)D_00629D80)->unk66 == 0 || arg3 >= 0x64) {
        func_0015339C(arg0 + (arg1 << 6), arg2, arg3, fparg0);
    }
}

struct S1538B0 {
    PAD(0, 0x66);
    u8 unk66;
};
void func_00153490(s32, s32, s32, f32);
void func_001538B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    if (((S1538B0 *)D_00629D80)->unk66 == 0 || arg3 >= 0x64) {
        func_00153490(arg0 + (arg1 << 6), arg2, arg3, fparg0);
    }
}

struct S1539D8 {
    PAD(0, 0xC);
    s8 unkC;
};
extern s8 D_00609BA4;
void func_001539D8(S1539D8 *self) {
    s8 temp_a1;

    temp_a1 = self->unkC;
    if (temp_a1 & 1) {
        self->unkC = (s8)(temp_a1 & ~2);
        D_00609BA4 = 1;
    }
}

struct S1539D8;
struct S153A04 {
    PAD(0, 0xC);
    s8 unkC;
};
void func_001539D8(S1539D8 *);
void func_00153A04(S153A04 *self, u8 arg1) {
    s32 temp_a2;
    s8 temp_a1;

    temp_a1 = self->unkC;
    temp_a2 = arg1;
    if (temp_a2 != (u32)(temp_a1 & 4) >> 2) {
        self->unkC = (s8)((temp_a1 & ~4) | (temp_a2 & 1) * 4);
        D_00609BA4 = 1;
        if (temp_a2 == 0) {
            func_001539D8((S1539D8 *)self);
        }
    }
}

struct S153A60 {
    PAD(0, 8);
    s32 unk8;
    s8 unkC;
};
void func_00153A60(S153A60 *self, s32 arg1) {
    if (self->unk8 != arg1) {
        self->unk8 = arg1;
        if (self->unkC & 4) {
            D_00609BA4 = 1;
        }
    }
}

struct S153DC0 {
    PAD(0, 8);
    s32 unk8;
};
s32 func_00384764(s32, s32);
s32 func_00153DC0(S153DC0 *self, s32 arg1) {
    func_00384764(arg1, self->unk8);
    return 1;
}

s32 func_00384504(s32, s32, s32);
void func_00153E44(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 != 0) {
        var_a2 = arg1 + 0x50;
    }
    func_00384504(arg0, var_a2, 0x1D0);
}

void func_00153E70(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 != 0) {
        var_a2 = arg1 + 0x50;
    }
    func_00384504(var_a2, arg0, 0x1D0);
}

struct S153EA0 {
    PAD(0, 0x98);
    f32 unk98;
    f32 unk9C;
    PAD(0xA0, 0xF4);
    s32 unkF4;
};
void func_00153EA0(S153EA0 *self, s32 arg1, f32 fparg0, f32 fparg1) {
    if (arg1 >= self->unkF4) {
        self->unk98 = fparg0;
        self->unk9C = fparg1;
        self->unkF4 = arg1;
    }
}

void func_00155F4C(s32, s32);
void func_00156010(s32 arg0, s32 arg1, s32 arg2) {
    func_00155F4C(arg1, arg0);
}

struct S156034 {
    PAD(0, 0x21);
    s8 unk21;
};
extern f32 D_006662C0;
extern s32 D_0068629C;
void func_00156034(s32 arg0) {
    S156034 *var_a0;
    s32 var_a1;

    D_0068629C = 4;
    var_a1 = 0;
    D_006662C0 = 0.1f;
    var_a0 = (S156034 *)D_00687298;
    do {
        var_a0->unk21 = 0;
        var_a1 += 1;
        var_a0 = (S156034 *)((char *)var_a0 + 0x24);
    } while (var_a1 < 0x10);
}

struct S1563C4_1;
struct S1563C4;
struct S1563C4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
struct S1563C4 {
    PAD(0, 0x28);
    S1563C4_1 *unk28;
};
void func_00156230(void *, s32, s32);
void func_001563C4(S1563C4 *self) {
    VEntry *entry;
    S1563C4_1 *temp_a0;

    func_00156230(self, -1, 0);
    temp_a0 = self->unk28;
    if (((temp_a0->unk28 & 7) == 3) & 0xFF) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

s32 func_00156428(s32);
s32 func_00156560(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;

    temp_a0 = func_00156428(arg0);
    if (arg1 < 0) {
        return temp_a0 != 0;
    }
    return (temp_a0 & (1 << arg1)) != 0;
}

struct S156708_1;
struct S156708;
struct S156708_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S156708 {
    PAD(0, 0x28);
    S156708_1 *unk28;
};
s32 func_00154EC4(void *);
s32 func_00156708(S156708 *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_s1;
    S156708_1 *temp_a0;

    temp_a0 = self->unk28;
    entry = &temp_a0->unk10[79];
    var_s1 = 0;
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    if (!(((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) || func_00154EC4(self) == 0) {
        var_s1 = 1;
    }
    return var_s1 & 0xFF;
}

void func_00156788(s32 arg0, s32 arg1) {
    if (arg1 >= 0) {
        func_00156230((void *)arg0, arg1, 1);
        return;
    }
    func_00156230((void *)arg0, -1, 1);
}

s32 func_001568B0(s32 arg0, s32 arg1) {
    return arg1;
}

struct S15720C_1;
struct S15720C;
struct S15720C_1 {
    PAD(0, 0x70);
    s8 unk70;
    s8 unk71;
};
struct S15720C {
    PAD(0, 0xAC);
    f32 unkAC;
    PAD(0xB0, 0xE4);
    s32 unkE4;
    PAD(0xE8, 0x1E8);
    s32 unk1E8;
    PAD(0x1EC, 0x330);
    S15720C_1 *unk330;
};
void func_00157110(void *, s32, s32);
void func_0015720C(S15720C *self, s32 arg1) {
    s32 var_a0;
    S15720C_1 *temp_a1;

    if (arg1 >= self->unkE4) {
        temp_a1 = self->unk330;
        self->unkE4 = 0;
        var_a0 = 0;
        if (!(temp_a1->unk71 & 2)) {
            var_a0 = ((u32)(temp_a1->unk70 & 0x10) >> 4) & 0xFF;
        }
        if (!(var_a0 & 0xFF)) {
            if (self->unk1E8 == 0) {
                func_00157110(self, 1, 0);
            }
            self->unkAC = 0.0f;
        }
    }
}

struct S1580A0_1;
struct S1580A0;
struct S1580A0_1 {
    PAD(0, 0x20);
    s32 unk20;
};
struct S1580A0 {
    PAD(0, 0x32C);
    S1580A0_1 *unk32C;
};
void func_00008510(void *, s32, s32);
void func_001580A0(S1580A0 *self) {
    S1580A0_1 *temp_a0;

    temp_a0 = self->unk32C;
    if (temp_a0->unk20 == 0x64) {
        func_00008510(temp_a0, 0, 0x64);
        self->unk32C->unk20 = 0;
    }
}

void func_00158438(s32 arg0) {
    D_0068629C = arg0;
}

struct S158554 {
    PAD(0, 0x54);
    s32 unk54;
};
void func_00158554(S158554 *self, s32 arg1) {
    if (arg1 >= self->unk54) {
        self->unk54 = 0;
    }
}

struct S15720C;
struct S158790 {
    PAD(0, 0xAC);
    f32 unkAC;
    PAD(0xB0, 0xE4);
    s32 unkE4;
};
void func_0015720C(S15720C *, s32);
void func_00158790(S158790 *self, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f14;

    temp_f14 = self->unkAC;
    if (!(temp_f14 <= 0.0f)) {
        temp_f12 = temp_f14 - fparg0;
        self->unkAC = temp_f12;
        if (temp_f12 <= 0.0f) {
            func_0015720C((S15720C *)self, self->unkE4);
        }
    }
}

struct S158968 {
    PAD(0, 0x1F4);
    s32 unk1F4;
    s32 unk1F8;
    PAD(0x1FC, 0x330);
    s32 unk330;
};
void func_001587D8(void *);
s32 func_0019CE70(s32);
void func_00158968(S158968 *self, s32 arg1) {
    self->unk1F8 = self->unk1F4;
    if (func_0019CE70(self->unk330) != 0) {
        func_00157110(self, 1, 0x14);
        if (self->unk1F8 != 2) {
            func_001587D8(self);
        }
    }
}

struct S158DB0_1;
struct S158DB0;
struct S158DB0_1 {
    s32 unk0;
};
struct S158DB0 {
    PAD(0, 0x33C);
    S158DB0_1 *unk33C;
};
s32 func_00158DB0(S158DB0 *self) {
    return self->unk33C->unk0 & 1;
}

struct S158DC8 {
    PAD(0, 0x1CC);
    f32 unk1CC;
    PAD(0x1D0, 0x204);
    s32 unk204;
    s32 unk208;
};
void func_00158DC8(S158DC8 *self, s32 arg1) {
    if (arg1 != self->unk208) {
        self->unk204 = arg1;
        self->unk208 = arg1;
        self->unk1CC = 0.0f;
    }
}

struct S1596E0 {
    PAD(0, 0x1B4);
    s32 unk1B4;
    PAD(0x1B8, 0x1EC);
    s32 unk1EC;
};
void func_001596E0(S1596E0 *self, s32 arg1, s32 arg2) {
    if (arg2 >= self->unk1B4) {
        self->unk1EC = arg1;
        self->unk1B4 = arg2;
    }
}

struct S159940_1;
struct S159940;
struct S159940_1 {
    s32 unk0;
};
struct S159940 {
    PAD(0, 0x33C);
    S159940_1 *unk33C;
};
s32 func_00159940(S159940 *self) {
    return (self->unk33C->unk0 & 0x20000) != 0;
}

struct S15A81C {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x330);
    s32 unk330;
};
extern s32 D_00629134;
s32 func_00158ACC(void *);
s32 func_0019B3C0(s32, s32);
s32 func_0019D41C(s32, s32, s32, s32);
s32 func_0015A81C(S15A81C *self, s32 arg1, s32 arg2) {
    s32 var_s3;

    var_s3 = 0;
    if (func_00158ACC(self) != 0 && arg2 >= 0 && func_0019B3C0(D_00629134, self->unk28) == 0) {
        var_s3 = func_0019D41C(self->unk330, arg1, arg2, 0);
    }
    return var_s3;
}

s32 func_0015B120(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 3 || arg1 == 0xF || arg1 == 0xB || arg1 == 4) {
        var_v0 = 1;
    }
    return var_v0;
}

struct S15B850_1;
struct S15B850;
struct S15B850_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S15B850 {
    PAD(0, 0x28);
    S15B850_1 *unk28;
};
void func_0015B850(S15B850 *self, s32 arg1) {
    VEntry *entry;
    S15B850_1 *temp_a0;

    temp_a0 = self->unk28;
    entry = &temp_a0->unk10[25];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S15B850;
void func_0015B850(S15B850 *, s32);
void func_0015B880(s32 arg0) {
    func_0015B850((S15B850 *)arg0, 0);
}

struct S15B89C {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x210);
    s8 unk210;
};
void func_0015B89C(S15B89C *self) {
    VEntry *entry;

    if (!(self->unk210 & 0x40)) {
        entry = &self->unk10[50];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S15B8D8 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x210);
    s8 unk210;
};
void func_0015B8D8(S15B8D8 *self) {
    VEntry *entry;

    if (!(self->unk210 & 0x40)) {
        entry = &self->unk10[50];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S15B914_1;
struct S15B914;
struct S15B914_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S15B914 {
    PAD(0, 0x28);
    S15B914_1 *unk28;
    PAD(0x2C, 0x210);
    s8 unk210;
};
void func_0015B914(S15B914 *self) {
    VEntry *entry;
    S15B914_1 *temp_a0;

    if (!(self->unk210 & 0x40)) {
        temp_a0 = self->unk28;
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S15BA28 {
    PAD(0, 0x1B0);
    s32 unk1B0;
    s32 unk1B4;
    PAD(0x1B8, 0x1EC);
    s32 unk1EC;
};
void func_0015BA28(S15BA28 *self) {
    if (self->unk1B4 == 0x64) {
        self->unk1B4 = 0;
        self->unk1EC = 1;
    }
    if (self->unk1B0 >= 0) {
        self->unk1B0 = -1;
    }
}

struct S15C830 {
    PAD(0, 0x1AC);
    s32 unk1AC;
    PAD(0x1B0, 0x1F0);
    s32 unk1F0;
};
void func_0015C830(S15C830 *self, s32 arg1, s32 arg2) {
    if (arg2 >= self->unk1AC) {
        self->unk1F0 = arg1;
        self->unk1AC = arg2;
    }
}

struct S15CBFC {
    PAD(0, 0xAC);
    f32 unkAC;
    PAD(0xB0, 0xE4);
    s32 unkE4;
    PAD(0xE8, 0x3AC);
    s8 unk3AC;
};
void func_0015CBFC(S15CBFC *self, s32 arg1, f32 fparg0) {
    if (arg1 >= self->unkE4) {
        func_00157110(self, 0, arg1);
        self->unkAC = fparg0;
        self->unk3AC = (s8)(self->unk3AC & ~8);
    }
}

void func_00153EC4(s32, s32, f32);
void func_0015CEC4(s32 arg0, f32 fparg0) {
    func_00153EC4(arg0, 0x64, fparg0);
}

void func_0015D0B0(s32, s32, s32, s32);
void func_0015D1EC(s32 arg0, s32 arg1, s32 arg2) {
    func_0015D0B0(arg0, 0, arg1, arg2);
}

struct S15D210 {
    PAD(0, 0xA0);
    f32 unkA0;
};
f32 func_0015D210(S15D210 *self) {
    f32 var_f0;

    var_f0 = self->unkA0;
    if (var_f0 < 0.0f) {
        var_f0 = D_006662C0;
    }
    return var_f0;
}

struct S15D244 {
    PAD(0, 0xA0);
    f32 unkA0;
};
f32 func_0015D244(S15D244 *self, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = self->unkA0;
    self->unkA0 = fparg0;
    return temp_f0;
}

struct S15D250 {
    PAD(0, 0xA4);
    f32 unkA4;
};
f32 func_0015D250(S15D250 *self, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = self->unkA4;
    self->unkA4 = fparg0;
    return temp_f0;
}

struct S15D264 {
    PAD(0, 0x32C);
    s32 unk32C;
};
s32 func_00009A4C(s32, s32, s32);
s32 func_0015D264(S15D264 *self, s32 arg1) {
    return func_00009A4C(self->unk32C, arg1, 1);
}

struct S15D284;
struct S15D284_1;
struct S15D284 {
    PAD(0, 0x32C);
    s32 unk32C;
};
struct S15D284_1 {
    PAD(0, 0x78);
    s8 unk78;
};
s32 func_00008AA4(s32, s32);
s32 func_0015D284(S15D284 *self, s32 arg1) {
    s32 var_s0;
    s8 temp_a0;
    S15D284_1 *temp_v0;

    var_s0 = 0;
    temp_v0 = (S15D284_1 *)func_00008AA4(self->unk32C, arg1);
    if (temp_v0 != 0) {
        temp_a0 = temp_v0->unk78;
        if (temp_a0 & 1 && temp_a0 & 2) {
            var_s0 = 1;
        }
    }
    return var_s0;
}

struct S15D458 {
    PAD(0, 0xD0);
    f32 unkD0;
    f32 unkD4;
    f32 unkD8;
    f32 unkDC;
    PAD(0xE0, 0x1C4);
    s32 unk1C4;
    PAD(0x1C8, 0x211);
    s8 unk211;
    PAD(0x212, 0x398);
    s32 unk398;
};
void func_0015D458(S15D458 *self, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 temp_a1;

    temp_a1 = self->unk1C4;
    self->unkD0 = fparg0 * 0.017453292f;
    self->unkD4 = fparg1 * 0.017453292f;
    self->unkD8 = fparg2 * 0.017453292f;
    self->unkDC = fparg3 * 0.017453292f;
    if (temp_a1 > 0) {
        self->unk398 = temp_a1;
    }
    self->unk211 = (s8)(self->unk211 | 0x80);
}

struct S15D6C4 {
    PAD(0, 0x104);
    s32 unk104;
    PAD(0x108, 0x213);
    s8 unk213;
};
void func_0015D6C4(S15D6C4 *self) {
    self->unk104 = -2;
    self->unk213 = (s8)(self->unk213 | 0x40);
}

struct S15D80C {
    PAD(0, 0xCC);
    f32 unkCC;
    PAD(0xD0, 0x210);
    s8 unk210;
};
void func_0015D80C(S15D80C *self) {
    self->unkCC = 0.0f;
    self->unk210 = (s8)(self->unk210 & ~0x40);
}

struct S15D914 {
    PAD(0, 0x114);
    s32 unk114;
};
void func_0015D878(void *, s32);
void func_0015D914(S15D914 *self, s32 arg1) {
    s32 var_a3;
    S15D914 *var_a2;

    var_a3 = 0;
    var_a2 = self;
    do {
        var_a2->unk114 = 0;
        var_a3 += 1;
        var_a2 = (S15D914 *)((char *)var_a2 + 4);
    } while (var_a3 < 0x10);
    if (arg1 != 0) {
        func_0015D878(self, arg1);
    }
}

struct S15D998;
struct S15D998_1;
struct S15D998 {
    PAD(0, 0x168);
    s32 unk168;
};
struct S15D998_1 {
    PAD(0, 0x62);
    s16 unk62;
};
void func_0015D998(S15D998 *self, S15D998_1 *arg1) {
    self->unk168 = -1;
    if (arg1 != 0) {
        self->unk168 = (s32)arg1->unk62;
    }
}

struct S15D9B4;
struct S15D9B4_1;
struct S15D9B4 {
    PAD(0, 0x164);
    s32 unk164;
};
struct S15D9B4_1 {
    PAD(0, 0x62);
    s16 unk62;
};
void func_0015D9B4(S15D9B4 *self, S15D9B4_1 *arg1) {
    self->unk164 = -1;
    if (arg1 != 0) {
        self->unk164 = (s32)arg1->unk62;
    }
}

struct S15D9D0;
struct S15D9D0_1;
struct S15D9D0 {
    PAD(0, 0x160);
    s32 unk160;
};
struct S15D9D0_1 {
    PAD(0, 0x62);
    s16 unk62;
};
void func_0015D9D0(S15D9D0 *self, S15D9D0_1 *arg1) {
    self->unk160 = -1;
    if (arg1 != 0) {
        self->unk160 = (s32)arg1->unk62;
    }
}

struct S15D9EC;
struct S15D9EC_1;
struct S15D9EC {
    PAD(0, 0x15C);
    s32 unk15C;
};
struct S15D9EC_1 {
    PAD(0, 0x62);
    s16 unk62;
};
void func_0015D9EC(S15D9EC *self, S15D9EC_1 *arg1) {
    self->unk15C = -1;
    if (arg1 != 0) {
        self->unk15C = (s32)arg1->unk62;
    }
}

struct S15E028 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void *func_0015E028(S15E028 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unk10 = -2;
    self->unkC = 0;
    return self;
}

struct S16BA24 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s8 unk14;
};
void *func_0016BA24(S16BA24 *self, s32 arg1) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = arg1;
    self->unk10 = 0;
    self->unk14 = 0;
    return self;
}

}
