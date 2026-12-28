/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP298A38;
struct SP298A38 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
};
extern char D_pvp_0068A98C[];
extern char D_pvp_00705804[];
void func_pvp_00073938(void *, void *);
SP298A38 *func_pvp_00298A38(SP298A38 *self, s32 arg1) {
    func_pvp_00073938(self, D_pvp_00705804);
    self->unk28 = D_pvp_0068A98C;
    self->unk1C = 80;
    self->unk30 = arg1;
    self->unk34 = -1;
    return self;
}

struct SP298C98;
struct SP298C98 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_00298C98(SP298C98 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_00298CB4(void) {
    return 1;
}

s32 func_pvp_00298CBC(void) {
    return 1;
}

void func_pvp_00298CC4(void) {
}

struct SP298CCC;
struct SP298CCC { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00298CCC(SP298CCC *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00298CD8(void) {
    return 0;
}

void func_pvp_00298CE0(void) {
}

s32 func_pvp_00298CE8(void) {
    return 0;
}

s32 func_pvp_00298CF0(void) {
    return 0;
}

s32 func_pvp_00298CF8(void) {
    return 0;
}

s32 func_pvp_00298D00(void) {
    return 0;
}

s32 func_pvp_00298D08(void) {
    return 0;
}

void func_pvp_00298D10(void) {
}

struct SP298D18;
struct SP298D18 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00298D18(SP298D18 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP298D74;
struct SP298D74 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00298D74(SP298D74 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP298D94_1;
struct SP298D94;
struct SP298D94_1 { PAD(0, 0x14); };
struct SP298D94 : Virtuals<SP298D94_1, 51> { virtual void v52(); };
void func_pvp_00298D94(SP298D94 *self) {
    self->v52();
}

struct SP298DC0_1;
struct SP298DC0;
struct SP298DC0_1 { PAD(0, 0x14); };
struct SP298DC0 : Virtuals<SP298DC0_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00298DC0(SP298DC0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP298DF0_1;
struct SP298DF0;
struct SP298DF0_1 { PAD(0, 0x14); };
struct SP298DF0 : Virtuals<SP298DF0_1, 62> { virtual void v63(s32); };
void func_pvp_00298DF0(SP298DF0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00298E1C(void) {
    return 0;
}

f32 func_pvp_00298E24(void) {
    return 1.0f;
}

s32 func_pvp_00298E30(void) {
    return 0;
}

s32 func_pvp_00298E38(void) {
    return 1;
}

s32 func_pvp_00298E40(void) {
    return 0;
}

f32 func_pvp_00298E48(void) {
    return 0.0f;
}

void func_pvp_00298E50(void) {
}

s32 func_pvp_00298E58(void) {
    return -1;
}

struct SP298E60;
struct SP298E60 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00298E60(SP298E60 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_00298E80(void) {
    return 0.0f;
}

void func_pvp_00298E88(void) {
}

s32 func_pvp_00298E90(void) {
    return 0;
}

void func_pvp_00298E98(void) {
}

s32 func_pvp_00298EA0(void) {
    return 0;
}

extern char D_pvp_006156A0[];
char *func_pvp_00298EA8(void) {
    return D_pvp_006156A0;
}

struct SP298EB4;
struct SP298EB4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00298EB4(SP298EB4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP298EC4;
struct SP298EC4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00298EC4(SP298EC4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP298ED8_2;
struct SP298ED8_3;
struct SP298ED8_4;
struct SP298ED8_1;
struct SP298ED8;
struct SP298ED8_2 { PAD(0, 0x10); s32 unk10; };
struct SP298ED8_3 { PAD(0, 0x14); };
struct SP298ED8_4 : Virtuals<SP298ED8_3, 35> { virtual s32 v36(); };
struct SP298ED8_1 : SP298ED8_4 { PAD(0x18, 0x50); SP298ED8_2 *unk50; };
struct SP298ED8 { PAD(0, 0x54); SP298ED8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00298ED8(SP298ED8 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP298F30_2;
struct SP298F30_1;
struct SP298F30;
struct SP298F30_2 { PAD(0, 0x14); };
struct SP298F30_1 : Virtuals<SP298F30_2, 53> { virtual s32 v54(); };
struct SP298F30 { PAD(0, 0x54); SP298F30_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00298F30(SP298F30 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP29935C;
struct SP29935C { PAD(0, 0xC0); s32 unkC0; };
s32 func_pvp_0029935C(SP29935C *self) {
    return self->unkC0;
}

struct SP2995D8_2;
struct SP2995D8;
struct SP2995D8_1;
struct SP2995D8_2 { s32 unk0; };
struct SP2995D8 { PAD(0, 0xB8); f32 unkB8; };
struct SP2995D8_1 { PAD(0, 0x38); s32 unk38; };
extern char D_pvp_006156C4[];
extern s32 D_pvp_006692F0;
void func_pvp_0019DF4C(s32, void *, void *, s32);
void func_pvp_002B1564(void *, void *);
void *func_pvp_003383FC(void *);
void func_pvp_002995D8(SP2995D8 *self, SP2995D8_1 *arg1) {
    SP2995D8_2 local;
    if (self->unkB8 <= 0.0f) {
        func_pvp_002B1564(self, arg1);
    } else {
        local.unk0 = arg1->unk38;
        s32 value = D_pvp_006692F0;
        func_pvp_0019DF4C(value, D_pvp_006156C4, func_pvp_003383FC(&local), 0);
    }
}

struct SP299888;
struct SP299888 { PAD(0, 0x30); void *unk30; s32 unk34; };
void func_pvp_003EB1C0(void *);
void func_pvp_00299888(SP299888 *self) {
    writeLong(self->unk34);
    func_pvp_003EB1C0(self->unk30);
}

struct SP299A50;
struct SP299A50 { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_00299A50(SP299A50 *self) {
    return self->unk34;
}

struct SP299A58;
struct SP299A58 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_00299A58(SP299A58 *self) {
    return self->unk30;
}

extern s32 D_pvp_00705800;
s32 func_pvp_00299A60(void) {
    return D_pvp_00705800;
}

struct SP29A400;
struct SP29A400 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_0029A400(SP29A400 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_0029A41C(void) {
    return 1;
}

s32 func_pvp_0029A424(void) {
    return 1;
}

void func_pvp_0029A42C(void) {
}

struct SP29A434;
struct SP29A434 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0029A434(SP29A434 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0029A440(void) {
    return 0;
}

void func_pvp_0029A448(void) {
}

s32 func_pvp_0029A450(void) {
    return 0;
}

s32 func_pvp_0029A458(void) {
    return 0;
}

s32 func_pvp_0029A460(void) {
    return 0;
}

s32 func_pvp_0029A468(void) {
    return 0;
}

s32 func_pvp_0029A470(void) {
    return 0;
}

void func_pvp_0029A478(void) {
}

struct SP29A480;
struct SP29A480 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0029A480(SP29A480 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP5BB0DC;
struct SP5BB0DC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_005BB0DC(SP5BB0DC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB138;
struct SP5BB138 { PAD(0, 0x28); void *unk28; };
void func_pvp_005BB138(SP5BB138 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB194;
struct SP5BB194 { PAD(0, 0xC); void *unkC; };
extern char D_pvp_006B10AC[];
void func_pvp_005BB194(SP5BB194 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
