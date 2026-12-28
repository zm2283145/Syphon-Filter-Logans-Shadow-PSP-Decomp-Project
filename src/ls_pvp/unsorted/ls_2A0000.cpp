/* Functions between 0x2A0000 and 0x2B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2A488C;
struct SP2A488C { PAD(0, 8); void *unk8; };
extern char D_pvp_0068B9D0[];
void func_pvp_002A3E5C(void *);
SP2A488C *func_pvp_002A488C(SP2A488C *self) {
    func_pvp_002A3E5C(self);
    self->unk8 = D_pvp_0068B9D0;
    return self;
}

struct SP2A48C0;
struct SP2A48C0 { PAD(0, 8); void *unk8; };
void func_pvp_002A3E7C(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002A48C0(SP2A48C0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0068B9D0;
        func_pvp_002A3E7C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002A4D6C(void) {
}

void func_pvp_002A4D74(void) {
}

struct SP2A4D7C;
struct SP2A4D7C { PAD(0, 8); void *unk8; };
extern char D_pvp_0068BA20[];
SP2A4D7C *func_pvp_002A4D7C(SP2A4D7C *self) {
    func_pvp_002A3E5C(self);
    self->unk8 = D_pvp_0068BA20;
    return self;
}

struct SP2A4DB0;
struct SP2A4DB0 { PAD(0, 8); void *unk8; };
void func_pvp_002A4DB0(SP2A4DB0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0068BA20;
        func_pvp_002A3E7C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern f32 D_pvp_0064D108;
void func_pvp_002A520C(void) {
    D_pvp_0064D108 = 32.0f;
}

void func_pvp_002A5220(void) {
}

void func_pvp_002A5228(void) {
}

struct SP2A5230;
struct SP2A5230 { PAD(0, 8); void *unk8; };
extern char D_pvp_0068BA70[];
SP2A5230 *func_pvp_002A5230(SP2A5230 *self) {
    func_pvp_002A3E5C(self);
    self->unk8 = D_pvp_0068BA70;
    return self;
}

struct SP2A5264;
struct SP2A5264 { PAD(0, 8); void *unk8; };
void func_pvp_002A5264(SP2A5264 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0068BA70;
        func_pvp_002A3E7C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern f32 D_pvp_0064D110;
void func_pvp_002A5888(void) {
    D_pvp_0064D110 = 32.0f;
}

void func_pvp_002A589C(void) {
}

void func_pvp_002A58A4(void) {
}

struct SP2A58AC;
struct SP2A58AC { PAD(0, 8); void *unk8; };
extern char D_pvp_0068BAC0[];
SP2A58AC *func_pvp_002A58AC(SP2A58AC *self) {
    func_pvp_002A3E5C(self);
    self->unk8 = D_pvp_0068BAC0;
    return self;
}

struct SP2A58E0;
struct SP2A58E0 { PAD(0, 8); void *unk8; };
void func_pvp_002A58E0(SP2A58E0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0068BAC0;
        func_pvp_002A3E7C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern f32 D_pvp_0064D118;
void func_pvp_002A61D0(void) {
    D_pvp_0064D118 = 32.0f;
}

struct SP2A62A8;
struct SP2A62A8 { PAD(0, 0x44); void *unk44; };
extern char D_pvp_0068BB10[];
void func_pvp_0031A000(void *, s32);
void func_pvp_002A62A8(SP2A62A8 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_pvp_0068BB10;
        func_pvp_0031A000(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_0031A1CC(void *, void *);
s32 func_pvp_002A64FC(void *self, void *arg1) {
    return func_pvp_0031A1CC(self, arg1);
}

struct SP2A67B8;
struct SP2A67B8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002A67B8(SP2A67B8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002A67D4(void) {
    return 1;
}

void func_pvp_002A67DC(void) {
}

void func_pvp_002A67E4(void) {
}

void func_pvp_002A67EC(void) {
}

void func_pvp_002A67F4(void) {
}

s32 func_pvp_002A67FC(void) {
    return 1;
}

struct SP2A6ACC;
struct SP2A6ACC { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_002A6ACC(SP2A6ACC *self) {
    self->unk1D = 1;
}

void func_pvp_002A6AD8(void) {
}

struct SP2A6AE0;
struct SP2A6AE0 { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_002A6AE0(SP2A6AE0 *self) {
    return self->unk1C;
}

void func_pvp_002A6AE8(void) {
}

s32 func_pvp_002A6AF0(void) {
    return 1;
}

struct SP2A6AF8;
struct SP2A6AF8 { PAD(0, 0x58); s32 unk58; };
s32 func_pvp_002A6AF8(SP2A6AF8 *self) {
    return self->unk58;
}

void func_pvp_002A6D5C(void) {
}

struct SP2A6D64;
struct SP2A6D64 : Virtuals<void, 24> { virtual void v25(); };
void func_pvp_002A8D2C(void *);
void func_pvp_002A6D64(SP2A6D64 *self) {
    func_pvp_002A8D2C(self);
    self->v25();
}

struct SP2A6DA0;
struct SP2A6DA0 { PAD(0, 0x5C); s32 unk5C; };
void func_pvp_002A8BCC(void *);
void func_pvp_002A6DA0(SP2A6DA0 *self) {
    func_pvp_002A8BCC(self);
    self->unk5C = -2;
}

struct SP2A6DCC;
struct SP2A6DCC { PAD(0, 0x20); void *unk20; };
void func_pvp_002A4074(void *, s32);
void func_pvp_002A8E00(void *);
void func_pvp_002A6DCC(SP2A6DCC *self) {
    func_pvp_002A8E00(self);
    func_pvp_002A4074(self->unk20, 0);
}

extern char D_pvp_006163D4[];
char *func_pvp_002A70E0(void) {
    return D_pvp_006163D4;
}

extern f32 D_pvp_0064D120;
void func_pvp_002A7824(void) {
    D_pvp_0064D120 = 32.0f;
}

extern char D_pvp_006164B4[];
char *func_pvp_002A7838(void) {
    return D_pvp_006164B4;
}

struct SP2A7844;
struct SP2A7844 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_0068BCA8[];
extern char D_pvp_00705830[];
void func_pvp_00073938(void *, void *);
SP2A7844 *func_pvp_002A7844(SP2A7844 *self) {
    func_pvp_00073938(self, D_pvp_00705830);
    self->unk28 = D_pvp_0068BCA8;
    return self;
}

struct SP2A7880;
struct SP2A7880 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; };
SP2A7880 *func_pvp_002A7880(SP2A7880 *self, s32 arg1) {
    func_pvp_00073938(self, D_pvp_00705830);
    self->unk28 = D_pvp_0068BCA8;
    self->unk30 = arg1;
    return self;
}

struct SP2A78CC;
struct SP2A78CC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_002A78CC(SP2A78CC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2A7928;
struct SP2A7928 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_002A7928(SP2A7928 *self) {
    return self->unk30;
}

struct SP2A7930;
struct SP2A7930 { PAD(0, 0x30); void *unk30; };
void func_pvp_003EB1C0(void *);
void func_pvp_002A7930(SP2A7930 *self) {
    func_pvp_003EB1C0(self->unk30);
}

void func_pvp_00073A54(void *, s32);
void func_pvp_003EB10C(void *);
void func_pvp_002A794C(void *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x30);
    func_pvp_00073A54(self, arg1);
}

extern s32 D_pvp_0070582C;
s32 func_pvp_002A798C(void) {
    return D_pvp_0070582C;
}

struct SP2A7A68;
struct SP2A7A68 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; s32 unk34; };
extern char D_pvp_0068BCF0[];
extern char D_pvp_00705824[];
SP2A7A68 *func_pvp_002A7A68(SP2A7A68 *self) {
    func_pvp_00073938(self, D_pvp_00705824);
    self->unk28 = D_pvp_0068BCF0;
    self->unk30 = -1;
    self->unk34 = -1;
    return self;
}

struct SP2A7AB0;
struct SP2A7AB0 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; s32 unk34; };
SP2A7AB0 *func_pvp_002A7AB0(SP2A7AB0 *self, s32 arg1, s32 arg2) {
    func_pvp_00073938(self, D_pvp_00705824);
    self->unk28 = D_pvp_0068BCF0;
    self->unk30 = arg1;
    self->unk34 = arg2;
    return self;
}

struct SP2A7B0C;
struct SP2A7B0C { PAD(0, 0x28); void *unk28; };
void func_pvp_002A7B0C(SP2A7B0C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2A7B68;
struct SP2A7B68 { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_pvp_002A7B68(SP2A7B68 *self) {
    writeLong(self->unk30);
    writeLong(self->unk34);
}

struct SP2A7CD8;
struct SP2A7CD8 { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_pvp_002A7CD8(SP2A7CD8 *self, s32 arg1) {
    self->unk30 = readLong();
    self->unk34 = readLong();
    func_pvp_00073A54(self, arg1);
}

struct SP2A7DE4;
struct SP2A7DE4 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_002A7DE4(SP2A7DE4 *self) {
    return self->unk30;
}

extern s32 D_pvp_00705834;
s32 func_pvp_002A7DEC(void) {
    return D_pvp_00705834;
}

struct SP2A7ED0;
struct SP2A7ED0 { PAD(0, 0x28); void *unk28; };
void func_pvp_002A7ED0(SP2A7ED0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2A7F2C;
struct SP2A7F2C { PAD(0, 0x30); void *unk30; };
void func_pvp_002A7F2C(SP2A7F2C *self) {
    func_pvp_003EB1C0(self->unk30);
}

struct SP2A7F48;
struct SP2A7F48 { PAD(0, 0x1C); s32 unk1C; s32 unk20; };
extern s32 D_pvp_0064E580;
void func_pvp_002A7F48(SP2A7F48 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x30);
    self->unk20 = 1;
    self->unk1C = 80;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

extern s32 D_pvp_00705838;
s32 func_pvp_002A7FA4(void) {
    return D_pvp_00705838;
}

struct SP2A8080;
struct SP2A8080 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
extern char D_pvp_0068BD80[];
extern char D_pvp_00705820[];
SP2A8080 *func_pvp_002A8080(SP2A8080 *self) {
    func_pvp_00073938(self, D_pvp_00705820);
    self->unk28 = D_pvp_0068BD80;
    self->unk40 = 0;
    self->unk30 = 0;
    self->unk34 = 4;
    self->unk3C = 0;
    self->unk38 = 0;
    return self;
}

struct SP2A80D4;
struct SP2A80D4 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
SP2A80D4 *func_pvp_002A80D4(SP2A80D4 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_pvp_00073938(self, D_pvp_00705820);
    self->unk28 = D_pvp_0068BD80;
    self->unk40 = arg1;
    self->unk30 = arg2;
    self->unk3C = arg4;
    self->unk38 = arg5;
    self->unk34 = arg3;
    return self;
}

struct SP2A8160;
struct SP2A8160 { PAD(0, 0x28); void *unk28; };
void func_pvp_002A8160(SP2A8160 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2A81BC;
struct SP2A81BC { PAD(0, 0x30); s32 unk30; s32 unk34; void *unk38; void *unk3C; void *unk40; };
void func_pvp_002A81BC(SP2A81BC *self) {
    func_pvp_003EB1C0(self->unk40);
    writeLong(self->unk30);
    func_pvp_003EB1C0(self->unk3C);
    func_pvp_003EB1C0(self->unk38);
    writeLong(self->unk34);
}

struct SP2A8368;
struct SP2A8368 { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_pvp_002A8368(SP2A8368 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x40);
    self->unk30 = readLong();
    func_pvp_003EB10C((char *)self + 60);
    func_pvp_003EB10C((char *)self + 0x38);
    self->unk34 = readLong();
    func_pvp_00073A54(self, arg1);
}

struct SP2A84B4;
struct SP2A84B4 { PAD(0, 0x40); s32 unk40; };
s32 func_pvp_002A84B4(SP2A84B4 *self) {
    return self->unk40;
}

struct SP2A84BC;
struct SP2A84BC { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_002A84BC(SP2A84BC *self) {
    return self->unk30;
}

struct SP2A84C4;
struct SP2A84C4 { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_002A84C4(SP2A84C4 *self) {
    return self->unk34;
}

struct SP2A84CC;
struct SP2A84CC { PAD(0, 0x38); s32 unk38; };
s32 func_pvp_002A84CC(SP2A84CC *self) {
    return self->unk38;
}

struct SP2A84D4;
struct SP2A84D4 { PAD(0, 0x3C); s32 unk3C; };
s32 func_pvp_002A84D4(SP2A84D4 *self) {
    return self->unk3C;
}

extern s32 D_pvp_0070583C;
s32 func_pvp_002A84DC(void) {
    return D_pvp_0070583C;
}

struct SP2A8810;
struct SP2A8810 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002A8810(SP2A8810 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002A882C(void) {
    return 1;
}

void func_pvp_002A8834(void) {
}

void func_pvp_002A883C(void) {
}

void func_pvp_002A8844(void) {
}

void func_pvp_002A884C(void) {
}

s32 func_pvp_002A8854(void) {
    return 1;
}

s32 func_pvp_002A885C(void) {
    return 0;
}

void func_pvp_002A8864(void) {
}

struct SP2A886C;
struct SP2A886C { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_002A886C(SP2A886C *self) {
    self->unk1D = 1;
}

void func_pvp_002A8878(void) {
}

void func_pvp_002A8880(void) {
}

struct SP2A8888;
struct SP2A8888 { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_002A8888(SP2A8888 *self) {
    return self->unk1C;
}

void func_pvp_002A8890(void) {
}

struct SP2AAA0C;
struct SP2AAA0C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002AAA0C(SP2AAA0C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002AAA28(void) {
    return 1;
}

void func_pvp_002AAA30(void) {
}

void func_pvp_002AAA38(void) {
}

void func_pvp_002AAA40(void) {
}

void func_pvp_002AAA48(void) {
}

s32 func_pvp_002AAA50(void) {
    return 1;
}

struct SP2AAA58;
struct SP2AAA58 { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_002AAA58(SP2AAA58 *self) {
    self->unk1D = 1;
}

struct SP2AAA64;
struct SP2AAA64 { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_002AAA64(SP2AAA64 *self) {
    return self->unk1C;
}

void func_pvp_002AAA6C(void) {
}

s32 func_pvp_002AAA74(void) {
    return 1;
}

struct SP2AAA7C;
struct SP2AAA7C { PAD(0, 0x58); s32 unk58; };
s32 func_pvp_002AAA7C(SP2AAA7C *self) {
    return self->unk58;
}

struct SP2AAB30;
struct SP2AAB30 { void *unk0; PAD(4, 0x18); void *unk18; };
extern char D_pvp_0068BF7C[];
extern char D_pvp_0068C064[];
void func_pvp_002A8A90(void *, s32);
void func_pvp_002AAB30(SP2AAB30 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068BF7C;
        self->unk18 = D_pvp_0068C064;
        func_pvp_002A8A90(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002AAB98(void) {
}

void func_pvp_002AABA0(void *self) {
    func_pvp_002A8BCC(self);
}

struct SP2AAD10;
struct SP2AAD10 { PAD(0, 0x20); void *unk20; };
void func_pvp_002AAD10(SP2AAD10 *self) {
    func_pvp_002A8E00(self);
    func_pvp_002A4074(self->unk20, 4);
}

void func_pvp_002A9188(void *);
void func_pvp_002AAD40(void *self) {
    func_pvp_002A9188(self);
}

struct SP2AAF2C;
struct SP2AAF2C { PAD(0, 0x5C); s32 unk5C; };
extern void *D_pvp_006692FC;
void func_pvp_00067ECC(void *, s32);
void func_pvp_002AAF2C(SP2AAF2C *self) {
    func_pvp_00067ECC(D_pvp_006692FC, self->unk5C - 1);
}

extern char D_pvp_006167F4[];
char *func_pvp_002AB2FC(void) {
    return D_pvp_006167F4;
}

extern f32 D_pvp_0064D160;
void func_pvp_002ABC74(void) {
    D_pvp_0064D160 = 32.0f;
}

struct SP2ABC88;
struct SP2ABC88 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002ABC88(SP2ABC88 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002ABCA4(void) {
    return 1;
}

void func_pvp_002ABCAC(void) {
}

void func_pvp_002ABCB4(void) {
}

void func_pvp_002ABCBC(void) {
}

void func_pvp_002ABCC4(void) {
}

s32 func_pvp_002ABCCC(void) {
    return 1;
}

struct SP2ABF9C;
struct SP2ABF9C { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_002ABF9C(SP2ABF9C *self) {
    self->unk1D = 1;
}

void func_pvp_002ABFA8(void) {
}

struct SP2ABFB0;
struct SP2ABFB0 { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_002ABFB0(SP2ABFB0 *self) {
    return self->unk1C;
}

void func_pvp_002ABFB8(void) {
}

s32 func_pvp_002ABFC0(void) {
    return 1;
}

struct SP2ABFC8;
struct SP2ABFC8 { PAD(0, 0x58); s32 unk58; };
s32 func_pvp_002ABFC8(SP2ABFC8 *self) {
    return self->unk58;
}

void func_pvp_002AC2F0(void) {
}

struct SP2AC2F8;
struct SP2AC2F8 { PAD(0, 0x5C); s32 unk5C; };
void func_pvp_002AC2F8(SP2AC2F8 *self) {
    func_pvp_002A8BCC(self);
    self->unk5C = -2;
}

struct SP2AC3A0;
struct SP2AC3A0 { PAD(0, 0x20); void *unk20; };
void func_pvp_002AC3A0(SP2AC3A0 *self) {
    func_pvp_002A8E00(self);
    func_pvp_002A4074(self->unk20, 2);
}

void func_pvp_002A8E30(void *);
void func_pvp_002AC4D0(void *self) {
    func_pvp_002A8E30(self);
}

extern char D_pvp_006168A0[];
char *func_pvp_002AC864(void) {
    return D_pvp_006168A0;
}

extern f32 D_pvp_0064D168;
void func_pvp_002AD324(void) {
    D_pvp_0064D168 = 32.0f;
}

struct SP2AD338;
struct SP2AD338 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002AD338(SP2AD338 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002AD354(void) {
    return 1;
}

void func_pvp_002AD35C(void) {
}

void func_pvp_002AD364(void) {
}

void func_pvp_002AD36C(void) {
}

void func_pvp_002AD374(void) {
}

s32 func_pvp_002AD37C(void) {
    return 1;
}

s32 func_pvp_002AD384(void) {
    return 0;
}

struct SP2AD38C;
struct SP2AD38C { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_002AD38C(SP2AD38C *self) {
    self->unk1D = 1;
}

struct SP2AD398;
struct SP2AD398 { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_002AD398(SP2AD398 *self) {
    return self->unk1C;
}

s32 func_pvp_002AD3A0(void) {
    return 1;
}

struct SP2AD3A8;
struct SP2AD3A8 { PAD(0, 0x58); s32 unk58; };
s32 func_pvp_002AD3A8(SP2AD3A8 *self) {
    return self->unk58;
}

extern f32 D_pvp_0064D170;
void func_pvp_002AEF14(void) {
    D_pvp_0064D170 = 32.0f;
}

struct SP2AEF28;
struct SP2AEF28 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002AEF28(SP2AEF28 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002AEF44(void) {
    return 1;
}

void func_pvp_002AEF4C(void) {
}

void func_pvp_002AEF54(void) {
}

void func_pvp_002AEF5C(void) {
}

void func_pvp_002AEF64(void) {
}

s32 func_pvp_002AEF6C(void) {
    return 1;
}

struct SP2AEF74;
struct SP2AEF74 { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_002AEF74(SP2AEF74 *self) {
    self->unk1D = 1;
}

struct SP2AEF80;
struct SP2AEF80 { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_002AEF80(SP2AEF80 *self) {
    return self->unk1C;
}

void func_pvp_002AEF88(void) {
}

s32 func_pvp_002AEF90(void) {
    return 1;
}

struct SP2AEF98;
struct SP2AEF98 { PAD(0, 0x58); s32 unk58; };
s32 func_pvp_002AEF98(SP2AEF98 *self) {
    return self->unk58;
}

struct SP2AF080;
struct SP2AF080 { void *unk0; PAD(4, 0x18); void *unk18; };
extern char D_pvp_0068C3CC[];
extern char D_pvp_0068C4B4[];
void func_pvp_002AF080(SP2AF080 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068C3CC;
        self->unk18 = D_pvp_0068C4B4;
        func_pvp_002A8A90(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002AF0E8(void) {
}

void func_pvp_002AF0F0(void *self) {
    func_pvp_002A8BCC(self);
}

struct SP2AF10C;
struct SP2AF10C : Virtuals<void, 24> { virtual void v25(); };
void func_pvp_002AF10C(SP2AF10C *self) {
    func_pvp_002A8D2C(self);
    self->v25();
}

struct SP2AF148;
struct SP2AF148 { PAD(0, 0x20); void *unk20; };
void func_pvp_002AF148(SP2AF148 *self) {
    func_pvp_002A8E00(self);
    func_pvp_002A4074(self->unk20, 1);
}

void func_pvp_002AF178(void *self) {
    func_pvp_002A9188(self);
}

struct SP2AF194;
struct SP2AF194 { PAD(0, 0x64); s32 unk64; s32 unk68; };
void func_pvp_002A9250(void *);
void func_pvp_002AF194(SP2AF194 *self) {
    func_pvp_002A9250(self);
    self->unk64 = -1;
    self->unk68 = 0;
}

struct SP2AF1C4_1;
struct SP2AF1C4;
struct SP2AF1C4_1 : Virtuals<void, 9> { virtual void v10(); };
struct SP2AF1C4 : SP2AF1C4_1 { PAD(4, 0x5C); s32 unk5C; };
void func_pvp_002AF1C4(SP2AF1C4 *self) {
    if (self->unk5C < 2) {
        self->v10();
    } else {
        func_pvp_002A8E30(self);
    }
}

struct SP2AF210;
struct SP2AF210 { PAD(0, 0x5C); s32 unk5C; };
void func_pvp_002AF210(SP2AF210 *self) {
    func_pvp_00067ECC(D_pvp_006692FC, self->unk5C - 1);
}

void func_pvp_002A9C30(void *, void *);
void func_pvp_003DD760(void *);
void func_pvp_002AF2D8(void *self, void *arg1) {
    func_pvp_003DD760(arg1);
    func_pvp_002A9C30(self, arg1);
}

extern char D_pvp_00616A3C[];
char *func_pvp_002AF688(void) {
    return D_pvp_00616A3C;
}

extern char D_pvp_00616AD0[];
char *func_pvp_002AF968(void) {
    return D_pvp_00616AD0;
}

struct SP2AF974;
struct SP2AF974 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002AF974(SP2AF974 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002AF990(void) {
    return 1;
}

void func_pvp_002AF998(void) {
}

void func_pvp_002AF9A0(void) {
}

s32 func_pvp_002AF9A8(void) {
    return 1;
}

void func_pvp_002AF9B0(void) {
}

s32 func_pvp_002AF9B8(void) {
    return 0;
}

s32 func_pvp_002AF9C0(void) {
    return 0;
}

struct SP2AF9C8;
struct SP2AF9C8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002AF9C8(SP2AF9C8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2AF9D8;
struct SP2AF9D8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002AF9D8(SP2AF9D8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2AF9EC;
struct SP2AF9EC { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002AF9EC(SP2AF9EC *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002AF9F8(void) {
    return 0;
}

void func_pvp_002AFA00(void) {
}

s32 func_pvp_002AFA08(void) {
    return 0;
}

s32 func_pvp_002AFA10(void) {
    return 0;
}

s32 func_pvp_002AFA18(void) {
    return 0;
}

s32 func_pvp_002AFA20(void) {
    return 0;
}

s32 func_pvp_002AFA28(void) {
    return 0;
}

s32 func_pvp_002AFA30(void) {
    return 0;
}

s32 func_pvp_002AFA38(void) {
    return 0;
}

void func_pvp_002AFA40(void) {
}

struct SP2AFA48;
struct SP2AFA48 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002AFA48(SP2AFA48 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2AFAA4;
struct SP2AFAA4 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_002AFAA4(SP2AFAA4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2AFAC4_1;
struct SP2AFAC4;
struct SP2AFAC4_1 { PAD(0, 0x14); };
struct SP2AFAC4 : Virtuals<SP2AFAC4_1, 51> { virtual void v52(); };
void func_pvp_002AFAC4(SP2AFAC4 *self) {
    self->v52();
}

s32 func_pvp_002AFAF0(void) {
    return 0;
}

struct SP2AFAF8_1;
struct SP2AFAF8;
struct SP2AFAF8_1 { PAD(0, 0x14); };
struct SP2AFAF8 : Virtuals<SP2AFAF8_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002AFAF8(SP2AFAF8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2AFB28_1;
struct SP2AFB28;
struct SP2AFB28_1 { PAD(0, 0x14); };
struct SP2AFB28 : Virtuals<SP2AFB28_1, 62> { virtual void v63(s32); };
void func_pvp_002AFB28(SP2AFB28 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002AFB54(void) {
    return 0;
}

s32 func_pvp_002AFB5C(void) {
    return 0;
}

f32 func_pvp_002AFB64(void) {
    return 1.0f;
}

s32 func_pvp_002AFB70(void) {
    return 0;
}

s32 func_pvp_002AFB78(void) {
    return 1;
}

s32 func_pvp_002AFB80(void) {
    return 0;
}

f32 func_pvp_002AFB88(void) {
    return 0.0f;
}

void func_pvp_002AFB90(void) {
}

s32 func_pvp_002AFB98(void) {
    return -1;
}

s32 func_pvp_002AFBA0(void) {
    return 1;
}

struct SP2AFBA8;
struct SP2AFBA8 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002AFBA8(SP2AFBA8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_002AFBC8(void) {
    return 0.0f;
}

void func_pvp_002AFBD0(void) {
}

void func_pvp_002AFBD8(void) {
}

void func_pvp_002AFBE0(void) {
}

void func_pvp_002AFBE8(void) {
}

s32 func_pvp_002AFBF0(void) {
    return 0;
}

void func_pvp_002AFBF8(void) {
}

void func_pvp_002AFC00(void) {
}

struct SP2AFCCC;
struct SP2AFCCC { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0068C534[];
void func_pvp_00333C24(void *, s32);
void func_pvp_002AFCCC(SP2AFCCC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068C534;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2AFD28;
struct SP2AFD28 { PAD(0, 0x2C); s32 unk2C; };
s32 func_pvp_002AFD28(SP2AFD28 *self) {
    return self->unk2C;
}

struct SP2AFE78;
struct SP2AFE78 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
extern char D_pvp_0068C82C[];
extern char D_pvp_00705844[];
void func_pvp_003DD6AC(void *, void *);
SP2AFE78 *func_pvp_002AFE78(SP2AFE78 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_pvp_003DD6AC(self, D_pvp_00705844);
    self->unk28 = D_pvp_0068C82C;
    self->unk30 = arg1;
    self->unk2C = arg2;
    self->unk34 = arg3;
    self->unk38 = arg4;
    return self;
}

struct SP2AFEF4;
struct SP2AFEF4 { PAD(0, 0x28); void *unk28; };
void func_pvp_002AFEF4(SP2AFEF4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
