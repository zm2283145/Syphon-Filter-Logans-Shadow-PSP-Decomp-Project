/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP25F590_1;
struct SP25F590;
struct SP25F590_1 { PAD(0, 0xB8); s32 unkB8; };
struct SP25F590 { SP25F590_1 *unk0; };
void func_pvp_002523E0(void *, s32);
void func_pvp_0025F590(SP25F590 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_pvp_002523E0(self, arg1);
    }
}

s32 func_pvp_0025F5C8(void) {
    return 0;
}

void func_pvp_0025F5D0(void) {
}

s32 func_pvp_0025F5D8(void) {
    return 0;
}

s32 func_pvp_0025F5E0(void) {
    return 0;
}

s32 func_pvp_0025F5E8(void) {
    return 0;
}

void func_pvp_0025F5F0(void) {
}

s32 func_pvp_0025F5F8(void) {
    return 1;
}

s32 func_pvp_0025F600(void) {
    return 1;
}

s32 func_pvp_0025F608(void) {
    return 0;
}

s32 func_pvp_0025F610(void) {
    return 0;
}

s32 func_pvp_0025F618(void) {
    return 0;
}

s32 func_pvp_0025F620(void) {
    return 0;
}

s32 func_pvp_0025F628(void) {
    return 0;
}

s32 func_pvp_0025F630(void) {
    return 0;
}

s32 func_pvp_0025F638(void) {
    return 0;
}

s32 func_pvp_0025F640(void) {
    return 0;
}

s32 func_pvp_0025F648(void) {
    return 0;
}

s32 func_pvp_0025F650(void) {
    return 0;
}

s32 func_pvp_0025F658(void) {
    return 0;
}

s32 func_pvp_0025F660(void) {
    return 0;
}

void func_pvp_0025F668(void) {
}

s32 func_pvp_0025F670(void) {
    return 0;
}

s32 func_pvp_0025F678(void) {
    return 0;
}

s32 func_pvp_0025F680(void) {
    return 0;
}

void func_pvp_0025F688(void) {
}

s32 func_pvp_0025F690(void) {
    return 0;
}

void func_pvp_0025F698(void) {
}

s32 func_pvp_0025F6A0(void) {
    return 0;
}

s32 func_pvp_0025F6A8(void) {
    return 0;
}

void func_pvp_0025F6B0(void) {
}

void func_pvp_0025F6B8(void) {
}

s32 func_pvp_0025F6C0(void) {
    return 0;
}

s32 func_pvp_0025F6C8(void) {
    return 0;
}

void func_pvp_0025F6D0(void) {
}

void func_pvp_0025F6D8(void) {
}

s32 func_pvp_0025F6E0(void) {
    return 0;
}

s32 func_pvp_0025F6E8(void) {
    return 0;
}

void func_pvp_0025F6F0(void) {
}

