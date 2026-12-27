/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_0067A1D0[];
char *func_000E0350(void) { return D_0067A1D0; }

void *func_000E035C(char *self) { return self + 8; }

struct SE04D0 { PAD(0, 8); u8 unk8; };
u8 func_000E04D0(SE04D0 *self) { return self->unk8; }

s32 func_000E04D8(void) { return 1; }
void func_000E0558(void) {}
s32 func_000E0560(void) { return 0; }
s32 func_000E0568(void) { return 0; }

struct SE0570 { PAD(0, 0x28); s8 unk28; };
void func_000E0570(SE0570 *self) { self->unk28 |= 1; }

struct SE0580 { PAD(0, 0x28); s8 unk28; };
void func_000E0580(SE0580 *self) { self->unk28 &= ~1; }

struct SE0594 { PAD(0, 0x28); s8 unk28; };
s32 func_000E0594(SE0594 *self) { return self->unk28 & 1; }

s32 func_000E05A0(void) { return 0; }
s32 func_000E05A8(void) { return 0; }
s32 func_000E05B0(void) { return 0; }
s32 func_000E05B8(void) { return 0; }
void func_000E05C0(void) {}

struct SE05C8 { PAD(0, 0x28); s8 bits : 3; s8 flag : 1; };
void func_000E05C8(SE05C8 *self, u8 value) { self->flag = value; }

struct SE05EC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000E05EC(SE05EC *self, u8 value) { self->flag = value; }

struct SE0648 { PAD(0, 0x34); s32 unk34; };
s32 func_000E0648(SE0648 *self) { return self->unk34; }

struct SE0650 { PAD(0, 0x3c); s32 unk3C; };
s32 func_000E0650(SE0650 *self) { return self->unk3C; }

s32 func_000E0658(void) { return 0; }
s32 func_000E0660(void) { return -1; }
s32 func_000E06A8(void) { return 0; }

extern char D_005CF30C[];
char *func_000E0704(void) { return D_005CF30C; }

struct SE071C { PAD(0, 0x1c); s32 unk1C; };
void func_000E071C(SE071C *self, s32 value) { self->unk1C = value; }

struct SE0DA4 { PAD(0, 0x28); s32 unk28; };
s32 func_000E0DA4(SE0DA4 *self) { return self->unk28; }

struct SE1304 { PAD(0, 0x380); s32 unk380; };
s32 func_000E1304(SE1304 *self) { return self->unk380; }

void *func_000E130C(char *self) { return self + 0xD0; }

struct SE1314 { PAD(0, 0x40); s32 unk40; };
s32 func_000E1314(SE1314 *self) { return self->unk40; }

struct SE1678 { PAD(0, 0x1c); s32 unk1C; };
void func_000E1678(SE1678 *self, s32 value) { self->unk1C = value; }

void *func_000E1680(char *self) { return self + 0x120; }

extern s32 D_00624594;
s32 func_000E173C(void) { return D_00624594; }

s32 func_000E1748(void) { return 0; }
void func_000E1BF4(void) {}
void func_000E1E9C(void) {}
s32 func_000E2654(void) { return 1; }
void func_000E265C(void) {}

struct SE2674 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_000E2674(SE2674 *self, u8 value) { self->flag = value; }

struct SE26A8 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_000E26A8(SE26A8 *self, u8 value) { self->flag = value; }

struct SE26CC { PAD(0, 0x10); VEntry *unk10; };
void func_000E26CC(SE26CC *self) {
    VEntry *entry = &self->unk10[147];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0x28);
}

struct SE2874 { PAD(0, 0x664); f32 unk664; };
void func_000E2874(SE2874 *self, f32 value) { self->unk664 = value; }

void *func_000E2948(char *self) { return self + 0x7E0; }

