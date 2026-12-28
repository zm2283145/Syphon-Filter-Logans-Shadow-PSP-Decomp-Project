/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP3A5EC;
struct SP3A5EC { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0003A5EC(SP3A5EC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP3A60C_1;
struct SP3A60C;
struct SP3A60C_1 { PAD(0, 0x14); };
struct SP3A60C : Virtuals<SP3A60C_1, 51> { virtual void v52(); };
void func_pvp_0003A60C(SP3A60C *self) {
    self->v52();
}

s32 func_pvp_0003A638(void) {
    return 0;
}

struct SP3A640_1;
struct SP3A640;
struct SP3A640_1 { PAD(0, 0x14); };
struct SP3A640 : Virtuals<SP3A640_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0003A640(SP3A640 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP3A670_1;
struct SP3A670;
struct SP3A670_1 { PAD(0, 0x14); };
struct SP3A670 : Virtuals<SP3A670_1, 62> { virtual void v63(s32); };
void func_pvp_0003A670(SP3A670 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0003A69C(void) {
    return 0;
}

s32 func_pvp_0003A6A4(void) {
    return 0;
}

f32 func_pvp_0003A6AC(void) {
    return 1.0f;
}

s32 func_pvp_0003A6B8(void) {
    return 0;
}

s32 func_pvp_0003A6C0(void) {
    return 1;
}

s32 func_pvp_0003A6C8(void) {
    return 0;
}

f32 func_pvp_0003A6D0(void) {
    return 0.0f;
}

void func_pvp_0003A6D8(void) {
}

s32 func_pvp_0003A6E0(void) {
    return -1;
}

struct SP3A6F0;
struct SP3A6F0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0003A6F0(SP3A6F0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_pvp_0003A750(s32 arg0) {
}

struct SP3ABE4;
struct SP3ABE4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003ABE4(SP3ABE4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP3ABF4;
struct SP3ABF4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003ABF4(SP3ABF4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP3AC08;
struct SP3AC08 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x74); u8 unk74; };
void func_pvp_003DD120(void *, s32);
s32 func_pvp_0003AC08(SP3AC08 *self, void *arg1) {
    func_pvp_003DD120(arg1, self->unk2C & 1 & 0xFF);
    func_pvp_003DD120(arg1, self->unk74 & 0xFF);
    return 1;
}

void func_pvp_0003AD0C(void) {
}

struct SP3AE48_2;
struct SP3AE48_1;
struct SP3AE48;
struct SP3AE48_2 { PAD(0, 0x14); };
struct SP3AE48_1 : Virtuals<SP3AE48_2, 64> { virtual void v65(s32); };
struct SP3AE48 { PAD(0, 0x48); SP3AE48_1 *unk48; };
void func_pvp_0003AE48(SP3AE48 *self, s32 arg1) {
    self->unk48->v65(arg1);
}

struct SP3AE78_2;
struct SP3AE78_1;
struct SP3AE78;
struct SP3AE78_2 { vec4 unk0; };
struct SP3AE78_1 { vec4 unk0; };
struct SP3AE78 { PAD(0, 0x60); SP3AE78_1 unk60; };
void func_pvp_0003AE78(SP3AE78 *self, SP3AE78_2 *arg1) {
    SP3AE78_1 *value = &self->unk60;
    arg1->unk0 = value->unk0;
}

void func_pvp_0003B240(void) {
}

struct SP3B248;
struct SP3B248 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0003B248(SP3B248 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0003B254(void) {
    return 0;
}

void func_pvp_0003B25C(void) {
}

s32 func_pvp_0003B26C(void) {
    return 0;
}

void func_pvp_0003B28C(void) {
}

struct SP3B294;
struct SP3B294 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0003B294(SP3B294 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP3B2F0;
struct SP3B2F0 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0003B2F0(SP3B2F0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP3B310_1;
struct SP3B310;
struct SP3B310_1 { PAD(0, 0x14); };
struct SP3B310 : Virtuals<SP3B310_1, 51> { virtual void v52(); };
void func_pvp_0003B310(SP3B310 *self) {
    self->v52();
}

struct SP3B33C_1;
struct SP3B33C;
struct SP3B33C_1 { PAD(0, 0x14); };
struct SP3B33C : Virtuals<SP3B33C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0003B33C(SP3B33C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP3B36C_1;
struct SP3B36C;
struct SP3B36C_1 { PAD(0, 0x14); };
struct SP3B36C : Virtuals<SP3B36C_1, 62> { virtual void v63(s32); };
void func_pvp_0003B36C(SP3B36C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0003B398(void) {
    return 0;
}

f32 func_pvp_0003B3A0(void) {
    return 1.0f;
}

s32 func_pvp_0003B3B4(void) {
    return 1;
}

s32 func_pvp_0003B3BC(void) {
    return 0;
}

f32 func_pvp_0003B3C4(void) {
    return 0.0f;
}

void func_pvp_0003B3CC(void) {
}

s32 func_pvp_0003B3D4(void) {
    return -1;
}

struct SP3B3DC;
struct SP3B3DC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0003B3DC(SP3B3DC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_0003B40C(void) {
    return 0;
}

struct SP3B428;
struct SP3B428 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003B428(SP3B428 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP3B438;
struct SP3B438 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003B438(SP3B438 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP3B44C_2;
struct SP3B44C_3;
struct SP3B44C_4;
struct SP3B44C_1;
struct SP3B44C;
struct SP3B44C_2 { PAD(0, 0x10); s32 unk10; };
struct SP3B44C_3 { PAD(0, 0x14); };
struct SP3B44C_4 : Virtuals<SP3B44C_3, 35> { virtual s32 v36(); };
struct SP3B44C_1 : SP3B44C_4 { PAD(0x18, 0x50); SP3B44C_2 *unk50; };
struct SP3B44C { PAD(0, 0x54); SP3B44C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0003B44C(SP3B44C *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP3B4A4_2;
struct SP3B4A4_1;
struct SP3B4A4;
struct SP3B4A4_2 { PAD(0, 0x14); };
struct SP3B4A4_1 : Virtuals<SP3B4A4_2, 53> { virtual s32 v54(); };
struct SP3B4A4 { PAD(0, 0x54); SP3B4A4_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0003B4A4(SP3B4A4 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP3B520;
struct SP3B520 { PAD(0, 0x58); s32 unk58; };
void func_pvp_0003B520(SP3B520 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP3B528;
struct SP3B528 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_0003B528(SP3B528 *self) {
    return self->unk86;
}

struct SP3B530;
struct SP3B530 { PAD(0, 0x86); s8 unk86; };
void func_pvp_0003B530(SP3B530 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP3B538;
struct SP3B538 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0003B538(SP3B538 *self) {
    return self->unk54;
}

struct SP3B540;
struct SP3B540 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0003B540(SP3B540 *self) {
    return self->unk54;
}

struct SP3B550;
struct SP3B550 { PAD(0, 0x28); void *unk28; s32 unk2C; f32 unk30; s8 unk34; };
extern char D_pvp_00668744[];
extern char D_pvp_006D8B50[];
void func_pvp_003DD6AC(void *, void *);
SP3B550 *func_pvp_0003B550(SP3B550 *self, s32 arg1, s32 arg2, f32 f0) {
    func_pvp_003DD6AC(self, D_pvp_006D8B50);
    self->unk28 = D_pvp_00668744;
    self->unk2C = arg1;
    self->unk34 = arg2 != 0;
    self->unk30 = f0;
    return self;
}

struct SP3B5C0;
struct SP3B5C0 { PAD(0, 0x2C); s32 unk2C; f32 unk30; u8 unk34; };
void func_pvp_0003B5C0(SP3B5C0 *self) {
    writeLong(self->unk2C);
    writeByte(self->unk34);
    writeFloat(self->unk30);
}

struct SP3C618;
struct SP3C618 { PAD(0, 0x8C); s8 unk8C; s8 unk8D; PAD(0x8E, 0xA0); f32 unkA0; };
f32 func_pvp_003DD394(s32);
s32 func_pvp_003DD3B4(s32);
void func_pvp_003DD3D4(s32, void *);
void func_pvp_0003C618(SP3C618 *self, s32 arg1) {
    self->unk8C = func_pvp_003DD3B4(arg1);
    self->unk8D = func_pvp_003DD3B4(arg1);
    func_pvp_003DD3D4(arg1, (char *)self + 0x90);
    self->unkA0 = func_pvp_003DD394(arg1);
}

struct SP3C674;
struct SP3C674 { PAD(0, 0x28); void *unk28; s32 unk2C; f32 unk30; s8 unk34; PAD(0x35, 0x38); };
extern char D_pvp_006961F4[];
void func_pvp_0003B8F0(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0003C674(void *self) {
    SP3C674 local;
    func_pvp_003DD6AC(&local, D_pvp_006D8B50);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00668744;
    local.unk2C = 3;
    local.unk34 = 1;
    local.unk30 = 3.0f;
    func_pvp_003EB6EC(&local);
    func_pvp_0003B8F0(&local, self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

void func_pvp_0003C7A8(void) {
}

s32 func_pvp_0003C7B0(void) {
    return 0;
}

s32 func_pvp_0003C7B8(void) {
    return 0;
}

struct SP3C7C0;
struct SP3C7C0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0003C7C0(SP3C7C0 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0003C7CC(void) {
    return 0;
}

void func_pvp_0003C7D4(void) {
}

s32 func_pvp_0003C7E4(void) {
    return 0;
}

void func_pvp_0003C814(void) {
}

struct SP3C81C;
struct SP3C81C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0003C81C(SP3C81C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP5A9E08;
struct SP5A9E08 { PAD(0, 0x28); void *unk28; };
void func_pvp_003DCEF4(void *);
void func_pvp_005A9E08(SP5A9E08 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
