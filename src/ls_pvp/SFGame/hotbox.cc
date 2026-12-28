/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPEF704;
struct SPEF704 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_000EF704(SPEF704 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000EF710(void) {
    return 0;
}

void func_pvp_000EF718(void) {
}

s32 func_pvp_000EF728(void) {
    return 0;
}

void func_pvp_000EF750(void) {
}

struct SPEF758;
struct SPEF758 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000EF758(SPEF758 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SPEF7B4;
struct SPEF7B4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000EF7B4(SPEF7B4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SPEF7D4_1;
struct SPEF7D4;
struct SPEF7D4_1 { PAD(0, 0x14); };
struct SPEF7D4 : Virtuals<SPEF7D4_1, 51> { virtual void v52(); };
void func_pvp_000EF7D4(SPEF7D4 *self) {
    self->v52();
}

s32 func_pvp_000EF800(void) {
    return 0;
}

struct SPEF808_1;
struct SPEF808;
struct SPEF808_1 { PAD(0, 0x14); };
struct SPEF808 : Virtuals<SPEF808_1, 55> { virtual void v56(s32, s32); };
void func_pvp_000EF808(SPEF808 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SPEF838_1;
struct SPEF838;
struct SPEF838_1 { PAD(0, 0x14); };
struct SPEF838 : Virtuals<SPEF838_1, 62> { virtual void v63(s32); };
void func_pvp_000EF838(SPEF838 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000EF864(void) {
    return 0;
}

s32 func_pvp_000EF86C(void) {
    return 0;
}

f32 func_pvp_000EF874(void) {
    return 1.0f;
}

s32 func_pvp_000EF888(void) {
    return 1;
}

s32 func_pvp_000EF890(void) {
    return 0;
}

f32 func_pvp_000EF898(void) {
    return 0.0f;
}

void func_pvp_000EF8A0(void) {
}

s32 func_pvp_000EF8A8(void) {
    return -1;
}

struct SPEF8B0;
struct SPEF8B0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000EF8B0(SPEF8B0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

extern char D_pvp_00604DF8[];
char *func_pvp_000EF910(void) {
    return D_pvp_00604DF8;
}

struct SPEF928;
struct SPEF928 { PAD(0, 0x30); s32 unk30; s32 unk34; s32 unk38; void *unk3C; };
void func_pvp_003EB1C0(void *);
void func_pvp_000EF928(SPEF928 *self) {
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
    func_pvp_003EB1C0(self->unk3C);
}

struct SPEFB64;
struct SPEFB64_1;
struct SPEFB64_2;
struct SPEFB64 { PAD(0, 0x78); s32 unk78; };
struct SPEFB64_1 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x30); s32 unk30; s32 unk34; s32 unk38; };
struct SPEFB64_2 { PAD(0, 4); s32 unk4; PAD(8, 0x14); void *unk14; };
extern s32 D_pvp_0064E584;
extern char D_pvp_006755EC[];
void *func_pvp_003E5868(void);
s32 func_pvp_003E65E4(void *);
void func_pvp_003EB10C(void *);
SPEFB64 *func_pvp_0049A690(void *, void *, void *);
void func_pvp_000EFB64(SPEFB64_1 *self, SPEFB64_2 *arg1) {
    self->unk30 = readLong();
    self->unk34 = readLong();
    self->unk38 = readLong();
    func_pvp_003EB10C((char *)self + 60);
    void *value4 = func_pvp_003E5868();
    if (func_pvp_003E65E4(value4)) {
        if (self->unk30 != 3) {
            self->unk20 = 0x40;
        }
        if (arg1 && arg1->unk4 == -0x41455022) {
            ((void (*)(void *, void *, s32, s32))D_pvp_0064E584)(self, arg1, 0, 0);
            SPEFB64 *value = func_pvp_0049A690(arg1, arg1->unk14, D_pvp_006755EC);
            if (value) {
                if (!self->unk30) {
                    value->unk78 = value->unk78 + 1;
                } else {
                    if (self->unk30 == 2) {
                        s32 value2 = value->unk78 - 1;
                        value->unk78 = value2;
                        s32 value3 = 0;
                        if (value2 >= 0) {
                            value3 = value2;
                        }
                        value->unk78 = value3;
                    }
                }
            }
        }
    }
}

void func_pvp_000EFF78(void) {
}

void func_pvp_000EFF80(void) {
}

s32 func_pvp_000EFF88(s32 arg0) {
    return arg0 + 80;
}

void func_pvp_000EFF90(void) {
}

struct SPF00B8;
struct SPF00B8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000F00B8(SPF00B8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SPF00C8;
struct SPF00C8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000F00C8(SPF00C8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SPF00DC;
struct SPF00DC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00335350(void *);
void func_pvp_000F00DC(SPF00DC *self) {
    self->unk2C = self->unk2C | 1;
    func_pvp_00335350(self);
}

struct SPF0100;
struct SPF0100 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00335394(void *);
void func_pvp_000F0100(SPF0100 *self) {
    self->unk2C = self->unk2C & -2;
    func_pvp_00335394(self);
}

struct SPF0330;
struct SPF0330 {
    PAD(0, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x70);
    s32 unk70;
    PAD(0x74, 0x78);
    s32 unk78;
    PAD(0x7C, 0x84);
    s32 unk84;
    PAD(0x88, 0x8C);
    s32 unk8C;
    s32 unk90;
    u8 unk94;
    PAD(0x95, 0x98);
    s32 unk98;
};
void func_pvp_003DD120(void *, s32);
void func_pvp_003DD220(void *, void *);
void func_pvp_0044E090(void *, void *, s32);
s32 func_pvp_000F0330(SPF0330 *self, void *arg1, u8 arg2) {
    if (!arg2 && self->unk70 == 0x1A) {
        return 0;
    }
    func_pvp_0044E090(self, arg1, 1);
    func_pvp_003DD120(arg1, self->unk84);
    func_pvp_003DD120(arg1, self->unk8C);
    func_pvp_003DD120(arg1, self->unk2C & 1 & 0xFF);
    func_pvp_003DD220(arg1, (char *)self + 80);
    func_pvp_003DD220(arg1, (char *)self + 0x60);
    func_pvp_003DD120(arg1, self->unk78);
    func_pvp_003DD120(arg1, self->unk90);
    func_pvp_003DD120(arg1, self->unk94 & 0xFF);
    func_pvp_003DD120(arg1, self->unk98);
    return 1;
}

struct SPF05F8_1;
struct SPF05F8;
struct SPF05F8_1 { s32 unk0[1]; };
struct SPF05F8 { PAD(0, 0x48); SPF05F8_1 *unk48; PAD(0x4C, 0x4E); u16 unk4E; };
s32 func_pvp_000F05F8(SPF05F8 *self, s32 arg1) {
    s32 result = 0;
    if (arg1 >= 0 && arg1 < self->unk4E) {
        result = self->unk48->unk0[arg1];
    }
    return result;
}

struct SPF16B0;
struct SPF16B0 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00675284[];
void func_pvp_000F0B7C(void *, void *, void *);
SPF16B0 *func_pvp_000F16B0(SPF16B0 *self, void *arg1, void *arg2) {
    func_pvp_000F0B7C(self, arg1, arg2);
    self->unk14 = D_pvp_00675284;
    return self;
}

struct SPF16E4;
struct SPF16E4 { PAD(0, 0x14); void *unk14; };
void func_pvp_000EFEB8(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_000F16E4(SPF16E4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00675284;
        func_pvp_000EFEB8(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPF230C_3;
struct SPF230C_2;
struct SPF230C_1;
struct SPF230C;
struct SPF230C_3 { char unk0[16]; };
struct SPF230C_2 { PAD(0, 8); u8 unk8; PAD(9, 0x14); };
struct SPF230C_1 : Virtuals<SPF230C_2, 64> { virtual void v65(void *); };
struct SPF230C { PAD(0, 0x1C); SPF230C_1 *unk1C; };
void func_pvp_000F1E68(void *, void *, void *);
void func_pvp_000F230C(SPF230C *self) {
    SPF230C_3 local;
    if (self->unk1C && self->unk1C->unk8) {
        self->unk1C->v65(&local);
        func_pvp_000F1E68(self, &local, 0);
    }
}

struct SPF2DCC;
struct SPF2DCC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_000F2DCC(SPF2DCC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_000F2E28(void) {
}

struct SPF2EF0;
struct SPF2EF0 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_000F2EF0(SPF2EF0 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

extern s32 D_pvp_006E6700;
s32 func_pvp_000F3060(void) {
    return D_pvp_006E6700;
}

struct SPF3130;
struct SPF3130 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_000F3130(SPF3130 *self) {
    writeLong(self->unk2C);
}

struct SP5B0C50;
struct SP5B0C50 { PAD(0, 0x28); void *unk28; };
void func_pvp_005B0C50(SP5B0C50 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B0CAC;
struct SP5B0CAC { PAD(0, 0x28); void *unk28; };
void func_pvp_005B0CAC(SP5B0CAC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B0D08;
struct SP5B0D08 { PAD(0, 0x28); void *unk28; };
void func_pvp_005B0D08(SP5B0D08 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B0E00;
struct SP5B0E00 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00691C58[];
void func_pvp_005B0E00(SP5B0E00 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
