/* Functions between 0x290000 and 0x2A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2986AC;
struct SP2986AC_1;
struct SP2986AC_2;
struct SP2986AC {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct SP2986AC_1 { PAD(0, 0x34); s32 unk34; s32 unk38; };
struct SP2986AC_2 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
extern char D_pvp_006961F4[];
SP2986AC *func_pvp_002978F0(SP2986AC *self, s32 arg1, s32 arg2, s32 arg3);
void func_pvp_00298474(SP2986AC_1 *self, s32 arg1);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_002986AC(s32 arg0) {
    SP2986AC_2 local;
    (void)func_pvp_002978F0((SP2986AC *)&local, -1, 0, -1);
    func_pvp_003EB6EC(&local);
    func_pvp_00298474((SP2986AC_1 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP299CD8;
struct SP299CD8_1;
struct SP299CD8 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
};
struct SP299CD8_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
SP299CD8 *func_pvp_00298A38(SP299CD8 *self, s32 arg1);
void func_pvp_0029995C(void *, void *);
void func_pvp_00299CD8(void *self) {
    SP299CD8_1 local;
    (void)func_pvp_00298A38((SP299CD8 *)&local, 0);
    func_pvp_003EB6EC(&local);
    func_pvp_0029995C(&local, self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

extern char D_pvp_0061583C[];
char *func_pvp_0029CD9C(void) {
    return D_pvp_0061583C;
}

struct SP29CDA8;
struct SP29CDA8 { f32 unk0; f32 unk4; f32 unk8; };
void func_pvp_0029CDA8(SP29CDA8 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct SP29D100;
struct SP29D100 { PAD(0, 0x28); void *unk28; };
void func_pvp_003DCEF4(void *);
void func_pvp_0029D100(SP29D100 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP29DB70;
struct SP29DB70 { PAD(0, 0x2C); s32 unk2C; };
s32 func_pvp_0029DB70(SP29DB70 *self) {
    return self->unk2C;
}

struct SP29DB78_2;
struct SP29DB78_1;
struct SP29DB78;
struct SP29DB78_2 { vec4 unk0; };
struct SP29DB78_1 { vec4 unk0; };
struct SP29DB78 { PAD(0, 0x40); SP29DB78_1 unk40; };
void func_pvp_0029DB78(SP29DB78 *self, SP29DB78_2 *arg1) {
    SP29DB78_1 *value = &self->unk40;
    arg1->unk0 = value->unk0;
}

struct SP29DB88;
struct SP29DB88 { PAD(0, 0x38); s32 unk38; };
s32 func_pvp_0029DB88(SP29DB88 *self) {
    return self->unk38;
}

struct SP29DB90;
struct SP29DB90 { PAD(0, 0x3C); s32 unk3C; };
s32 func_pvp_0029DB90(SP29DB90 *self) {
    return self->unk3C;
}

extern s32 D_pvp_0070580C;
s32 func_pvp_0029DB98(void) {
    return D_pvp_0070580C;
}

struct SP29DD44;
struct SP29DD44 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_0029DD44(SP29DD44 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_0029DD60(void) {
    return 1;
}

s32 func_pvp_0029DD68(void) {
    return 1;
}

void func_pvp_0029DD70(void) {
}

struct SP29DD78;
struct SP29DD78 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0029DD78(SP29DD78 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0029DD84(void) {
    return 0;
}

void func_pvp_0029DD8C(void) {
}

s32 func_pvp_0029DD94(void) {
    return 0;
}

s32 func_pvp_0029DD9C(void) {
    return 0;
}

s32 func_pvp_0029DDA4(void) {
    return 0;
}

s32 func_pvp_0029DDAC(void) {
    return 0;
}

s32 func_pvp_0029DDB4(void) {
    return 0;
}

void func_pvp_0029DDBC(void) {
}

struct SP29DDC4;
struct SP29DDC4 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0029DDC4(SP29DDC4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP29DE20;
struct SP29DE20 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0029DE20(SP29DE20 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP29DE40_1;
struct SP29DE40;
struct SP29DE40_1 { PAD(0, 0x14); };
struct SP29DE40 : Virtuals<SP29DE40_1, 51> { virtual void v52(); };
void func_pvp_0029DE40(SP29DE40 *self) {
    self->v52();
}

struct SP29DE6C_1;
struct SP29DE6C;
struct SP29DE6C_1 { PAD(0, 0x14); };
struct SP29DE6C : Virtuals<SP29DE6C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0029DE6C(SP29DE6C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP29DE9C_1;
struct SP29DE9C;
struct SP29DE9C_1 { PAD(0, 0x14); };
struct SP29DE9C : Virtuals<SP29DE9C_1, 62> { virtual void v63(s32); };
void func_pvp_0029DE9C(SP29DE9C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0029DEC8(void) {
    return 0;
}

f32 func_pvp_0029DED0(void) {
    return 1.0f;
}

s32 func_pvp_0029DEDC(void) {
    return 0;
}

s32 func_pvp_0029DEE4(void) {
    return 1;
}

s32 func_pvp_0029DEEC(void) {
    return 0;
}

f32 func_pvp_0029DEF4(void) {
    return 0.0f;
}

void func_pvp_0029DEFC(void) {
}

s32 func_pvp_0029DF04(void) {
    return -1;
}

struct SP29DF0C;
struct SP29DF0C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0029DF0C(SP29DF0C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_0029DF2C(void) {
    return 0.0f;
}

void func_pvp_0029DF34(void) {
}

s32 func_pvp_0029DF3C(void) {
    return 0;
}

void func_pvp_0029DF44(void) {
}

struct SP29DF4C;
struct SP29DF4C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029DF4C(SP29DF4C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP29DF5C;
struct SP29DF5C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029DF5C(SP29DF5C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP29DF70_2;
struct SP29DF70_3;
struct SP29DF70_4;
struct SP29DF70_1;
struct SP29DF70;
struct SP29DF70_2 { PAD(0, 0x10); s32 unk10; };
struct SP29DF70_3 { PAD(0, 0x14); };
struct SP29DF70_4 : Virtuals<SP29DF70_3, 35> { virtual s32 v36(); };
struct SP29DF70_1 : SP29DF70_4 { PAD(0x18, 0x50); SP29DF70_2 *unk50; };
struct SP29DF70 { PAD(0, 0x54); SP29DF70_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0029DF70(SP29DF70 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP29DFC8_2;
struct SP29DFC8_1;
struct SP29DFC8;
struct SP29DFC8_2 { PAD(0, 0x14); };
struct SP29DFC8_1 : Virtuals<SP29DFC8_2, 53> { virtual s32 v54(); };
struct SP29DFC8 { PAD(0, 0x54); SP29DFC8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0029DFC8(SP29DFC8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP29E044;
struct SP29E044 { PAD(0, 0x58); s32 unk58; };
void func_pvp_0029E044(SP29E044 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP29E04C;
struct SP29E04C { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_0029E04C(SP29E04C *self) {
    return self->unk86;
}

struct SP29E054;
struct SP29E054 { PAD(0, 0x86); s8 unk86; };
void func_pvp_0029E054(SP29E054 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP29E05C;
struct SP29E05C { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0029E05C(SP29E05C *self) {
    return self->unk54;
}

struct SP29E064;
struct SP29E064 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0029E064(SP29E064 *self) {
    return self->unk54;
}

s32 func_pvp_0029E06C(void) {
    return 1;
}

struct SP29E108;
struct SP29E108 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0068AE58[];
void func_pvp_00057888(void *, s32);
void func_pvp_0029E108(SP29E108 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068AE58;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP29E190;
struct SP29E190 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_0029E190(SP29E190 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_0029E1AC(void) {
    return 1;
}

s32 func_pvp_0029E1B4(void) {
    return 1;
}

void func_pvp_0029E1BC(void) {
}

struct SP29E1C4;
struct SP29E1C4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0029E1C4(SP29E1C4 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0029E1D0(void) {
    return 0;
}

void func_pvp_0029E1D8(void) {
}

s32 func_pvp_0029E1E0(void) {
    return 0;
}

s32 func_pvp_0029E1E8(void) {
    return 0;
}

s32 func_pvp_0029E1F0(void) {
    return 0;
}

s32 func_pvp_0029E1F8(void) {
    return 0;
}

s32 func_pvp_0029E200(void) {
    return 0;
}

void func_pvp_0029E208(void) {
}

struct SP29E210;
struct SP29E210 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0029E210(SP29E210 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP29E26C;
struct SP29E26C { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0029E26C(SP29E26C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP29E28C_1;
struct SP29E28C;
struct SP29E28C_1 { PAD(0, 0x14); };
struct SP29E28C : Virtuals<SP29E28C_1, 51> { virtual void v52(); };
void func_pvp_0029E28C(SP29E28C *self) {
    self->v52();
}

struct SP29E2B8_1;
struct SP29E2B8;
struct SP29E2B8_1 { PAD(0, 0x14); };
struct SP29E2B8 : Virtuals<SP29E2B8_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0029E2B8(SP29E2B8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP29E2E8_1;
struct SP29E2E8;
struct SP29E2E8_1 { PAD(0, 0x14); };
struct SP29E2E8 : Virtuals<SP29E2E8_1, 62> { virtual void v63(s32); };
void func_pvp_0029E2E8(SP29E2E8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0029E314(void) {
    return 0;
}

f32 func_pvp_0029E31C(void) {
    return 1.0f;
}

s32 func_pvp_0029E328(void) {
    return 0;
}

s32 func_pvp_0029E330(void) {
    return 1;
}

s32 func_pvp_0029E338(void) {
    return 0;
}

f32 func_pvp_0029E340(void) {
    return 0.0f;
}

void func_pvp_0029E348(void) {
}

s32 func_pvp_0029E350(void) {
    return -1;
}

struct SP29E358;
struct SP29E358 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0029E358(SP29E358 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_0029E378(void) {
    return 0.0f;
}

void func_pvp_0029E380(void) {
}

s32 func_pvp_0029E388(void) {
    return 0;
}

void func_pvp_0029E390(void) {
}

extern char D_pvp_00615940[];
char *func_pvp_0029E398(void) {
    return D_pvp_00615940;
}

struct SP29E3A4;
struct SP29E3A4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029E3A4(SP29E3A4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP29E3B4;
struct SP29E3B4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0029E3B4(SP29E3B4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP29E3C8_2;
struct SP29E3C8_3;
struct SP29E3C8_4;
struct SP29E3C8_1;
struct SP29E3C8;
struct SP29E3C8_2 { PAD(0, 0x10); s32 unk10; };
struct SP29E3C8_3 { PAD(0, 0x14); };
struct SP29E3C8_4 : Virtuals<SP29E3C8_3, 35> { virtual s32 v36(); };
struct SP29E3C8_1 : SP29E3C8_4 { PAD(0x18, 0x50); SP29E3C8_2 *unk50; };
struct SP29E3C8 { PAD(0, 0x54); SP29E3C8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0029E3C8(SP29E3C8 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP29E420_2;
struct SP29E420_1;
struct SP29E420;
struct SP29E420_2 { PAD(0, 0x14); };
struct SP29E420_1 : Virtuals<SP29E420_2, 53> { virtual s32 v54(); };
struct SP29E420 { PAD(0, 0x54); SP29E420_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0029E420(SP29E420 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP29E49C;
struct SP29E49C { PAD(0, 0x58); s32 unk58; };
void func_pvp_0029E49C(SP29E49C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP29E4A4;
struct SP29E4A4 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_0029E4A4(SP29E4A4 *self) {
    return self->unk86;
}

struct SP29E4AC;
struct SP29E4AC { PAD(0, 0x86); s8 unk86; };
void func_pvp_0029E4AC(SP29E4AC *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP29E4B4;
struct SP29E4B4 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0029E4B4(SP29E4B4 *self) {
    return self->unk54;
}

struct SP29E4BC;
struct SP29E4BC { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0029E4BC(SP29E4BC *self) {
    return self->unk54;
}

s32 func_pvp_0029E4C4(void) {
    return 1;
}

struct SP29E4CC;
struct SP29E4CC { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_0029E4CC(SP29E4CC *self) {
    return self->unk90;
}

struct SP29E4D4;
struct SP29E4D4 { PAD(0, 0x90); s8 unk90; };
void func_pvp_0029E4D4(SP29E4D4 *self) {
    self->unk90 = 1;
}

s32 func_pvp_0029E4E0(void) {
    return 0;
}

struct SP29E4E8;
struct SP29E4E8 { PAD(0, 0xF8); s32 unkF8; };
s32 func_pvp_0029E4E8(SP29E4E8 *self) {
    return self->unkF8;
}

void func_pvp_0029E4F0(void) {
}

void func_pvp_0029E4F8(void) {
}

struct SP29E898;
struct SP29E898 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
};
extern char D_pvp_0068B158[];
extern char D_pvp_00705814[];
void func_pvp_00073938(void *, void *);
SP29E898 *func_pvp_0029E898(SP29E898 *self, s32 arg1, s32 arg2) {
    func_pvp_00073938(self, D_pvp_00705814);
    self->unk28 = D_pvp_0068B158;
    self->unk1C = 80;
    self->unk34 = arg1;
    self->unk30 = arg2;
    return self;
}

struct SP29EB10;
struct SP29EB10 { PAD(0, 0xF8); void *unkF8; };
extern char D_pvp_00615954[];
void func_pvp_0010CE78(void *, void *, void *, s32, s32, s32, s32, s32);
void func_pvp_0029B164(void *, s32);
void func_pvp_0033430C(void *, s32, s32);
void func_pvp_0029EB10(SP29EB10 *self) {
    if (self->unkF8) {
        func_pvp_0033430C(self->unkF8, 0, 0);
    }
    func_pvp_0029B164(self, 0);
    func_pvp_0010CE78(self, D_pvp_00615954, 0, -1, 1, 4, 0, 1);
}

struct SP29EB78;
struct SP29EB78 { PAD(0, 0xF8); void *unkF8; };
void func_pvp_0029B2C0(void *);
void func_pvp_0029EB78(SP29EB78 *self) {
    if (self->unkF8) {
        func_pvp_0033430C(self->unkF8, 0, 0);
    }
    func_pvp_0029B2C0(self);
}

void func_pvp_0029BF2C(void *);
void func_pvp_0029EBB4(void *self) {
    func_pvp_0029BF2C(self);
}

void func_pvp_0029BFB0(void *, s32);
void func_pvp_0029EBD0(void *self, s32 arg1) {
    func_pvp_0029BFB0(self, arg1);
}

void func_pvp_0029C050(void *);
void func_pvp_0029EBEC(void *self) {
    func_pvp_0029C050(self);
}

struct SP29EC08;
struct SP29EC08 { PAD(0, 0x30); void *unk30; s32 unk34; };
void func_pvp_003EB1C0(void *);
void func_pvp_0029EC08(SP29EC08 *self) {
    writeLong(self->unk34);
    func_pvp_003EB1C0(self->unk30);
}

struct SP29ECDC;
struct SP29ECDC { PAD(0, 0x34); s32 unk34; };
void func_pvp_00073A54(void *, s32);
void func_pvp_003EB10C(void *);
void func_pvp_0029ECDC(SP29ECDC *self, s32 arg1) {
    self->unk34 = readLong();
    func_pvp_003EB10C((char *)self + 0x30);
    func_pvp_00073A54(self, arg1);
}

struct SP29ED98;
struct SP29ED98 { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_0029ED98(SP29ED98 *self) {
    return self->unk34;
}

struct SP29EDA0;
struct SP29EDA0 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_0029EDA0(SP29EDA0 *self) {
    return self->unk30;
}

extern s32 D_pvp_00705810;
s32 func_pvp_0029EDA8(void) {
    return D_pvp_00705810;
}

struct SP29EE8C;
struct SP29EE8C {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
extern char D_pvp_0068B1A0[];
extern char D_pvp_0070581C[];
SP29EE8C *func_pvp_0029EE8C(SP29EE8C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_pvp_00073938(self, D_pvp_0070581C);
    self->unk28 = D_pvp_0068B1A0;
    self->unk1C = 80;
    self->unk38 = arg1;
    self->unk30 = arg3;
    self->unk34 = arg2;
    return self;
}

struct SP29EF00;
struct SP29EF00 { PAD(0, 0x30); void *unk30; void *unk34; s32 unk38; };
void func_pvp_0029EF00(SP29EF00 *self) {
    writeLong(self->unk38);
    func_pvp_003EB1C0(self->unk30);
    func_pvp_003EB1C0(self->unk34);
}

struct SP29EFE8;
struct SP29EFE8 { PAD(0, 0x38); s32 unk38; };
void func_pvp_0029EFE8(SP29EFE8 *self, s32 arg1) {
    self->unk38 = readLong();
    func_pvp_003EB10C((char *)self + 0x30);
    func_pvp_003EB10C((char *)self + 0x34);
    func_pvp_00073A54(self, arg1);
}

struct SP29F0AC;
struct SP29F0AC { PAD(0, 0x38); s32 unk38; };
s32 func_pvp_0029F0AC(SP29F0AC *self) {
    return self->unk38;
}

struct SP29F0B4;
struct SP29F0B4 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_0029F0B4(SP29F0B4 *self) {
    return self->unk30;
}

struct SP29F0BC;
struct SP29F0BC { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_0029F0BC(SP29F0BC *self) {
    return self->unk34;
}

extern s32 D_pvp_00705818;
s32 func_pvp_0029F0C4(void) {
    return D_pvp_00705818;
}

}
