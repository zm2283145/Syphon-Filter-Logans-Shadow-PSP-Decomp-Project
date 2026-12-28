/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S3E7D0 { PAD(0, 0x38); char *unk38; };
char *func_0003E7D0(S3E7D0 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S3E7F0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003E7F0(S3E7F0 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3E81C { PAD(0, 0x10); VEntry *unk10; };
void func_0003E81C(S3E81C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3E84C { PAD(0, 0x10); VEntry *unk10; };
void func_0003E84C(S3E84C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0003E878(void) { return 0; }
f32 func_0003E880(void) { return 1.0f; }
s32 func_0003E88C(void) { return 0; }
s32 func_0003E894(void) { return 1; }
s32 func_0003E89C(void) { return 0; }
f32 func_0003E8A4(void) { return 0.0f; }
void func_0003E8AC(void) {}
s32 func_0003E8B4(void) { return -1; }
f32 func_0003E8DC(void) { return 0.0f; }
void func_0003E8E4(void) {}
void func_0003E8EC(void) {}

extern char D_005C18C8[];
char *func_0003E8F4(void) { return D_005C18C8; }

struct S3E900 { PAD(0, 0x28); s8 unk28; };
void func_0003E900(S3E900 *self) { self->unk28 |= 1; }

struct S3E910 { PAD(0, 0x28); s8 unk28; };
void func_0003E910(S3E910 *self) { self->unk28 &= ~1; }

struct S3E9F8 { PAD(0, 0x50); s32 unk50; };
void func_0003E9F8(S3E9F8 *self, s32 value) { self->unk50 = value; }

struct S3EA00 { PAD(0, 0x7e); s8 unk7E; };
s8 func_0003EA00(S3EA00 *self) { return self->unk7E; }

struct S3EA08 { PAD(0, 0x7e); s8 unk7E; };
void func_0003EA08(S3EA08 *self, s32 value) { self->unk7E = value; }

struct S3EA10 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0003EA10(S3EA10 *self) { return self->unk4C; }

struct S3EA18 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0003EA18(S3EA18 *self) { return self->unk4C; }

s32 func_0003EA20(void) { return 1; }

struct S3EB4C { PAD(0, 0x50); s8 unk50; };
void func_0003EB4C(S3EB4C *self) { self->unk50 = 1; }

struct S3EB58 { PAD(0, 0x50); s8 unk50; };
void func_0003EB58(S3EB58 *self) { self->unk50 = 0; }

s32 func_0003EC4C(void) { return 1; }

extern char D_0062D694[];
void func_003844E4(void *);
struct S3F254 { PAD(0, 8); void *unk8; };
void func_0003F254(S3F254 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0003F2F0(void) {}
void func_0003F2F8(void) {}
void func_0003F300(void) {}
s32 func_0003F308(void) { return 1; }
s32 func_0003F7AC(void) { return 0; }
s32 func_0003F7B4(void) { return 1; }
s32 func_0003FC5C(void) { return 1; }
s32 func_0003FC9C(void) { return 1; }
s32 func_0003FCA4(void) { return 2; }
s32 func_0003FCAC(void) { return 0; }
s32 func_0003FDC4(void) { return 3; }
s32 func_0003FDCC(void) { return 1; }
s32 func_0003FE68(void) { return 4; }
s32 func_0003FE70(void) { return 1; }
s32 func_0003FFFC(void) { return 5; }
s32 func_00040004(void) { return 0; }

void func_00040424(void);
void func_00040504(void) { func_00040424(); }

void func_000644E8(void);
void func_00040840(void) { func_000644E8(); }

void func_000645A8(void);
void func_000408E4(void) { func_000645A8(); }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00041368(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_000413E8(void *self) { return self; }

extern void *D_00679FBC;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000414D4(void) {
    void *first = D_00679FBC;
    func_003ABC90(first, *func_00384DA8());
}

void *func_00041508(void *self) { return self; }

void *func_000413E8(void *);
void *func_002DA9AC(void *);
void func_00040574(void *, void *);
s32 func_00041828(ScriptArgs2 *args) {
    void *first = func_000413E8(args->unk0);
    func_00040574(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_000409B0(void *, s32);
s32 func_00041A3C(ScriptArgs2 *args) {
    func_000409B0(func_000413E8(args->unk0), args->unk4);
    return 0;
}

void func_00040A70(void *, s32);
s32 func_00041A6C(ScriptArgs2 *args) {
    func_00040A70(func_000413E8(args->unk0), args->unk4);
    return 0;
}

void *func_00041508(void *);
struct S41A9C_0 { PAD(0, 0x28); s32 unk28; };
struct S41A9C { void *unk0; };
s32 func_00041A9C(S41A9C *self) { return ((S41A9C_0 *)func_00041508(self->unk0))->unk28; }

struct S41ABC_0 { PAD(0, 0x2c); s32 unk2C; };
struct S41ABC { void *unk0; };
s32 func_00041ABC(S41ABC *self) { return ((S41ABC_0 *)func_00041508(self->unk0))->unk2C; }

extern char D_0062DBB4[];
void func_00384CF0(void *, s32);
struct S54CA98 { PAD(0, 0x24); void *unk24; };
void func_0054CA98(S54CA98 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062DBB4;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CCE0 { PAD(0, 8); void *unk8; };
void func_0054CCE0(S54CCE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062DB84[];
struct S54CD14 { PAD(0, 0x24); void *unk24; };
void func_0054CD14(S54CD14 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062DB84;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CD70 { PAD(0, 8); void *unk8; };
void func_0054CD70(S54CD70 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CDA4 { PAD(0, 8); void *unk8; };
void func_0054CDA4(S54CDA4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CDD8 { PAD(0, 8); void *unk8; };
void func_0054CDD8(S54CDD8 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CE0C { PAD(0, 8); void *unk8; };
void func_0054CE0C(S54CE0C *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D09C[];
struct S54D570 { PAD(0, 0x24); void *unk24; };
void func_0054D570(S54D570 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065D09C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3E8BC {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0003E8BC(S3E8BC *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S3E924_2;
struct S3E924_1;
struct S3E924;
struct S3E924_2 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S3E924_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    S3E924_2 *unk48;
};
struct S3E924 {
    PAD(0, 0x4C);
    S3E924_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0003E924(S3E924 *self) {
    VEntry *entry;
    s32 var_v0;
    S3E924_1 *temp_a0;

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

struct S3E97C_1;
struct S3E97C;
struct S3E97C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S3E97C {
    PAD(0, 0x4C);
    S3E97C_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0003E97C(S3E97C *self) {
    VEntry *entry;
    s32 var_v0;
    S3E97C_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S3E9BC {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0003E9BC(S3E9BC *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

struct S3EA28 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0003EA28(S3EA28 *self) {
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

struct S3F288_1;
struct S3F288;
struct S3F288_1 {
    PAD(0, 8);
    VEntry *unk8;
};
struct S3F288 {
    PAD(0, 4);
    S3F288_1 *unk4;
};
extern char D_005C1944[];
s32 func_003841C4(void *, s32);
s32 func_0003F288(S3F288 *self) {
    VEntry *entry;
    S3F288_1 *temp_a0;

    if (self->unk4 != 0) {
        func_003841C4(D_005C1944, 0x11C);
        temp_a0 = self->unk4;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk8[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        self->unk4 = 0;
    }
    return 0;
}

struct S3F310 {
    s32 unk0;
    s32 unk4;
    void *unk8;
};
extern char D_0062D6DC[];
s32 func_003879E0(void *);
void *func_0003F310(S3F310 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = (void *)D_0062D6DC;
    func_003879E0((char *)self + 0xC);
    return self;
}

struct S3F350 {
    PAD(0, 0x54);
    s32 unk54;
};
s32 func_0003F350(S3F350 *self) {
    return self->unk54 > 0;
}

struct S3F690 {
    s32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    s8 unk10;
};
extern char D_0062D724[];
void *func_0003F690(S3F690 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = (void *)D_0062D724;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

struct S40B30_1;
struct S40B30;
struct S40B30_1 {
    PAD(0, 8);
    VEntry *unk8;
};
struct S40B30 {
    PAD(0, 0xB0);
    S40B30_1 *unkB0;
};
s32 func_00040B30(S40B30 *self) {
    VEntry *entry;
    S40B30_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk8[3];
    return ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S40C34 {
    PAD(0, 0xD2);
    u16 unkD2;
};
s32 func_00040C34(S40C34 *self) {
    return (s32)self->unkD2 > 0;
}

struct S40B30;
struct S41764 {
    s32 unk0;
};
s32 func_00040B30(S40B30 *);
void func_00041764(S41764 *self) {
    func_00040B30((S40B30 *)((s32)func_000413E8((void *)self->unk0)));
}

struct S40C34;
struct S41788 {
    s32 unk0;
};
s32 func_00040C34(S40C34 *);
void func_00041788(S41788 *self) {
    func_00040C34((S40C34 *)((s32)func_000413E8((void *)self->unk0)));
}

struct S417DC {
    s32 unk0;
};
s32 func_000417DC(S417DC *self) {
    return *(s32 *)((char *)*(void **)((char *)(s32)func_000413E8((void *)self->unk0) + 0x9C) + 0x4C);
}

struct S418A0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_00040F54(s32, s32, s32, s32);
s32 func_000418A0(S418A0 *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = (s32)func_000413E8((void *)self->unk0);
    temp_s2 = self->unk4;
    temp_s0 = (s32)func_002DA9AC((void *)self->unk8);
    func_00040F54(temp_s1, temp_s2, temp_s0, (s32)func_002DA9AC((void *)self->unkC));
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3F288;
struct S3F350;
struct S3F690;
struct S3F6B4_2;
struct S3F6B4_1;
struct S3F6B4;
struct S3F6B4_2 {
    PAD(0, 0x1C);
    s32 unk1C;
};
struct S3F6B4_1 {
    PAD(0, 0x9C);
    S3F6B4_2 *unk9C;
};
struct S3F6B4 {
    S3F6B4_1 *unk0;
};
s32 func_0003F5E4(void *, void *, void *);
s32 func_00387A68(void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_0003F6B4(S3F6B4 *self) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_s1;
    void *var_s2;

    func_0003F288((S3F288 *)self);
    if (func_00387A68((char *)self + 0xC) < 0x1388) {
        if (func_0003F350((S3F350 *)self->unk0) != 0 || (self->unk0->unk9C->unk1C > 0) & 0xFF) {
            var_s2 = 0;
            temp_v0 = (void *)operator_new_tracked(0xC, 0, D_005C1944, 0x142);
            if (temp_v0 != 0) {
                func_0003F5E4(temp_v0, self->unk0, self);
                var_s2 = temp_v0;
            }
            return var_s2;
        }
        var_s1 = 0;
        temp_v0_2 = (void *)operator_new_tracked(0x14, 0, D_005C1944, 0x144);
        if (temp_v0_2 != 0) {
            (s32)func_0003F690((S3F690 *)temp_v0_2, (s32)self->unk0, (s32)self);
            var_s1 = temp_v0_2;
        }
        return var_s1;
    }
    return self;
}

struct S3F288;
struct S3F690;
struct S3FDD4_1;
struct S3FDD4;
struct S3FDD4_1 {
    PAD(0, 0x9C);
    s32 unk9C;
};
struct S3FDD4 {
    S3FDD4_1 *unk0;
};
s32 func_0003EC54(s32);
s32 func_0003F35C(void *);
void *func_0003FDD4(S3FDD4 *self) {
    void *temp_v0;
    void *var_s1;

    func_0003F288((S3F288 *)self);
    if (func_0003F35C(self->unk0) != 0 && func_0003EC54(self->unk0->unk9C) != 0) {
        var_s1 = 0;
        temp_v0 = (void *)operator_new_tracked(0x14, 0, D_005C1944, 0x242);
        if (temp_v0 != 0) {
            (s32)func_0003F690((S3F690 *)temp_v0, (s32)self->unk0, (s32)self);
            var_s1 = temp_v0;
        }
        return var_s1;
    }
    return self;
}

}
