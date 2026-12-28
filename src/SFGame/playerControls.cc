/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_0066080C[];
void func_003844E4(void *);
struct S1CEDD8 { PAD(0, 0x20); void *unk20; };
void func_001CEDD8(S1CEDD8 *self, s32 flags) {
    if (self) {
        self->unk20 = D_0066080C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1CF488 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001CF488(S1CF488 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_001CF4A4(void) { return 0; }
s32 func_001CF4AC(void) { return 1; }
void func_001CF4B4(void) {}
void func_001CF4BC(void) {}
void func_001CF4C4(void) {}
void func_001CF4CC(void) {}
s32 func_001CF4D4(void) { return 1; }
void func_001CF4DC(void) {}

struct S1CF4E4 { PAD(0, 0x28); s8 unk28; };
void func_001CF4E4(S1CF4E4 *self) { self->unk28 |= 1; }

struct S1CF4F4 { PAD(0, 0x28); s8 unk28; };
void func_001CF4F4(S1CF4F4 *self) { self->unk28 &= ~1; }

struct S1CF508 { PAD(0, 0x28); s8 unk28; };
s32 func_001CF508(S1CF508 *self) { return self->unk28 & 1; }

s32 func_001CF514(void) { return 0; }
void func_001CF51C(void) {}
s32 func_001CF524(void) { return 0; }
s32 func_001CF52C(void) { return 0; }
s32 func_001CF534(void) { return 0; }
s32 func_001CF53C(void) { return 0; }
s32 func_001CF544(void) { return 0; }
s32 func_001CF54C(void) { return 0; }
void func_001CF554(void) {}

struct S1CF55C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001CF55C(S1CF55C *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S1CF5B8 { PAD(0, 0x38); char *unk38; };
char *func_001CF5B8(S1CF5B8 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S1CF5D8 { PAD(0, 0x10); VEntry *unk10; };
void func_001CF5D8(S1CF5D8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1CF604 { PAD(0, 0x10); VEntry *unk10; };
void func_001CF604(S1CF604 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1CF634 { PAD(0, 0x10); VEntry *unk10; };
void func_001CF634(S1CF634 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_001CF660(void) { return 0; }
s32 func_001CF668(void) { return 0; }
f32 func_001CF670(void) { return 1.0f; }
s32 func_001CF67C(void) { return 0; }
s32 func_001CF684(void) { return 1; }
s32 func_001CF68C(void) { return 0; }
f32 func_001CF694(void) { return 0.0f; }
void func_001CF69C(void) {}
s32 func_001CF6A4(void) { return -1; }
s32 func_001CF6AC(void) { return 1; }
f32 func_001CF6D4(void) { return 0.0f; }
void func_001CF6DC(void) {}
void func_001CF6E4(void) {}
void func_001CF6EC(void) {}
void func_001CF6F4(void) {}
void func_001CF6FC(void) {}
void func_001CF704(void) {}

extern char D_005D8FD4[];
char *func_001CF70C(void) { return D_005D8FD4; }

void *func_001CF888(void *self) { return self; }
void *func_001CF890(void *self) { return self; }

struct S1CF898 { PAD(0, 0x54); s32 unk54; };
s32 func_001CF898(S1CF898 *self) { return self->unk54; }

void *func_001CF9B8(char *self) { return self + 0xB0; }

extern void *D_0069A680;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_001CFAF0(void) {
    void *first = D_0069A680;
    func_003ABC90(first, *func_00384DA8());
}

void *func_001CFB24(void *self) { return self; }

void func_001CD794(void *);
struct S1CFD64 { PAD(0, 0x104); void *unk104; };
void func_001CFD64(S1CFD64 *self) { func_001CD794(self->unk104); }

struct S1CFE08_104 { PAD(0, 0x270); s32 unk270; };
struct S1CFE08 { PAD(0, 0x104); S1CFE08_104 *unk104; };
s32 func_001CFE08(S1CFE08 *self) { return self->unk104->unk270; }

struct S1D4E00_104 { PAD(0, 0x28); s32 unk28; };
struct S1D4E00 { PAD(0, 0x104); S1D4E00_104 *unk104; };
s32 func_001D4E00(S1D4E00 *self) { return self->unk104->unk28; }

struct S1D4F0C { PAD(0, 0x10A); s8 bits : 6; s8 flag : 1; };
void func_001D4F0C(S1D4F0C *self, u8 value) { self->flag = value; }

void func_001D5578(void) {}
s32 func_001D5580(void) { return 0; }

void func_002084C8(void *);
struct S1D5AB8 { PAD(0, 0xe0); void *unkE0; };
void func_001D5AB8(S1D5AB8 *self) { func_002084C8(self->unkE0); }

extern char D_0069A6A0[];
char *func_001D7B60(void) { return D_0069A6A0; }

void *func_001D7BB8(void *self) { return self; }

void func_001D7BC0(void *);
struct S1D7C1C { void *unk0; };
s32 func_001D7C1C(S1D7C1C *self) {
    func_001D7BC0(self->unk0);
    return 0;
}

void *func_002DA9AC(void *);
void func_001D7C9C(void *);
struct S1D7D98 { void *unk0; };
s32 func_001D7D98(S1D7D98 *self) {
    func_001D7C9C(func_002DA9AC(self->unk0));
    return 0;
}

void func_001D7DC0(void *);
struct S1D7F48 { void *unk0; };
s32 func_001D7F48(S1D7F48 *self) {
    func_001D7DC0(func_002DA9AC(self->unk0));
    return 0;
}

void *func_001CFB24(void *);
struct S1D803C_0 { PAD(0, 0x2c); s32 unk2C; };
struct S1D803C { void *unk0; };
s32 func_001D803C(S1D803C *self) { return ((S1D803C_0 *)func_001CFB24(self->unk0))->unk2C; }

s32 func_001E018C(void) { return 0; }

extern char D_00641338[];
void func_00384CF0(void *, s32);
struct S55A134 { PAD(0, 0x24); void *unk24; };
void func_0055A134(S55A134 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00641338;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005D8F94[];
char *func_005B2EC4(void) { return D_005D8F94; }

extern char D_005D8FB4[];
char *func_005B2ED0(void) { return D_005D8FB4; }

extern char D_005B2E4C[];
char *func_005B2FF8(void) { return D_005B2E4C; }

extern char D_005B2E68[];
char *func_005B3004(void) { return D_005B2E68; }

extern char D_005B2E84[];
char *func_005B3010(void) { return D_005B2E84; }

extern char D_005B2EA4[];
char *func_005B301C(void) { return D_005B2EA4; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1CF368_1;
struct S1CF368;
struct S1CF368_1 {
    s32 unk0;
    s32 unk4;
};
struct S1CF368 {
    PAD(0, 0xB0);
    S1CF368_1 *unkB0;
    s32 unkB4;
};
void *func_001CF368(S1CF368 *self) {
    S1CF368_1 *temp_a1;
    S1CF368_1 *var_v0;

    temp_a1 = self->unkB0;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unkB4)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S1CF580 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001CF580(S1CF580 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S1CF6B4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_001CF6B4(S1CF6B4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S1CF9C0_1;
struct S1CF9C0;
struct S1CF9C0_1 {
    s32 unk0;
    s32 unk4;
};
struct S1CF9C0 {
    PAD(0, 4);
    S1CF9C0_1 *unk4;
    s32 unk8;
};
void *func_001CF9C0(S1CF9C0 *self) {
    S1CF9C0_1 *temp_a1;
    S1CF9C0_1 *var_v0;

    temp_a1 = self->unk4;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk8)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S1D1418_1;
struct S1D1418;
struct S1D1418_1 {
    PAD(0, 0xB8);
    f32 unkB8;
};
struct S1D1418 {
    PAD(0, 0xE0);
    S1D1418_1 *unkE0;
};
extern f32 D_0069A6B8;
void func_001D1418(S1D1418 *self) {
    S1D1418_1 *temp_a0;

    temp_a0 = self->unkE0;
    if (temp_a0 != 0) {
        temp_a0->unkB8 = D_0069A6B8;
    }
}

struct S1D1434_1;
struct S1D1434;
struct S1D1434_1 {
    PAD(0, 0xBC);
    f32 unkBC;
};
struct S1D1434 {
    PAD(0, 0xE0);
    S1D1434_1 *unkE0;
};
void func_001D1434(S1D1434 *self) {
    S1D1434_1 *temp_a0;

    temp_a0 = self->unkE0;
    if (temp_a0 != 0) {
        temp_a0->unkBC = D_0069A6B8;
    }
}

struct S1D1450 {
    PAD(0, 0xE0);
    s32 unkE0;
};
void func_00207F00(s32);
void func_001D1450(S1D1450 *self) {
    s32 temp_a0;

    temp_a0 = self->unkE0;
    if (temp_a0 != 0) {
        func_00207F00(temp_a0);
    }
}

struct S1D14A8_1;
struct S1D14A8;
struct S1D14A8_1 {
    PAD(0, 0xC0);
    f32 unkC0;
};
struct S1D14A8 {
    PAD(0, 0xE0);
    S1D14A8_1 *unkE0;
};
void func_001D14A8(S1D14A8 *self) {
    S1D14A8_1 *temp_a0;

    temp_a0 = self->unkE0;
    if (temp_a0 != 0) {
        temp_a0->unkC0 = D_0069A6B8;
    }
}

struct S1D14C4 {
    PAD(0, 0xE0);
    s32 unkE0;
};
void func_002083D8(s32);
void func_001D14C4(S1D14C4 *self) {
    s32 temp_a0;

    temp_a0 = self->unkE0;
    if (temp_a0 != 0) {
        func_002083D8(temp_a0);
    }
}

struct S1D14EC {
    PAD(0, 0xE8);
    s32 unkE8;
};
void func_001E2BA0(s32);
void func_001D14EC(S1D14EC *self) {
    s32 temp_a0;

    temp_a0 = self->unkE8;
    if (temp_a0 != 0) {
        func_001E2BA0(temp_a0);
    }
}

struct S1D1514 {
    PAD(0, 0xE8);
    s32 unkE8;
};
void func_001E2BB4(s32);
void func_001D1514(S1D1514 *self) {
    s32 temp_a0;

    temp_a0 = self->unkE8;
    if (temp_a0 != 0) {
        func_001E2BB4(temp_a0);
    }
}

struct S1D175C {
    PAD(0, 0xE4);
    s32 unkE4;
};
extern char D_005D905C[];
s32 func_001E64B8(s32, void *, s32);
void func_0036ADA0(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_001D175C(S1D175C *self, u8 arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s2;

    temp_a0 = self->unkE4;
    if (arg1) {
        if (temp_a0 == 0) {
            var_s2 = 0;
            temp_v0 = operator_new_tracked(0xC0, 0, D_005D905C, 0x1559);
            if (temp_v0 != 0) {
                func_001E64B8(temp_v0, self, 0x11);
                var_s2 = temp_v0;
            }
            self->unkE4 = var_s2;
        }
    } else if (temp_a0 != 0) {
        func_0036ADA0(temp_a0);
        self->unkE4 = 0;
    }
}

struct S1D4D14_1;
struct S1D4D14;
struct S1D4D14_1 {
    PAD(0, 0x40);
    f32 unk40;
};
struct S1D4D14 {
    PAD(0, 0x100);
    S1D4D14_1 *unk100;
};
extern f32 D_00610368;
void func_001AA714(void *, s32, f32);
void func_001D4D14(S1D4D14 *self, S1D4D14_1 *arg1) {
    arg1->unk40 = D_00610368 * 0.5f;
    func_001AA714(arg1, 1, 0.0f);
    self->unk100 = arg1;
}

struct S1D4E0C_1;
struct S1D4E0C;
struct S1D4E0C_1 {
    s32 unk0;
    s32 unk4;
};
struct S1D4E0C {
    PAD(0, 0x1A4);
    S1D4E0C_1 *unk1A4;
    s32 unk1A8;
};
void *func_001D4E0C(S1D4E0C *self) {
    S1D4E0C_1 *temp_a1;
    S1D4E0C_1 *var_v0;

    temp_a1 = self->unk1A4;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk1A8)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S1D4E4C_1;
struct S1D4E4C;
struct S1D4E4C_1 {
    s32 unk0;
    s32 unk4;
};
struct S1D4E4C {
    PAD(0, 0x1AC);
    S1D4E4C_1 *unk1AC;
    s32 unk1B0;
};
void *func_001D4E4C(S1D4E4C *self) {
    S1D4E4C_1 *temp_a1;
    S1D4E4C_1 *var_v0;

    temp_a1 = self->unk1AC;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk1B0)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S1D4F30 {
    PAD(0, 0x10A);
    s8 unk10A;
};
s32 func_001D4F30(S1D4F30 *self) {
    return (self->unk10A & 0x40) != 0;
}

s32 func_001CF1F0(s32);
s32 func_001D4F40(s32 arg0) {
    return func_001CF1F0(arg0) == 0;
}

s32 func_001D4F40(s32);
s32 func_001D4F60(s32);
s32 func_001D5058(s32 arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (func_001D4F60(arg0) == 0 || func_001D4F40(arg0) == 0) {
        var_s1 = 1;
    }
    return var_s1 & 0xFF;
}

struct S1D533C {
    PAD(0, 0xE8);
    s32 unkE8;
};
void func_001E2BD8(s32, s32, s32);
void func_001D533C(S1D533C *self, s32 arg1, s32 arg2) {
    s32 temp_a2;

    temp_a2 = self->unkE8;
    if (temp_a2 != 0) {
        func_001E2BD8(temp_a2, arg1, arg2);
    }
}

struct S1D5370 {
    PAD(0, 0xE8);
    s32 unkE8;
};
void func_001E2BF4(s32);
void func_001D5370(S1D5370 *self) {
    s32 temp_a0;

    temp_a0 = self->unkE8;
    if (temp_a0 != 0) {
        func_001E2BF4(temp_a0);
    }
}

struct S1D57DC {
    PAD(0, 0xD0);
    s32 unkD0;
};
extern s32 D_00628A6C;
s32 func_001E4D0C(s32, void *, s32);
void func_0036C160(s32, s32);
void func_001D57DC(S1D57DC *self) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s2;

    temp_a0 = self->unkD0;
    if (temp_a0 == 0) {
        var_s2 = 0;
        temp_v0 = operator_new_tracked(0xC0, 0, D_005D905C, 0x14F9);
        if (temp_v0 != 0) {
            func_001E4D0C(temp_v0, self, 0x10);
            var_s2 = temp_v0;
        }
        self->unkD0 = var_s2;
        return;
    }
    func_0036C160(D_00628A6C, temp_a0);
}

struct S1D5868 {
    PAD(0, 0xD4);
    s32 unkD4;
};
s32 func_001E3F64(s32, void *, s32);
void func_001D5868(S1D5868 *self) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s2;

    temp_a0 = self->unkD4;
    if (temp_a0 == 0) {
        var_s2 = 0;
        temp_v0 = operator_new_tracked(0xF0, 0, D_005D905C, 0x1525);
        if (temp_v0 != 0) {
            func_001E3F64(temp_v0, self, 0xE);
            var_s2 = temp_v0;
        }
        self->unkD4 = var_s2;
        return;
    }
    func_0036C160(D_00628A6C, temp_a0);
}

struct S1D58F4_1;
struct S1D58F4;
struct S1D58F4_1 {
    PAD(0, 8);
    VEntry *unk8;
};
struct S1D58F4 {
    PAD(0, 0xD4);
    S1D58F4_1 *unkD4;
};
void func_001D58F4(S1D58F4 *self) {
    VEntry *entry;
    S1D58F4_1 *temp_a0;

    temp_a0 = self->unkD4;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk8[6];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S1D59CC {
    PAD(0, 0xF0);
    s32 unkF0;
};
void func_0036AD5C(s32, s32);
void func_001D59CC(S1D59CC *self) {
    s32 temp_a0;

    temp_a0 = self->unkF0;
    if (temp_a0 != 0) {
        func_0036AD5C(temp_a0, 1);
    }
}

struct S1D59F4 {
    PAD(0, 0xFC);
    s32 unkFC;
};
s32 func_001E9850(s32, void *, s32);
void func_001D59F4(S1D59F4 *self) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s2;

    temp_a0 = self->unkFC;
    if (temp_a0 == 0) {
        var_s2 = 0;
        temp_v0 = operator_new_tracked(0xB0, 0, D_005D905C, 0x1544);
        if (temp_v0 != 0) {
            func_001E9850(temp_v0, self, 0x1A);
            var_s2 = temp_v0;
        }
        self->unkFC = var_s2;
        return;
    }
    func_0036C160(D_00628A6C, temp_a0);
}

struct S1D5A80 {
    PAD(0, 0xFC);
    s32 unkFC;
};
void func_001D5A80(S1D5A80 *self) {
    s32 temp_a0;

    temp_a0 = self->unkFC;
    if (temp_a0 != 0) {
        func_0036ADA0(temp_a0);
        self->unkFC = 0;
    }
}

struct S1D6160_2;
struct S1D6160_1;
struct S1D6160;
struct S1D6160_2 {
    PAD(0, 0x34);
    s32 unk34;
};
struct S1D6160_1 {
    PAD(0, 0x270);
    S1D6160_2 *unk270;
};
struct S1D6160 {
    PAD(0, 0x104);
    S1D6160_1 *unk104;
    s8 unk108;
    PAD(0x109, 0x150);
    f32 unk150;
};
f32 func_001D5D48(s32);
s32 func_003F90A4(s32);
void func_001D6160(S1D6160 *self) {
    self->unk150 = func_001D5D48(func_003F90A4(self->unk104->unk270->unk34));
    self->unk108 = (s8)(self->unk108 | 0x10);
}

struct S1D6528 {
    PAD(0, 0xEC);
    s32 unkEC;
};
void func_00210AB0(s32);
void func_001D6528(S1D6528 *self) {
    s32 temp_a0;

    temp_a0 = self->unkEC;
    if (temp_a0 != 0) {
        func_00210AB0(temp_a0);
        func_0036ADA0(self->unkEC);
        self->unkEC = 0;
    }
}

struct S1D71E8 {
    PAD(0, 0x21C);
    s32 unk21C;
};
s32 func_000E9B28(s32);
void func_001D71E8(S1D71E8 *self, s32 arg1) {
    if (self->unk21C == 0) {
        self->unk21C = func_000E9B28(arg1);
    }
}

extern s32 D_0069A69C;
s32 func_001A46A8(void);
void func_003ABCB4(s32, s32);
void func_001D7B8C(void) {
    func_003ABCB4(*(s32 *)((char *)func_001A46A8()), D_0069A69C);
}

struct S1D805C {
    s32 unk0;
};
s32 func_003EF030(s32);
void func_001D805C(S1D805C *self) {
    func_003EF030(*(s32 *)((char *)(s32)func_001CFB24((void *)self->unk0) + 0x28));
}

}