struct SP25F6F8_1;
struct SP25F6F8;
struct SP25F6F8_1 { PAD(0, 0xC); };
struct SP25F6F8 : Virtuals<SP25F6F8_1, 55> { virtual void v56(s32); };
void func_pvp_0025F6F8(SP25F6F8 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_pvp_0025F724(void) {
    return 0;
}

f32 func_pvp_0025F72C(void) {
    return 0.0f;
}

void func_pvp_0025F734(void) {
}

extern char D_pvp_00613F10[];
char *func_pvp_0025F73C(void) {
    return D_pvp_00613F10;
}

struct SP25F748;
struct SP25F748 { s32 unk0; };
SP25F748 *func_pvp_0025F748(SP25F748 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

extern s32 D_pvp_006692F0;
void func_pvp_0019C3FC(s32, void *, s32, s32, s32, s32, s32, s32);
void func_pvp_0025F754(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    func_pvp_0019C3FC(D_pvp_006692F0, arg1, arg2, arg3, 0, 0, 0, 0);
}

struct SP25FA2C;
struct SP25FA2C { PAD(0, 0xC); void *unkC; void *unk10; };
extern char D_pvp_00613F18[];
extern char D_pvp_00682ED4[];
extern char D_pvp_00684BE4[];
void func_pvp_003DCBD4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0025FA2C(SP25FA2C *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_00684BE4;
        func_pvp_003DCBD4(D_pvp_00613F18, 0xD9);
        if (self->unk10) {
            func_pvp_003DCEF4(self->unk10);
        }
        self->unkC = D_pvp_00682ED4;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP260004;
struct SP260004 { PAD(0, 0x14); f32 unk14; };
void func_pvp_0025FAD8(void *);
void func_pvp_00260004(SP260004 *self, f32 f0) {
    f32 value;
    if (!(self->unk14 <= 0.0f)) {
        value = self->unk14 - f0;
    } else {
        value = 0.0f;
    }
    self->unk14 = value;
    func_pvp_0025FAD8(self);
}

struct SP260040;
struct SP260040_1;
struct SP260040 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;
};
struct SP260040_1 { s32 unk0; };
extern char D_pvp_00684DEC[];
extern char D_pvp_007057E4[];
void func_pvp_003DD6AC(void *, void *);
SP260040 *func_pvp_00260040(SP260040 *self, s32 arg1, s32 arg2, SP260040_1 *arg3) {
    func_pvp_003DD6AC(self, D_pvp_007057E4);
    self->unk28 = D_pvp_00684DEC;
    self->unk2C = arg1;
    self->unk30 = arg2;
    if (arg3) {
        self->unk34 = ((u32)(arg3->unk0 & 0x7F000000) >> 0x18) - 1;
    }
    self->unk38 = arg3;
    self->unk1C = 0x40;
    return self;
}

struct SP2600D0;
struct SP2600D0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_002600D0(SP2600D0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_002608D4(void) {
    return 1;
}

s32 func_pvp_002608DC(void) {
    return 0;
}

s32 func_pvp_002608E4(void) {
    return 0;
}

struct SP2608EC_1;
struct SP2608EC;
struct SP2608EC_1 { s32 unk0; };
struct SP2608EC { PAD(0, 0x10); SP2608EC_1 *unk10; };
s32 func_pvp_002608EC(SP2608EC *self) {
    return self->unk10->unk0;
}

struct SP2608F8_1;
struct SP2608F8;
struct SP2608F8_1 { s32 unk0; };
struct SP2608F8 { PAD(0, 0x10); SP2608F8_1 *unk10; };
void func_pvp_002608F8(SP2608F8 *self, s32 arg1) {
    self->unk10->unk0 = self->unk10->unk0 + arg1;
}

struct SP26090C_1;
struct SP26090C_2;
struct SP26090C;
struct SP26090C_1 { PAD(0, 0x100); s32 unk100; };
struct SP26090C_2 { SP26090C_1 *unk0; PAD(4, 0xC); };
struct SP26090C : Virtuals<SP26090C_2, 49> { virtual s32 v50(); };
extern char D_pvp_00613F48[];
void func_pvp_0044CFF0(s32, s32, void *, ...);
void func_pvp_0026090C(SP26090C *self, s32 arg1) {
    s32 value = self->v50();
    func_pvp_0044CFF0(arg1, 0x18, D_pvp_00613F48, (s32)((f32)value / (f32)self->unk0->unk100 * 100.0f));
}

struct SP260994_1;
struct SP260994;
struct SP260994_1 { s32 unk0; };
struct SP260994 { PAD(0, 0x10); SP260994_1 *unk10; };
void func_pvp_003DD120(void *, s32);
void func_pvp_00260994(SP260994 *self, void *arg1) {
    func_pvp_003DD120(arg1, self->unk10->unk0);
}

struct SP2609B8_1;
struct SP2609B8;
struct SP2609B8_1 { s32 unk0; };
struct SP2609B8 { PAD(0, 0x10); SP2609B8_1 *unk10; };
s32 func_pvp_003DD360(s32);
void func_pvp_002609B8(SP2609B8 *self, s32 arg1) {
    self->unk10->unk0 = func_pvp_003DD360(arg1);
}

struct SP2609E8;
struct SP2609E8 { PAD(0, 0x10); void *unk10; };
void func_pvp_0026012C(void *, void *, void *);
void func_pvp_002609E8(SP2609E8 *self, void *arg1, void *arg2) {
    func_pvp_0026012C(self->unk10, arg1, arg2);
}

struct SP260A04;
struct SP260A04 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
SP260A04 *func_pvp_00260A04(SP260A04 *self) {
    func_pvp_003DD6AC(self, D_pvp_007057E4);
    self->unk28 = D_pvp_00684DEC;
    self->unk2C = 0;
    self->unk30 = -1;
    self->unk34 = -1;
    self->unk38 = 0;
    return self;
}

struct SP260A54;
struct SP260A54 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; void *unk38; };
void func_pvp_003EB1C0(void *);
void func_pvp_00260A54(SP260A54 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    func_pvp_003EB1C0(self->unk38);
}

extern s32 D_pvp_007057E0;
s32 func_pvp_00260C90(void) {
    return D_pvp_007057E0;
}

struct SP260D70;
struct SP260D70 { PAD(0, 0x28); void *unk28; };
void func_pvp_00260D70(SP260D70 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP260DCC;
struct SP260DCC { PAD(0, 0x2C); void *unk2C; void *unk30; s32 unk34; };
void func_pvp_00260DCC(SP260DCC *self) {
    func_pvp_003EB1C0(self->unk2C);
    func_pvp_003EB1C0(self->unk30);
    writeLong(self->unk34);
}

struct SP260EB4;
struct SP260EB4 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x34); s32 unk34; };
extern s32 D_pvp_0064E580;
void func_pvp_003EB10C(void *);
void func_pvp_00260EB4(SP260EB4 *self, s32 arg1) {
    func_pvp_003EB10C((char *)self + 0x2C);
    func_pvp_003EB10C((char *)self + 0x30);
    self->unk34 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 0);
}

extern s32 D_pvp_007057E8;
s32 func_pvp_00260F8C(void) {
    return D_pvp_007057E8;
}

extern char D_pvp_00613F7C[];
char *func_pvp_005F1B4C(s32 arg0) {
    return D_pvp_00613F7C;
}

}
