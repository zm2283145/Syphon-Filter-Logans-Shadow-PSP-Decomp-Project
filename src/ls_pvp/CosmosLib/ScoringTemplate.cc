/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_0031A1CC(void *, void *);
s32 func_pvp_002BBC24(void *self, void *arg1) {
    return func_pvp_0031A1CC(self, arg1);
}

struct SP2BBF2C;
struct SP2BBF2C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002BBF2C(SP2BBF2C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002BBF48(void) {
    return 1;
}

s32 func_pvp_002BBF50(void) {
    return 1;
}

void func_pvp_002BBF58(void) {
}

struct SP2BBF60;
struct SP2BBF60 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002BBF60(SP2BBF60 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002BBF6C(void) {
    return 0;
}

void func_pvp_002BBF74(void) {
}

s32 func_pvp_002BBF7C(void) {
    return 0;
}

s32 func_pvp_002BBF84(void) {
    return 0;
}

s32 func_pvp_002BBF8C(void) {
    return 0;
}

s32 func_pvp_002BBF94(void) {
    return 0;
}

s32 func_pvp_002BBF9C(void) {
    return 0;
}

void func_pvp_002BBFA4(void) {
}

struct SP2BBFAC;
struct SP2BBFAC { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002BBFAC(SP2BBFAC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2BC008;
struct SP2BC008 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_002BC008(SP2BC008 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2BC028_1;
struct SP2BC028;
struct SP2BC028_1 { PAD(0, 0x14); };
struct SP2BC028 : Virtuals<SP2BC028_1, 51> { virtual void v52(); };
void func_pvp_002BC028(SP2BC028 *self) {
    self->v52();
}

struct SP2BC054_1;
struct SP2BC054;
struct SP2BC054_1 { PAD(0, 0x14); };
struct SP2BC054 : Virtuals<SP2BC054_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002BC054(SP2BC054 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2BC084_1;
struct SP2BC084;
struct SP2BC084_1 { PAD(0, 0x14); };
struct SP2BC084 : Virtuals<SP2BC084_1, 62> { virtual void v63(s32); };
void func_pvp_002BC084(SP2BC084 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002BC0B0(void) {
    return 0;
}

f32 func_pvp_002BC0B8(void) {
    return 1.0f;
}

s32 func_pvp_002BC0C4(void) {
    return 0;
}

s32 func_pvp_002BC0CC(void) {
    return 1;
}

s32 func_pvp_002BC0D4(void) {
    return 0;
}

f32 func_pvp_002BC0DC(void) {
    return 0.0f;
}

void func_pvp_002BC0E4(void) {
}

s32 func_pvp_002BC0EC(void) {
    return -1;
}

struct SP2BC0F4;
struct SP2BC0F4 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002BC0F4(SP2BC0F4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_002BC114(void) {
    return 0.0f;
}

void func_pvp_002BC11C(void) {
}

s32 func_pvp_002BC124(void) {
    return 0;
}

void func_pvp_002BC12C(void) {
}

struct SP2BC134;
struct SP2BC134 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002BC134(SP2BC134 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2BC144;
struct SP2BC144 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002BC144(SP2BC144 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2BC158_2;
struct SP2BC158_3;
struct SP2BC158_4;
struct SP2BC158_1;
struct SP2BC158;
struct SP2BC158_2 { PAD(0, 0x10); s32 unk10; };
struct SP2BC158_3 { PAD(0, 0x14); };
struct SP2BC158_4 : Virtuals<SP2BC158_3, 35> { virtual s32 v36(); };
struct SP2BC158_1 : SP2BC158_4 { PAD(0x18, 0x50); SP2BC158_2 *unk50; };
struct SP2BC158 { PAD(0, 0x54); SP2BC158_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002BC158(SP2BC158 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP2BC1B0_2;
struct SP2BC1B0_1;
struct SP2BC1B0;
struct SP2BC1B0_2 { PAD(0, 0x14); };
struct SP2BC1B0_1 : Virtuals<SP2BC1B0_2, 53> { virtual s32 v54(); };
struct SP2BC1B0 { PAD(0, 0x54); SP2BC1B0_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002BC1B0(SP2BC1B0 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2BC22C;
struct SP2BC22C { PAD(0, 0x58); s32 unk58; };
void func_pvp_002BC22C(SP2BC22C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP2BC234;
struct SP2BC234 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_002BC234(SP2BC234 *self) {
    return self->unk86;
}

struct SP2BC23C;
struct SP2BC23C { PAD(0, 0x86); s8 unk86; };
void func_pvp_002BC23C(SP2BC23C *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP2BC244;
struct SP2BC244 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002BC244(SP2BC244 *self) {
    return self->unk54;
}

struct SP2BC24C;
struct SP2BC24C { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002BC24C(SP2BC24C *self) {
    return self->unk54;
}

s32 func_pvp_002BC254(void) {
    return 1;
}

struct SP2BC25C;
struct SP2BC25C { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_002BC25C(SP2BC25C *self) {
    return self->unk90;
}

struct SP2BC264;
struct SP2BC264 { PAD(0, 0x90); s8 unk90; };
void func_pvp_002BC264(SP2BC264 *self) {
    self->unk90 = 1;
}

s32 func_pvp_002BC270(void) {
    return 0;
}

struct SP2BC4E0_4;
struct SP2BC4E0_5;
struct SP2BC4E0_3;
struct SP2BC4E0_2;
struct SP2BC4E0_1;
struct SP2BC4E0;
struct SP2BC4E0_4 { PAD(0, 0x14); };
struct SP2BC4E0_5 : Virtuals<SP2BC4E0_4, 24> { virtual void v25(s32); };
struct SP2BC4E0_3 : SP2BC4E0_5 { PAD(0x18, 0x2C); s8 unk2C; };
struct SP2BC4E0_2 { PAD(0, 0x14); };
struct SP2BC4E0_1 : Virtuals<SP2BC4E0_2, 24> { virtual void v25(s32); };
struct SP2BC4E0 { PAD(0, 0x94); SP2BC4E0_1 *unk94; PAD(0x98, 0x9C); SP2BC4E0_3 *unk9C; };
void func_pvp_00057C34(void *, s32);
void func_pvp_0010EFD0(void *, s32, s32, s32, s32);
void func_pvp_002BC4E0(SP2BC4E0 *self) {
    func_pvp_0010EFD0(self->unk9C, 7, 2, -1, 1);
    self->unk9C->unk2C = self->unk9C->unk2C | 8;
    self->unk94->v25(-1);
    self->unk9C->v25(-1);
    func_pvp_00057C34(self, -1);
}

struct SP2BC574_2;
struct SP2BC574_1;
struct SP2BC574_4;
struct SP2BC574_3;
struct SP2BC574;
struct SP2BC574_2 { PAD(0, 0x14); };
struct SP2BC574_1 : Virtuals<SP2BC574_2, 25> { virtual void v26(s32); };
struct SP2BC574_4 { PAD(0, 0x14); };
struct SP2BC574_3 : Virtuals<SP2BC574_4, 25> { virtual void v26(s32); };
struct SP2BC574 { PAD(0, 0x94); SP2BC574_1 *unk94; PAD(0x98, 0x9C); SP2BC574_3 *unk9C; };
void func_pvp_00057D28(void *, s32);
void func_pvp_002BC574(SP2BC574 *self) {
    self->unk94->v26(-1);
    self->unk9C->v26(-1);
    func_pvp_00057D28(self, -1);
}

struct SP2BC5E0_2;
struct SP2BC5E0_1;
struct SP2BC5E0_4;
struct SP2BC5E0_3;
struct SP2BC5E0;
struct SP2BC5E0_2 { PAD(0, 0x14); };
struct SP2BC5E0_1 : Virtuals<SP2BC5E0_2, 22> { virtual void v23(); };
struct SP2BC5E0_4 { PAD(0, 0x14); };
struct SP2BC5E0_3 : Virtuals<SP2BC5E0_4, 22> { virtual void v23(); };
struct SP2BC5E0 { PAD(0, 0x94); SP2BC5E0_1 *unk94; PAD(0x98, 0x9C); SP2BC5E0_3 *unk9C; };
void func_pvp_00057B04(void *);
void func_pvp_002BC5E0(SP2BC5E0 *self) {
    self->unk94->v23();
    self->unk9C->v23();
    func_pvp_00057B04(self);
}

struct SP2BC640_2;
struct SP2BC640_1;
struct SP2BC640_4;
struct SP2BC640_3;
struct SP2BC640;
struct SP2BC640_2 { PAD(0, 0x14); };
struct SP2BC640_1 : Virtuals<SP2BC640_2, 23> { virtual void v24(); };
struct SP2BC640_4 { PAD(0, 0x14); };
struct SP2BC640_3 : Virtuals<SP2BC640_4, 23> { virtual void v24(); };
struct SP2BC640 { PAD(0, 0x94); SP2BC640_1 *unk94; PAD(0x98, 0x9C); SP2BC640_3 *unk9C; };
void func_pvp_00057AA8(void *);
void func_pvp_002BC640(SP2BC640 *self) {
    self->unk94->v24();
    self->unk9C->v24();
    func_pvp_00057AA8(self);
}

struct SP2BC70C;
struct SP2BC70C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002BC70C(SP2BC70C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002BC728(void) {
    return 1;
}

s32 func_pvp_002BC730(void) {
    return 1;
}

void func_pvp_002BC738(void) {
}

struct SP2BC740;
struct SP2BC740 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002BC740(SP2BC740 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002BC74C(void) {
    return 0;
}

void func_pvp_002BC754(void) {
}

s32 func_pvp_002BC75C(void) {
    return 0;
}

s32 func_pvp_002BC764(void) {
    return 0;
}

s32 func_pvp_002BC76C(void) {
    return 0;
}

s32 func_pvp_002BC774(void) {
    return 0;
}

s32 func_pvp_002BC77C(void) {
    return 0;
}

void func_pvp_002BC784(void) {
}

struct SP2BC78C;
struct SP2BC78C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002BC78C(SP2BC78C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2BC7E8;
struct SP2BC7E8 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_002BC7E8(SP2BC7E8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2BC808_1;
struct SP2BC808;
struct SP2BC808_1 { PAD(0, 0x14); };
struct SP2BC808 : Virtuals<SP2BC808_1, 51> { virtual void v52(); };
void func_pvp_002BC808(SP2BC808 *self) {
    self->v52();
}

struct SP2BC834_1;
struct SP2BC834;
struct SP2BC834_1 { PAD(0, 0x14); };
struct SP2BC834 : Virtuals<SP2BC834_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002BC834(SP2BC834 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2BC864_1;
struct SP2BC864;
struct SP2BC864_1 { PAD(0, 0x14); };
struct SP2BC864 : Virtuals<SP2BC864_1, 62> { virtual void v63(s32); };
void func_pvp_002BC864(SP2BC864 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002BC890(void) {
    return 0;
}

f32 func_pvp_002BC898(void) {
    return 1.0f;
}

s32 func_pvp_002BC8A4(void) {
    return 0;
}

s32 func_pvp_002BC8AC(void) {
    return 1;
}

s32 func_pvp_002BC8B4(void) {
    return 0;
}

f32 func_pvp_002BC8BC(void) {
    return 0.0f;
}

void func_pvp_002BC8C4(void) {
}

s32 func_pvp_002BC8CC(void) {
    return -1;
}

struct SP2BC8D4;
struct SP2BC8D4 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002BC8D4(SP2BC8D4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_002BC8F4(void) {
    return 0.0f;
}

void func_pvp_002BC8FC(void) {
}

s32 func_pvp_002BC904(void) {
    return 0;
}

void func_pvp_002BC90C(void) {
}

struct SP2BC914;
struct SP2BC914 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002BC914(SP2BC914 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2BC924;
struct SP2BC924 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002BC924(SP2BC924 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2BC938_2;
struct SP2BC938_3;
struct SP2BC938_4;
struct SP2BC938_1;
struct SP2BC938;
struct SP2BC938_2 { PAD(0, 0x10); s32 unk10; };
struct SP2BC938_3 { PAD(0, 0x14); };
struct SP2BC938_4 : Virtuals<SP2BC938_3, 35> { virtual s32 v36(); };
struct SP2BC938_1 : SP2BC938_4 { PAD(0x18, 0x50); SP2BC938_2 *unk50; };
struct SP2BC938 { PAD(0, 0x54); SP2BC938_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002BC938(SP2BC938 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP2BC990_2;
struct SP2BC990_1;
struct SP2BC990;
struct SP2BC990_2 { PAD(0, 0x14); };
struct SP2BC990_1 : Virtuals<SP2BC990_2, 53> { virtual s32 v54(); };
struct SP2BC990 { PAD(0, 0x54); SP2BC990_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002BC990(SP2BC990 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2BCA0C;
struct SP2BCA0C { PAD(0, 0x58); s32 unk58; };
void func_pvp_002BCA0C(SP2BCA0C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP2BCA14;
struct SP2BCA14 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_002BCA14(SP2BCA14 *self) {
    return self->unk86;
}

struct SP2BCA1C;
struct SP2BCA1C { PAD(0, 0x86); s8 unk86; };
void func_pvp_002BCA1C(SP2BCA1C *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP2BCA24;
struct SP2BCA24 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002BCA24(SP2BCA24 *self) {
    return self->unk54;
}

struct SP2BCA2C;
struct SP2BCA2C { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002BCA2C(SP2BCA2C *self) {
    return self->unk54;
}

s32 func_pvp_002BCA34(void) {
    return 1;
}

struct SP2BCA3C;
struct SP2BCA3C {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x84);
    s16 unk84;
    PAD(0x86, 0x8C);
    f32 unk8C;
    f32 unk90;
};
extern char D_pvp_0068E358[];
void func_pvp_00058E8C(void *, s32, void *, void *, s32);
SP2BCA3C *func_pvp_002BCA3C(SP2BCA3C *self, s32 arg1, void *arg2, void *arg3) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, 1);
    self->unk14 = D_pvp_0068E358;
    self->unk84 = 20;
    self->unk8C = 3.1415927f;
    self->unk90 = 3.1415927f;
    return self;
}

struct SP2BCA90;
struct SP2BCA90 { PAD(0, 0x14); void *unk14; };
void func_pvp_00057888(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002BCA90(SP2BCA90 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068E358;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2BCAEC;
struct SP2BCAEC {
    void *unk0;
    PAD(4, 0x520);
    s32 unk520;
    PAD(0x524, 0x590);
    s32 unk590;
    PAD(0x594, 0x604);
    s32 unk604;
    s32 unk608;
};
extern char D_pvp_0068E658[];
void func_pvp_00095FCC(void *);
SP2BCAEC *func_pvp_002BCAEC(SP2BCAEC *self) {
    func_pvp_00095FCC(self);
    self->unk0 = D_pvp_0068E658;
    self->unk520 = 0;
    self->unk590 = 0;
    self->unk604 = 0;
    self->unk608 = 0;
    return self;
}

void func_pvp_002BCCB8(void *, s32);
void func_pvp_002BD04C(void *, s32);
void func_pvp_00346E50(void *);
void func_pvp_002BD0A4(void *self) {
    func_pvp_00346E50(self);
    func_pvp_002BCCB8(self, 0);
    func_pvp_002BD04C(self, 1);
}

struct SP2BDC40;
struct SP2BDC40 { PAD(0, 0x604); void *unk604; s32 unk608; };
void func_pvp_002BD2B0(void *, void *, s32);
void func_pvp_002BDC40(SP2BDC40 *self) {
    if (self->unk604) {
        func_pvp_002BD2B0(self, self->unk604, self->unk608);
    }
}

struct SP2BDC68_1;
struct SP2BDC68;
struct SP2BDC68_1 { PAD(0, 0xC); u16 unkC; };
struct SP2BDC68 { PAD(0, 0x598); SP2BDC68_1 *unk598; void *unk59C; };
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_002BDC68(SP2BDC68 *self, void *arg1) {
    self->unk598->unkC = self->unk598->unkC | 4;
    self->unk598->unkC = self->unk598->unkC | 2;
    func_pvp_00345C10(self->unk59C, arg1, 0);
}

struct SP2BDCA8_1;
struct SP2BDCA8;
struct SP2BDCA8_1 : Virtuals<void, 32> { virtual s32 v33(); };
struct SP2BDCA8 { PAD(0, 0x520); SP2BDCA8_1 *unk520; PAD(0x524, 0x590); s32 unk590; };
s32 func_pvp_002BDCA8(SP2BDCA8 *self) {
    if (self->unk520) {
        if (self->unk520->v33()) {
            return self->unk590;
        }
        return 0;
    }
    return 0;
}

void func_pvp_002BDD00(void) {
}

void func_pvp_002BDD08(void) {
}

extern char D_pvp_006174FC[];
char *func_pvp_002BDD10(void) {
    return D_pvp_006174FC;
}

struct SP2BE5B0;
struct SP2BE5B0 { PAD(0, 0xA4); s32 unkA4; };
SP2BE5B0 *func_pvp_00338E78(void);
void func_pvp_002BE5B0(void *self) {
    SP2BE5B0 *value = func_pvp_00338E78();
    value->unkA4 = value->unkA4 | 240;
    func_pvp_00346E50(self);
}

extern char D_pvp_00617954[];
char *func_pvp_002BEAAC(void) {
    return D_pvp_00617954;
}

struct SP5BBB40;
struct SP5BBB40 { void *unk0; };
extern char D_pvp_0068E788[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005BBB40(SP5BBB40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068E788;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
