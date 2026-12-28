/* Functions between 0x250000 and 0x260000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP250090;
struct SP250090_2;
struct SP250090_1;
struct SP250090 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    s32 unk48;
    s32 unk4C;
    PAD(0x50, 0x64);
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    void *unk70;
};
struct SP250090_2 { PAD(0, 4); f32 unk4; f32 unk8; f32 unkC; };
struct SP250090_1 { PAD(0, 0xC); s32 unkC; PAD(0x10, 0xC0); SP250090_2 unkC0; };
extern char D_pvp_00682BD8[];
void func_pvp_00330914(void *, void *, s32);
SP250090 *func_pvp_00250090(SP250090 *self, SP250090_1 *arg1) {
    func_pvp_00330914(self, 0, -1);
    self->unk14 = D_pvp_00682BD8;
    self->unk70 = arg1;
    SP250090_2 *value = &arg1->unkC0;
    self->unk64 = value->unk4;
    self->unk68 = value->unk8;
    f32 value2 = value->unkC;
    self->unk4C = 0;
    self->unk6C = value2;
    self->unk48 = arg1->unkC;
    return self;
}

extern char D_pvp_00613AAC[];
char *func_pvp_00252A40(void) {
    return D_pvp_00613AAC;
}

struct SP253074;
struct SP253074 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_00253074(SP253074 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002538C8(void) {
}

struct SP253C10;
struct SP253C10 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_00253C10(SP253C10 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

extern s32 D_pvp_007057D0;
s32 func_pvp_00253F08(void) {
    return D_pvp_007057D0;
}

struct SP253FD8;
struct SP253FD8 { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
extern char D_pvp_0068334C[];
extern char D_pvp_007057D4[];
void func_pvp_00253D80(void *, void *);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_00253FD8(void *self) {
    SP253FD8 local;
    func_pvp_003DD6AC(&local, D_pvp_007057D4);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_0068334C;
    local.unk2C = 0;
    func_pvp_003EB6EC(&local);
    func_pvp_00253D80(&local, self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP254BF8_1;
struct SP254BF8;
struct SP254BF8_1 { PAD(0, 0x10); };
struct SP254BF8 : Virtuals<SP254BF8_1, 4> { virtual void v5(); };
void func_pvp_00254BF8(SP254BF8 *self) {
    self->v5();
}

extern f32 D_pvp_0064C448;
void func_pvp_00259848(void) {
    D_pvp_0064C448 = 32.0f;
}

void func_pvp_00259898(void) {
}

s32 func_pvp_002598A0(void) {
    return 0;
}

s32 func_pvp_002598A8(void) {
    return 0;
}

struct SP2598B0;
struct SP2598B0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002598B0(SP2598B0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2598C0;
struct SP2598C0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002598C0(SP2598C0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2598D4;
struct SP2598D4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002598D4(SP2598D4 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002598E0(void) {
    return 0;
}

void func_pvp_002598E8(void) {
}

s32 func_pvp_002598F8(void) {
    return 0;
}

void func_pvp_00259928(void) {
}

struct SP259930;
struct SP259930 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00259930(SP259930 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_pvp_0025998C(void) {
    return 0;
}

struct SP259994_1;
struct SP259994;
struct SP259994_1 { PAD(0, 0x14); };
struct SP259994 : Virtuals<SP259994_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00259994(SP259994 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2599C4_1;
struct SP2599C4;
struct SP2599C4_1 { PAD(0, 0x14); };
struct SP2599C4 : Virtuals<SP2599C4_1, 62> { virtual void v63(s32); };
void func_pvp_002599C4(SP2599C4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002599F0(void) {
    return 0;
}

s32 func_pvp_002599F8(void) {
    return 0;
}

f32 func_pvp_00259A00(void) {
    return 1.0f;
}

s32 func_pvp_00259A0C(void) {
    return 0;
}

s32 func_pvp_00259A14(void) {
    return 1;
}

s32 func_pvp_00259A1C(void) {
    return 0;
}

f32 func_pvp_00259A24(void) {
    return 0.0f;
}

void func_pvp_00259A2C(void) {
}

s32 func_pvp_00259A34(void) {
    return -1;
}

struct SP259A44;
struct SP259A44 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00259A44(SP259A44 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_pvp_0025A3C0(void) {
}

s32 func_pvp_0025A3C8(void) {
    return 0;
}

s32 func_pvp_0025A3D0(void) {
    return 0;
}

struct SP25A3D8;
struct SP25A3D8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0025A3D8(SP25A3D8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP25A3E8;
struct SP25A3E8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0025A3E8(SP25A3E8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP25A3FC;
struct SP25A3FC { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0025A3FC(SP25A3FC *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0025A408(void) {
    return 0;
}

void func_pvp_0025A410(void) {
}

s32 func_pvp_0025A420(void) {
    return 0;
}

void func_pvp_0025A450(void) {
}

struct SP25A458;
struct SP25A458 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0025A458(SP25A458 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_pvp_0025A4B4(void) {
    return 0;
}

struct SP25A4BC_1;
struct SP25A4BC;
struct SP25A4BC_1 { PAD(0, 0x14); };
struct SP25A4BC : Virtuals<SP25A4BC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0025A4BC(SP25A4BC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP25A4EC_1;
struct SP25A4EC;
struct SP25A4EC_1 { PAD(0, 0x14); };
struct SP25A4EC : Virtuals<SP25A4EC_1, 62> { virtual void v63(s32); };
void func_pvp_0025A4EC(SP25A4EC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0025A518(void) {
    return 0;
}

s32 func_pvp_0025A520(void) {
    return 0;
}

f32 func_pvp_0025A528(void) {
    return 1.0f;
}

s32 func_pvp_0025A53C(void) {
    return 1;
}

s32 func_pvp_0025A544(void) {
    return 0;
}

f32 func_pvp_0025A54C(void) {
    return 0.0f;
}

void func_pvp_0025A554(void) {
}

s32 func_pvp_0025A55C(void) {
    return -1;
}

struct SP25A56C;
struct SP25A56C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0025A56C(SP25A56C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

}
