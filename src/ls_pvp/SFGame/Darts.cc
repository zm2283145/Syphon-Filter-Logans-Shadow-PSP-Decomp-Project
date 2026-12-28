/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP254C0;
struct SP254C0 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000254C0(SP254C0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP254E0_1;
struct SP254E0;
struct SP254E0_1 { PAD(0, 0x14); };
struct SP254E0 : Virtuals<SP254E0_1, 51> { virtual void v52(); };
void func_pvp_000254E0(SP254E0 *self) {
    self->v52();
}

struct SP2550C_1;
struct SP2550C;
struct SP2550C_1 { PAD(0, 0x14); };
struct SP2550C : Virtuals<SP2550C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0002550C(SP2550C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2553C_1;
struct SP2553C;
struct SP2553C_1 { PAD(0, 0x14); };
struct SP2553C : Virtuals<SP2553C_1, 62> { virtual void v63(s32); };
void func_pvp_0002553C(SP2553C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00025568(void) {
    return 0;
}

f32 func_pvp_00025570(void) {
    return 1.0f;
}

s32 func_pvp_00025584(void) {
    return 1;
}

s32 func_pvp_0002558C(void) {
    return 0;
}

f32 func_pvp_00025594(void) {
    return 0.0f;
}

void func_pvp_0002559C(void) {
}

s32 func_pvp_000255A4(void) {
    return -1;
}

struct SP255AC;
struct SP255AC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000255AC(SP255AC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_000255DC(void) {
    return 0;
}

struct SP255EC;
struct SP255EC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000255EC(SP255EC *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP255FC;
struct SP255FC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000255FC(SP255FC *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP25610_2;
struct SP25610_3;
struct SP25610_4;
struct SP25610_1;
struct SP25610;
struct SP25610_2 { PAD(0, 0x10); s32 unk10; };
struct SP25610_3 { PAD(0, 0x14); };
struct SP25610_4 : Virtuals<SP25610_3, 35> { virtual s32 v36(); };
struct SP25610_1 : SP25610_4 { PAD(0x18, 0x50); SP25610_2 *unk50; };
struct SP25610 { PAD(0, 0x54); SP25610_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00025610(SP25610 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP25668_2;
struct SP25668_1;
struct SP25668;
struct SP25668_2 { PAD(0, 0x14); };
struct SP25668_1 : Virtuals<SP25668_2, 53> { virtual s32 v54(); };
struct SP25668 { PAD(0, 0x54); SP25668_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_00025668(SP25668 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP256E4;
struct SP256E4 { PAD(0, 0x58); s32 unk58; };
void func_pvp_000256E4(SP256E4 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP256EC;
struct SP256EC { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_000256EC(SP256EC *self) {
    return self->unk86;
}

struct SP256F4;
struct SP256F4 { PAD(0, 0x86); s8 unk86; };
void func_pvp_000256F4(SP256F4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP256FC;
struct SP256FC { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_000256FC(SP256FC *self) {
    return self->unk54;
}

struct SP25704;
struct SP25704 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00025704(SP25704 *self) {
    return self->unk54;
}

struct SP2578C;
struct SP2578C { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00665918[];
void func_pvp_00057888(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0002578C(SP2578C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00665918;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP25A90;
struct SP25A90 { PAD(0, 0x20); s32 unk20; };
s32 func_pvp_00025A90(SP25A90 *self) {
    return self->unk20;
}

void D_pvp_005F2B70(s32);
void func_pvp_00025B38(s32 arg0) {
    D_pvp_005F2B70(arg0 + 4);
}

void D_pvp_005F2BB8(void);
void func_pvp_00025B70(void) {
    D_pvp_005F2BB8();
}

void D_pvp_005F2C20(void);
void func_pvp_00025B8C(void) {
    D_pvp_005F2C20();
}

void func_pvp_00026130(void) {
}

s32 func_pvp_00026138(void) {
    return 0;
}

s32 func_pvp_00026140(void) {
    return 0;
}

struct SP26148;
struct SP26148 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00026148(SP26148 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00026154(void) {
    return 0;
}

void func_pvp_0002615C(void) {
}

s32 func_pvp_0002616C(void) {
    return 0;
}

void func_pvp_0002619C(void) {
}

struct SP261A4;
struct SP261A4 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000261A4(SP261A4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP26200;
struct SP26200 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00026200(SP26200 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP26220_1;
struct SP26220;
struct SP26220_1 { PAD(0, 0x14); };
struct SP26220 : Virtuals<SP26220_1, 51> { virtual void v52(); };
void func_pvp_00026220(SP26220 *self) {
    self->v52();
}

s32 func_pvp_0002624C(void) {
    return 0;
}

struct SP26254_1;
struct SP26254;
struct SP26254_1 { PAD(0, 0x14); };
struct SP26254 : Virtuals<SP26254_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00026254(SP26254 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP26284_1;
struct SP26284;
struct SP26284_1 { PAD(0, 0x14); };
struct SP26284 : Virtuals<SP26284_1, 62> { virtual void v63(s32); };
void func_pvp_00026284(SP26284 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000262B0(void) {
    return 0;
}

s32 func_pvp_000262B8(void) {
    return 0;
}

f32 func_pvp_000262C0(void) {
    return 1.0f;
}

s32 func_pvp_000262CC(void) {
    return 0;
}

s32 func_pvp_000262D4(void) {
    return 1;
}

s32 func_pvp_000262DC(void) {
    return 0;
}

f32 func_pvp_000262E4(void) {
    return 0.0f;
}

void func_pvp_000262EC(void) {
}

s32 func_pvp_000262F4(void) {
    return -1;
}

struct SP26304;
struct SP26304 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00026304(SP26304 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP26364;
struct SP26364 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00665C44[];
void func_pvp_00333C24(void *, s32);
void func_pvp_00026364(SP26364 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00665C44;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_000263C0(void) {
}

void func_pvp_000263C8(void) {
}

void func_pvp_000263D0(void) {
}

struct SP263E0_2;
struct SP263E0_1;
struct SP263E0;
struct SP263E0_2 { vec4 unk0; };
struct SP263E0_1 { vec4 unk0; };
struct SP263E0 { PAD(0, 0x80); SP263E0_1 unk80; };
void func_pvp_000263E0(SP263E0 *self, SP263E0_2 *arg1) {
    SP263E0_1 *value = &self->unk80;
    arg1->unk0 = value->unk0;
}

struct SP26510;
struct SP26510 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00026510(SP26510 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP26520;
struct SP26520 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00026520(SP26520 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP26534;
struct SP26534 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0xF7); u8 unkF7; };
void func_pvp_003DD120(void *, s32);
void func_pvp_003DD220(void *, void *);
s32 func_pvp_00026534(SP26534 *self, void *arg1) {
    func_pvp_003DD120(arg1, self->unk2C & 1 & 0xFF);
    func_pvp_003DD120(arg1, self->unkF7 & 0xFF);
    func_pvp_003DD220(arg1, (char *)self + 160);
    func_pvp_003DD220(arg1, (char *)self + 0xB0);
    return 1;
}

struct SP26610;
struct SP26610 { PAD(0, 0x70); s32 unk70; };
void func_pvp_00026610(SP26610 *self, f32 f0) {
    self->unk70 = (s32)f0;
}

extern char D_pvp_005F5624[];
extern f32 D_pvp_0063ECA0;
extern void *D_pvp_006D7A20;
void func_pvp_00027644(void) {
    D_pvp_0063ECA0 = 32.0f;
    D_pvp_006D7A20 = D_pvp_005F5624;
}

void func_pvp_000276A4(void) {
}

s32 func_pvp_000276AC(void) {
    return 0;
}

s32 func_pvp_000276B4(void) {
    return 0;
}

struct SP276BC;
struct SP276BC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000276BC(SP276BC *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP276CC;
struct SP276CC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000276CC(SP276CC *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP276E0;
struct SP276E0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_000276E0(SP276E0 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000276EC(void) {
    return 0;
}

void func_pvp_000276F4(void) {
}

s32 func_pvp_00027704(void) {
    return 0;
}

void func_pvp_0002772C(void) {
}

struct SP27734;
struct SP27734 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00027734(SP27734 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_pvp_00027790(void) {
    return 0;
}

struct SP27798_1;
struct SP27798;
struct SP27798_1 { PAD(0, 0x14); };
struct SP27798 : Virtuals<SP27798_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00027798(SP27798 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP277C8_1;
struct SP277C8;
struct SP277C8_1 { PAD(0, 0x14); };
struct SP277C8 : Virtuals<SP277C8_1, 62> { virtual void v63(s32); };
void func_pvp_000277C8(SP277C8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000277F4(void) {
    return 0;
}

f32 func_pvp_000277FC(void) {
    return 1.0f;
}

s32 func_pvp_00027810(void) {
    return 1;
}

s32 func_pvp_00027818(void) {
    return 0;
}

f32 func_pvp_00027820(void) {
    return 0.0f;
}

void func_pvp_00027828(void) {
}

s32 func_pvp_00027830(void) {
    return -1;
}

struct SP27840;
struct SP27840 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00027840(SP27840 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_000278A8(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_pvp_000278B0(s32 arg0) {
    return arg0 + 0xE0;
}

extern char D_pvp_005F5778[];
char *func_pvp_000278B8(void) {
    return D_pvp_005F5778;
}

struct SP279C0;
struct SP279C0 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00665F2C[];
void func_pvp_00016010(void *, s32);
void func_pvp_000279C0(SP279C0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00665F2C;
        func_pvp_00016010(self, 2);
        func_pvp_00016010(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP27A28;
struct SP27A28 { PAD(0, 0x32); s16 unk32; };
void func_pvp_00027A28(SP27A28 *self) {
    self->unk32 = 2;
}

struct SP280FC;
struct SP280FC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B1990[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_000280FC(SP280FC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B1990;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP28EAC;
struct SP28EAC { PAD(0, 0x14); void *unk14; PAD(0x18, 0x1A0); s32 unk1A0; };
extern char D_pvp_006665AC[];
void func_pvp_000278C4(void *, void *);
SP28EAC *func_pvp_00028EAC(SP28EAC *self, void *arg1) {
    func_pvp_000278C4(self, arg1);
    self->unk14 = D_pvp_006665AC;
    self->unk1A0 = 1;
    return self;
}

struct SP28EE8;
struct SP28EE8 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x1A0); s32 unk1A0; };
extern char D_pvp_006668EC[];
SP28EE8 *func_pvp_00028EE8(SP28EE8 *self, void *arg1) {
    func_pvp_000278C4(self, arg1);
    self->unk14 = D_pvp_006668EC;
    self->unk1A0 = 2;
    return self;
}

struct SP28F24;
struct SP28F24 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x1A0);
    s32 unk1A0;
    PAD(0x1A4, 0x1B0);
    s8 unk1B0;
    PAD(0x1B1, 0x1B8);
    f32 unk1B8;
    s32 unk1BC;
    s16 unk1C0;
    s16 unk1C2;
};
extern char D_pvp_00666C2C[];
SP28F24 *func_pvp_00028F24(SP28F24 *self, void *arg1) {
    func_pvp_000278C4(self, arg1);
    self->unk14 = D_pvp_00666C2C;
    self->unk1C0 = 0;
    self->unk1C2 = 0;
    self->unk1BC = 0;
    self->unk1A0 = 3;
    self->unk1B0 = 0;
    self->unk1B8 = 0.0f;
    return self;
}

struct SP28F78;
struct SP28F78 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x1A0);
    s32 unk1A0;
    PAD(0x1A4, 0x1B0);
    s8 unk1B0;
    PAD(0x1B1, 0x1B4);
    f32 unk1B4;
    f32 unk1B8;
    s32 unk1BC;
    s32 unk1C0;
};
extern char D_pvp_0066626C[];
SP28F78 *func_pvp_00028F78(SP28F78 *self, void *arg1) {
    func_pvp_000278C4(self, arg1);
    self->unk14 = D_pvp_0066626C;
    self->unk1A0 = 4;
    self->unk1B8 = 0.0f;
    self->unk1B4 = 0.0f;
    self->unk1BC = 0;
    self->unk1C0 = 0;
    self->unk1B0 = 0;
    return self;
}

struct SP28FCC;
struct SP28FCC {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x1A0);
    s32 unk1A0;
    PAD(0x1A4, 0x1B0);
    s8 unk1B0;
    PAD(0x1B1, 0x1B4);
    f32 unk1B4;
};
extern char D_pvp_00666F6C[];
SP28FCC *func_pvp_00028FCC(SP28FCC *self, void *arg1) {
    func_pvp_000278C4(self, arg1);
    self->unk14 = D_pvp_00666F6C;
    self->unk1A0 = 5;
    self->unk1B0 = 0;
    self->unk1B4 = 0.0f;
    return self;
}

s32 func_pvp_00029884(void) {
    return 1;
}

struct SP2A138;
struct SP2A138 { PAD(0, 0x1B0); u8 unk1B0; };
u8 func_pvp_0002A138(SP2A138 *self) {
    return self->unk1B0;
}

struct SP2A31C;
struct SP2A31C { PAD(0, 0x1B0); u8 unk1B0; };
u8 func_pvp_0002A31C(SP2A31C *self) {
    return self->unk1B0;
}

struct SP2A4B0;
struct SP2A4B0 { PAD(0, 0x1B0); u8 unk1B0; };
u8 func_pvp_0002A4B0(SP2A4B0 *self) {
    return self->unk1B0;
}

struct SP2A4B8_1;
struct SP2A4B8;
struct SP2A4B8_1 { char unk0[1]; };
struct SP2A4B8 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    SP2A4B8_1 unk30;
    PAD(0x31, 0x2F0);
};
extern s32 D_pvp_0064E580;
extern s32 D_pvp_00664514;
extern char D_pvp_0066D5D8[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D7A70[];
void func_pvp_00029860(void *self);
void func_pvp_0007A1F4(void *, void *, s32);
void func_pvp_0007B400(void *, s32);
void func_pvp_0002A4B8(void *self) {
    SP2A4B8 local;
    func_pvp_0007A1F4(&local, D_pvp_006D7A70, 0);
    local.unk20 = 5;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local, D_pvp_00664514, 0);
    func_pvp_00029860(self);
    local.unk28 = D_pvp_0066D5D8;
    func_pvp_0007B400(&local.unk30, 2);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP5A8C4C;
struct SP5A8C4C { PAD(0, 0x28); void *unk28; };
void func_pvp_005A8C4C(SP5A8C4C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_0066D5D8;
        func_pvp_0007B400((char *)self + 0x30, 2);
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8D1C;
struct SP5A8D1C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00691C58[];
void func_pvp_005A8D1C(SP5A8D1C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
