/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005F4A80[];
char *func_pvp_00012B48(void) {
    return D_pvp_005F4A80;
}

struct SP12C64;
struct SP12C64 { PAD(0, 8); s32 unk8; };
s32 func_pvp_00012C64(SP12C64 *self) {
    return self->unk8;
}

void func_pvp_00013158(s32 arg0, s32 arg1, s32 arg2) {
}

extern s32 D_pvp_0063E6D4[];
s32 func_pvp_000133B8(s32 arg0, s32 arg1) {
    if ((s16)arg1 >= 0 && (u32)(s16)arg1 < 0xBu) {
        return D_pvp_0063E6D4[(s16)arg1];
    }
    return 0;
}

struct SP134F8;
struct SP134F8 { PAD(0, 0x2B4); u8 unk2B4; };
u8 func_pvp_000134F8(SP134F8 *self) {
    return self->unk2B4;
}

struct SP13500;
struct SP13500 { PAD(0, 0x2B5); u8 unk2B5; };
u8 func_pvp_00013500(SP13500 *self) {
    return self->unk2B5;
}

struct SP13FF8;
struct SP13FF8 { PAD(0, 0x2A8); s32 unk2A8; };
s32 func_pvp_00013FF8(SP13FF8 *self) {
    return self->unk2A8;
}

void func_pvp_0001418C(s32 arg0) {
}

struct SP14194;
struct SP14194 { PAD(0, 4); s32 unk4; };
SP14194 *func_pvp_00014194(SP14194 *self) {
    self->unk4 = -1;
    return self;
}

struct SP14390;
struct SP14390 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_00014390(SP14390 *self) {
    s32 value = self->unk2C;
    writeLong(value);
}

extern s32 D_pvp_006D7470;
s32 func_pvp_0001444C(void) {
    return D_pvp_006D7470;
}

struct SP5A8440;
struct SP5A8440 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_005A8440(SP5A8440 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern char D_pvp_005DA700[];
char *func_pvp_005DA934(s32 arg0) {
    return D_pvp_005DA700;
}

extern char D_pvp_005DA714[];
char *func_pvp_005DA940(s32 arg0) {
    return D_pvp_005DA714;
}

extern char D_pvp_005DA728[];
char *func_pvp_005DA94C(s32 arg0) {
    return D_pvp_005DA728;
}

extern char D_pvp_005DA73C[];
char *func_pvp_005DA958(s32 arg0) {
    return D_pvp_005DA73C;
}

extern char D_pvp_005DA750[];
char *func_pvp_005DA964(s32 arg0) {
    return D_pvp_005DA750;
}

extern char D_pvp_005DA764[];
char *func_pvp_005DA970(s32 arg0) {
    return D_pvp_005DA764;
}

extern char D_pvp_005DA778[];
char *func_pvp_005DA97C(s32 arg0) {
    return D_pvp_005DA778;
}

extern char D_pvp_005DA78C[];
char *func_pvp_005DA988(s32 arg0) {
    return D_pvp_005DA78C;
}

extern char D_pvp_005DA7A0[];
char *func_pvp_005DA994(s32 arg0) {
    return D_pvp_005DA7A0;
}

extern char D_pvp_005DA7B4[];
char *func_pvp_005DA9A0(s32 arg0) {
    return D_pvp_005DA7B4;
}

extern char D_pvp_005DA7C8[];
char *func_pvp_005DA9AC(s32 arg0) {
    return D_pvp_005DA7C8;
}

extern char D_pvp_005DA7DC[];
char *func_pvp_005DA9B8(s32 arg0) {
    return D_pvp_005DA7DC;
}

extern char D_pvp_005DA7F0[];
char *func_pvp_005DA9C4(s32 arg0) {
    return D_pvp_005DA7F0;
}

extern char D_pvp_005DA804[];
char *func_pvp_005DA9D0(s32 arg0) {
    return D_pvp_005DA804;
}

extern char D_pvp_005DA818[];
char *func_pvp_005DA9DC(s32 arg0) {
    return D_pvp_005DA818;
}

extern char D_pvp_005DA82C[];
char *func_pvp_005DA9E8(s32 arg0) {
    return D_pvp_005DA82C;
}

extern char D_pvp_005DA844[];
char *func_pvp_005DA9F4(s32 arg0) {
    return D_pvp_005DA844;
}

extern char D_pvp_005DA85C[];
char *func_pvp_005DAA00(s32 arg0) {
    return D_pvp_005DA85C;
}

extern char D_pvp_005DA874[];
char *func_pvp_005DAA0C(s32 arg0) {
    return D_pvp_005DA874;
}

extern char D_pvp_005DA88C[];
char *func_pvp_005DAA18(s32 arg0) {
    return D_pvp_005DA88C;
}

extern char D_pvp_005DA8A4[];
char *func_pvp_005DAA24(s32 arg0) {
    return D_pvp_005DA8A4;
}

extern char D_pvp_005DA8BC[];
char *func_pvp_005DAA30(s32 arg0) {
    return D_pvp_005DA8BC;
}

extern char D_pvp_005DA8D0[];
char *func_pvp_005DAA3C(s32 arg0) {
    return D_pvp_005DA8D0;
}

extern char D_pvp_005DA8E4[];
char *func_pvp_005DAA48(s32 arg0) {
    return D_pvp_005DA8E4;
}

extern char D_pvp_005DA8F8[];
char *func_pvp_005DAA54(s32 arg0) {
    return D_pvp_005DA8F8;
}

extern char D_pvp_005DA90C[];
char *func_pvp_005DAA60(s32 arg0) {
    return D_pvp_005DA90C;
}

extern char D_pvp_005DA920[];
char *func_pvp_005DAA6C(s32 arg0) {
    return D_pvp_005DA920;
}

}
