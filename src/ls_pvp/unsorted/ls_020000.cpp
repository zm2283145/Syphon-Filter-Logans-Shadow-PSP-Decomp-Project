/* Functions between 0x020000 and 0x030000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP20DB0;
struct SP20DB0 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00020DB0(SP20DB0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP20DD0_1;
struct SP20DD0;
struct SP20DD0_1 { PAD(0, 0x14); };
struct SP20DD0 : Virtuals<SP20DD0_1, 51> { virtual void v52(); };
void func_pvp_00020DD0(SP20DD0 *self) {
    self->v52();
}

s32 func_pvp_00020DFC(void) {
    return 0;
}

struct SP20E04_1;
struct SP20E04;
struct SP20E04_1 { PAD(0, 0x14); };
struct SP20E04 : Virtuals<SP20E04_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00020E04(SP20E04 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP20E34_1;
struct SP20E34;
struct SP20E34_1 { PAD(0, 0x14); };
struct SP20E34 : Virtuals<SP20E34_1, 62> { virtual void v63(s32); };
void func_pvp_00020E34(SP20E34 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00020E60(void) {
    return 0;
}

s32 func_pvp_00020E68(void) {
    return 0;
}

f32 func_pvp_00020E70(void) {
    return 1.0f;
}

s32 func_pvp_00020E7C(void) {
    return 0;
}

s32 func_pvp_00020E84(void) {
    return 1;
}

s32 func_pvp_00020E8C(void) {
    return 0;
}

f32 func_pvp_00020E94(void) {
    return 0.0f;
}

void func_pvp_00020E9C(void) {
}

s32 func_pvp_00020EA4(void) {
    return -1;
}

struct SP20EB4;
struct SP20EB4 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00020EB4(SP20EB4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP20F6C;
struct SP20F6C { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00664E54[];
void func_pvp_00020F44(void *, s32);
void func_pvp_001F2B9C(void *, f32);
SP20F6C *func_pvp_00020F6C(SP20F6C *self, f32 f0) {
    func_pvp_001F2B9C(self, f0);
    self->unk14 = D_pvp_00664E54;
    func_pvp_00020F44(self, 1);
    return self;
}

struct SP20FAC;
struct SP20FAC { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0069108C[];
void func_pvp_00333C24(void *, s32);
void func_pvp_0033816C(void *);
void func_pvp_003DCEF4(void *);
void func_pvp_00020FAC(SP20FAC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00664E54;
        func_pvp_0033816C(self);
        self->unk14 = D_pvp_0069108C;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2101C;
struct SP2101C { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_001F2CA4(void *);
void func_pvp_0002101C(SP2101C *self) {
    if (equal(self->unk2C & 7, 3)) {
        func_pvp_001F2CA4(self);
    }
}

void func_pvp_00023A78(void) {
}

s32 func_pvp_00023A80(void) {
    return 0;
}

s32 func_pvp_00023A88(void) {
    return 0;
}

struct SP23A90;
struct SP23A90 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00023A90(SP23A90 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00023A9C(void) {
    return 0;
}

void func_pvp_00023AA4(void) {
}

s32 func_pvp_00023AB4(void) {
    return 0;
}

void func_pvp_00023AD4(void) {
}

struct SP23ADC;
struct SP23ADC { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00023ADC(SP23ADC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP23B38;
struct SP23B38 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00023B38(SP23B38 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP23B58_1;
struct SP23B58;
struct SP23B58_1 { PAD(0, 0x14); };
struct SP23B58 : Virtuals<SP23B58_1, 51> { virtual void v52(); };
void func_pvp_00023B58(SP23B58 *self) {
    self->v52();
}

s32 func_pvp_00023B84(void) {
    return 0;
}

struct SP23B8C_1;
struct SP23B8C;
struct SP23B8C_1 { PAD(0, 0x14); };
struct SP23B8C : Virtuals<SP23B8C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00023B8C(SP23B8C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP23BBC_1;
struct SP23BBC;
struct SP23BBC_1 { PAD(0, 0x14); };
struct SP23BBC : Virtuals<SP23BBC_1, 62> { virtual void v63(s32); };
void func_pvp_00023BBC(SP23BBC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00023BE8(void) {
    return 0;
}

s32 func_pvp_00023BF0(void) {
    return 0;
}

f32 func_pvp_00023BF8(void) {
    return 1.0f;
}

s32 func_pvp_00023C04(void) {
    return 0;
}

s32 func_pvp_00023C0C(void) {
    return 1;
}

s32 func_pvp_00023C14(void) {
    return 0;
}

f32 func_pvp_00023C1C(void) {
    return 0.0f;
}

void func_pvp_00023C24(void) {
}

s32 func_pvp_00023C2C(void) {
    return -1;
}

struct SP23C3C;
struct SP23C3C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00023C3C(SP23C3C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

extern char D_pvp_005F52D4[];
char *func_pvp_00023C9C(void) {
    return D_pvp_005F52D4;
}

struct SP23CB0;
struct SP23CB0 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066520C[];
void func_pvp_000EC2F4(void *, s32);
void func_pvp_00023CB0(SP23CB0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066520C;
        func_pvp_000EC2F4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP23FCC;
struct SP23FCC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_00023FCC(SP23FCC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP24184;
struct SP24184 { PAD(0, 0x2C); s32 unk2C; void *unk30; };
void func_pvp_003EB1C0(void *);
void func_pvp_00024184(SP24184 *self) {
    func_pvp_003EB1C0(self->unk30);
    writeByte(self->unk2C);
}

struct SP242A4_1;
struct SP242A4;
struct SP242A4_1 { char unk0[1]; };
struct SP242A4 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    SP242A4_1 unk30;
    PAD(0x31, 0x38);
};
extern s32 D_pvp_0064E580;
extern char D_pvp_006B186C[];
extern char D_pvp_006D79F8[];
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB10C(void *);
void func_pvp_003EB6EC(void *);
void func_pvp_000242A4(s32 arg0) {
    SP242A4 local;
    func_pvp_003DD6AC(&local, D_pvp_006D79F8);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B186C;
    func_pvp_003EB6EC(&local);
    func_pvp_003EB10C(&local.unk30);
    s8 value = readByte();
    local.unk20 = 1;
    local.unk2C = value;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local, arg0, 0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP24408;
struct SP24408 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00024408(SP24408 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP24418;
struct SP24418 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00024418(SP24418 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2442C;
struct SP2442C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0002442C(SP2442C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00024438(void) {
    return 0;
}

void func_pvp_00024440(void) {
}

s32 func_pvp_00024450(void) {
    return 0;
}

void func_pvp_00024480(void) {
}

struct SP24488;
struct SP24488 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00024488(SP24488 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP244E4;
struct SP244E4 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_000244E4(SP244E4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP24504_1;
struct SP24504;
struct SP24504_1 { PAD(0, 0x14); };
struct SP24504 : Virtuals<SP24504_1, 51> { virtual void v52(); };
void func_pvp_00024504(SP24504 *self) {
    self->v52();
}

s32 func_pvp_00024530(void) {
    return 0;
}

struct SP24538_1;
struct SP24538;
struct SP24538_1 { PAD(0, 0x14); };
struct SP24538 : Virtuals<SP24538_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00024538(SP24538 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP24568_1;
struct SP24568;
struct SP24568_1 { PAD(0, 0x14); };
struct SP24568 : Virtuals<SP24568_1, 62> { virtual void v63(s32); };
void func_pvp_00024568(SP24568 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00024594(void) {
    return 0;
}

s32 func_pvp_0002459C(void) {
    return 0;
}

f32 func_pvp_000245A4(void) {
    return 1.0f;
}

s32 func_pvp_000245B0(void) {
    return 0;
}

s32 func_pvp_000245B8(void) {
    return 1;
}

s32 func_pvp_000245C0(void) {
    return 0;
}

f32 func_pvp_000245C8(void) {
    return 0.0f;
}

void func_pvp_000245D0(void) {
}

s32 func_pvp_000245D8(void) {
    return -1;
}

struct SP245E8;
struct SP245E8 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000245E8(SP245E8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP24648;
struct SP24648 { PAD(0, 0x2C); void *unk2C; };
void func_pvp_003EB53C(void *);
void func_pvp_00024648(SP24648 *self) {
    func_pvp_003EB1C0(self->unk2C);
    func_pvp_003EB53C((char *)self + 0x30);
}

void func_pvp_003EB148(s32, s32);
void func_pvp_00024678(s32 arg0, s32 arg1) {
    func_pvp_003EB10C((void *)(arg0 + 0x2C));
    func_pvp_003EB148(arg0 + 0x30, 0x40);
    ((void (*)(s32, s32, s32))D_pvp_0064E580)(arg0, arg1, 1);
}

extern s32 D_pvp_006D79FC;
s32 func_pvp_000246D0(void) {
    return D_pvp_006D79FC;
}

void func_pvp_000247BC(void) {
}

void func_pvp_000247C4(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32))D_pvp_0064E580)(arg0, arg1, 1);
}

struct SP248A8;
struct SP248A8 { PAD(0, 0x28); void *unk28; };
void func_pvp_000248A8(SP248A8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP24904;
struct SP24904 { PAD(0, 0x2C); void *unk2C; s32 unk30; };
void func_pvp_00024904(SP24904 *self) {
    func_pvp_003EB1C0(self->unk2C);
    writeLong(self->unk30);
}

struct SP249E4;
struct SP249E4 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x30); s32 unk30; };
void func_pvp_000249E4(SP249E4 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x2C);
    self->unk30 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

extern s32 D_pvp_006D7A0C;
s32 func_pvp_00024AB4(void) {
    return D_pvp_006D7A0C;
}

struct SP24C04;
struct SP24C04 { PAD(0, 8); s32 unk8; PAD(0xC, 0x2C); void *unk2C; void *unk30; };
void func_pvp_00024C04(SP24C04 *self) {
    writeLong(self->unk8);
    func_pvp_003EB1C0(self->unk2C);
    func_pvp_003EB1C0(self->unk30);
}

struct SP24EA4;
struct SP24EA4 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    s32 unk48;
    s32 unk4C;
    PAD(0x50, 0x58);
    s32 unk58;
};
extern char D_pvp_006655E8[];
extern char D_pvp_006D7A1C[];
void func_pvp_00333A48(void *, void *, s32, void *);
SP24EA4 *func_pvp_00024EA4(SP24EA4 *self) {
    func_pvp_00333A48(self, 0, 0, D_pvp_006D7A1C);
    self->unk14 = D_pvp_006655E8;
    self->unk48 = 100;
    self->unk4C = 100;
    self->unk58 = 0;
    return self;
}

struct SP25294;
struct SP25294 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_pvp_00024B84(void *, s32, s32);
void func_pvp_00024CEC(void *, s32);
void func_pvp_00025294(s32 arg0) {
    SP25294 local;
    func_pvp_00024B84(&local, 0, 0);
    func_pvp_003EB6EC(&local);
    func_pvp_00024CEC(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

void func_pvp_00025418(void) {
}

struct SP25420;
struct SP25420 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00025420(SP25420 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0002542C(void) {
    return 0;
}

void func_pvp_00025434(void) {
}

s32 func_pvp_00025444(void) {
    return 0;
}

void func_pvp_0002545C(void) {
}

struct SP25464;
struct SP25464 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00025464(SP25464 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
