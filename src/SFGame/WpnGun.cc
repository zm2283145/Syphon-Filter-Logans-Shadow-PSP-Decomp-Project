/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005DFF7C[];
char *func_0024F3A8(void) { return D_005DFF7C; }

void func_0024F3B4(void) {}
s32 func_0024F3F4(void) { return 0; }
s32 func_0024F3FC(void) { return 0; }
void func_0024F404(void) {}
s32 func_0024F40C(void) { return 1; }
s32 func_0024F414(void) { return 1; }
s32 func_0024F41C(void) { return 1; }
s32 func_0024F424(void) { return 0; }
s32 func_0024F42C(void) { return 0; }
s32 func_0024F434(void) { return 0; }
s32 func_0024F43C(void) { return 0; }
s32 func_0024F444(void) { return 0; }
s32 func_0024F44C(void) { return 0; }
s32 func_0024F454(void) { return 0; }
s32 func_0024F45C(void) { return 0; }
s32 func_0024F464(void) { return 0; }
s32 func_0024F46C(void) { return 0; }
s32 func_0024F474(void) { return 0; }
s32 func_0024F47C(void) { return 0; }
s32 func_0024F484(void) { return 0; }
void func_0024F48C(void) {}

struct S24F494 { PAD(0, 0xc); VEntry *unkC; };
void func_0024F494(S24F494 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S24FB90 { PAD(0, 0x28); s8 unk28; };
void func_0024FB90(S24FB90 *self) { self->unk28 &= ~0x20; }

s32 func_00250084(void) { return 1; }

struct S25008C { PAD(0, 0x10); s32 unk10; };
s32 func_0025008C(S25008C *self) { return self->unk10; }

struct S250094 { PAD(0, 0x14); s32 unk14; };
s32 func_00250094(S250094 *self) { return self->unk14; }

struct S2501CC { PAD(0, 0x10); s32 unk10; };
void func_002501CC(S2501CC *self, s32 value) { self->unk10 = value; }

struct S2501E0 { PAD(0, 0x10); s32 unk10; };
void func_002501E0(S2501E0 *self, s32 value) { self->unk10 = value; }

struct S2505E4 { PAD(0, 0x20); s32 unk20; };
s32 func_002505E4(S2505E4 *self) { return self->unk20; }

extern f32 D_00612980;
f32 func_002509F8(void) { return D_00612980; }

s32 func_00250CEC(void) { return 1; }
s32 func_00250D14(void) { return 1; }
s32 func_00250DA4(void) { return 1; }

extern void *D_0069CB28;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_00250E94(void) {
    void *first = D_0069CB28;
    func_003ABC90(first, *func_00384DA8());
}

void *func_00250EC8(void *self) { return self; }

extern char D_0069CB34[];
char *func_00250F84(void) { return D_0069CB34; }

extern void *D_0069CB30;
void func_00250FB0(void) {
    void *first = D_0069CB30;
    func_003ABC90(first, *func_00384DA8());
}

void func_0025135C(void) {}
s32 func_00251364(void) { return 1; }
s32 func_0025136C(void) { return 0; }
void *func_00251374(char *self) { return self + 0xD0; }
void *func_0025137C(char *self) { return self + 0xD0; }
void func_00251384(void) {}
s32 func_0025138C(void) { return 1; }
void func_00251394(void) {}

void func_00251CA8(void);
void func_00251F70(void) { func_00251CA8(); }

s32 func_00251F8C(void) { return 0; }

void *func_00250EC8(void *);
struct S251F94_0 { PAD(0, 0x28); s32 unk28; };
struct S251F94 { void *unk0; };
s32 func_00251F94(S251F94 *self) { return ((S251F94_0 *)func_00250EC8(self->unk0))->unk28; }

s32 func_00254A8C(void) { return 0; }
void func_00254A94(void) {}
s32 func_00254A9C(void) { return 0; }
s32 func_00254AA4(void) { return 1; }
s32 func_00254AAC(void) { return 0; }
void func_00254AB4(void) {}

extern char D_00647290[];
void func_0024F860(void *, s32);
void func_003844E4(void *);
struct S55CCE0 { PAD(0, 0xc); void *unkC; };
void func_0055CCE0(S55CCE0 *self, s32 flags) {
    if (self) {
        self->unkC = D_00647290;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006474D0[];
struct S55CD3C { PAD(0, 0xc); void *unkC; };
void func_0055CD3C(S55CD3C *self, s32 flags) {
    if (self) {
        self->unkC = D_006474D0;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00647710[];
struct S55CD98 { PAD(0, 0xc); void *unkC; };
void func_0055CD98(S55CD98 *self, s32 flags) {
    if (self) {
        self->unkC = D_00647710;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006479B0[];
void func_00130A40(void *, s32);
struct S55CDF4 { PAD(0, 0x10); void *unk10; };
void func_0055CDF4(S55CDF4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_006479B0;
        func_00130A40(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00647D28[];
void func_0001DF38(void *, s32);
struct S55CE50 { PAD(0, 0x10); void *unk10; };
void func_0055CE50(S55CE50 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00647D28;
        func_0001DF38(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B8D84[];
char *func_005B9014(void) { return D_005B8D84; }

extern char D_005B8DA0[];
char *func_005B9020(void) { return D_005B8DA0; }

extern char D_005B8DB8[];
char *func_005B902C(void) { return D_005B8DB8; }

extern char D_005B8DD0[];
char *func_005B9038(void) { return D_005B8DD0; }

extern char D_005B8DEC[];
char *func_005B9044(void) { return D_005B8DEC; }

extern char D_005B8E0C[];
char *func_005B9050(void) { return D_005B8E0C; }

extern char D_005B8E28[];
char *func_005B905C(void) { return D_005B8E28; }

extern char D_005B8E48[];
char *func_005B9068(void) { return D_005B8E48; }

extern char D_005B8E68[];
char *func_005B9074(void) { return D_005B8E68; }

extern char D_005B8E90[];
char *func_005B9080(void) { return D_005B8E90; }

extern char D_005B8EB0[];
char *func_005B908C(void) { return D_005B8EB0; }

extern char D_005B8ED0[];
char *func_005B9098(void) { return D_005B8ED0; }

extern char D_005B8EF4[];
char *func_005B90A4(void) { return D_005B8EF4; }

extern char D_005B8F14[];
char *func_005B90B0(void) { return D_005B8F14; }

extern char D_005B8F34[];
char *func_005B90BC(void) { return D_005B8F34; }

extern char D_005B8F5C[];
char *func_005B90C8(void) { return D_005B8F5C; }

extern char D_005B8F84[];
char *func_005B90D4(void) { return D_005B8F84; }

extern char D_005B8FBC[];
char *func_005B90E0(void) { return D_005B8FBC; }

extern char D_005B8FF0[];
char *func_005B90EC(void) { return D_005B8FF0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S24FB58 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x28);
    s8 unk28;
};
void func_0024FB58(S24FB58 *self) {
    self->unk28 = (s8)(self->unk28 & ~1);
    self->unk18 = 0;
    self->unk28 = (s8)(self->unk28 & ~4);
}

struct S24FB80 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_0024FB80(S24FB80 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S24FBA4 {
    PAD(0, 0x20);
    s32 unk20;
};
s32 func_0024FBA4(S24FBA4 *self) {
    return self->unk20 == 2;
}

struct S24FBB4 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_0024FBB4(S24FBB4 *self) {
    return (self->unk28 & 0x10) == 0;
}

struct S24FBC4 {
    PAD(0, 0xC);
    VEntry *unkC;
    PAD(0x10, 0x28);
    s8 unk28;
    PAD(0x29, 0x2C);
    f32 unk2C;
    PAD(0x30, 0x3C);
    f32 unk3C;
};
s32 func_0024FBC4(S24FBC4 *self) {
    VEntry *entry;
    f32 temp_f12;
    s32 var_s1;

    var_s1 = 0;
    if (!(self->unk28 & 0x10)) {
        temp_f12 = self->unk2C;
        if (temp_f12 <= 0.0f) {
            entry = &self->unkC[49];
            if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) > 0 && self->unk3C == 0.0f) {
                var_s1 = 1;
            }
        }
    }
    return var_s1 & 0xFF;
}

struct S24FC58 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_0024FC58(S24FC58 *self) {
    return self->unk1C > 0;
}

struct S25009C_1;
struct S25009C;
struct S25009C_1 {
    PAD(0, 0xB0);
    s32 unkB0;
};
struct S25009C {
    S25009C_1 *unk0;
    PAD(4, 0x14);
    s32 unk14;
};
s32 func_0025009C(S25009C *self, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 0 && self->unk0->unkB0 == arg1 && self->unk14 > 0) {
        var_a2 = 1;
    }
    return var_a2 & 0xFF;
}

struct S2500CC {
    PAD(0, 0x14);
    s32 unk14;
};
void func_002500CC(S2500CC *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S2500DC_1;
struct S2500DC;
struct S2500DC_2;
struct S2500DC_1 {
    PAD(0, 0xB0);
    s32 unkB0;
};
struct S2500DC {
    S2500DC_1 *unk0;
    PAD(4, 0xC);
    VEntry *unkC;
};
struct S2500DC_2 {
    PAD(0, 0xB0);
    s32 unkB0;
};
s32 func_002500DC(S2500DC *self, S2500DC_2 *arg1, s32 arg2) {
    VEntry *entry;

    if (arg1->unkB0 == self->unk0->unkB0) {
        entry = &self->unkC[44];
        return ((s32 (*)(void *, s32, void *))entry->func)((char *)self + entry->adjust, arg2, self);
    }
    return 0;
}

struct S2501D4 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_002501D4(S2501D4 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S2505D8 {
    PAD(0, 0x24);
    s32 unk24;
};
s32 func_002505D8(S2505D8 *self) {
    return self->unk24 + 1;
}

struct S2505EC {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
};
void func_002505EC(S2505EC *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

void func_0024F668(s32, s32);
void func_00250A04(s32 arg0) {
    func_0024F668(arg0, 0);
}

struct S250CF4 {
    s32 unk0;
};
void func_00250AA0(void *, s32, s32);
s32 func_00250CF4(S250CF4 *self, s32 arg1) {
    func_00250AA0(self, arg1, self->unk0);
    return 1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S24F3BC_1;
struct S24F3BC;
struct S24F3BC_1 { PAD(0, 0xB8); s32 unkB8; };
struct S24F3BC { S24F3BC_1 *unk0; };
void func_002476A0(void *, s32);
void func_0024F3BC(S24F3BC *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0(self, arg1);
    }
}

struct S24FC64_1;
struct S24FC64;
struct S24FC64_1 { PAD(0, 0x188); s8 unk188; };
struct S24FC64 { S24FC64_1 *unk0; PAD(4, 0x28); s8 unk28; };
bool func_0024FC64(S24FC64 *self) {
    if (self->unk28 & 0x40) {
        return (self->unk0->unk188 & 0x10) != 0;
    }
    return (self->unk0->unk188 & 0x20) != 0;
}

struct S250A68_1;
struct S250A68;
struct S250A68_1 { PAD(0, 0xF4); s32 unkF4; };
struct S250A68 { S250A68_1 *unk0; PAD(4, 0x20); s32 unk20; };
s32 func_00250A68(S250A68 *self) {
    if (self->unk20 == 1) {
        s32 result = 3;
        if (self->unk0->unkF4 >= 2) {
            result = self->unk0->unkF4;
        }
        return result;
    }
    return 1;
}

}
