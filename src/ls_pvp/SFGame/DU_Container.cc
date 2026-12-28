/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP31230;
struct SP31230 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00031230(SP31230 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP31250_1;
struct SP31250;
struct SP31250_1 { PAD(0, 0x14); };
struct SP31250 : Virtuals<SP31250_1, 51> { virtual void v52(); };
void func_pvp_00031250(SP31250 *self) {
    self->v52();
}

s32 func_pvp_0003127C(void) {
    return 0;
}

struct SP31284_1;
struct SP31284;
struct SP31284_1 { PAD(0, 0x14); };
struct SP31284 : Virtuals<SP31284_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00031284(SP31284 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP312B4_1;
struct SP312B4;
struct SP312B4_1 { PAD(0, 0x14); };
struct SP312B4 : Virtuals<SP312B4_1, 62> { virtual void v63(s32); };
void func_pvp_000312B4(SP312B4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000312E0(void) {
    return 0;
}

s32 func_pvp_000312E8(void) {
    return 0;
}

f32 func_pvp_000312F0(void) {
    return 1.0f;
}

s32 func_pvp_000312FC(void) {
    return 0;
}

s32 func_pvp_00031304(void) {
    return 1;
}

s32 func_pvp_0003130C(void) {
    return 0;
}

f32 func_pvp_00031314(void) {
    return 0.0f;
}

void func_pvp_0003131C(void) {
}

s32 func_pvp_00031324(void) {
    return -1;
}

struct SP31334;
struct SP31334 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00031334(SP31334 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP313A0;
struct SP313A0 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00667394[];
void func_pvp_000EC2F4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_000313A0(SP313A0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00667394;
        func_pvp_000EC2F4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP31554_1;
struct SP31554;
struct SP31554_1 { char unk0[4]; };
struct SP31554 { PAD(0, 0x5C); f32 unk5C; };
extern char D_pvp_005F5AA8[];
extern char D_pvp_005F5AB4[];
extern void *D_pvp_00664524;
void func_pvp_0015CFBC(void *, void *, s32, void *);
void func_pvp_00333488(void *, void *);
void func_pvp_00031554(SP31554 *self) {
    SP31554_1 local;
    void *value;
    if (self->unk5C <= 0.0f) {
        value = (void *)D_pvp_005F5AA8;
    } else {
        value = (void *)D_pvp_005F5AB4;
    }
    void *value2 = D_pvp_00664524;
    func_pvp_00333488(&local, value);
    func_pvp_0015CFBC(value2, self, 0x19, &local);
}

struct SP31730_2;
struct SP31730_3;
struct SP31730_1;
struct SP31730;
struct SP31730_2 { PAD(0, 0x14); };
struct SP31730_3 : Virtuals<SP31730_2, 9> {
    virtual void v10(s32);
    virtual void v11(s32);
};
struct SP31730_1 : Virtuals<SP31730_3, 15> { virtual s32 v27(); };
struct SP31730 { PAD(0, 0x4C); SP31730_1 *unk4C; PAD(0x50, 0x5C); f32 unk5C; };
void func_pvp_00031730(SP31730 *self, u8 arg1) {
    if (arg1) {
        if (!self->unk4C->v27()) {
            self->unk4C->v10(-1);
        }
    } else {
        if (!(self->unk5C <= 0.0f)) {
            if (self->unk4C->v27()) {
                self->unk4C->v11(-1);
            }
        }
    }
}

struct SP31800;
struct SP31800 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_00031800(SP31800 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP31A78;
struct SP31A78 { PAD(0, 0x2C); s32 unk2C; void *unk30; };
void func_pvp_003EB1C0(void *);
void func_pvp_00031A78(SP31A78 *self) {
    func_pvp_003EB1C0(self->unk30);
    writeByte(self->unk2C);
}

struct SP31B98_1;
struct SP31B98;
struct SP31B98_1 { char unk0[1]; };
struct SP31B98 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    SP31B98_1 unk30;
    PAD(0x31, 0x38);
};
extern s32 D_pvp_0064E580;
extern char D_pvp_006B1A98[];
extern char D_pvp_006D8010[];
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB10C(void *);
void func_pvp_003EB6EC(void *);
void func_pvp_00031B98(s32 arg0) {
    SP31B98 local;
    func_pvp_003DD6AC(&local, D_pvp_006D8010);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B1A98;
    func_pvp_003EB6EC(&local);
    func_pvp_003EB10C(&local.unk30);
    s8 value = readByte();
    local.unk20 = 1;
    local.unk2C = value;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local, arg0, 0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP31C9C;
struct SP31C9C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_00031C9C(SP31C9C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_00031CB8(void) {
    return 1;
}

void func_pvp_00031CC0(void) {
}

void func_pvp_00031CC8(void) {
}

s32 func_pvp_00031CD0(void) {
    return 1;
}

void func_pvp_00031CD8(void) {
}

s32 func_pvp_00031CE0(void) {
    return 0;
}

s32 func_pvp_00031CE8(void) {
    return 0;
}

s32 func_pvp_00031CF0(void) {
    return 0;
}

void func_pvp_00031CF8(void) {
}

s32 func_pvp_00031D00(void) {
    return 0;
}

s32 func_pvp_00031D08(void) {
    return 0;
}

s32 func_pvp_00031D10(void) {
    return 0;
}

s32 func_pvp_00031D18(void) {
    return 0;
}

s32 func_pvp_00031D20(void) {
    return 0;
}

s32 func_pvp_00031D28(void) {
    return 0;
}

void func_pvp_00031D30(void) {
}

struct SP31D38;
struct SP31D38 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00031D38(SP31D38 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP31D94;
struct SP31D94 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00031D94(SP31D94 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP31DB4_1;
struct SP31DB4;
struct SP31DB4_1 { PAD(0, 0x14); };
struct SP31DB4 : Virtuals<SP31DB4_1, 51> { virtual void v52(); };
void func_pvp_00031DB4(SP31DB4 *self) {
    self->v52();
}

s32 func_pvp_00031DE0(void) {
    return 0;
}

struct SP31DE8_1;
struct SP31DE8;
struct SP31DE8_1 { PAD(0, 0x14); };
struct SP31DE8 : Virtuals<SP31DE8_1, 62> { virtual void v63(s32); };
void func_pvp_00031DE8(SP31DE8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00031E14(void) {
    return 0;
}

s32 func_pvp_00031E1C(void) {
    return 0;
}

f32 func_pvp_00031E24(void) {
    return 1.0f;
}

s32 func_pvp_00031E30(void) {
    return 0;
}

s32 func_pvp_00031E38(void) {
    return 1;
}

s32 func_pvp_00031E40(void) {
    return 0;
}

f32 func_pvp_00031E48(void) {
    return 0.0f;
}

void func_pvp_00031E50(void) {
}

s32 func_pvp_00031E58(void) {
    return -1;
}

s32 func_pvp_00031E60(void) {
    return 1;
}

f32 func_pvp_00031E68(void) {
    return 0.0f;
}

void func_pvp_00031E70(void) {
}

void func_pvp_00031E78(void) {
}

void func_pvp_00031E80(void) {
}

void func_pvp_00031E88(void) {
}

s32 func_pvp_00031E90(void) {
    return 0;
}

void func_pvp_00031E98(void) {
}

void func_pvp_00031EA0(void) {
}

s32 func_pvp_00031EA8(void) {
    return 0;
}

void func_pvp_0019B72C(void *, void *);
void func_pvp_00031EB0(void *self, void *arg1) {
    func_pvp_0019B72C(self, arg1);
}

void func_pvp_0019B514(void *, void *, f32);
void func_pvp_00031ECC(void *self, void *arg1, f32 f0) {
    func_pvp_0019B514(self, arg1, f0);
}

void func_pvp_00031EE8(void *self, void *arg1, f32 f0) {
    func_pvp_0019B514(self, arg1, f0);
}

void func_pvp_00031F04(void *self, void *arg1, f32 f0) {
    func_pvp_0019B514(self, arg1, f0);
}

void func_pvp_00031F20(void *self, void *arg1) {
    func_pvp_0019B72C(self, arg1);
}

void func_pvp_00031F3C(void *self, void *arg1) {
    func_pvp_0019B72C(self, arg1);
}

void func_pvp_00031F58(void *self, void *arg1) {
    func_pvp_0019B72C(self, arg1);
}

void func_pvp_00031F74(void) {
}

void func_pvp_00031F7C(void) {
}

struct SP32140;
struct SP32140 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006676C4[];
void func_pvp_0019B438(void *, s32);
void func_pvp_00032140(SP32140 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006676C4;
        func_pvp_0019B438(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP321E4_1;
struct SP321E4;
struct SP321E4_1 { s32 unk0[1]; };
struct SP321E4 { PAD(0, 0x94); SP321E4_1 unk94; };
s32 func_pvp_000321E4(SP321E4 *self, s32 arg1) {
    SP321E4_1 *value = &self->unk94;
    if (value->unk0[arg1] != -2) {
        return 1;
    }
    return 0;
}

struct SP322E4;
struct SP322E4 { PAD(0, 0x94); s32 unk94[1]; };
void func_pvp_000322E4(SP322E4 *self, s32 arg1, s32 arg2) {
    if (arg1 >= 0 && arg1 < 6) {
        self->unk94[arg1] = arg2;
    }
}

struct SP32588;
struct SP32588 { PAD(0, 0x94); s32 unk94[1]; };
s32 func_pvp_00032588(SP32588 *self, s32 arg1) {
    if (arg1 >= 0 && arg1 < 6) {
        return self->unk94[arg1];
    }
    return -2;
}

extern char D_pvp_005F5B54[];
extern void *D_pvp_006D8014;
void func_pvp_00033000(void) {
    D_pvp_006D8014 = D_pvp_005F5B54;
}

void func_pvp_00033050(void) {
}

s32 func_pvp_00033058(void) {
    return 0;
}

s32 func_pvp_00033060(void) {
    return 0;
}

struct SP33068;
struct SP33068 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00033068(SP33068 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP33078;
struct SP33078 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00033078(SP33078 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP3308C;
struct SP3308C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0003308C(SP3308C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00033098(void) {
    return 0;
}

void func_pvp_000330A0(void) {
}

s32 func_pvp_000330B0(void) {
    return 0;
}

void func_pvp_000330E0(void) {
}

struct SP330E8;
struct SP330E8 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000330E8(SP330E8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP33144;
struct SP33144 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00033144(SP33144 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP33164_1;
struct SP33164;
struct SP33164_1 { PAD(0, 0x14); };
struct SP33164 : Virtuals<SP33164_1, 51> { virtual void v52(); };
void func_pvp_00033164(SP33164 *self) {
    self->v52();
}

s32 func_pvp_00033190(void) {
    return 0;
}

struct SP33198_1;
struct SP33198;
struct SP33198_1 { PAD(0, 0x14); };
struct SP33198 : Virtuals<SP33198_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00033198(SP33198 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP331C8_1;
struct SP331C8;
struct SP331C8_1 { PAD(0, 0x14); };
struct SP331C8 : Virtuals<SP331C8_1, 62> { virtual void v63(s32); };
void func_pvp_000331C8(SP331C8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000331F4(void) {
    return 0;
}

s32 func_pvp_000331FC(void) {
    return 0;
}

f32 func_pvp_00033204(void) {
    return 1.0f;
}

s32 func_pvp_00033210(void) {
    return 0;
}

s32 func_pvp_00033218(void) {
    return 1;
}

s32 func_pvp_00033220(void) {
    return 0;
}

f32 func_pvp_00033228(void) {
    return 0.0f;
}

void func_pvp_00033230(void) {
}

s32 func_pvp_00033238(void) {
    return -1;
}

struct SP33248;
struct SP33248 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00033248(SP33248 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

extern char D_pvp_005F5CC4[];
extern void *D_pvp_006D8018;
void func_pvp_00033750(void) {
    D_pvp_006D8018 = D_pvp_005F5CC4;
}

struct SP338F0;
struct SP338F0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_000338F0(SP338F0 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000338FC(void) {
    return 0;
}

void func_pvp_00033904(void) {
}

s32 func_pvp_00033914(void) {
    return 0;
}

void func_pvp_00033934(void) {
}

struct SP3393C;
struct SP3393C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0003393C(SP3393C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP5A921C;
struct SP5A921C { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006B1AE4[];
void func_pvp_00333C24(void *, s32);
void func_pvp_005A921C(SP5A921C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006B1AE4;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
