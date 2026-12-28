/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S63B38 { PAD(0, 0x38); char *unk38; };
char *func_00063B38(S63B38 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S63B58 { PAD(0, 0x10); VEntry *unk10; };
void func_00063B58(S63B58 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00063B84(void) { return 0; }

struct S63B8C { PAD(0, 0x10); VEntry *unk10; };
void func_00063B8C(S63B8C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S63BBC { PAD(0, 0x10); VEntry *unk10; };
void func_00063BBC(S63BBC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00063BE8(void) { return 0; }
s32 func_00063BF0(void) { return 0; }
f32 func_00063BF8(void) { return 1.0f; }
s32 func_00063C04(void) { return 0; }
s32 func_00063C0C(void) { return 1; }
s32 func_00063C14(void) { return 0; }
f32 func_00063C1C(void) { return 0.0f; }
void func_00063C24(void) {}
s32 func_00063C2C(void) { return -1; }
s32 func_00063C34(void) { return 1; }
f32 func_00063C5C(void) { return 0.0f; }
void func_00063C64(void) {}
void func_00063C6C(void) {}
void func_00063C74(void) {}
void func_00063C7C(void) {}
s32 func_00063C84(void) { return 0; }
void func_00063C8C(void) {}
void func_00063C94(void) {}

extern char D_005C4334[];
char *func_00063C9C(void) { return D_005C4334; }

extern void *D_0067C514;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_00063E5C(void) {
    void *first = D_0067C514;
    func_003ABC90(first, *func_00384DA8());
}

void *func_00063E90(void *self) { return self; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S63FC4 { PAD(0, 0x24); void *unk24; };
void func_00063FC4(S63FC4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0067C520;
s32 func_0006406C(void) { return D_0067C520; }

extern void *D_0067C524;
void func_00064178(void) {
    void *first = D_0067C524;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000641AC(void *self) { return self; }

struct S645F4 { PAD(0, 0x28); s8 unk28; };
void func_000645F4(S645F4 *self) { self->unk28 |= 1; }

struct S64604 { PAD(0, 0x28); s8 unk28; };
void func_00064604(S64604 *self) { self->unk28 &= ~1; }

void func_002DB730(void);
void func_00064BD8(void) { func_002DB730(); }

struct S64F14 { PAD(0, 0x50); s32 unk50; };
void func_00064F14(S64F14 *self, s32 value) { self->unk50 = value; }

struct S65084 { PAD(0, 0x7e); s8 unk7E; };
s8 func_00065084(S65084 *self) { return self->unk7E; }

struct S6508C { PAD(0, 0x7e); s8 unk7E; };
void func_0006508C(S6508C *self, s32 value) { self->unk7E = value; }

struct S65094 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00065094(S65094 *self) { return self->unk4C; }

struct S6509C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0006509C(S6509C *self) { return self->unk4C; }

s32 func_000650A4(void) { return 1; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_000655EC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_00065674(void *self) { return self; }
void *func_0006567C(void *self) { return self; }

extern char D_0062FD88[];
void func_00064220(void *, s32);
struct S6616C { PAD(0, 0x10); void *unk10; };
void func_0006616C(S6616C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062FD88;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00066354(void) {}

void func_00064BF4(void);
void func_0006635C(void) { func_00064BF4(); }

void func_0006448C(void);
void func_000667D0(void) { func_0006448C(); }

void func_000644E8(void);
void func_000667EC(void) { func_000644E8(); }

void func_0006454C(void);
void func_00066808(void) { func_0006454C(); }

void func_000645A8(void);
void func_00066824(void) { func_000645A8(); }

void func_00067110(void) {}
void func_000672AC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00067314(void *self) { return self; }

struct S674CC { PAD(0, 0x88); s32 unk88; };
s32 func_000674CC(S674CC *self) { return self->unk88; }

void func_000677F8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00067848(void *self) { return self; }

void func_00064BD8(void);
void func_00067B0C(void) { func_00064BD8(); }

extern char D_0067C550[];
char *func_00067C28(void) { return D_0067C550; }

void func_00067C54(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00067CA4(void *self) { return self; }

struct S68488 { PAD(0, 0x88); s32 unk88; };
s32 func_00068488(S68488 *self) { return self->unk88; }

void func_000684BC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_0006850C(void *self) { return self; }

struct S68E1C { PAD(0, 0x88); s32 unk88; };
s32 func_00068E1C(S68E1C *self) { return self->unk88; }

void func_00068E50(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00068EA0(void *self) { return self; }
void func_00069370(void) {}
void func_00069378(void) {}
void func_00069410(void) {}
void func_000695FC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0067C568;
void **func_002DA8AC(void);
void func_00069624(void) {
    void *first = D_0067C568;
    func_003ABC90(first, *func_002DA8AC());
}

void *func_00069658(void *self) { return self; }

extern char D_0067C574[];
char *func_000698BC(void) { return D_0067C574; }

void func_000698E8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern char D_0067C57C[];
char *func_000699A8(void) { return D_0067C57C; }

void func_000699D4(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_00065674(void *);
void func_001A02C4(void *, u8);
s32 func_0006A140(ScriptArgs2 *args) {
    func_001A02C4(func_00065674(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001A046C(void *, u8);
s32 func_0006A214(ScriptArgs2 *args) {
    func_001A046C(func_00065674(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00067314(void *);
void func_00066840(void *);
struct S6A2E8 { void *unk0; };
s32 func_0006A2E8(S6A2E8 *self) {
    func_00066840(func_00067314(self->unk0));
    return 0;
}

void func_00066BB4(void *);
struct S6A310 { void *unk0; };
s32 func_0006A310(S6A310 *self) {
    func_00066BB4(func_00067314(self->unk0));
    return 0;
}

void func_00066FA8(void *, s32);
s32 func_0006A35C(ScriptArgs2 *args) {
    func_00066FA8(func_00067314(args->unk0), args->unk4);
    return 0;
}

void func_00066E28(void *, s32);
s32 func_0006A38C(ScriptArgs2 *args) {
    func_00066E28(func_00067314(args->unk0), args->unk4);
    return 0;
}

void func_0006702C(void *);
struct S6A3BC { void *unk0; };
s32 func_0006A3BC(S6A3BC *self) {
    func_0006702C(func_00067314(self->unk0));
    return 0;
}

void *func_000641AC(void *);
struct S6A438_0 { PAD(0, 0x28); s32 unk28; };
struct S6A438 { void *unk0; };
s32 func_0006A438(S6A438 *self) { return ((S6A438_0 *)func_000641AC(self->unk0))->unk28; }

struct S6A458_0 { PAD(0, 0x2c); s32 unk2C; };
struct S6A458 { void *unk0; };
s32 func_0006A458(S6A458 *self) { return ((S6A458_0 *)func_000641AC(self->unk0))->unk2C; }

void *func_00063E90(void *);
struct S6A510_0 { PAD(0, 0x28); s32 unk28; };
struct S6A510 { void *unk0; };
s32 func_0006A510(S6A510 *self) { return ((S6A510_0 *)func_00063E90(self->unk0))->unk28; }

struct S6A530_0 { PAD(0, 0x2c); s32 unk2C; };
struct S6A530 { void *unk0; };
s32 func_0006A530(S6A530 *self) { return ((S6A530_0 *)func_00063E90(self->unk0))->unk2C; }

extern char D_0062FA28[];
struct S54FC0C { PAD(0, 0x24); void *unk24; };
void func_0054FC0C(S54FC0C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062FA28;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00630670[];
struct S54FC68 { PAD(0, 0x10); void *unk10; };
void func_0054FC68(S54FC68 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00630670;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S54FCC4 { PAD(0, 0x24); void *unk24; };
void func_0054FCC4(S54FCC4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00631240[];
struct S54FD20 { PAD(0, 0x10); void *unk10; };
void func_0054FD20(S54FD20 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00631240;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00631538[];
struct S54FD7C { PAD(0, 0x10); void *unk10; };
void func_0054FD7C(S54FD7C *self, s32 flags) {
    if (self) {
        self->unk10 = D_00631538;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S63C3C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00063C3C(S63C3C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S63E98;
struct S63E98_1;
struct S63E98_2;
struct S63E98 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
struct S63E98_1 {
    s32 unk0;
};
struct S63E98_2 {
    s32 unk0;
};
extern char D_0062FA58[];
extern char D_00679FD4[];
s32 func_00384CB8(void *, void *);
void *func_00063E98(S63E98 *self, s32 arg1, s32 arg2, S63E98_1 *arg3, S63E98_2 *arg4) {
    s32 var_a0;
    s32 var_a0_2;

    func_00384CB8(self, D_00679FD4);
    self->unk24 = (void *)D_0062FA58;
    self->unk28 = arg1;
    self->unk2C = arg2;
    var_a0 = -1;
    if (arg3 != 0) {
        var_a0 = arg3->unk0;
    }
    self->unk34 = var_a0;
    var_a0_2 = -1;
    if (arg4 != 0) {
        var_a0_2 = arg4->unk0;
    }
    self->unk30 = var_a0_2;
    return self;
}

struct S63F2C;
struct S63F2C_1;
struct S63F2C_2;
struct S63F2C_3;
struct S63F2C {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
struct S63F2C_1 {
    s32 unk0;
};
struct S63F2C_2 {
    s32 unk0;
};
struct S63F2C_3 {
    s32 unk0;
};
void *func_00063F2C(S63F2C *self, s32 arg1, S63F2C_1 *arg2, S63F2C_2 *arg3, S63F2C_3 *arg4) {
    s32 var_a0;
    s32 var_a0_2;

    func_00384CB8(self, D_00679FD4);
    self->unk24 = (void *)D_0062FA58;
    self->unk28 = arg1;
    var_a0 = -1;
    self->unk2C = arg2->unk0;
    if (arg3 != 0) {
        var_a0 = arg3->unk0;
    }
    self->unk34 = var_a0;
    var_a0_2 = -1;
    if (arg4 != 0) {
        var_a0_2 = arg4->unk0;
    }
    self->unk30 = var_a0_2;
    return self;
}

struct S641B4 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000641B4(S641B4 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;

    entry = &self->unk10[24];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[24];
        var_s1 = *(s32 *)((char *)((void *(*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x54);
    }
    return var_s1;
}

struct S64B90 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
void func_00064B90(S64B90 *self) {
    VEntry *entry;

    if (!(((self->unk28 & 7) == 3) & 0xFF)) {
        entry = &self->unk10[18];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S64E40_2;
struct S64E40_1;
struct S64E40;
struct S64E40_2 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S64E40_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    S64E40_2 *unk48;
};
struct S64E40 {
    PAD(0, 0x4C);
    S64E40_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00064E40(S64E40 *self) {
    VEntry *entry;
    s32 var_v0;
    S64E40_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        if ((temp_a0->unk48->unk10 != 0) & 0xFF) {
            entry = &temp_a0->unk10[38];
            var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
    return var_v0;
}

struct S64E98_1;
struct S64E98;
struct S64E98_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S64E98 {
    PAD(0, 0x4C);
    S64E98_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00064E98(S64E98 *self) {
    VEntry *entry;
    s32 var_v0;
    S64E98_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S64ED8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00064ED8(S64ED8 *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

void func_001EFF08(s32, s32);
s32 func_001EFF98(s32, s32);
s32 func_00065578(s32 arg0) {
    if (func_001EFF98(arg0, 0xFEEDBABE) != 0) {
        func_001EFF08(arg0, 4);
        return 1;
    }
    return 0;
}

struct S66110_1;
struct S66110;
struct S66110_1 {
    PAD(0, 0x78);
    s8 unk78;
    PAD(0x79, 0x7A);
    s8 unk7A;
};
struct S66110 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x4C);
    S66110_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
void func_00065860(void *, s32, s32, s32, s32);
s32 func_002D3AE8(void *);
void *func_00066110(S66110 *self, s32 arg1, s32 arg2, s32 arg3) {
    S66110_1 *temp_a0;

    func_00065860(self, arg1, arg2, arg3, 1);
    self->unk10 = (void *)D_0062FD88;
    if (self->unk7F & 1) {
        self->unk4C->unk78 = 0;
        temp_a0 = self->unk4C;
        temp_a0->unk7A = 0;
        func_002D3AE8(temp_a0);
    }
    return self;
}

struct S6731C {
    s32 unk0;
    s32 unk4;
};
void *func_0006731C(S6731C *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S67A90_1;
struct S67A90;
struct S67A90_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S67A90 {
    PAD(0, 0xA0);
    S67A90_1 *unkA0;
};
void func_00064618(void *, s32);
s32 func_000782C8(void);
void func_002D5A68(void *);
void func_00067A90(S67A90 *self, s32 arg1) {
    VEntry *entry;
    S67A90_1 *temp_a0;

    if (self->unkA0 != 0 && func_000782C8() == 3) {
        func_002D5A68(self->unkA0);
        temp_a0 = self->unkA0;
        entry = &temp_a0->unk10[28];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, -1);
    }
    func_00064618(self, arg1);
}

struct S67B28 {
    PAD(0, 0x8C);
    f32 unk8C;
    f32 unk90;
    f32 unk94;
    s32 unk98;
};
void func_00067B28(S67B28 *self, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    self->unk8C = fparg0;
    self->unk90 = fparg1;
    self->unk94 = fparg2;
    self->unk98 = arg1;
}

struct S67B70 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x80);
    u8 unk80;
};
s32 func_00064730(void *, s32, s32);
s32 func_00384764(s32, s32);
s32 func_00067B70(S67B70 *self, s32 arg1) {
    func_00064730(self, arg1, 0);
    func_00384764(arg1, self->unk80 & 0xFF);
    func_00384764(arg1, (self->unk28 & 1) & 0xFF);
    return 1;
}

struct S68238 {
    PAD(0, 0x9C);
    s32 unk9C;
    PAD(0xA0, 0xA4);
    u8 unkA4;
};
s32 func_00068238(S68238 *self, s32 arg1, u8 arg2) {
    func_00064730(self, arg1, arg2);
    self->unkA4 = (u8)(self->unk9C != 0);
    func_00384764(arg1, self->unkA4 & 0xFF);
    return 1;
}

struct S6828C {
    PAD(0, 0x94);
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    f32 unkA0;
};
void func_0006828C(S6828C *self) {
    s32 var_a1;

    var_a1 = 0;
    if (self->unk9C != 0) {
        var_a1 = 2;
    }
    self->unk94 = var_a1;
    self->unk98 = 0;
    self->unkA0 = 0.0f;
}

struct S68360_1;
struct S68360;
struct S68360_1 {
    PAD(0, 0x14);
    s32 unk14;
    PAD(0x18, 0x8A);
    u8 unk8A;
};
struct S68360 {
    PAD(0, 0x9C);
    S68360_1 *unk9C;
};
void func_00068360(S68360 *self, s32 arg1) {
    S68360_1 *temp_a2;

    temp_a2 = self->unk9C;
    if (temp_a2 != 0 && temp_a2->unk8A != 0) {
        temp_a2->unk14 = 2;
    }
    func_00064618(self, arg1);
}

struct S683A8_1;
struct S683A8;
struct S683A8_1 {
    PAD(0, 0x14);
    s32 unk14;
    PAD(0x18, 0x8A);
    u8 unk8A;
};
struct S683A8 {
    PAD(0, 0x9C);
    S683A8_1 *unk9C;
};
void func_000646A4(void *, s32);
void func_000683A8(S683A8 *self, s32 arg1) {
    S683A8_1 *temp_a2;

    temp_a2 = self->unk9C;
    if (temp_a2 != 0 && temp_a2->unk8A != 0) {
        temp_a2->unk14 = 0;
    }
    func_000646A4(self, arg1);
}

struct S68AF8 {
    PAD(0, 0xA0);
    s32 unkA0;
    PAD(0xA4, 0xA8);
    u8 unkA8;
};
s32 func_00068AF8(S68AF8 *self, s32 arg1, u8 arg2) {
    func_00064730(self, arg1, arg2);
    self->unkA8 = (u8)(self->unkA0 != 0);
    func_00384764(arg1, self->unkA8 & 0xFF);
    return 1;
}

s32 func_003EEAE0(s32, s32, s32);
s32 func_00069380(s32 arg0, s32 arg1) {
    func_003EEAE0(arg0, arg1, 0);
    return 1;
}

struct S693A0 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
    PAD(0x2C, 0x2E0);
    s8 unk2E0;
};
void func_003EEBB8(void *, s32);
void func_000693A0(S693A0 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    func_003EEBB8(self, arg1);
    self->unk2E0 = 0;
    if (((self->unk28 & 7) == 3) & 0xFF) {
        entry = &self->unk10[26];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
        entry2 = &self->unk10[25];
        ((void (*)(void *))entry2->func)((char *)self + entry2->adjust);
    }
}

struct S69594 {
    PAD(0, 0x2E1);
    u8 unk2E1;
};
void func_00069418(void *, s32);
void func_002D90C0(void *);
void func_00069594(S69594 *self) {
    if (self->unk2E1 != 0) {
        func_00069418(self, 0);
    }
    func_002D90C0(self);
}

struct S69838 {
    PAD(0, 0x80);
    u8 unk80;
};
s32 func_00069838(S69838 *self, s32 arg1) {
    func_00064730(self, arg1, 0);
    func_00384764(arg1, self->unk80 & 0xFF);
    return 1;
}

struct S69880 {
    PAD(0, 0x80);
    s8 unk80;
};
void func_000648B8(void *, s32);
s32 func_00384A50(s32);
void func_00069880(S69880 *self, s32 arg1) {
    func_000648B8(self, arg1);
    self->unk80 = func_00384A50(arg1);
}

struct S69BA0 {
    s32 unk0;
};
s32 func_00069A24(s32);
s32 func_0015270C(s32);
s32 func_002DA9AC(s32);
void func_00069BA0(S69BA0 *self) {
    func_0015270C(func_00069A24(func_002DA9AC(self->unk0)));
}

struct S69D44 {
    s32 unk0;
};
extern s32 D_00678044;
s32 func_00069BCC(s32, void *);
s32 func_00069D44(s32 arg0) {
    S69D44 sp0;

    sp0.unk0 = D_00678044;
    return func_00069BCC(arg0, &sp0);
}

struct S69D6C {
    s32 unk0;
};
s32 func_00016F48(s32);
s32 func_00069D44(s32);
void func_00069D6C(S69D6C *self) {
    func_00016F48(func_00069D44(func_002DA9AC(self->unk0)));
}

struct S69F00 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_00069D98(s32, s32, s32, s32);
void func_00069F00(S69F00 *self) {
    func_0015270C(func_00069D98(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC));
}

struct S69F44;
struct S69F44_1;
struct S69F44 {
    s32 unk0;
};
struct S69F44_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00069F44(S69F44 *self) {
    VEntry *entry;
    S69F44_1 *temp_v0;

    temp_v0 = (S69F44_1 *)(s32)func_00065674((void *)self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S69F80;
struct S69F80_1;
struct S69F80 {
    s32 unk0;
};
struct S69F80_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00069F80(S69F80 *self) {
    VEntry *entry;
    S69F80_1 *temp_v0;

    temp_v0 = (S69F80_1 *)(s32)func_00065674((void *)self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S6A338 {
    s32 unk0;
};
s32 func_0006A338(S6A338 *self) {
    return *(s32 *)((char *)*(s32 **)((char *)(s32)func_00067314((void *)self->unk0) + 0xA4));
}

struct S6A3E4 {
    s32 unk0;
};
s32 func_0006A3E4(S6A3E4 *self) {
    return *(u8 *)((char *)(s32)func_00067314((void *)self->unk0) + 0xB0) == 0;
}

struct S6A478;
struct S6A478_1;
struct S6A478 {
    s32 unk0;
};
struct S6A478_1 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
s32 func_002DD79C(void *);
void func_0006A478(S6A478 *self) {
    S6A478_1 sp0;

    sp0.unk0 = *(s32 *)((char *)(s32)func_000641AC((void *)self->unk0) + 0x34);
    func_002DA9B4(func_002DD79C(&sp0));
}

struct S6A4AC;
struct S6A4AC_1;
struct S6A4AC {
    s32 unk0;
};
struct S6A4AC_1 {
    s32 unk0;
};
void func_0006A4AC(S6A4AC *self) {
    S6A4AC_1 sp0;

    sp0.unk0 = *(s32 *)((char *)(s32)func_000641AC((void *)self->unk0) + 0x30);
    func_002DA9B4(func_002DD79C(&sp0));
}

struct S6A964;
struct S6A964_1;
struct S6A964 {
    s32 unk0;
};
struct S6A964_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0006A964(S6A964 *self) {
    VEntry *entry;
    S6A964_1 *temp_v0;

    temp_v0 = (S6A964_1 *)(s32)func_00065674((void *)self->unk0);
    entry = &temp_v0->unk10[86];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
}

}
