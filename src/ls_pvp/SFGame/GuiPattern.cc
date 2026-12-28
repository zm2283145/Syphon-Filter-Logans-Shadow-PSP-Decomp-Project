/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPCAF38;
struct SPCAF38 {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
};
extern char D_pvp_00673060[];
extern char D_pvp_006E653C[];
void func_pvp_003DD6AC(void *, void *);
SPCAF38 *func_pvp_000CAF38(SPCAF38 *self, s32 arg1, s32 arg2, s32 arg3, f32 f0, f32 f1) {
    func_pvp_003DD6AC(self, D_pvp_006E653C);
    self->unk28 = D_pvp_00673060;
    self->unk2C = arg1;
    self->unk30 = arg2;
    self->unk34 = arg3;
    self->unk38 = f0;
    self->unk3C = f1;
    return self;
}

struct SPCAFC4;
struct SPCAFC4 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_000CAFC4(SPCAFC4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPCB020;
struct SPCB020 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; f32 unk38; f32 unk3C; };
void func_pvp_000CB020(SPCB020 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeFloat(self->unk38);
    writeFloat(self->unk3C);
}

struct SPCB3B4;
struct SPCB3B4 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
};
extern s32 D_pvp_0064E580;
void func_pvp_000CB3B4(SPCB3B4 *self, s32 arg1) {
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    self->unk38 = readFloat();
    self->unk3C = readFloat();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

struct SPCB818;
struct SPCB818 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x50);
    f32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    s32 unk58;
};
extern char D_pvp_00673190[];
extern char D_pvp_006E6544[];
void func_pvp_000CB72C(void *, void *, s32);
SPCB818 *func_pvp_000CB818(SPCB818 *self, void *arg1, s32 arg2, u8 arg3, s32 arg4, f32 f0) {
    func_pvp_003DD6AC(self, D_pvp_006E6544);
    self->unk28 = D_pvp_00673190;
    self->unk50 = f0;
    self->unk54 = arg3;
    self->unk58 = arg4;
    func_pvp_000CB72C((char *)self + 0x2C, arg1, arg2);
    return self;
}

struct SPCB8AC;
struct SPCB8AC {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x50);
    f32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    s32 unk58;
};
void func_pvp_0044CE70(void *, void *, s32);
SPCB8AC *func_pvp_000CB8AC(SPCB8AC *self, void *arg1, u8 arg2, s32 arg3, f32 f0) {
    func_pvp_003DD6AC(self, D_pvp_006E6544);
    self->unk28 = D_pvp_00673190;
    self->unk50 = f0;
    self->unk54 = arg2;
    self->unk58 = arg3;
    func_pvp_0044CE70((char *)self + 0x2C, arg1, 0x20);
    return self;
}

struct SPCB934;
struct SPCB934 { PAD(0, 0x28); void *unk28; };
void func_pvp_000CB934(SPCB934 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPCB990;
struct SPCB990 { PAD(0, 0x50); f32 unk50; u8 unk54; PAD(0x55, 0x58); s32 unk58; };
void func_pvp_003EB53C(void *);
void func_pvp_000CB990(SPCB990 *self) {
    func_pvp_003EB53C((char *)self + 0x2C);
    writeFloat(self->unk50);
    writeByte(self->unk54);
    writeLong(self->unk58);
}

struct SPCCCF0;
struct SPCCCF0 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x5C); };
void func_pvp_000CC2BC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_000CCCF0(void *self) {
    SPCCCF0 local;
    func_pvp_003DD6AC(&local, D_pvp_006E6544);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00673190;
    func_pvp_003EB6EC(&local);
    func_pvp_000CC2BC(&local, self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SPCDEC8;
struct SPCDEC8 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    PAD(0x54, 0x58);
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    PAD(0x5E, 0x84);
    s32 unk84;
    PAD(0x88, 0x8C);
    s16 unk8C;
};
extern char D_pvp_00673208[];
void func_pvp_003467C8(void *);
SPCDEC8 *func_pvp_000CDEC8(SPCDEC8 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00673208;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk5A = 0;
    self->unk5C = 0;
    self->unk84 = 0;
    self->unk8C = -1;
    return self;
}

extern char D_pvp_0060231C[];
extern void *D_pvp_00669B0C;
void func_pvp_00237A4C(void *, void *, s32);
void func_pvp_00346DD8(void *);
void func_pvp_000CE1BC(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_00237A4C(D_pvp_00669B0C, D_pvp_0060231C, 0);
}

void func_pvp_00237ABC(void *, void *);
void func_pvp_00347004(void *);
void func_pvp_000CEC90(void *self) {
    func_pvp_00347004(self);
    func_pvp_00237ABC(D_pvp_00669B0C, D_pvp_0060231C);
}

struct SPCEE08;
struct SPCEE08 { PAD(0, 0x58); s16 unk58; };
s32 func_pvp_00348274(void *, s32, s32, s32, s32);
s32 func_pvp_000CEE08(SPCEE08 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;
    if (arg2 == 0x1000) {
        self->unk58 = arg3;
        result = 1;
    } else {
        result = func_pvp_00348274(self, arg1, arg2, arg3, arg4);
    }
    return result;
}

extern char D_pvp_00602348[];
char *func_pvp_000CEE64(void) {
    return D_pvp_00602348;
}

}
