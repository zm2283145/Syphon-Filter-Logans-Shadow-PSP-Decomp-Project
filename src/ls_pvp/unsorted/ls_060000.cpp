/* Functions between 0x060000 and 0x070000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP61910;
struct SP61910 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00061910(SP61910 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP61920;
struct SP61920 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00061920(SP61920 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP61934;
struct SP61934 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00061934(SP61934 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00061940(void) {
    return 0;
}

void func_pvp_00061948(void) {
}

s32 func_pvp_00061958(void) {
    return 0;
}

void func_pvp_00061988(void) {
}

struct SP61990;
struct SP61990 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00061990(SP61990 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP619EC;
struct SP619EC { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000619EC(SP619EC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP61A0C_1;
struct SP61A0C;
struct SP61A0C_1 { PAD(0, 0x14); };
struct SP61A0C : Virtuals<SP61A0C_1, 51> { virtual void v52(); };
void func_pvp_00061A0C(SP61A0C *self) {
    self->v52();
}

s32 func_pvp_00061A38(void) {
    return 0;
}

struct SP61A40_1;
struct SP61A40;
struct SP61A40_1 { PAD(0, 0x14); };
struct SP61A40 : Virtuals<SP61A40_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00061A40(SP61A40 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP61A70_1;
struct SP61A70;
struct SP61A70_1 { PAD(0, 0x14); };
struct SP61A70 : Virtuals<SP61A70_1, 62> { virtual void v63(s32); };
void func_pvp_00061A70(SP61A70 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00061A9C(void) {
    return 0;
}

s32 func_pvp_00061AA4(void) {
    return 0;
}

f32 func_pvp_00061AAC(void) {
    return 1.0f;
}

s32 func_pvp_00061AC0(void) {
    return 1;
}

s32 func_pvp_00061AC8(void) {
    return 0;
}

f32 func_pvp_00061AD0(void) {
    return 0.0f;
}

void func_pvp_00061AD8(void) {
}

s32 func_pvp_00061AE0(void) {
    return -1;
}

struct SP61AF0;
struct SP61AF0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00061AF0(SP61AF0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_pvp_000622D0(void) {
}

void func_pvp_000622D8(void) {
}

struct SP622E8_2;
struct SP622E8_1;
struct SP622E8;
struct SP622E8_2 { PAD(0, 0xC); };
struct SP622E8_1 : Virtuals<SP622E8_2, 14> { virtual void v15(); };
struct SP622E8 { PAD(0, 0x48); SP622E8_1 *unk48; };
void func_pvp_00334074(void *);
void func_pvp_000622E8(SP622E8 *self) {
    func_pvp_00334074(self);
    self->unk48->v15();
}

struct SP62328_2;
struct SP62328_1;
struct SP62328;
struct SP62328_2 { PAD(0, 0xC); };
struct SP62328_1 : Virtuals<SP62328_2, 15> { virtual void v16(); };
struct SP62328 { PAD(0, 0x48); SP62328_1 *unk48; };
void func_pvp_003340C4(void *);
void func_pvp_00062328(SP62328 *self) {
    func_pvp_003340C4(self);
    self->unk48->v16();
}

struct SP62428;
struct SP62428 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x48); s32 unk48; s8 unk4C; };
extern char D_pvp_0066B8C8[];
extern char D_pvp_006DB7BC[];
void func_pvp_001F3FFC(void *, void *, s32, void *);
SP62428 *func_pvp_00062428(SP62428 *self) {
    func_pvp_001F3FFC(self, 0, 6, D_pvp_006DB7BC);
    self->unk14 = D_pvp_0066B8C8;
    self->unk48 = 0;
    self->unk4C = 1;
    return self;
}

struct SP627F0_2;
struct SP627F0_1;
struct SP627F0;
struct SP627F0_2 { PAD(0, 0xC); };
struct SP627F0_1 : Virtuals<SP627F0_2, 14> { virtual void v15(); };
struct SP627F0 { PAD(0, 0x48); SP627F0_1 *unk48; };
void func_pvp_000627F0(SP627F0 *self) {
    func_pvp_00334074(self);
    self->unk48->v15();
}

struct SP62830_2;
struct SP62830_1;
struct SP62830;
struct SP62830_2 { PAD(0, 0xC); };
struct SP62830_1 : Virtuals<SP62830_2, 15> { virtual void v16(); };
struct SP62830 { PAD(0, 0x48); SP62830_1 *unk48; };
void func_pvp_00062830(SP62830 *self) {
    func_pvp_003340C4(self);
    self->unk48->v16();
}

void func_pvp_000633DC(void) {
}

struct SP633E4;
struct SP633E4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_000633E4(SP633E4 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000633F0(void) {
    return 0;
}

void func_pvp_000633F8(void) {
}

s32 func_pvp_00063408(void) {
    return 0;
}

void func_pvp_00063428(void) {
}

struct SP63430;
struct SP63430 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00063430(SP63430 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP6348C;
struct SP6348C { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0006348C(SP6348C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP634AC_1;
struct SP634AC;
struct SP634AC_1 { PAD(0, 0x14); };
struct SP634AC : Virtuals<SP634AC_1, 51> { virtual void v52(); };
void func_pvp_000634AC(SP634AC *self) {
    self->v52();
}

struct SP634D8_1;
struct SP634D8;
struct SP634D8_1 { PAD(0, 0x14); };
struct SP634D8 : Virtuals<SP634D8_1, 55> { virtual void v56(s32, s32); };
void func_pvp_000634D8(SP634D8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP63508_1;
struct SP63508;
struct SP63508_1 { PAD(0, 0x14); };
struct SP63508 : Virtuals<SP63508_1, 62> { virtual void v63(s32); };
void func_pvp_00063508(SP63508 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00063534(void) {
    return 0;
}

f32 func_pvp_0006353C(void) {
    return 1.0f;
}

s32 func_pvp_00063550(void) {
    return 1;
}

s32 func_pvp_00063558(void) {
    return 0;
}

f32 func_pvp_00063560(void) {
    return 0.0f;
}

void func_pvp_00063568(void) {
}

s32 func_pvp_00063570(void) {
    return -1;
}

struct SP63578;
struct SP63578 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00063578(SP63578 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_000635A8(void) {
    return 0;
}

struct SP635B8;
struct SP635B8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000635B8(SP635B8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP635C8;
struct SP635C8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000635C8(SP635C8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP635DC_2;
struct SP635DC_3;
struct SP635DC_4;
struct SP635DC_1;
struct SP635DC;
struct SP635DC_2 { PAD(0, 0x10); s32 unk10; };
struct SP635DC_3 { PAD(0, 0x14); };
struct SP635DC_4 : Virtuals<SP635DC_3, 35> { virtual s32 v36(); };
struct SP635DC_1 : SP635DC_4 { PAD(0x18, 0x50); SP635DC_2 *unk50; };
struct SP635DC { PAD(0, 0x54); SP635DC_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_000635DC(SP635DC *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP63634_2;
struct SP63634_1;
struct SP63634;
struct SP63634_2 { PAD(0, 0x14); };
struct SP63634_1 : Virtuals<SP63634_2, 53> { virtual s32 v54(); };
struct SP63634 { PAD(0, 0x54); SP63634_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00063634(SP63634 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP636B0;
struct SP636B0 { PAD(0, 0x58); s32 unk58; };
void func_pvp_000636B0(SP636B0 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP636B8;
struct SP636B8 { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_000636B8(SP636B8 *self) {
    return self->unk86;
}

struct SP636C0;
struct SP636C0 { PAD(0, 0x86); s8 unk86; };
void func_pvp_000636C0(SP636C0 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP636C8;
struct SP636C8 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_000636C8(SP636C8 *self) {
    return self->unk54;
}

struct SP636D0;
struct SP636D0 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_000636D0(SP636D0 *self) {
    return self->unk54;
}

struct SP636E0;
struct SP636E0_3;
struct SP636E0_2;
struct SP636E0_1;
struct SP636E0 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x58);
    s32 unk58;
    PAD(0x5C, 0x86);
    s8 unk86;
    PAD(0x87, 0x8C);
    s32 unk8C;
    s8 unk90;
};
struct SP636E0_3 { s8 unk0; };
struct SP636E0_2 { s32 unk0; SP636E0_3 unk4; };
struct SP636E0_1 { s32 unk0; PAD(4, 0xC); SP636E0_2 *unkC; };
extern char D_pvp_006B306C[];
void func_pvp_00058E8C(void *, s32, void *, void *, s32);
void func_pvp_001F5574(void *);
SP636E0 *func_pvp_000636E0(SP636E0 *self, s32 arg1, SP636E0_1 *arg2, void *arg3) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, 1);
    self->unk14 = D_pvp_006B306C;
    self->unk90 = 0;
    if (arg2->unk0 >= 0x91) {
        self->unk8C = arg2->unkC->unk0;
        SP636E0_3 *value = &arg2->unkC->unk4;
        arg2->unkC = (SP636E0_2 *)value;
        self->unk86 = value->unk0;
        arg2->unkC = (SP636E0_2 *)((char *)arg2->unkC + 1);
        func_pvp_001F5574(arg2);
    } else {
        self->unk8C = 0;
        self->unk86 = -1;
    }
    self->unk58 = 0;
    return self;
}

struct SP638AC_1;
struct SP638AC;
struct SP638AC_1 { s32 unk0; };
struct SP638AC { PAD(0, 0x86); s8 unk86; PAD(0x87, 0x8C); s32 unk8C; };
extern void *D_pvp_006679B4;
extern char D_pvp_006D6BA0[];
void func_pvp_002B9404(void *, s32, void *, void *, s32, s32, s32, void *);
void func_pvp_000638AC(SP638AC *self) {
    SP638AC_1 local;
    local.unk0 = 0x989680;
    func_pvp_002B9404(D_pvp_006679B4, self->unk8C, self, &local, self->unk86, -1, 0, D_pvp_006D6BA0);
}

struct SP638F8;
struct SP638F8 { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_000638F8(SP638F8 *self) {
    return self->unk90;
}

struct SP63900;
struct SP63900 { PAD(0, 0x90); s8 unk90; };
void func_pvp_00063900(SP63900 *self) {
    self->unk90 = 1;
}

struct SP64698;
struct SP64698 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00064698(SP64698 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000646A4(void) {
    return 0;
}

void func_pvp_000646AC(void) {
}

s32 func_pvp_000646BC(void) {
    return 0;
}

struct SP646E4;
struct SP646E4 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000646E4(SP646E4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP64708;
struct SP64708 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00064708(SP64708 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP64728_1;
struct SP64728;
struct SP64728_1 { PAD(0, 0x14); };
struct SP64728 : Virtuals<SP64728_1, 51> { virtual void v52(); };
void func_pvp_00064728(SP64728 *self) {
    self->v52();
}

s32 func_pvp_00064754(void) {
    return 0;
}

struct SP6475C_1;
struct SP6475C;
struct SP6475C_1 { PAD(0, 0x14); };
struct SP6475C : Virtuals<SP6475C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0006475C(SP6475C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP6478C_1;
struct SP6478C;
struct SP6478C_1 { PAD(0, 0x14); };
struct SP6478C : Virtuals<SP6478C_1, 62> { virtual void v63(s32); };
void func_pvp_0006478C(SP6478C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000647B8(void) {
    return 0;
}

s32 func_pvp_000647C0(void) {
    return 0;
}

f32 func_pvp_000647C8(void) {
    return 1.0f;
}

s32 func_pvp_000647D4(void) {
    return 0;
}

s32 func_pvp_000647DC(void) {
    return 1;
}

s32 func_pvp_000647E4(void) {
    return 0;
}

f32 func_pvp_000647EC(void) {
    return 0.0f;
}

void func_pvp_000647F4(void) {
}

s32 func_pvp_000647FC(void) {
    return -1;
}

struct SP6480C;
struct SP6480C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0006480C(SP6480C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP648CC;
struct SP648CC { PAD(0, 0x54); f32 unk54; };
void func_pvp_000648CC(SP648CC *self, f32 f0) {
    self->unk54 = f0;
}

struct SP648D4;
struct SP648D4 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066BEEC[];
void func_pvp_00330914(void *, void *, s32);
SP648D4 *func_pvp_000648D4(SP648D4 *self, void *arg1, s32 arg2) {
    func_pvp_00330914(self, arg1, arg2);
    self->unk14 = D_pvp_0066BEEC;
    return self;
}

struct SP64908;
struct SP64908 { PAD(0, 0x14); void *unk14; };
void func_pvp_003309F4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_00064908(SP64908 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066BEEC;
        func_pvp_003309F4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP64964_1;
struct SP64964;
struct SP64964_4;
struct SP64964_5;
struct SP64964_6;
struct SP64964_3;
struct SP64964_2;
struct SP64964_1 { s32 unk0; };
struct SP64964 { PAD(0, 0x220); s32 unk220; };
struct SP64964_4 { char unk0[1]; };
struct SP64964_5 { char unk0[1]; };
struct SP64964_6 { char unk0[1]; };
struct SP64964_3 {
    PAD(0, 0x10);
    SP64964_4 unk10;
    PAD(0x11, 0x2B0);
    SP64964_5 unk2B0;
    PAD(0x2B1, 0x2D0);
    s32 unk2D0;
    PAD(0x2D4, 0x2D8);
    void *unk2D8;
    PAD(0x2DC, 0x2E0);
    SP64964_6 unk2E0;
    PAD(0x2E1, 0x5A0);
};
struct SP64964_2 { PAD(0, 0x48); s32 unk48; };
extern char D_pvp_005F8530[];
extern s32 D_pvp_0064E580;
extern s32 D_pvp_00664514;
extern char D_pvp_0066D578[];
extern char D_pvp_006961F4[];
extern SP64964 D_pvp_006D5720;
void func_pvp_00078E9C(void *, void *, void *);
void func_pvp_0007B10C(void *, s32, void *, void *, s32, s32, s32, s32);
void func_pvp_0007B400(void *, s32);
SP64964_1 *func_pvp_00207DE4(s32);
void func_pvp_00330BB0(void *, f32);
s32 func_pvp_003312F4(void *);
s32 func_pvp_0033131C(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_00064964(SP64964_2 *self, f32 f0) {
    SP64964_3 local;
    func_pvp_00330BB0(self, f0);
    if (func_pvp_003312F4(self)) {
        if (func_pvp_0033131C(self, &local) == 1) {
            if (self->unk48 == func_pvp_00207DE4(40)->unk0 && !(D_pvp_006D5720.unk220 & 7)) {
                func_pvp_0007B10C(&local.unk10, 0, D_pvp_005F8530, 0, 0, 0, 0, 1);
                func_pvp_00078E9C(&local.unk2B0, &local.unk10, &local);
                local.unk2D0 = 1;
                ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local.unk2B0, D_pvp_00664514, 0);
                local.unk2D8 = D_pvp_0066D578;
                func_pvp_0007B400(&local.unk2E0, 2);
                local.unk2D8 = D_pvp_006961F4;
                func_pvp_003DD71C(&local.unk2B0, 0);
                func_pvp_0007B400(&local.unk10, 2);
            }
        }
    }
}

struct SP64BA0;
struct SP64BA0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00064BA0(SP64BA0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP64BB0;
struct SP64BB0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00064BB0(SP64BB0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP64BC4_3;
struct SP64BC4_2;
struct SP64BC4_1;
struct SP64BC4;
struct SP64BC4_3 { s32 unk0; s32 unk4; f32 unk8; f32 unkC; f32 unk10; };
struct SP64BC4_2 { s32 unk0; };
struct SP64BC4_1 { s32 unk0; SP64BC4_2 unk4; };
struct SP64BC4 { PAD(0, 0xC); SP64BC4_1 *unkC; };
void func_pvp_00064BC4(SP64BC4 *self, SP64BC4_3 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    SP64BC4_2 *value = &self->unkC->unk4;
    self->unkC = (SP64BC4_1 *)value;
    arg1->unk4 = value->unk0;
    SP64BC4_2 *value2 = &self->unkC->unk4;
    self->unkC = (SP64BC4_1 *)value2;
    arg1->unk8 = *(f32 *)&value2->unk0;
    SP64BC4_2 *value3 = &self->unkC->unk4;
    self->unkC = (SP64BC4_1 *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    SP64BC4_2 *value4 = &self->unkC->unk4;
    self->unkC = (SP64BC4_1 *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    self->unkC = (SP64BC4_1 *)((char *)self->unkC + 4);
}

void func_pvp_001F55D8(void *, s32);
s32 func_pvp_001F5668(void *, s32);
s32 func_pvp_00064C64(void *self) {
    if (func_pvp_001F5668(self, -0x1124542)) {
        func_pvp_001F55D8(self, 4);
        return 1;
    }
    return 0;
}

extern void *D_pvp_006692FC;
void func_pvp_000658EC(void *, void *, void *, s32, s32, s32, s32);
void func_pvp_00065CA0(void *self, void *arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    func_pvp_000658EC(D_pvp_006692FC, self, arg1, arg2, arg3, arg4, arg5);
}

void func_pvp_00065CDC(void *, void *, void *, s32, s32);
void func_pvp_00065E74(void *self, void *arg1, s32 arg2, s32 arg3) {
    func_pvp_00065CDC(D_pvp_006692FC, self, arg1, arg2, arg3);
}

void func_pvp_00065EA4(void *, s32, void *, s32);
void func_pvp_00065F04(s32 arg0, void *arg1, s32 arg2) {
    func_pvp_00065EA4(D_pvp_006692FC, arg0, arg1, arg2);
}

void func_pvp_00065F30(void *, void *, void *, s32);
void func_pvp_00065FE8(void *self, void *arg1, s32 arg2) {
    func_pvp_00065F30(D_pvp_006692FC, self, arg1, arg2);
}

void func_pvp_000660B4(void *, s32, void *);
void func_pvp_000661B8(s32 arg0, void *arg1) {
    func_pvp_000660B4(D_pvp_006692FC, arg0, arg1);
}

struct SP66C80_2;
struct SP66C80_1;
struct SP66C80;
struct SP66C80_2 { s32 unk0; PAD(4, 0xBA4); };
struct SP66C80_1 { PAD(0, 0xB88); SP66C80_2 unkB88[1]; };
struct SP66C80 { PAD(0, 0x3F8); SP66C80_1 *unk3F8; };
void func_pvp_00066C2C(SP66C80 *self, void *arg1);
void func_pvp_00066C80(void *self) {
    func_pvp_00066C2C((SP66C80 *)D_pvp_006692FC, self);
}

struct SP670C8_2;
struct SP670C8_1;
struct SP670C8;
struct SP670C8_2 { s32 unk0; PAD(4, 0xBA4); };
struct SP670C8_1 { PAD(0, 0xB60); SP670C8_2 unkB60[1]; };
struct SP670C8 { PAD(0, 0x3F8); SP670C8_1 *unk3F8; };
void func_pvp_00067074(SP670C8 *self, void *arg1);
void func_pvp_000670C8(void *self) {
    func_pvp_00067074((SP670C8 *)D_pvp_006692FC, self);
}

struct SP671C4_2;
struct SP671C4_1;
struct SP671C4;
struct SP671C4_2 { s32 unk0; PAD(4, 0xBA4); };
struct SP671C4_1 { PAD(0, 0xB64); SP671C4_2 unkB64[1]; };
struct SP671C4 { PAD(0, 0x3F8); SP671C4_1 *unk3F8; };
void func_pvp_00067164(SP671C4 *self, void *arg1, s32 arg2);
void func_pvp_000671C4(void *self, s32 arg1) {
    func_pvp_00067164((SP671C4 *)D_pvp_006692FC, self, arg1);
}

struct SP6737C_2;
struct SP6737C_1;
struct SP6737C;
struct SP6737C_3;
struct SP6737C_2 { s32 unk0; PAD(4, 0xBA4); };
struct SP6737C_1 { PAD(0, 0x4C); SP6737C_2 unk4C[1]; };
struct SP6737C { PAD(0, 0x3F8); SP6737C_1 *unk3F8; };
struct SP6737C_3 { s32 unk0; };
void func_pvp_0006735C(SP6737C *self, s32 arg1, s32 arg2);
void func_pvp_0006737C(s32 self, SP6737C_3 *arg1, s32 arg2) {
    if (arg1) {
        func_pvp_0006735C((SP6737C *)self, ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1, arg2);
    }
}

struct SP67414;
struct SP67414 { PAD(0, 0x3F4); f32 unk3F4; };
void func_pvp_00067414(SP67414 *self, f32 f0) {
    self->unk3F4 = self->unk3F4 + f0;
}

extern f32 D_pvp_0063FBC8;
extern char D_pvp_0063FBD8[];
extern char D_pvp_006DB7D0[];
void func_pvp_0044D940(void *);
void func_pvp_0049A134(void *);
void func_pvp_00068FF0(void) {
    D_pvp_0063FBC8 = 32.0f;
    func_pvp_0044D940(D_pvp_006DB7D0);
    func_pvp_0049A134(D_pvp_0063FBD8);
}

extern char D_pvp_005F8914[];
char *func_pvp_00069078(void) {
    return D_pvp_005F8914;
}

extern char D_pvp_005F8920[];
char *func_pvp_00069084(void) {
    return D_pvp_005F8920;
}

struct SP6B7D4_1;
struct SP6B7D4;
struct SP6B7D4_2;
struct SP6B7D4_1 { PAD(0, 0x88); };
struct SP6B7D4 : Virtuals<SP6B7D4_1, 7> { virtual void v8(); };
struct SP6B7D4_2 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; };
extern SP6B7D4 *D_pvp_00663AE0;
extern char D_pvp_006B33EC[];
extern char D_pvp_006DB7E0[];
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_0006B7D4(void) {
    SP6B7D4_2 local;
    func_pvp_003DD6AC(&local, D_pvp_006DB7E0);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B33EC;
    local.unk1C = 0x40;
    func_pvp_003EB6EC(&local);
    D_pvp_00663AE0->v8();
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
