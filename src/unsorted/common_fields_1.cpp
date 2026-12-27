/* Functions that read or write one field.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

struct S401C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0000401C(S401C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S4070 { PAD(0, 0x28); s8 unk28; };
s32 func_00004070(S4070 *self) { return self->unk28 & 1; }

struct S40CC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000040CC(S40CC *self, u8 value) { self->flag = value; }

struct S6D98 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00006D98(S6D98 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SF85C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0000F85C(SF85C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SF8B0 { PAD(0, 0x28); s8 unk28; };
void func_0000F8B0(SF8B0 *self) { self->unk28 |= 1; }

struct SF8C0 { PAD(0, 0x28); s8 unk28; };
void func_0000F8C0(SF8C0 *self) { self->unk28 &= ~1; }

struct SF8D4 { PAD(0, 0x28); s8 unk28; };
s32 func_0000F8D4(SF8D4 *self) { return self->unk28 & 1; }

struct SF930 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0000F930(SF930 *self, u8 value) { self->flag = value; }

void *func_0001C2B8(char *self) { return self + 0xE4; }

struct S1DAD4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0001DAD4(S1DAD4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1DB28 { PAD(0, 0x28); s8 unk28; };
void func_0001DB28(S1DB28 *self) { self->unk28 |= 1; }

struct S1DB38 { PAD(0, 0x28); s8 unk28; };
void func_0001DB38(S1DB38 *self) { self->unk28 &= ~1; }

struct S1DB4C { PAD(0, 0x28); s8 unk28; };
s32 func_0001DB4C(S1DB4C *self) { return self->unk28 & 1; }

struct S1DBA8 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0001DBA8(S1DBA8 *self, u8 value) { self->flag = value; }

struct S31CC4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00031CC4(S31CC4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S31CF8 { PAD(0, 0x28); s8 unk28; };
s32 func_00031CF8(S31CF8 *self) { return self->unk28 & 1; }

struct S31D3C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00031D3C(S31D3C *self, u8 value) { self->flag = value; }

struct S31EBC { PAD(0, 0x28); s8 unk28; };
void func_00031EBC(S31EBC *self) { self->unk28 |= 1; }

struct S31ECC { PAD(0, 0x28); s8 unk28; };
void func_00031ECC(S31ECC *self) { self->unk28 &= ~1; }

struct S31FB4 { PAD(0, 0x50); s32 unk50; };
void func_00031FB4(S31FB4 *self, s32 value) { self->unk50 = value; }

struct S31FBC { PAD(0, 0x7e); s8 unk7E; };
s8 func_00031FBC(S31FBC *self) { return self->unk7E; }

struct S31FC4 { PAD(0, 0x7e); s8 unk7E; };
void func_00031FC4(S31FC4 *self, s32 value) { self->unk7E = value; }

struct S31FCC { PAD(0, 0x4c); s32 unk4C; };
s32 func_00031FCC(S31FCC *self) { return self->unk4C; }

struct S31FD4 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00031FD4(S31FD4 *self) { return self->unk4C; }

struct S32964 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00032964(S32964 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S329A8 { PAD(0, 0x28); s8 unk28; };
s32 func_000329A8(S329A8 *self) { return self->unk28 & 1; }

struct S32A04 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00032A04(S32A04 *self, u8 value) { self->flag = value; }

struct S32C64 { PAD(0, 0x28); s8 unk28; };
void func_00032C64(S32C64 *self) { self->unk28 |= 1; }

struct S32CB8 { PAD(0, 0x28); s8 unk28; };
void func_00032CB8(S32CB8 *self) { self->unk28 |= 1; }

struct S32CC8 { PAD(0, 0x28); s8 unk28; };
void func_00032CC8(S32CC8 *self) { self->unk28 &= ~1; }

struct S34064 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00034064(S34064 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S340B8 { PAD(0, 0x28); s8 unk28; };
void func_000340B8(S340B8 *self) { self->unk28 |= 1; }

struct S340C8 { PAD(0, 0x28); s8 unk28; };
void func_000340C8(S340C8 *self) { self->unk28 &= ~1; }

struct S340DC { PAD(0, 0x28); s8 unk28; };
s32 func_000340DC(S340DC *self) { return self->unk28 & 1; }

struct S34130 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00034130(S34130 *self, u8 value) { self->flag = value; }

void *func_000342A4(char *self) { return self + 0xD0; }
void *func_000342AC(char *self) { return self + 0xD0; }

struct S3E6DC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0003E6DC(S3E6DC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3E728 { PAD(0, 0x28); s8 unk28; };
s32 func_0003E728(S3E728 *self) { return self->unk28 & 1; }

struct S3E774 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0003E774(S3E774 *self, u8 value) { self->flag = value; }

struct S42E30 { PAD(0, 0x14); s32 unk14; };
void func_00042E30(S42E30 *self, s32 value) { self->unk14 = value; }

struct S4324C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0004324C(S4324C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S432A0 { PAD(0, 0x28); s8 unk28; };
void func_000432A0(S432A0 *self) { self->unk28 |= 1; }

struct S432B0 { PAD(0, 0x28); s8 unk28; };
void func_000432B0(S432B0 *self) { self->unk28 &= ~1; }

struct S432C4 { PAD(0, 0x28); s8 unk28; };
s32 func_000432C4(S432C4 *self) { return self->unk28 & 1; }

struct S43320 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00043320(S43320 *self, u8 value) { self->flag = value; }

struct S434F8 { PAD(0, 8); s16 unk8; };
void func_000434F8(S434F8 *self) { self->unk8 = 0x80; }

struct S43B18 { s32 unk0; };
void func_00043B18(S43B18 *self, s32 value) { self->unk0 = value; }

struct S43B20 { s32 unk0; };
s32 func_00043B20(S43B20 *self) { return self->unk0; }

struct S441B8 { s32 unk0; };
s32 func_000441B8(S441B8 *self) { return self->unk0; }

struct S45660 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00045660(S45660 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S456A4 { PAD(0, 0x28); s8 unk28; };
s32 func_000456A4(S456A4 *self) { return self->unk28 & 1; }

struct S45700 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00045700(S45700 *self, u8 value) { self->flag = value; }

struct S47DDC { PAD(0, 0x28); s8 unk28; };
void func_00047DDC(S47DDC *self) { self->unk28 |= 1; }

struct S47E30 { PAD(0, 0x28); s8 unk28; };
void func_00047E30(S47E30 *self) { self->unk28 |= 1; }

struct S47E40 { PAD(0, 0x28); s8 unk28; };
void func_00047E40(S47E40 *self) { self->unk28 &= ~1; }

struct S492E4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000492E4(S492E4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S49328 { PAD(0, 0x28); s8 unk28; };
s32 func_00049328(S49328 *self) { return self->unk28 & 1; }

struct S49384 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00049384(S49384 *self, u8 value) { self->flag = value; }

struct S4955C { PAD(0, 0x28); s8 unk28; };
void func_0004955C(S4955C *self) { self->unk28 |= 1; }

struct S4956C { PAD(0, 0x28); s8 unk28; };
void func_0004956C(S4956C *self) { self->unk28 &= ~1; }

struct S57C34 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00057C34(S57C34 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S57C88 { PAD(0, 0x28); s8 unk28; };
void func_00057C88(S57C88 *self) { self->unk28 |= 1; }

struct S57C98 { PAD(0, 0x28); s8 unk28; };
void func_00057C98(S57C98 *self) { self->unk28 &= ~1; }

struct S57CAC { PAD(0, 0x28); s8 unk28; };
s32 func_00057CAC(S57CAC *self) { return self->unk28 & 1; }

struct S57D08 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00057D08(S57D08 *self, u8 value) { self->flag = value; }

struct S57FCC { PAD(0, 0x78); f32 unk78; };
f32 func_00057FCC(S57FCC *self) { return self->unk78; }

struct S57FD4 { PAD(0, 0x7c); f32 unk7C; };
f32 func_00057FD4(S57FD4 *self) { return self->unk7C; }

struct S59F84 { PAD(0, 0x1f1); s8 unk1F1; };
void func_00059F84(S59F84 *self) { self->unk1F1 = 1; }

struct S6F55C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0006F55C(S6F55C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S6F5B0 { PAD(0, 0x28); s8 unk28; };
void func_0006F5B0(S6F5B0 *self) { self->unk28 |= 1; }

struct S6F5C0 { PAD(0, 0x28); s8 unk28; };
void func_0006F5C0(S6F5C0 *self) { self->unk28 &= ~1; }

struct S6F5D4 { PAD(0, 0x28); s8 unk28; };
s32 func_0006F5D4(S6F5D4 *self) { return self->unk28 & 1; }

struct S6F630 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0006F630(S6F630 *self, u8 value) { self->flag = value; }

struct S7142C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0007142C(S7142C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S71460 { PAD(0, 0x28); s8 unk28; };
s32 func_00071460(S71460 *self) { return self->unk28 & 1; }

struct S714AC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000714AC(S714AC *self, u8 value) { self->flag = value; }

struct S7162C { PAD(0, 0x28); s8 unk28; };
void func_0007162C(S7162C *self) { self->unk28 |= 1; }

struct S7163C { PAD(0, 0x28); s8 unk28; };
void func_0007163C(S7163C *self) { self->unk28 &= ~1; }

struct S71724 { PAD(0, 0x50); s32 unk50; };
void func_00071724(S71724 *self, s32 value) { self->unk50 = value; }

struct S7172C { PAD(0, 0x7e); s8 unk7E; };
s8 func_0007172C(S7172C *self) { return self->unk7E; }

struct S71734 { PAD(0, 0x7e); s8 unk7E; };
void func_00071734(S71734 *self, s32 value) { self->unk7E = value; }

struct S7173C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0007173C(S7173C *self) { return self->unk4C; }

struct S71744 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00071744(S71744 *self) { return self->unk4C; }

struct S7186C { PAD(0, 0x84); u8 unk84; };
u8 func_0007186C(S7186C *self) { return self->unk84; }

struct S71874 { PAD(0, 0x84); s8 unk84; };
void func_00071874(S71874 *self) { self->unk84 = 1; }

struct S725FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000725FC(S725FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S72640 { PAD(0, 0x28); s8 unk28; };
s32 func_00072640(S72640 *self) { return self->unk28 & 1; }

struct S7268C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0007268C(S7268C *self, u8 value) { self->flag = value; }

struct S72874 { PAD(0, 0x4c); f32 unk4C; };
void func_00072874(S72874 *self, f32 value) { self->unk4C = value; }

struct S72A28 { PAD(0, 0x28); s8 unk28; };
void func_00072A28(S72A28 *self) { self->unk28 |= 1; }

struct S72A38 { PAD(0, 0x28); s8 unk28; };
void func_00072A38(S72A38 *self) { self->unk28 &= ~1; }

struct S72A4C { PAD(0, 0x28); s8 unk28; };
void func_00072A4C(S72A4C *self) { self->unk28 |= 1; }

struct S72A5C { PAD(0, 0x28); s8 unk28; };
void func_00072A5C(S72A5C *self) { self->unk28 &= ~1; }

struct S75C18 { PAD(0, 0x344); s32 unk344; };
s32 func_00075C18(S75C18 *self) { return self->unk344; }

struct S75C54 { PAD(0, 0x3f4); f32 unk3F4; };
f32 func_00075C54(S75C54 *self) { return self->unk3F4; }

struct S76AB8 { PAD(0, 0x64); f32 unk64; };
void func_00076AB8(S76AB8 *self, f32 value) { self->unk64 = value; }

struct S76AC0 { PAD(0, 0x64); f32 unk64; };
f32 func_00076AC0(S76AC0 *self) { return self->unk64; }

struct S77E84 { PAD(0, 0x70); s32 unk70; };
s32 func_00077E84(S77E84 *self) { return self->unk70; }

struct S7829C { PAD(0, 0x6d); u8 unk6D; };
u8 func_0007829C(S7829C *self) { return self->unk6D; }

struct S79654 { PAD(0, 0x64); f32 unk64; };
void func_00079654(S79654 *self, f32 value) { self->unk64 = value; }

struct S7965C { PAD(0, 0x64); f32 unk64; };
f32 func_0007965C(S7965C *self) { return self->unk64; }

struct S79CBC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00079CBC(S79CBC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S79FF0 { PAD(0, 0x1a); s8 unk1A; };
void func_00079FF0(S79FF0 *self) { self->unk1A = 1; }

struct S7A004 { PAD(0, 0x19); s8 unk19; };
void func_0007A004(S7A004 *self) { self->unk19 = 1; }

struct S7A010 { PAD(0, 0x18); s8 unk18; };
void func_0007A010(S7A010 *self) { self->unk18 = 1; }

struct S7A064 { PAD(0, 0x18); u8 unk18; };
u8 func_0007A064(S7A064 *self) { return self->unk18; }

void *func_0007A94C(char *self) { return self + 0x1C; }
void *func_0007A954(char *self) { return self + 0x1C; }

struct S7E400 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0007E400(S7E400 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S7E454 { PAD(0, 0x28); s8 unk28; };
void func_0007E454(S7E454 *self) { self->unk28 |= 1; }

struct S7E464 { PAD(0, 0x28); s8 unk28; };
void func_0007E464(S7E464 *self) { self->unk28 &= ~1; }

struct S7E478 { PAD(0, 0x28); s8 unk28; };
s32 func_0007E478(S7E478 *self) { return self->unk28 & 1; }

struct S7E4D4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0007E4D4(S7E4D4 *self, u8 value) { self->flag = value; }

struct SD8B38 { PAD(0, 4); s32 unk4; };
s32 func_000D8B38(SD8B38 *self) { return self->unk4; }

struct SD8B40 { PAD(0, 4); s32 unk4; };
void func_000D8B40(SD8B40 *self, s32 value) { self->unk4 = value; }

struct SD8CA8 { PAD(0, 8); s32 unk8; };
s32 func_000D8CA8(SD8CA8 *self) { return self->unk8; }

struct SD8CB0 { PAD(0, 8); s32 unk8; };
void func_000D8CB0(SD8CB0 *self, s32 value) { self->unk8 = value; }

struct SD8E98 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000D8E98(SD8E98 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SDA6AC { PAD(0, 0x28); s8 unk28; };
void func_000DA6AC(SDA6AC *self) { self->unk28 |= 1; }

struct SDA6BC { PAD(0, 0x28); s8 unk28; };
void func_000DA6BC(SDA6BC *self) { self->unk28 &= ~1; }

struct SDA6D0 { PAD(0, 0x28); s8 unk28; };
s32 func_000DA6D0(SDA6D0 *self) { return self->unk28 & 1; }

struct SDA72C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000DA72C(SDA72C *self, u8 value) { self->flag = value; }

struct SDBFD8 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000DBFD8(SDBFD8 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SDC02C { PAD(0, 0x28); s8 unk28; };
void func_000DC02C(SDC02C *self) { self->unk28 |= 1; }

struct SDC03C { PAD(0, 0x28); s8 unk28; };
void func_000DC03C(SDC03C *self) { self->unk28 &= ~1; }

struct SDC050 { PAD(0, 0x28); s8 unk28; };
s32 func_000DC050(SDC050 *self) { return self->unk28 & 1; }

struct SDC0A4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000DC0A4(SDC0A4 *self, u8 value) { self->flag = value; }

struct S1004DC { PAD(0, 0x11a0); s8 unk11A0; };
void func_001004DC(S1004DC *self) { self->unk11A0 = 0; }

struct S1269B4 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_001269B4(S1269B4 *self, u8 value) { self->flag = value; }

struct S1269E8 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_001269E8(S1269E8 *self, u8 value) { self->flag = value; }

struct S126A0C { PAD(0, 0x664); f32 unk664; };
void func_00126A0C(S126A0C *self, f32 value) { self->unk664 = value; }

void *func_00126AE0(char *self) { return self + 0x7E0; }

struct S126AF4 { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_00126AF4(S126AF4 *self) { return self->unk5C4; }

void *func_00126DDC(char *self) { return self + 0x468; }
void *func_00126DE4(char *self) { return self + 0x468; }
void *func_00126DF4(char *self) { return self + 0xD0; }
void *func_00126DFC(char *self) { return self + 0xD0; }
void *func_00126E04(char *self) { return self + 0x60; }
void *func_00126E0C(char *self) { return self + 0x60; }

struct S126E14 { PAD(0, 0x594); s32 unk594; };
s32 func_00126E14(S126E14 *self) { return self->unk594; }

struct S126E1C { PAD(0, 0x594); s32 unk594; };
s32 func_00126E1C(S126E1C *self) { return self->unk594; }

struct S127380 { PAD(0, 8); u8 unk8; };
u8 func_00127380(S127380 *self) { return self->unk8; }

struct S127640 { PAD(0, 0x8cc); f32 unk8CC; };
void func_00127640(S127640 *self, f32 value) { self->unk8CC = value; }

struct S12778C { PAD(0, 0xa1c); s32 unkA1C; };
void func_0012778C(S12778C *self, s32 value) { self->unkA1C = value; }

struct S1286A0 { PAD(0, 0x8c5); s8 unk8C5; };
void func_001286A0(S1286A0 *self) { self->unk8C5 |= 2; }

struct S1286B0 { PAD(0, 0x8c5); s8 unk8C5; };
void func_001286B0(S1286B0 *self) { self->unk8C5 &= ~2; }

struct S12AA2C { s32 unk0; };
s32 func_0012AA2C(S12AA2C *self) { return self->unk0; }

struct S12AA34 { PAD(0, 0xa); u16 unkA; };
u16 func_0012AA34(S12AA34 *self) { return self->unkA; }

struct S13F400 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0013F400(S13F400 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S13F458 { PAD(0, 0x28); s8 unk28; };
s32 func_0013F458(S13F458 *self) { return self->unk28 & 1; }

struct S13F4A4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0013F4A4(S13F4A4 *self, u8 value) { self->flag = value; }

struct S175174 { PAD(0, 0x28); s8 unk28; };
void func_00175174(S175174 *self) { self->unk28 |= 1; }

struct S175184 { PAD(0, 0x28); s8 unk28; };
void func_00175184(S175184 *self) { self->unk28 &= ~1; }

struct S175198 { PAD(0, 0x28); s8 unk28; };
s32 func_00175198(S175198 *self) { return self->unk28 & 1; }

struct S1751CC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001751CC(S1751CC *self, u8 value) { self->flag = value; }

struct S176290 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_00176290(S176290 *self, u8 value) { self->flag = value; }

struct S1762C4 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_001762C4(S1762C4 *self, u8 value) { self->flag = value; }

struct S1762E8 { PAD(0, 0x664); f32 unk664; };
void func_001762E8(S1762E8 *self, f32 value) { self->unk664 = value; }

void *func_001763BC(char *self) { return self + 0x7E0; }

struct S1763D0 { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_001763D0(S1763D0 *self) { return self->unk5C4; }

void *func_001766B8(char *self) { return self + 0x468; }
void *func_001766C0(char *self) { return self + 0x468; }
void *func_001766D0(char *self) { return self + 0xD0; }
void *func_001766D8(char *self) { return self + 0xD0; }
void *func_001766E0(char *self) { return self + 0x60; }
void *func_001766E8(char *self) { return self + 0x60; }

struct S1766F0 { PAD(0, 0x594); s32 unk594; };
s32 func_001766F0(S1766F0 *self) { return self->unk594; }

struct S1766F8 { PAD(0, 0x594); s32 unk594; };
s32 func_001766F8(S1766F8 *self) { return self->unk594; }

struct S176C5C { PAD(0, 8); u8 unk8; };
u8 func_00176C5C(S176C5C *self) { return self->unk8; }

struct S1770CC { PAD(0, 0x8cc); f32 unk8CC; };
void func_001770CC(S1770CC *self, f32 value) { self->unk8CC = value; }

struct S177218 { PAD(0, 0xa1c); s32 unkA1C; };
void func_00177218(S177218 *self, s32 value) { self->unkA1C = value; }

struct S177220 { PAD(0, 0x3c); s32 unk3C; };
s32 func_00177220(S177220 *self) { return self->unk3C; }

struct S19FE04 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0019FE04(S19FE04 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S19FE58 { PAD(0, 0x28); s8 unk28; };
s32 func_0019FE58(S19FE58 *self) { return self->unk28 & 1; }

struct S19FEB4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0019FEB4(S19FEB4 *self, u8 value) { self->flag = value; }

struct S1A12F8 { PAD(0, 0x28); s8 unk28; };
void func_001A12F8(S1A12F8 *self) { self->unk28 |= 1; }

struct S1A1308 { PAD(0, 0x28); s8 unk28; };
void func_001A1308(S1A1308 *self) { self->unk28 &= ~1; }

struct S1A131C { PAD(0, 0x28); s8 unk28; };
s32 func_001A131C(S1A131C *self) { return self->unk28 & 1; }

struct S1A1350 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001A1350(S1A1350 *self, u8 value) { self->flag = value; }

struct S1A20F4 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_001A20F4(S1A20F4 *self, u8 value) { self->flag = value; }

struct S1A2128 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_001A2128(S1A2128 *self, u8 value) { self->flag = value; }

struct S1A214C { PAD(0, 0x664); f32 unk664; };
void func_001A214C(S1A214C *self, f32 value) { self->unk664 = value; }

void *func_001A2220(char *self) { return self + 0x7E0; }

struct S1A2234 { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_001A2234(S1A2234 *self) { return self->unk5C4; }

void *func_001A251C(char *self) { return self + 0x468; }
void *func_001A2524(char *self) { return self + 0x468; }
void *func_001A2534(char *self) { return self + 0xD0; }
void *func_001A253C(char *self) { return self + 0xD0; }
void *func_001A2544(char *self) { return self + 0x60; }
void *func_001A254C(char *self) { return self + 0x60; }

struct S1A2554 { PAD(0, 0x594); s32 unk594; };
s32 func_001A2554(S1A2554 *self) { return self->unk594; }

struct S1A255C { PAD(0, 0x594); s32 unk594; };
s32 func_001A255C(S1A255C *self) { return self->unk594; }

struct S1A2AC0 { PAD(0, 8); u8 unk8; };
u8 func_001A2AC0(S1A2AC0 *self) { return self->unk8; }

struct S1A2D70 { PAD(0, 0x8cc); f32 unk8CC; };
void func_001A2D70(S1A2D70 *self, f32 value) { self->unk8CC = value; }

struct S1A2EBC { PAD(0, 0xa1c); s32 unkA1C; };
void func_001A2EBC(S1A2EBC *self, s32 value) { self->unkA1C = value; }

struct S1A724C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001A724C(S1A724C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1A72A0 { PAD(0, 0x28); s8 unk28; };
void func_001A72A0(S1A72A0 *self) { self->unk28 |= 1; }

struct S1A72B0 { PAD(0, 0x28); s8 unk28; };
void func_001A72B0(S1A72B0 *self) { self->unk28 &= ~1; }

struct S1A72C4 { PAD(0, 0x28); s8 unk28; };
s32 func_001A72C4(S1A72C4 *self) { return self->unk28 & 1; }

struct S1A7320 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001A7320(S1A7320 *self, u8 value) { self->flag = value; }

void *func_001AAC10(char *self) { return self + 4; }
void *func_001AAC18(char *self) { return self + 8; }
void *func_001AACC4(char *self) { return self + 8; }
void *func_001ABC50(char *self) { return self + 0x180; }
void *func_001ABC58(char *self) { return self + 0xD0; }
void *func_001ABC60(char *self) { return self + 0x1A0; }
void *func_001AC638(char *self) { return self + 0x84; }
void *func_001AC640(char *self) { return self + 0x48; }
void *func_001AC648(char *self) { return self + 0x8C; }
void *func_001AEF14(char *self) { return self + 4; }
void *func_001AEF1C(char *self) { return self + 8; }
void *func_001AEFBC(char *self) { return self + 0x18; }
void *func_001AFEB4(char *self) { return self + 0x190; }
void *func_001AFEBC(char *self) { return self + 0xD0; }
void *func_001AFEC4(char *self) { return self + 0x1B0; }
void *func_001B0344(char *self) { return self + 0x10; }
void *func_001B034C(char *self) { return self + 0x20; }

struct S1CCD10 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001CCD10(S1CCD10 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1E034C_C { PAD(0, 0x104); s32 unk104; };
struct S1E034C { PAD(0, 0xc); S1E034C_C *unkC; };
s32 func_001E034C(S1E034C *self) { return self->unkC->unk104; }

struct S1E2BC4 { PAD(0, 0xe1); s8 unkE1; };
void func_001E2BC4(S1E2BC4 *self) { self->unkE1 = 1; }

struct S1E2BD0 { PAD(0, 0xe1); s8 unkE1; };
void func_001E2BD0(S1E2BD0 *self) { self->unkE1 = 0; }

struct S1E2BF4 { PAD(0, 0xec); s8 unkEC; };
void func_001E2BF4(S1E2BF4 *self) { self->unkEC = 0; }

struct S1E3CCC { PAD(0, 0x111); s8 unk111; };
void func_001E3CCC(S1E3CCC *self) { self->unk111 = 0; }

void *func_001E9B50(char *self) { return self + 8; }

struct S1EA40C { PAD(0, 0x28); s8 unk28; };
void func_001EA40C(S1EA40C *self) { self->unk28 |= 1; }

struct S1EA41C { PAD(0, 0x28); s8 unk28; };
void func_001EA41C(S1EA41C *self) { self->unk28 &= ~1; }

struct S1EA430 { PAD(0, 0x28); s8 unk28; };
s32 func_001EA430(S1EA430 *self) { return self->unk28 & 1; }

struct S1EA464 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001EA464(S1EA464 *self, u8 value) { self->flag = value; }

struct S1EB1C0 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_001EB1C0(S1EB1C0 *self, u8 value) { self->flag = value; }

struct S1EB1F4 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_001EB1F4(S1EB1F4 *self, u8 value) { self->flag = value; }

struct S1EB218 { PAD(0, 0x664); f32 unk664; };
void func_001EB218(S1EB218 *self, f32 value) { self->unk664 = value; }

void *func_001EB2EC(char *self) { return self + 0x7E0; }

struct S1EB300 { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_001EB300(S1EB300 *self) { return self->unk5C4; }

void *func_001EB5E8(char *self) { return self + 0x468; }
void *func_001EB5F0(char *self) { return self + 0x468; }
void *func_001EB600(char *self) { return self + 0xD0; }
void *func_001EB608(char *self) { return self + 0xD0; }
void *func_001EB610(char *self) { return self + 0x60; }
void *func_001EB618(char *self) { return self + 0x60; }

struct S1EB620 { PAD(0, 0x594); s32 unk594; };
s32 func_001EB620(S1EB620 *self) { return self->unk594; }

struct S1EB628 { PAD(0, 0x594); s32 unk594; };
s32 func_001EB628(S1EB628 *self) { return self->unk594; }

struct S1EBB8C { PAD(0, 8); u8 unk8; };
u8 func_001EBB8C(S1EBB8C *self) { return self->unk8; }

struct S1EBE3C { PAD(0, 0x8cc); f32 unk8CC; };
void func_001EBE3C(S1EBE3C *self, f32 value) { self->unk8CC = value; }

struct S1EBF78 { PAD(0, 0xa1c); s32 unkA1C; };
void func_001EBF78(S1EBF78 *self, s32 value) { self->unkA1C = value; }

struct S1EC17C { PAD(0, 0xaa0); s32 unkAA0; };
s32 func_001EC17C(S1EC17C *self) { return self->unkAA0; }

struct S1EC4B0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001EC4B0(S1EC4B0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1EC504 { PAD(0, 0x28); s8 unk28; };
void func_001EC504(S1EC504 *self) { self->unk28 |= 1; }

struct S1EC514 { PAD(0, 0x28); s8 unk28; };
void func_001EC514(S1EC514 *self) { self->unk28 &= ~1; }

struct S1EC528 { PAD(0, 0x28); s8 unk28; };
s32 func_001EC528(S1EC528 *self) { return self->unk28 & 1; }

struct S1EC584 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001EC584(S1EC584 *self, u8 value) { self->flag = value; }

struct S1ECE00 { PAD(0, 0x78); f32 unk78; };
f32 func_001ECE00(S1ECE00 *self) { return self->unk78; }

struct S1ECE08 { PAD(0, 0x7c); f32 unk7C; };
f32 func_001ECE08(S1ECE08 *self) { return self->unk7C; }

struct S1ED028 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001ED028(S1ED028 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1ED09C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001ED09C(S1ED09C *self, u8 value) { self->flag = value; }

struct S1ED21C { PAD(0, 0x28); s8 unk28; };
void func_001ED21C(S1ED21C *self) { self->unk28 |= 1; }

struct S1ED22C { PAD(0, 0x28); s8 unk28; };
void func_001ED22C(S1ED22C *self) { self->unk28 &= ~1; }

struct S1ED2BC { PAD(0, 0x50); s32 unk50; };
void func_001ED2BC(S1ED2BC *self, s32 value) { self->unk50 = value; }

struct S1ED2C4 { PAD(0, 0x7e); s8 unk7E; };
s8 func_001ED2C4(S1ED2C4 *self) { return self->unk7E; }

struct S1ED2CC { PAD(0, 0x7e); s8 unk7E; };
void func_001ED2CC(S1ED2CC *self, s32 value) { self->unk7E = value; }

struct S1ED2D4 { PAD(0, 0x4c); s32 unk4C; };
s32 func_001ED2D4(S1ED2D4 *self) { return self->unk4C; }

struct S1ED2DC { PAD(0, 0x4c); s32 unk4C; };
s32 func_001ED2DC(S1ED2DC *self) { return self->unk4C; }

void *func_001EDD3C(char *self) { return self + 0x90; }

struct S1EDDB8 { PAD(0, 0x28); s8 unk28; };
s32 func_001EDDB8(S1EDDB8 *self) { return self->unk28 & 1; }

struct S1EDDC4 { PAD(0, 0x34); s32 unk34; };
s32 func_001EDDC4(S1EDDC4 *self) { return self->unk34; }

struct S1EDDCC { PAD(0, 0x34); s32 unk34; };
s32 func_001EDDCC(S1EDDCC *self) { return self->unk34; }

struct S1EDEF8 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001EDEF8(S1EDEF8 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1EDF4C { PAD(0, 0x28); s8 unk28; };
void func_001EDF4C(S1EDF4C *self) { self->unk28 |= 1; }

struct S1EDF5C { PAD(0, 0x28); s8 unk28; };
void func_001EDF5C(S1EDF5C *self) { self->unk28 &= ~1; }

struct S1EDF70 { PAD(0, 0x28); s8 unk28; };
s32 func_001EDF70(S1EDF70 *self) { return self->unk28 & 1; }

struct S1EDFCC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001EDFCC(S1EDFCC *self, u8 value) { self->flag = value; }

struct S1F81FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001F81FC(S1F81FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2075C0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002075C0(S2075C0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S207604 { PAD(0, 0x28); s8 unk28; };
s32 func_00207604(S207604 *self) { return self->unk28 & 1; }

struct S207660 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00207660(S207660 *self, u8 value) { self->flag = value; }

struct S207838 { PAD(0, 0x28); s8 unk28; };
void func_00207838(S207838 *self) { self->unk28 |= 1; }

struct S207848 { PAD(0, 0x28); s8 unk28; };
void func_00207848(S207848 *self) { self->unk28 &= ~1; }

struct S22CF0C { f32 unk0; };
f32 func_0022CF0C(S22CF0C *self) { return self->unk0; }

struct S22CF14 { PAD(0, 4); f32 unk4; };
f32 func_0022CF14(S22CF14 *self) { return self->unk4; }

struct S22E1C0 { PAD(0, 2); s8 unk2; };
void func_0022E1C0(S22E1C0 *self) { self->unk2 = 1; }

struct S247D8C { PAD(0, 0x10); s32 unk10; };
void func_00247D8C(S247D8C *self, s32 value) { self->unk10 = value; }

struct S24837C { PAD(0, 0x54); s32 unk54; };
s32 func_0024837C(S24837C *self) { return self->unk54; }

struct S248384 { PAD(0, 0x58); s32 unk58; };
s32 func_00248384(S248384 *self) { return self->unk58; }

struct S24E544 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0024E544(S24E544 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S24E598 { PAD(0, 0x28); s8 unk28; };
void func_0024E598(S24E598 *self) { self->unk28 |= 1; }

struct S24E5A8 { PAD(0, 0x28); s8 unk28; };
void func_0024E5A8(S24E5A8 *self) { self->unk28 &= ~1; }

struct S24E5BC { PAD(0, 0x28); s8 unk28; };
s32 func_0024E5BC(S24E5BC *self) { return self->unk28 & 1; }

struct S24E618 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0024E618(S24E618 *self, u8 value) { self->flag = value; }

struct S2557D0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002557D0(S2557D0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S255804 { PAD(0, 0x28); s8 unk28; };
s32 func_00255804(S255804 *self) { return self->unk28 & 1; }

struct S255848 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00255848(S255848 *self, u8 value) { self->flag = value; }

struct S2559C8 { PAD(0, 0x28); s8 unk28; };
void func_002559C8(S2559C8 *self) { self->unk28 |= 1; }

struct S2559D8 { PAD(0, 0x28); s8 unk28; };
void func_002559D8(S2559D8 *self) { self->unk28 &= ~1; }

struct S255A2C { PAD(0, 0x50); s32 unk50; };
void func_00255A2C(S255A2C *self, s32 value) { self->unk50 = value; }

struct S255A34 { PAD(0, 0x7e); s8 unk7E; };
void func_00255A34(S255A34 *self, s32 value) { self->unk7E = value; }

struct S255A3C { PAD(0, 0x4c); s32 unk4C; };
s32 func_00255A3C(S255A3C *self) { return self->unk4C; }

struct S255A44 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00255A44(S255A44 *self) { return self->unk4C; }

struct S25634C { PAD(0, 0xa4); s32 unkA4; };
s32 func_0025634C(S25634C *self) { return self->unkA4; }

struct S256418_94 { PAD(0, 0x168); f32 unk168; };
struct S256418 { PAD(0, 0x94); S256418_94 *unk94; };
f32 func_00256418(S256418 *self) { return self->unk94->unk168; }

struct S2567C4 { PAD(0, 0x1c); s32 unk1C; };
s32 func_002567C4(S2567C4 *self) { return self->unk1C; }

struct S2567CC { PAD(0, 0x1c); s32 unk1C; };
s32 func_002567CC(S2567CC *self) { return self->unk1C; }

struct S2569D0 { PAD(0, 0x18); u8 unk18; };
u8 func_002569D0(S2569D0 *self) { return self->unk18; }

struct S2569D8 { PAD(0, 0x20); f32 unk20; };
f32 func_002569D8(S2569D8 *self) { return self->unk20; }

struct S257750 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00257750(S257750 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S257784 { PAD(0, 0x28); s8 unk28; };
s32 func_00257784(S257784 *self) { return self->unk28 & 1; }

struct S2577C8 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002577C8(S2577C8 *self, u8 value) { self->flag = value; }

struct S257D6C { PAD(0, 0x28); s8 unk28; };
void func_00257D6C(S257D6C *self) { self->unk28 |= 1; }

struct S257D7C { PAD(0, 0x28); s8 unk28; };
void func_00257D7C(S257D7C *self) { self->unk28 &= ~1; }

struct S257DD0 { PAD(0, 0x50); s32 unk50; };
void func_00257DD0(S257DD0 *self, s32 value) { self->unk50 = value; }

struct S257DD8 { PAD(0, 0x7e); s8 unk7E; };
void func_00257DD8(S257DD8 *self, s32 value) { self->unk7E = value; }

struct S257DE0 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00257DE0(S257DE0 *self) { return self->unk4C; }

struct S257DE8 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00257DE8(S257DE8 *self) { return self->unk4C; }

struct S258358 { PAD(0, 0xa4); s32 unkA4; };
s32 func_00258358(S258358 *self) { return self->unkA4; }

struct S258360_94 { PAD(0, 0x168); f32 unk168; };
struct S258360 { PAD(0, 0x94); S258360_94 *unk94; };
f32 func_00258360(S258360 *self) { return self->unk94->unk168; }

struct S258398 { PAD(0, 0x1c); s32 unk1C; };
s32 func_00258398(S258398 *self) { return self->unk1C; }

struct S2583A0 { PAD(0, 0x1c); s32 unk1C; };
s32 func_002583A0(S2583A0 *self) { return self->unk1C; }

struct S2585A4 { PAD(0, 0x18); u8 unk18; };
u8 func_002585A4(S2585A4 *self) { return self->unk18; }

struct S2585AC { PAD(0, 0x20); f32 unk20; };
f32 func_002585AC(S2585AC *self) { return self->unk20; }

struct S258F44 { PAD(0, 0x18); s8 unk18; };
void func_00258F44(S258F44 *self) { self->unk18 = 0; }

struct S25B228 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0025B228(S25B228 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S25B25C { PAD(0, 0x28); s8 unk28; };
s32 func_0025B25C(S25B25C *self) { return self->unk28 & 1; }

struct S25B2A0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0025B2A0(S25B2A0 *self, u8 value) { self->flag = value; }

struct S26241C { PAD(0, 0x28); s8 unk28; };
void func_0026241C(S26241C *self) { self->unk28 |= 1; }

struct S26242C { PAD(0, 0x28); s8 unk28; };
void func_0026242C(S26242C *self) { self->unk28 &= ~1; }

struct S262480 { PAD(0, 0x50); s32 unk50; };
void func_00262480(S262480 *self, s32 value) { self->unk50 = value; }

struct S262488 { PAD(0, 0x7e); s8 unk7E; };
void func_00262488(S262488 *self, s32 value) { self->unk7E = value; }

struct S262490 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00262490(S262490 *self) { return self->unk4C; }

struct S262498 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00262498(S262498 *self) { return self->unk4C; }

struct S262514 { PAD(0, 0xa4); s32 unkA4; };
s32 func_00262514(S262514 *self) { return self->unkA4; }

struct S262534_94 { PAD(0, 0x168); f32 unk168; };
struct S262534 { PAD(0, 0x94); S262534_94 *unk94; };
f32 func_00262534(S262534 *self) { return self->unk94->unk168; }

struct S27F7BC { PAD(0, 0x15); u8 unk15; };
u8 func_0027F7BC(S27F7BC *self) { return self->unk15; }

struct S27F7CC { PAD(0, 0x15); s8 unk15; };
void func_0027F7CC(S27F7CC *self) { self->unk15 = 0; }

struct S27FA3C { PAD(0, 0x14); u8 unk14; };
u8 func_0027FA3C(S27FA3C *self) { return self->unk14; }

struct S27FA44 { PAD(0, 0x14); s8 unk14; };
void func_0027FA44(S27FA44 *self) { self->unk14 = 0; }

struct S27FA74 { PAD(0, 0x14); s8 unk14; };
void func_0027FA74(S27FA74 *self) { self->unk14 = 0; }

struct S27FC5C { PAD(0, 0x10); s32 unk10; };
s32 func_0027FC5C(S27FC5C *self) { return self->unk10; }

struct S27FC64 { PAD(0, 0x10); s32 unk10; };
s32 func_0027FC64(S27FC64 *self) { return self->unk10; }

struct S285D78 { PAD(0, 0x204); s32 unk204; };
s32 func_00285D78(S285D78 *self) { return self->unk204; }

struct S28B4D0 { PAD(0, 0x33c); s32 unk33C; };
void func_0028B4D0(S28B4D0 *self) { self->unk33C = 0; }

struct S28DE78 { PAD(0, 0x1b0); f32 unk1B0; };
void func_0028DE78(S28DE78 *self, f32 value) { self->unk1B0 = value; }

struct S28DE80 { PAD(0, 0x1b4); f32 unk1B4; };
void func_0028DE80(S28DE80 *self, f32 value) { self->unk1B4 = value; }

struct S28DE88 { PAD(0, 0x1b8); f32 unk1B8; };
void func_0028DE88(S28DE88 *self, f32 value) { self->unk1B8 = value; }

struct S293F5C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00293F5C(S293F5C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S293FB0 { PAD(0, 0x28); s8 unk28; };
void func_00293FB0(S293FB0 *self) { self->unk28 |= 1; }

struct S293FC0 { PAD(0, 0x28); s8 unk28; };
void func_00293FC0(S293FC0 *self) { self->unk28 &= ~1; }

struct S293FD4 { PAD(0, 0x28); s8 unk28; };
s32 func_00293FD4(S293FD4 *self) { return self->unk28 & 1; }

struct S294030 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00294030(S294030 *self, u8 value) { self->flag = value; }

struct S294B38 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00294B38(S294B38 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

void *func_00299938(char *self) { return self + 4; }

struct S29C46C { PAD(0, 0x14); s8 unk14; };
s32 func_0029C46C(S29C46C *self) { return self->unk14 & 1; }

void *func_0029C6A8(char *self) { return self + 0x20; }
void *func_0029F520(char *self) { return self + 0xC; }
void *func_0029F528(char *self) { return self + 0xC; }
void *func_0029F9C0(char *self) { return self + 0x60; }
void *func_0029F9C8(char *self) { return self + 0x60; }
void *func_0029F9D0(char *self) { return self + 0x20; }
void *func_002A3AC8(char *self) { return self + 0x4C0; }
void *func_002A3AD0(char *self) { return self + 0x3F0; }

struct S2A7DC0 { u8 unk0; };
u8 func_002A7DC0(S2A7DC0 *self) { return self->unk0; }

struct S2A7DC8 { PAD(0, 4); f32 unk4; };
f32 func_002A7DC8(S2A7DC8 *self) { return self->unk4; }

struct S2A7DD0 { PAD(0, 0xc); f32 unkC; };
f32 func_002A7DD0(S2A7DD0 *self) { return self->unkC; }

struct S2A7DD8 { PAD(0, 0x10); f32 unk10; };
f32 func_002A7DD8(S2A7DD8 *self) { return self->unk10; }

struct S2A7DE0 { s8 unk0; };
void func_002A7DE0(S2A7DE0 *self) { self->unk0 = 0; }

struct S2A8240 { PAD(0, 0xd0); s32 unkD0; };
s32 func_002A8240(S2A8240 *self) { return self->unkD0; }

void *func_002A83CC(char *self) { return self + 0x40; }

struct S2A85E8 { PAD(0, 0x2c); f32 unk2C; };
f32 func_002A85E8(S2A85E8 *self) { return self->unk2C; }

void *func_002A85F0(char *self) { return self + 0x50; }

struct S2A8BC0 { PAD(0, 0xec); s32 unkEC; };
s32 func_002A8BC0(S2A8BC0 *self) { return self->unkEC; }

struct S2A8F38 { PAD(0, 0x1e4); s32 unk1E4; };
s32 func_002A8F38(S2A8F38 *self) { return self->unk1E4; }

struct S2A94F4 { PAD(0, 0x114); s8 unk114; };
void func_002A94F4(S2A94F4 *self) { self->unk114 |= 0x10; }

struct S2A9504 { PAD(0, 0x118); f32 unk118; };
f32 func_002A9504(S2A9504 *self) { return self->unk118; }

struct S2A950C { PAD(0, 0x120); f32 unk120; };
f32 func_002A950C(S2A950C *self) { return self->unk120; }

void *func_002A9CC0(char *self) { return self + 0x190; }

struct S2AA374 { PAD(0, 0x100); f32 unk100; };
f32 func_002AA374(S2AA374 *self) { return self->unk100; }

struct S2AA37C { PAD(0, 0x104); f32 unk104; };
f32 func_002AA37C(S2AA37C *self) { return self->unk104; }

struct S2AA384 { PAD(0, 0x108); f32 unk108; };
f32 func_002AA384(S2AA384 *self) { return self->unk108; }

struct S2AA38C { PAD(0, 0x10c); f32 unk10C; };
f32 func_002AA38C(S2AA38C *self) { return self->unk10C; }

struct S2AA394 { PAD(0, 0x110); f32 unk110; };
f32 func_002AA394(S2AA394 *self) { return self->unk110; }

struct S2B2A00 { PAD(0, 0x4c); f32 unk4C; };
f32 func_002B2A00(S2B2A00 *self) { return self->unk4C; }

void *func_002B2B88(char *self) { return self + 0x40; }

struct S2B4DB8 { s32 unk0; };
s32 func_002B4DB8(S2B4DB8 *self) { return self->unk0; }

struct S2B4DC0_0 { PAD(0, 0x34); s32 unk34; };
struct S2B4DC0 { S2B4DC0_0 *unk0; };
s32 func_002B4DC0(S2B4DC0 *self) { return self->unk0->unk34; }

void *func_002B8090(char *self) { return self + 0x30; }
void *func_002BC1AC(char *self) { return self + 0x80; }

struct S2C19BC { PAD(0, 8); s32 unk8; };
s32 func_002C19BC(S2C19BC *self) { return self->unk8; }

struct S2C19C4 { PAD(0, 8); s32 unk8; };
s32 func_002C19C4(S2C19C4 *self) { return self->unk8; }

struct S2C19CC { PAD(0, 0x94); s32 unk94; };
s32 func_002C19CC(S2C19CC *self) { return self->unk94; }

struct S2C6CB4 { PAD(0, 0x120); s8 bits : 1; s8 flag : 1; };
void func_002C6CB4(S2C6CB4 *self, u8 value) { self->flag = value; }

struct S2C6D90 { PAD(0, 0x148); f32 unk148; };
void func_002C6D90(S2C6D90 *self, f32 value) { self->unk148 = value; }

struct S2C6D98 { PAD(0, 0x14c); f32 unk14C; };
void func_002C6D98(S2C6D98 *self, f32 value) { self->unk14C = value; }

struct S2C6DA0 { PAD(0, 0x150); f32 unk150; };
void func_002C6DA0(S2C6DA0 *self, f32 value) { self->unk150 = value; }

struct S2C6DA8 { PAD(0, 0x154); f32 unk154; };
void func_002C6DA8(S2C6DA8 *self, f32 value) { self->unk154 = value; }

struct S2C6DDC { PAD(0, 0x15c); f32 unk15C; };
void func_002C6DDC(S2C6DDC *self, f32 value) { self->unk15C = value; }

void *func_002C6DE4(char *self) { return self + 0x110; }

struct S2C6DFC { PAD(0, 0x148); f32 unk148; };
f32 func_002C6DFC(S2C6DFC *self) { return self->unk148; }

struct S2C6E04 { PAD(0, 0x14c); f32 unk14C; };
f32 func_002C6E04(S2C6E04 *self) { return self->unk14C; }

struct S2C6E0C { PAD(0, 0x150); f32 unk150; };
f32 func_002C6E0C(S2C6E0C *self) { return self->unk150; }

struct S2C6E14 { PAD(0, 0x154); f32 unk154; };
f32 func_002C6E14(S2C6E14 *self) { return self->unk154; }

struct S2C6E1C { PAD(0, 0x15c); f32 unk15C; };
f32 func_002C6E1C(S2C6E1C *self) { return self->unk15C; }

struct S2C7670 { PAD(0, 0x100); s8 unk100; };
s32 func_002C7670(S2C7670 *self) { return self->unk100 & 1; }

struct S2C78F8 { PAD(0, 0x20); s32 unk20; };
s32 func_002C78F8(S2C78F8 *self) { return self->unk20; }

struct S2C7900 { PAD(0, 0x20); s32 unk20; };
s32 func_002C7900(S2C7900 *self) { return self->unk20; }

struct S2CA414 { PAD(0, 4); f32 unk4; };
void func_002CA414(S2CA414 *self, f32 value) { self->unk4 = value; }

struct S2CA41C { PAD(0, 4); f32 unk4; };
f32 func_002CA41C(S2CA41C *self) { return self->unk4; }

struct S2CA424 { PAD(0, 0xc); f32 unkC; };
void func_002CA424(S2CA424 *self, f32 value) { self->unkC = value; }

struct S2D1DF8 { PAD(0, 0x14); s8 unk14; };
void func_002D1DF8(S2D1DF8 *self) { self->unk14 = 1; }

struct S2D3460 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002D3460(S2D3460 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2D34B4 { PAD(0, 0x28); s8 unk28; };
void func_002D34B4(S2D34B4 *self) { self->unk28 |= 1; }

struct S2D34C4 { PAD(0, 0x28); s8 unk28; };
void func_002D34C4(S2D34C4 *self) { self->unk28 &= ~1; }

struct S2D34D8 { PAD(0, 0x28); s8 unk28; };
s32 func_002D34D8(S2D34D8 *self) { return self->unk28 & 1; }

struct S2D352C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002D352C(S2D352C *self, u8 value) { self->flag = value; }

struct S2D570C { PAD(0, 0x4c); f32 unk4C; };
void func_002D570C(S2D570C *self, f32 value) { self->unk4C = value; }

struct S2E36E4 { PAD(0, 8); s32 unk8; };
s32 func_002E36E4(S2E36E4 *self) { return self->unk8; }

struct S2F18B0 { PAD(0, 8); f32 unk8; };
void func_002F18B0(S2F18B0 *self, f32 value) { self->unk8 = value; }

struct S329030 { PAD(0, 0x5A0); s8 bits : 3; s8 flag : 1; };
void func_00329030(S329030 *self, u8 value) { self->flag = value; }

struct S36D804 { s32 unk0; };
s32 func_0036D804(S36D804 *self) { return self->unk0; }

struct S36EAFC { PAD(0, 0x68); s32 unk68; };
void func_0036EAFC(S36EAFC *self, s32 value) { self->unk68 = value; }

struct S36F2AC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0036F2AC(S36F2AC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S36F300 { PAD(0, 0x28); s8 unk28; };
void func_0036F300(S36F300 *self) { self->unk28 |= 1; }

struct S36F310 { PAD(0, 0x28); s8 unk28; };
void func_0036F310(S36F310 *self) { self->unk28 &= ~1; }

struct S36F324 { PAD(0, 0x28); s8 unk28; };
s32 func_0036F324(S36F324 *self) { return self->unk28 & 1; }

struct S36F380 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0036F380(S36F380 *self, u8 value) { self->flag = value; }

struct S370908 { PAD(0, 0x504); s32 unk504; };
void func_00370908(S370908 *self, s32 value) { self->unk504 = value; }

struct S3762B0 { PAD(0, 0x1480); s32 unk1480; };
void func_003762B0(S3762B0 *self) { self->unk1480 = 0; }

struct S377270 { PAD(0, 8); s16 unk8; };
void func_00377270(S377270 *self) { self->unk8 = 0x80; }

struct S378178 { PAD(0, 0x74); f32 unk74; };
f32 func_00378178(S378178 *self) { return self->unk74; }

struct S378984 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00378984(S378984 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S384D34 { s32 unk0; };
s32 func_00384D34(S384D34 *self) { return self->unk0; }

struct S385568 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00385568(S385568 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3855BC { PAD(0, 0x28); s8 unk28; };
void func_003855BC(S3855BC *self) { self->unk28 |= 1; }

struct S3855CC { PAD(0, 0x28); s8 unk28; };
void func_003855CC(S3855CC *self) { self->unk28 &= ~1; }

struct S3855E0 { PAD(0, 0x28); s8 unk28; };
s32 func_003855E0(S3855E0 *self) { return self->unk28 & 1; }

struct S38563C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0038563C(S38563C *self, u8 value) { self->flag = value; }

struct S387AC4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00387AC4(S387AC4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S387B18 { PAD(0, 0x28); s8 unk28; };
void func_00387B18(S387B18 *self) { self->unk28 |= 1; }

struct S387B28 { PAD(0, 0x28); s8 unk28; };
void func_00387B28(S387B28 *self) { self->unk28 &= ~1; }

struct S387B84 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00387B84(S387B84 *self, u8 value) { self->flag = value; }

void *func_00387F74(char *self) { return self + 0x50; }

struct S387FF0 { PAD(0, 0x28); s8 unk28; };
s32 func_00387FF0(S387FF0 *self) { return self->unk28 & 1; }

struct S387FFC { PAD(0, 0x34); s32 unk34; };
s32 func_00387FFC(S387FFC *self) { return self->unk34; }

struct S388004 { PAD(0, 0x34); s32 unk34; };
s32 func_00388004(S388004 *self) { return self->unk34; }

struct S38B510 { PAD(0, 0x74); s8 unk74; };
void func_0038B510(S38B510 *self) { self->unk74 = 1; }

struct S38CEC8 { PAD(0, 0xb0); s32 unkB0; };
s32 func_0038CEC8(S38CEC8 *self) { return self->unkB0; }

void *func_003A876C(char *self) { return self + 0x1C; }
void *func_003A8774(char *self) { return self + 0x1C; }
void *func_003A98C8(char *self) { return self + 0x14; }
void *func_003A98D0(char *self) { return self + 0x14; }

struct S3AD158 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003AD158(S3AD158 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3DDC78 { PAD(0, 0xc); f32 unkC; };
f32 func_003DDC78(S3DDC78 *self) { return self->unkC; }

struct S3E6E64_380 { PAD(0, 0x30); s32 unk30; };
struct S3E6E64 { PAD(0, 0x380); S3E6E64_380 *unk380; };
s32 func_003E6E64(S3E6E64 *self) { return self->unk380->unk30; }

struct S3E7020 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003E7020(S3E7020 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3E7074 { PAD(0, 0x28); s8 unk28; };
void func_003E7074(S3E7074 *self) { self->unk28 |= 1; }

struct S3E7084 { PAD(0, 0x28); s8 unk28; };
void func_003E7084(S3E7084 *self) { self->unk28 &= ~1; }

struct S3E7098 { PAD(0, 0x28); s8 unk28; };
s32 func_003E7098(S3E7098 *self) { return self->unk28 & 1; }

struct S3E70F4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_003E70F4(S3E70F4 *self, u8 value) { self->flag = value; }

struct S3E85C8 { PAD(0, 0xcc); s32 unkCC; };
void func_003E85C8(S3E85C8 *self, s32 value) { self->unkCC = value; }

void *func_003E9058(char *self) { return self + 0x60; }
void *func_003E9060(char *self) { return self + 0x200; }
void *func_003EA868(char *self) { return self + 8; }

struct S3ED074 { s32 unk0; };
void func_003ED074(S3ED074 *self) { self->unk0 = 2; }

struct S3ED1C8 { PAD(0, 0x14); u8 unk14; };
u8 func_003ED1C8(S3ED1C8 *self) { return self->unk14; }

struct S3ED1D0 { PAD(0, 0x15); u8 unk15; };
u8 func_003ED1D0(S3ED1D0 *self) { return self->unk15; }

struct S3ED1E8 { PAD(0, 0xc); s32 unkC; };
s32 func_003ED1E8(S3ED1E8 *self) { return self->unkC; }

struct S3ED238 { PAD(0, 0x10); s32 unk10; };
s32 func_003ED238(S3ED238 *self) { return self->unk10; }

struct S3ED4D0 { PAD(0, 0x14); u8 unk14; };
u8 func_003ED4D0(S3ED4D0 *self) { return self->unk14; }

struct S3ED4D8 { PAD(0, 0x15); u8 unk15; };
u8 func_003ED4D8(S3ED4D8 *self) { return self->unk15; }

struct S3ED4F0 { PAD(0, 0x10); s32 unk10; };
s32 func_003ED4F0(S3ED4F0 *self) { return self->unk10; }

struct S3F8278 { PAD(0, 4); u8 unk4; };
u8 func_003F8278(S3F8278 *self) { return self->unk4; }

void *func_003F83E4(char *self) { return self + 8; }
void *func_0041175C(char *self) { return self + 0x10; }
void *func_004117E4(char *self) { return self + 0x10; }

struct S4369E4 { PAD(0, 0x30); f32 unk30; };
void func_004369E4(S4369E4 *self, f32 value) { self->unk30 = value; }

struct S4369EC { PAD(0, 0x34); f32 unk34; };
void func_004369EC(S4369EC *self, f32 value) { self->unk34 = value; }

struct S45D2F4 { s32 unk0; };
s32 func_0045D2F4(S45D2F4 *self) { return self->unk0; }

struct S45D2FC { PAD(0, 4); s32 unk4; };
s32 func_0045D2FC(S45D2FC *self) { return self->unk4; }

struct S45D304 { PAD(0, 0xc); s32 unkC; };
s32 func_0045D304(S45D304 *self) { return self->unkC; }

struct S4618A8 { s32 unk0; };
void func_004618A8(S4618A8 *self) { self->unk0 = -0x2F; }

struct S465664 { PAD(0, 4); s32 unk4; };
s32 func_00465664(S465664 *self) { return self->unk4; }

void *func_00466C00(char *self) { return self + 0x10; }
void *func_00469840(char *self) { return self + 0x10; }
void *func_0046AA8C(char *self) { return self + 0x10; }

struct S46C548 { PAD(0, 0x10); f32 unk10; };
f32 func_0046C548(S46C548 *self) { return self->unk10; }

struct S46E630 { PAD(0, 0x18); s32 unk18; };
s32 func_0046E630(S46E630 *self) { return self->unk18; }

void *func_00470930(char *self) { return self + 0x10; }
void *func_00474C18(char *self) { return self + 0xC; }

struct S49A9D8 { s8 unk0; };
void func_0049A9D8(S49A9D8 *self) { self->unk0 = 1; }

void *func_0049AB60(char *self) { return self + 0xC; }
void *func_0049B5AC(char *self) { return self + 0xC; }

struct S4A2648 { PAD(0, 0x1c); s32 unk1C; };
s32 func_004A2648(S4A2648 *self) { return self->unk1C; }

struct S4A31B4 { PAD(0, 0x1c); s32 unk1C; };
s32 func_004A31B4(S4A31B4 *self) { return self->unk1C; }

struct S4A45C4 { PAD(0, 0x1c); s32 unk1C; };
s32 func_004A45C4(S4A45C4 *self) { return self->unk1C; }

void *func_004A98A4(char *self) { return self + 0xB0; }

struct S4AAC68 { PAD(0, 0xc4); s16 unkC4; };
void func_004AAC68(S4AAC68 *self, s32 value) { self->unkC4 = value; }

void *func_004C65A8(char *self) { return self + 0x40; }

struct S5098C0 { PAD(0, 8); s32 unk8; };
s32 func_005098C0(S5098C0 *self) { return self->unk8; }

struct S509FD8 { PAD(0, 8); s32 unk8; };
s32 func_00509FD8(S509FD8 *self) { return self->unk8; }

struct S50CC3C { PAD(0, 0xc); s32 unkC; };
s32 func_0050CC3C(S50CC3C *self) { return self->unkC; }

struct S50CC44 { PAD(0, 8); s32 unk8; };
s32 func_0050CC44(S50CC44 *self) { return self->unk8; }

struct S50CC4C { PAD(0, 0x10); s32 unk10; };
s32 func_0050CC4C(S50CC4C *self) { return self->unk10; }

void *func_00511DC8(char *self) { return self + 0x10; }

struct S511DF4 { PAD(0, 0x30); s32 unk30; };
s32 func_00511DF4(S511DF4 *self) { return self->unk30; }

struct S515C10 { PAD(0, 0xc); s32 unkC; };
s32 func_00515C10(S515C10 *self) { return self->unkC; }

struct S51628C { PAD(0, 8); f32 unk8; };
void func_0051628C(S51628C *self, f32 value) { self->unk8 = value; }

struct S516294 { PAD(0, 0xc); f32 unkC; };
void func_00516294(S516294 *self, f32 value) { self->unkC = value; }

struct S5169EC { PAD(0, 8); f32 unk8; };
void func_005169EC(S5169EC *self, f32 value) { self->unk8 = value; }

struct S5169F4 { PAD(0, 0xc); f32 unkC; };
void func_005169F4(S5169F4 *self, f32 value) { self->unkC = value; }

struct S518BA4 { PAD(0, 0x20); s32 unk20; };
s32 func_00518BA4(S518BA4 *self) { return self->unk20; }

}
