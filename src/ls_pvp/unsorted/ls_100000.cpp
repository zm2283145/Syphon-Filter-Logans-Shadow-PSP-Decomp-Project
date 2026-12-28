/* Functions between 0x100000 and 0x110000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP103B20;
struct SP103B20 { PAD(0, 0x17C); void *unk17C; PAD(0x180, 0x19C); void *unk19C; };
void func_pvp_003C7A10(void *, s32, f32);
void func_pvp_003C7A58(void *, s32, f32);
void func_pvp_00103B20(SP103B20 *self, s32 arg1, f32 f0) {
    void *value = self->unk17C;
    if (value && self->unk19C) {
        if (!arg1) {
            func_pvp_003C7A58(value, 0xFF, 0.5f);
            func_pvp_003C7A10(self->unk19C, 0, 0.5f);
        } else {
            if (arg1 == 1) {
                func_pvp_003C7A10(value, 0, 0.5f);
                func_pvp_003C7A58(self->unk19C, 0xFF, 0.5f);
            } else {
                func_pvp_003C7A10(value, 0, 0.5f);
                func_pvp_003C7A10(self->unk19C, 0, 0.5f);
            }
        }
    }
}

void func_pvp_00103BD4(void) {
}

void func_pvp_00103BDC(void) {
}

void func_pvp_00103BE4(void) {
}

void func_pvp_00103BEC(void) {
}

void func_pvp_00103BF4(void) {
}

struct SP103BFC;
struct SP103BFC { PAD(0, 0xC); s32 unkC; };
s32 func_pvp_00103BFC(SP103BFC *self) {
    return self->unkC;
}

struct SP103C04;
struct SP103C04 { PAD(0, 0xC); s32 unkC; };
void func_pvp_00103C04(SP103C04 *self, s32 arg1) {
    self->unkC = arg1;
}

struct SP103DAC_1;
struct SP103DAC;
struct SP103DAC_1 { s8 unk0; s8 unk1; PAD(2, 0x64); };
struct SP103DAC {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x24);
    s8 unk24;
    PAD(0x25, 0x30);
    SP103DAC_1 unk30[1];
};
void func_pvp_00103DAC(SP103DAC *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unk30[i].unk0 = 0x20;
        self->unk30[i].unk1 = 0;
    }
    self->unk24 = 1;
    self->unk4 = 0;
    self->unk8 = 0;
}

extern s32 D_pvp_0065E8D4;
s32 func_pvp_00103DE4(void) {
    return D_pvp_0065E8D4;
}

extern f32 D_pvp_00643528;
void func_pvp_001068F4(void) {
    D_pvp_00643528 = 32.0f;
}

extern char D_pvp_00605D88[];
char *func_pvp_00106A80(void) {
    return D_pvp_00605D88;
}

void func_pvp_00106AE0(void) {
}

s32 func_pvp_00106AE8(void) {
    return 0;
}

s32 func_pvp_00106AF0(void) {
    return 0;
}

struct SP106AF8;
struct SP106AF8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00106AF8(SP106AF8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP106B08;
struct SP106B08 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00106B08(SP106B08 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP106B1C;
struct SP106B1C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00106B1C(SP106B1C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00106B28(void) {
    return 0;
}

void func_pvp_00106B30(void) {
}

s32 func_pvp_00106B40(void) {
    return 0;
}

void func_pvp_00106B70(void) {
}

struct SP106B78;
struct SP106B78 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00106B78(SP106B78 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP106BD4;
struct SP106BD4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00106BD4(SP106BD4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP106BF4_1;
struct SP106BF4;
struct SP106BF4_1 { PAD(0, 0x14); };
struct SP106BF4 : Virtuals<SP106BF4_1, 51> { virtual void v52(); };
void func_pvp_00106BF4(SP106BF4 *self) {
    self->v52();
}

s32 func_pvp_00106C20(void) {
    return 0;
}

struct SP106C28_1;
struct SP106C28;
struct SP106C28_1 { PAD(0, 0x14); };
struct SP106C28 : Virtuals<SP106C28_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00106C28(SP106C28 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP106C58_1;
struct SP106C58;
struct SP106C58_1 { PAD(0, 0x14); };
struct SP106C58 : Virtuals<SP106C58_1, 62> { virtual void v63(s32); };
void func_pvp_00106C58(SP106C58 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00106C84(void) {
    return 0;
}

s32 func_pvp_00106C8C(void) {
    return 0;
}

f32 func_pvp_00106C94(void) {
    return 1.0f;
}

s32 func_pvp_00106CA0(void) {
    return 0;
}

s32 func_pvp_00106CA8(void) {
    return 1;
}

s32 func_pvp_00106CB0(void) {
    return 0;
}

f32 func_pvp_00106CB8(void) {
    return 0.0f;
}

void func_pvp_00106CC0(void) {
}

s32 func_pvp_00106CC8(void) {
    return -1;
}

struct SP106CD8;
struct SP106CD8 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00106CD8(SP106CD8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP1088D8_1;
struct SP1088D8;
struct SP1088D8_3;
struct SP1088D8_2;
struct SP1088D8_1 { PAD(0, 0x2C); s32 unk2C; };
struct SP1088D8 { PAD(0, 0x108); SP1088D8_1 *unk108; };
struct SP1088D8_3 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x9C); };
struct SP1088D8_2 { PAD(0, 0x4C); s32 unk4C; };
extern s32 D_pvp_0064E580;
extern char D_pvp_006961F4[];
extern char D_pvp_006D5320[];
void func_pvp_00108800(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_001088D8(SP1088D8_2 *self) {
    SP1088D8_3 local;
    if (self->unk4C) {
        func_pvp_00108800(&local, (char *)self + 0x44);
        local.unk20 = 4;
        ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local, ((SP1088D8 *)D_pvp_006D5320)->unk108->unk2C, 0);
        local.unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(&local, 0);
    }
}

s32 func_pvp_00108E10(void) {
    return 0;
}

struct SP109034;
struct SP109034 { PAD(0, 0x28); void *unk28; };
void func_pvp_003DCEF4(void *);
void func_pvp_00109034(SP109034 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP1091C0_2;
struct SP1091C0_1;
struct SP1091C0;
struct SP1091C0_2 { PAD(0, 0x668); f32 unk668; };
struct SP1091C0_1 { PAD(0, 0x2C); s32 unk2C; };
struct SP1091C0 { PAD(0, 0x108); SP1091C0_1 *unk108; };
SP1091C0_2 *func_pvp_001CC798(void *);
bool func_pvp_001091C0(void) {
    if (((SP1091C0 *)D_pvp_006D5320)->unk108) {
        SP1091C0_2 *value2 = func_pvp_001CC798(((SP1091C0 *)D_pvp_006D5320)->unk108);
        if (value2) {
            return !(value2->unk668 <= 0.0f);
        }
        return 0;
    }
    return 0;
}

struct SP109224;
struct SP109224 { PAD(0, 0x34); s32 unk34; s32 unk38; s32 unk3C[1]; };
void func_pvp_00109224(SP109224 *self) {
    s32 value = 0;
    if (self->unk38 >= 0) {
        s32 value2 = 0x18;
        if (self->unk38 < 0x19) {
            value2 = self->unk38;
        }
        value = value2;
    }
    s32 value3 = self->unk34;
    self->unk38 = value;
    writeByte(value3);
    writeByte(self->unk38);
    for (s32 i = 0; i < self->unk38; i++) {
        writeLong(self->unk3C[i]);
    }
}

extern s32 D_pvp_006E67D4;
s32 func_pvp_001094A4(void) {
    return D_pvp_006E67D4;
}

struct SP1095E4;
struct SP1095E4 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x94);
    s8 unk94;
    s8 unk95;
    s8 unk96;
    s8 unk97;
    s8 unk98;
    s8 unk99;
    s8 unk9A;
    s8 unk9B;
    s8 unk9C;
    PAD(0x9D, 0xA0);
    s32 unkA0;
    s32 unkA4;
    PAD(0xA8, 0xAC);
    s32 unkAC;
};
extern char D_pvp_00675BA4[];
void func_pvp_003C8250(void *, s32, void *, s32);
SP1095E4 *func_pvp_001095E4(SP1095E4 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    func_pvp_003C8250(self, arg1, arg2, 0);
    self->unk14 = D_pvp_00675BA4;
    self->unk94 = 0;
    self->unk95 = 0;
    self->unk96 = 0;
    self->unk97 = 0;
    self->unk98 = 0;
    self->unk99 = 0;
    self->unk9A = 0;
    self->unk9B = 0;
    self->unk9C = 1;
    self->unkA0 = 0;
    self->unkA4 = arg3;
    self->unkAC = arg4;
    if (arg4) {
        self->unk9A = 1;
    }
    return self;
}

struct SP109670;
struct SP109670 { PAD(0, 0x14); void *unk14; };
void func_pvp_003C8374(void *, s32);
void func_pvp_00109670(SP109670 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00675BA4;
        func_pvp_003C8374(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP1096CC;
struct SP1096CC_1;
struct SP1096CC { PAD(0, 0x18); f32 unk18; };
struct SP1096CC_1 { PAD(0, 0x94); u8 unk94; s8 unk95; };
extern void *D_pvp_0066451C;
void func_pvp_0001ACA0(void *);
SP1096CC *func_pvp_000FB6AC(void *, void *, s32);
void *func_pvp_003383FC(void *);
void func_pvp_001096CC(SP1096CC_1 *self) {
    if (self->unk94) {
        void *value2 = func_pvp_003383FC((char *)self + 80);
        if (value2) {
            SP1096CC *value = func_pvp_000FB6AC(D_pvp_0066451C, value2, 0x70);
            if (value) {
                func_pvp_0001ACA0(value);
                value->unk18 = 1.0f;
                self->unk95 = 1;
            }
        }
    }
}

struct SP1097DC;
struct SP1097DC { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x9C); };
extern char D_pvp_00675B6C[];
extern char D_pvp_006E67D8[];
void func_pvp_00109374(void *, s32);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_001097DC(s32 arg0) {
    SP1097DC local;
    func_pvp_003DD6AC(&local, D_pvp_006E67D8);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00675B6C;
    func_pvp_003EB6EC(&local);
    func_pvp_00109374(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

void func_pvp_0010B320(void) {
}

s32 func_pvp_0010B328(void) {
    return 0;
}

s32 func_pvp_0010B330(void) {
    return 0;
}

struct SP10B338;
struct SP10B338 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0010B338(SP10B338 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP10B348;
struct SP10B348 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0010B348(SP10B348 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP10B35C;
struct SP10B35C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0010B35C(SP10B35C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0010B368(void) {
    return 0;
}

void func_pvp_0010B370(void) {
}

s32 func_pvp_0010B380(void) {
    return 0;
}

void func_pvp_0010B3A8(void) {
}

struct SP10B3B0;
struct SP10B3B0 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0010B3B0(SP10B3B0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP10B40C;
struct SP10B40C { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0010B40C(SP10B40C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP10B42C_1;
struct SP10B42C;
struct SP10B42C_1 { PAD(0, 0x14); };
struct SP10B42C : Virtuals<SP10B42C_1, 51> { virtual void v52(); };
void func_pvp_0010B42C(SP10B42C *self) {
    self->v52();
}

s32 func_pvp_0010B458(void) {
    return 0;
}

struct SP10B460_1;
struct SP10B460;
struct SP10B460_1 { PAD(0, 0x14); };
struct SP10B460 : Virtuals<SP10B460_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0010B460(SP10B460 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP10B490_1;
struct SP10B490;
struct SP10B490_1 { PAD(0, 0x14); };
struct SP10B490 : Virtuals<SP10B490_1, 62> { virtual void v63(s32); };
void func_pvp_0010B490(SP10B490 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0010B4BC(void) {
    return 0;
}

s32 func_pvp_0010B4C4(void) {
    return 0;
}

f32 func_pvp_0010B4CC(void) {
    return 1.0f;
}

s32 func_pvp_0010B4D8(void) {
    return 0;
}

s32 func_pvp_0010B4E0(void) {
    return 1;
}

s32 func_pvp_0010B4E8(void) {
    return 0;
}

f32 func_pvp_0010B4F0(void) {
    return 0.0f;
}

void func_pvp_0010B4F8(void) {
}

s32 func_pvp_0010B500(void) {
    return -1;
}

struct SP10B510;
struct SP10B510 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0010B510(SP10B510 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP10B5D4;
struct SP10B5D4 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00675EE8[];
void func_pvp_00333C24(void *, s32);
void func_pvp_0010B5D4(SP10B5D4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00675EE8;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern char D_pvp_00605F1C[];
char *func_pvp_0010B9B0(void) {
    return D_pvp_00605F1C;
}

struct SP10B9BC;
struct SP10B9BC { PAD(0, 0x28); void *unk28; };
void func_pvp_0010B9BC(SP10B9BC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP10BA18;
struct SP10BA18 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x2C); s32 unk2C; void *unk30; s32 unk34; };
void func_pvp_003EB1C0(void *);
void func_pvp_0010BA18(SP10BA18 *self) {
    writeLong(self->unk2C);
    func_pvp_003EB1C0(self->unk30);
    writeLong(self->unk34);
    self->unk1C = 0x40;
}

extern s32 D_pvp_006E67DC;
s32 func_pvp_0010BD08(void) {
    return D_pvp_006E67DC;
}

struct SP10BDE0;
struct SP10BDE0 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
extern char D_pvp_006761D0[];
extern char D_pvp_006E67D0[];
void func_pvp_0010BBBC(void *, void *);
void func_pvp_0010BDE0(void *self) {
    SP10BDE0 local;
    func_pvp_003DD6AC(&local, D_pvp_006E67D0);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006761D0;
    func_pvp_003EB6EC(&local);
    func_pvp_0010BBBC(&local, self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

extern char D_pvp_00605FE4[];
char *func_pvp_0010BEA0(void) {
    return D_pvp_00605FE4;
}

struct SP10FA2C;
struct SP10FA2C { PAD(0, 0x28); void *unk28; void *unk2C; s32 unk30; s32 unk34; s32 unk38; };
extern char D_pvp_006B51E4[];
extern char D_pvp_006E67EC[];
void func_pvp_0010EFD0(void *, s32, s32, s32, s32);
void func_pvp_003EB10C(void *);
void func_pvp_0010FA2C(void) {
    SP10FA2C local;
    func_pvp_003DD6AC(&local, D_pvp_006E67EC);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B51E4;
    func_pvp_003EB6EC(&local);
    func_pvp_003EB10C(&local.unk2C);
    s32 value = readLong();
    local.unk30 = value;
    s32 value2 = readLong();
    local.unk34 = value2;
    s32 value3 = readLong();
    void *value4 = local.unk2C;
    local.unk38 = value3;
    func_pvp_0010EFD0(value4, value, value2, value3, 1);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP10FBFC;
struct SP10FBFC {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x34);
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
};
extern char D_pvp_00676258[];
extern char D_pvp_006E67F4[];
void func_pvp_0010F63C(void *, s32);
void func_pvp_0010FBFC(s32 arg0) {
    SP10FBFC local;
    func_pvp_003DD6AC(&local, D_pvp_006E67F4);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00676258;
    local.unk34 = -1;
    local.unk38 = -1;
    func_pvp_003EB6EC(&local);
    func_pvp_0010F63C(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP10FD50;
struct SP10FD50 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
extern char D_pvp_00676220[];
extern char D_pvp_006E67E4[];
void func_pvp_0010EBC4(void *, s32);
void func_pvp_0010FD50(s32 arg0) {
    SP10FD50 local;
    func_pvp_003DD6AC(&local, D_pvp_006E67E4);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00676220;
    func_pvp_003EB6EC(&local);
    func_pvp_0010EBC4(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
