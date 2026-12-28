/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP62E0;
struct SP62E0 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000062E0(SP62E0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP6300_1;
struct SP6300;
struct SP6300_1 { PAD(0, 0x14); };
struct SP6300 : Virtuals<SP6300_1, 51> { virtual void v52(); };
void func_pvp_00006300(SP6300 *self) {
    self->v52();
}

s32 func_pvp_0000632C(void) {
    return 0;
}

struct SP6334_1;
struct SP6334;
struct SP6334_1 { PAD(0, 0x14); };
struct SP6334 : Virtuals<SP6334_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00006334(SP6334 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP6364_1;
struct SP6364;
struct SP6364_1 { PAD(0, 0x14); };
struct SP6364 : Virtuals<SP6364_1, 62> { virtual void v63(s32); };
void func_pvp_00006364(SP6364 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00006390(void) {
    return 0;
}

s32 func_pvp_00006398(void) {
    return 0;
}

f32 func_pvp_000063A0(void) {
    return 1.0f;
}

s32 func_pvp_000063AC(void) {
    return 0;
}

s32 func_pvp_000063B4(void) {
    return 1;
}

s32 func_pvp_000063BC(void) {
    return 0;
}

f32 func_pvp_000063C4(void) {
    return 0.0f;
}

void func_pvp_000063CC(void) {
}

s32 func_pvp_000063D4(void) {
    return -1;
}

s32 func_pvp_000063DC(void) {
    return 1;
}

struct SP63E4;
struct SP63E4 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000063E4(SP63E4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_00006404(void) {
    return 0.0f;
}

void func_pvp_0000640C(void) {
}

void func_pvp_00006414(void) {
}

void func_pvp_0000641C(void) {
}

void func_pvp_00006424(void) {
}

s32 func_pvp_0000642C(void) {
    return 0;
}

void func_pvp_00006434(void) {
}

void func_pvp_0000643C(void) {
}

extern f32 D_pvp_0063E630;
void func_pvp_00006A34(void) {
    D_pvp_0063E630 = 32.0f;
}

extern s32 D_pvp_0063E690;
void func_pvp_00006A48(s32 arg0) {
    D_pvp_0063E690 = arg0;
}

void func_pvp_00006ABC(void) {
}

s32 func_pvp_00006AC4(void) {
    return 0;
}

s32 func_pvp_00006ACC(void) {
    return 0;
}

s32 func_pvp_00006AD4(void) {
    return 0;
}

void func_pvp_00006ADC(void) {
}

s32 func_pvp_00006AE4(void) {
    return 0;
}

s32 func_pvp_00006AEC(void) {
    return 0;
}

void func_pvp_00006B0C(void) {
}

struct SP6B14;
struct SP6B14 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00006B14(SP6B14 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP6B70;
struct SP6B70 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00006B70(SP6B70 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP6B90_1;
struct SP6B90;
struct SP6B90_1 { PAD(0, 0x14); };
struct SP6B90 : Virtuals<SP6B90_1, 51> { virtual void v52(); };
void func_pvp_00006B90(SP6B90 *self) {
    self->v52();
}

s32 func_pvp_00006BBC(void) {
    return 0;
}

struct SP6BC4_1;
struct SP6BC4;
struct SP6BC4_1 { PAD(0, 0x14); };
struct SP6BC4 : Virtuals<SP6BC4_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00006BC4(SP6BC4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP6BF4_1;
struct SP6BF4;
struct SP6BF4_1 { PAD(0, 0x14); };
struct SP6BF4 : Virtuals<SP6BF4_1, 62> { virtual void v63(s32); };
void func_pvp_00006BF4(SP6BF4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00006C20(void) {
    return 0;
}

s32 func_pvp_00006C28(void) {
    return 0;
}

f32 func_pvp_00006C30(void) {
    return 1.0f;
}

s32 func_pvp_00006C3C(void) {
    return 0;
}

s32 func_pvp_00006C44(void) {
    return 1;
}

s32 func_pvp_00006C4C(void) {
    return 0;
}

f32 func_pvp_00006C54(void) {
    return 0.0f;
}

void func_pvp_00006C5C(void) {
}

s32 func_pvp_00006C64(void) {
    return -1;
}

struct SP6C74;
struct SP6C74 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00006C74(SP6C74 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

extern char D_pvp_005F46C0[];
char *func_pvp_00006CE8(void) {
    return D_pvp_005F46C0;
}

extern char D_pvp_005F46CC[];
char *func_pvp_00006CF4(void) {
    return D_pvp_005F46CC;
}

struct SP6E98_2;
struct SP6E98_3;
struct SP6E98_1;
struct SP6E98;
struct SP6E98_2 { PAD(0, 0x14); };
struct SP6E98_3 : Virtuals<SP6E98_2, 25> { virtual void v26(s32); };
struct SP6E98_1 : SP6E98_3 { PAD(0x18, 0x2C); s32 unk2C; };
struct SP6E98 { PAD(0, 0x11C); SP6E98_1 *unk11C; };
extern s32 D_pvp_00664520;
void func_pvp_000EEE04(s32, void *);
void func_pvp_00006E98(SP6E98 *self) {
    func_pvp_000EEE04(D_pvp_00664520, self->unk11C);
    if (self->unk11C && equal(self->unk11C->unk2C & 7, 3)) {
        self->unk11C->v26(-1);
    }
}

struct SP7BB0;
struct SP7BB0_1;
struct SP7BB0 { PAD(0, 0xA8); s32 unkA8; };
struct SP7BB0_1 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
s32 func_pvp_0031BE30(void);
s32 func_pvp_0031BEB8(void);
void func_pvp_003E2FAC(s32, void *);
SP7BB0 *func_pvp_003E5868(void);
void func_pvp_00007BB0(SP7BB0_1 *self) {
    if (!func_pvp_0031BEB8()) {
        self->unk8 = 0;
    }
    self->unkA = func_pvp_0031BE30();
    SP7BB0 *value = func_pvp_003E5868();
    if (value->unkA8) {
        func_pvp_003E2FAC(value->unkA8, self);
    }
}

struct SP8300_1;
struct SP8300;
struct SP8300_1 { u8 unk0; PAD(1, 0x18); };
struct SP8300 { PAD(0, 0x4C); SP8300_1 unk4C[1]; };
void func_pvp_00008300(SP8300 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk0) {
            self->unk4C[i].unk0 = 0;
        }
    }
}

struct SP94D0_2;
struct SP94D0_1;
struct SP94D0;
struct SP94D0_2 { PAD(0, 0x14); };
struct SP94D0_1 : Virtuals<SP94D0_2, 24> { virtual void v25(s32); };
struct SP94D0 { PAD(0, 0x11C); SP94D0_1 *unk11C; };
void func_pvp_000094D0(SP94D0 *self, s32 arg1) {
    if (self->unk11C) {
        self->unk11C->v25(arg1);
    }
}

struct SP9514_2;
struct SP9514_1;
struct SP9514;
struct SP9514_2 { PAD(0, 0x14); };
struct SP9514_1 : Virtuals<SP9514_2, 25> { virtual void v26(s32); };
struct SP9514 { PAD(0, 0x11C); SP9514_1 *unk11C; };
void func_pvp_00009514(SP9514 *self, s32 arg1) {
    if (self->unk11C) {
        self->unk11C->v26(arg1);
    }
}

struct SP9C98_1;
struct SP9C98;
struct SP9C98_1 { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct SP9C98 { PAD(0, 0x4C); SP9C98_1 unk4C[1]; };
s32 func_pvp_00009C98(SP9C98 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk0) {
            if (self->unk4C[i].unk4 == 2) {
                return i;
            }
        }
    }
    return -1;
}

struct SP9CDC_1;
struct SP9CDC;
struct SP9CDC_1 { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0xC); s32 unkC; PAD(0x10, 0x18); };
struct SP9CDC { PAD(0, 0x4C); SP9CDC_1 unk4C[1]; };
s32 func_pvp_00009CDC(SP9CDC *self, s32 arg1) {
    if (arg1 >= 0 && self->unk4C[arg1].unk0 && self->unk4C[arg1].unk4 == 2) {
        return self->unk4C[arg1].unkC;
    }
    return 0;
}

struct SP9DB4_1;
struct SP9DB4;
struct SP9DB4_1 { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct SP9DB4 { PAD(0, 0x4C); SP9DB4_1 unk4C[1]; };
s32 func_pvp_00009DB4(SP9DB4 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk0) {
            if (self->unk4C[i].unk4 == 1) {
                return i;
            }
        }
    }
    return -1;
}

struct SPA224;
struct SPA224 { PAD(0, 0x111); u8 unk111; s8 unk112; };
void func_pvp_00009F40(void *);
void func_pvp_0000A05C(void *);
void func_pvp_0000A224(SPA224 *self) {
    func_pvp_00009F40(self);
    func_pvp_0000A05C(self);
    self->unk112 = 0;
    if (self->unk111) {
        self->unk111 = 0;
    }
}

struct SPB5CC;
struct SPB5CC_2;
struct SPB5CC_1;
struct SPB5CC { PAD(0, 0x108); void *unk108; };
struct SPB5CC_2 { PAD(0, 4); u8 unk4; PAD(5, 0x10); };
struct SPB5CC_1 { PAD(0, 0x14); void *unk14; s8 unk18; };
extern SPB5CC D_pvp_006D5320;
s32 func_pvp_0000B0B4(void *, void *, void *);
void *func_pvp_001CC798(void *);
void func_pvp_0000B5CC(SPB5CC_1 *self, void *arg1) {
    SPB5CC_2 local;
    void *value2 = func_pvp_001CC798(D_pvp_006D5320.unk108);
    if (func_pvp_0000B0B4(arg1, value2, &local)) {
        u8 value = local.unk4;
        self->unk14 = arg1;
        self->unk18 = value;
    }
}

struct SPBE1C;
struct SPBE1C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0000BE1C(SPBE1C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPC01C;
struct SPC01C { PAD(0, 0x28); void *unk28; };
void func_pvp_0000C01C(SPC01C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPD054;
struct SPD054 { PAD(0, 0x11C); s32 unk11C; };
void func_pvp_000F2500(s32, s32, void *, s32);
void func_pvp_003349E0(void *, void *);
void func_pvp_0000D054(SPD054 *self, void *arg1) {
    func_pvp_003349E0(self, arg1);
    if (self->unk11C) {
        func_pvp_000F2500(D_pvp_00664520, self->unk11C, self, 0);
    }
}

struct SPD09C;
struct SPD09C { PAD(0, 0x48); s32 unk48; PAD(0x4C, 0x138); s32 unk138; };
void func_pvp_0000D09C(SPD09C *self, u8 arg1) {
    s32 value;
    if (arg1 && !self->unk48) {
        value = 2;
    } else {
        value = 1;
    }
    self->unk138 = value;
}

void func_pvp_0000D150(void) {
}

struct SPD158;
struct SPD158 { PAD(0, 0x20); s32 unk20; };
extern s32 D_pvp_0064E580;
void func_pvp_0000D158(SPD158 *self, s32 arg1) {
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

struct SPD244;
struct SPD244 { PAD(0, 0x28); void *unk28; };
void func_pvp_0000D244(SPD244 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPD2A0;
struct SPD2A0 { PAD(0, 0x2C); s32 unk2C; s32 unk30; void *unk34; };
void func_pvp_003EB1C0(void *);
void func_pvp_0000D2A0(SPD2A0 *self) {
    func_pvp_003EB1C0(self->unk34);
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct SPD434;
struct SPD434 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_003EB10C(void *);
void func_pvp_0000D434(SPD434 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x34);
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

struct SPD654;
struct SPD654 { PAD(0, 0x28); void *unk28; };
void func_pvp_0000D654(SPD654 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPD6B0;
struct SPD6B0 { PAD(0, 0x2C); s32 unk2C; s32 unk30; void *unk34; };
void func_pvp_0000D6B0(SPD6B0 *self) {
    func_pvp_003EB1C0(self->unk34);
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct SPD844;
struct SPD844 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_0000D844(SPD844 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x34);
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

struct SPDB28;
struct SPDB28 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_0000DB28(SPDB28 *self) {
    writeByte(self->unk2C);
}

extern s32 D_pvp_006D6C04;
s32 func_pvp_0000DB54(void) {
    return D_pvp_006D6C04;
}

struct SPE11C;
struct SPE11C { PAD(0, 0x2C); void *unk2C; };
void func_pvp_0000E11C(SPE11C *self) {
    func_pvp_003EB1C0(self->unk2C);
}

extern s32 D_pvp_006D6C10;
s32 func_pvp_0000E138(void) {
    return D_pvp_006D6C10;
}

struct SPE350_2;
struct SPE350_1;
struct SPE350;
struct SPE350_2 { char unk0[1]; };
struct SPE350_1 { PAD(0, 0x28); void *unk28; s32 unk2C; SPE350_2 unk30; PAD(0x31, 0x34); };
struct SPE350 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006644A0[];
extern char D_pvp_006B11FC[];
extern char D_pvp_006D6C08[];
void func_pvp_0000BE78(void *, s32, void *);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void *func_pvp_0049A690(void *, void *, void *);
void func_pvp_0000E350(SPE350 *self) {
    SPE350_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D6C08);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B11FC;
    func_pvp_003EB6EC(&local);
    local.unk2C = readByte();
    if (self) {
        func_pvp_0000BE78(func_pvp_0049A690(self, self->unk14, D_pvp_006644A0), local.unk2C, &local.unk30);
    }
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP5A8188;
struct SP5A8188 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B11AC[];
void func_pvp_005A8188(SP5A8188 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B11AC;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A81E4;
struct SP5A81E4 { PAD(0, 0x28); void *unk28; };
void func_pvp_005A81E4(SP5A81E4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8240;
struct SP5A8240 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00691C58[];
void func_pvp_005A8240(SP5A8240 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A829C;
struct SP5A829C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B11D4[];
void func_pvp_005A829C(SP5A829C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B11D4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8354;
struct SP5A8354 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B1234[];
void func_pvp_005A8354(SP5A8354 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B1234;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