struct SE295C { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_000E295C(SE295C *self) { return self->unk5C4; }

struct SE2964 { PAD(0, 0x5c8); s32 unk5C8; };
s32 func_000E2964(SE2964 *self) { return self->unk5C8; }

struct SE296C { PAD(0, 0x5cc); s32 unk5CC; };
s32 func_000E296C(SE296C *self) { return self->unk5CC; }

void *func_000E2D30(char *self) { return self + 0x468; }
void *func_000E2D38(char *self) { return self + 0x468; }
void *func_000E2D40(void *self) { return self; }
void *func_000E2D48(char *self) { return self + 0xD0; }
void *func_000E2D50(char *self) { return self + 0xD0; }
void *func_000E2D58(char *self) { return self + 0x60; }
void *func_000E2D60(char *self) { return self + 0x60; }

struct SE2D68 { PAD(0, 0x594); s32 unk594; };
s32 func_000E2D68(SE2D68 *self) { return self->unk594; }

struct SE2D70 { PAD(0, 0x594); s32 unk594; };
s32 func_000E2D70(SE2D70 *self) { return self->unk594; }

void func_003E65B8(void);
void func_000E2D78(void) { func_003E65B8(); }

void *func_000E2D94(void *self) { return self; }

struct SE36FC { PAD(0, 8); u8 unk8; };
u8 func_000E36FC(SE36FC *self) { return self->unk8; }

struct SE3994 { s32 unk0; };
s32 func_000E3994(SE3994 *self) { return self->unk0; }

void *func_000E3D24(char *self) { return self + 0xF0; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct SE3D90 { PAD(0, 0x24); void *unk24; };
void func_000E3D90(SE3D90 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_002D8FF0(void);
void func_000E3E84(void) { func_002D8FF0(); }

struct SE4870 { PAD(0, 0xa); s16 unkA; };
void func_000E4870(SE4870 *self, s32 value) { self->unkA = value; }

struct SE4AD4 { PAD(0, 0x8cc); f32 unk8CC; };
void func_000E4AD4(SE4AD4 *self, f32 value) { self->unk8CC = value; }

extern s32 D_00629D14;
s32 func_000E4B28(void) { return D_00629D14; }

s32 func_000E4B5C(void) { return 0; }
s32 func_000E4B64(void) { return 0; }
s32 func_000E4B6C(void) { return 0; }
s32 func_000E4B74(void) { return 0; }
s32 func_000E4B7C(void) { return 0; }
s32 func_000E4B84(void) { return 0; }
s32 func_000E4B8C(void) { return 0; }
s32 func_000E4B94(void) { return 0; }
void func_000E4B9C(void) {}
void func_000E4BA4(void) {}
void func_000E4BAC(void) {}
void func_000E4BB4(void) {}
void func_000E4BBC(void) {}
void func_000E4BC4(void) {}
void func_000E4BCC(void) {}
void func_000E4BD4(void) {}

extern char D_005CF390[];
char *func_000E4BDC(void) { return D_005CF390; }

void func_000E4BE8(void) {}
void func_000E4BF0(void) {}
s32 func_000E4BF8(void) { return 1; }

struct SE4C00 { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000E4C00(SE4C00 *self) { return self->unk8E4; }

extern s32 D_0062989C;
s32 func_000E4C08(void) { return D_0062989C; }

struct SE5064 { s32 unk0; };
s32 func_000E5064(SE5064 *self) { return self->unk0; }

s32 func_000E52C4(void) { return 0; }
void *func_000E5C30(void *self) { return self; }
void func_000E945C(void) {}
s32 func_000E9898(void) { return 1; }
void func_000E98A0(void) {}
s32 func_000E9A5C(void) { return 1; }
void func_000E9A64(void) {}
void func_000E9B40(void) {}
s32 func_000E9B48(void) { return 0; }
void func_000E9B50(void) {}
void func_000E9B58(void) {}

struct SE9EB0 { PAD(0, 0xa1c); s32 unkA1C; };
void func_000E9EB0(SE9EB0 *self, s32 value) { self->unkA1C = value; }

struct SE9EB8 { PAD(0, 0x5c); s32 unk5C; };
s32 func_000E9EB8(SE9EB8 *self) { return self->unk5C; }

void func_0010B870(void *);
struct SEA058 { PAD(0, 0xa10); void *unkA10; };
void func_000EA058(SEA058 *self) { func_0010B870(self->unkA10); }

void func_0010BB60(void *);
struct SEA074 { PAD(0, 0xa10); void *unkA10; };
void func_000EA074(SEA074 *self) { func_0010BB60(self->unkA10); }

void func_0010D550(void *);
struct SEA090 { PAD(0, 0xa10); void *unkA10; };
void func_000EA090(SEA090 *self) { func_0010D550(self->unkA10); }

void func_0010C398(void *);
struct SEA0AC { PAD(0, 0xa10); void *unkA10; };
void func_000EA0AC(SEA0AC *self) { func_0010C398(self->unkA10); }

void func_00113D64(void *);
struct SEA0C8 { PAD(0, 0xa10); void *unkA10; };
void func_000EA0C8(SEA0C8 *self) { func_00113D64(self->unkA10); }

void func_0010C3A0(void *);
struct SEA0E4 { PAD(0, 0xa10); void *unkA10; };
void func_000EA0E4(SEA0E4 *self) { func_0010C3A0(self->unkA10); }

void func_0010A7F0(void *);
struct SEA100 { PAD(0, 0xa10); void *unkA10; };
void func_000EA100(SEA100 *self) { func_0010A7F0(self->unkA10); }

void func_003098EC(void);
void func_000EA468(void) { func_003098EC(); }

void func_000EA51C(void) {}
void func_000EA524(void) {}
void func_000EA52C(void) {}
void func_000EA534(void) {}

void func_000E9B50(void);
void func_000EA53C(void) { func_000E9B50(); }

void func_000E9B58(void);
void func_000EA558(void) { func_000E9B58(); }

void func_000EA574(void) {}
void func_000EA57C(void) {}

struct SEA584 { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000EA584(SEA584 *self) { return self->unk8E4; }

struct SEA58C { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000EA58C(SEA58C *self) { return self->unk8E4; }

void func_000EAB60(void) {}

struct SEAB68 { PAD(0, 0x8e0); s32 unk8E0; };
s32 func_000EAB68(SEAB68 *self) { return self->unk8E0; }

extern s32 D_00628A6C;
s32 func_000EC5FC(void) { return D_00628A6C; }

struct SEC618 { PAD(0, 0x5c); s32 unk5C; };
void func_000EC618(SEC618 *self, s32 value) { self->unk5C = value; }

extern s32 D_00629D20;
s32 func_000EC620(void) { return D_00629D20; }

extern char D_0065F374[];
struct S553B34 { PAD(0, 0x24); void *unk24; };
void func_00553B34(S553B34 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065F374;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C7A0[];
struct S553B90 { PAD(0, 0xc); void *unkC; };
void func_00553B90(S553B90 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S553D34 { PAD(0, 0xc); void *unkC; };
void func_00553D34(S553D34 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
