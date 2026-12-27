/* Functions that read or write one field.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

struct SC38 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00000C38(SC38 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SC8C { PAD(0, 0x28); s8 unk28; };
void func_00000C8C(SC8C *self) { self->unk28 |= 1; }

struct SC9C { PAD(0, 0x28); s8 unk28; };
void func_00000C9C(SC9C *self) { self->unk28 &= ~1; }

struct SCB0 { PAD(0, 0x28); s8 unk28; };
s32 func_00000CB0(SCB0 *self) { return self->unk28 & 1; }

struct SD0C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00000D0C(SD0C *self, u8 value) { self->flag = value; }

struct S10CC { PAD(0, 0x40); s32 unk40; };
s32 func_000010CC(S10CC *self) { return self->unk40; }

struct S1180 { PAD(0, 0x13c); f32 unk13C; };
void func_00001180(S1180 *self, f32 value) { self->unk13C = value; }

struct S1188 { PAD(0, 0xd8); u8 unkD8; };
u8 func_00001188(S1188 *self) { return self->unkD8; }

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

struct S4598 { PAD(0, 0x28); s8 unk28; };
void func_00004598(S4598 *self) { self->unk28 &= ~1; }

struct S45AC { PAD(0, 0x5c); s32 unk5C; };
s32 func_000045AC(S45AC *self) { return self->unk5C; }

struct S4B1C { PAD(0, 0x28); s32 unk28; };
s32 func_00004B1C(S4B1C *self) { return self->unk28; }

struct S6D98 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00006D98(S6D98 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S7910 { PAD(0, 0x3c); s32 unk3C; };
void func_00007910(S7910 *self, s32 value) { self->unk3C = value; }

struct S7BFC { PAD(0, 0x3c); s32 unk3C; };
s32 func_00007BFC(S7BFC *self) { return self->unk3C; }

struct S7C10 { PAD(0, 0x40); f32 unk40; };
void func_00007C10(S7C10 *self, f32 value) { self->unk40 = value; }

struct SA6D4 { PAD(0, 0x10); s32 unk10; };
s32 func_0000A6D4(SA6D4 *self) { return self->unk10; }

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

struct S11548 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00011548(S11548 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S115DC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000115DC(S115DC *self, u8 value) { self->flag = value; }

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

struct S1F514 { PAD(0, 0x54); f32 unk54; };
f32 func_0001F514(S1F514 *self) { return self->unk54; }

void *func_0001F51C(char *self) { return self + 0xD0; }

void *func_0001F524(char *self) { return self + 0xD0; }

struct S24690 { PAD(0, 0x28); u8 unk28; };
u8 func_00024690(S24690 *self) { return self->unk28; }

struct S263D0 { PAD(0, 0x28); u8 unk28; };
u8 func_000263D0(S263D0 *self) { return self->unk28; }

struct S28BEC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00028BEC(S28BEC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S28C40 { PAD(0, 0x28); s8 unk28; };
void func_00028C40(S28C40 *self) { self->unk28 |= 1; }

struct S28C50 { PAD(0, 0x28); s8 unk28; };
void func_00028C50(S28C50 *self) { self->unk28 &= ~1; }

struct S28C64 { PAD(0, 0x28); s8 unk28; };
s32 func_00028C64(S28C64 *self) { return self->unk28 & 1; }

struct S28CC0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00028CC0(S28CC0 *self, u8 value) { self->flag = value; }

struct S28E90 { PAD(0, 0x78); f32 unk78; };
f32 func_00028E90(S28E90 *self) { return self->unk78; }

struct S28E98 { PAD(0, 0x7c); f32 unk7C; };
f32 func_00028E98(S28E98 *self) { return self->unk7C; }

struct S2AB98 { PAD(0, 4); s32 unk4; };
s32 func_0002AB98(S2AB98 *self) { return self->unk4; }

struct S2ABA0 { PAD(0, 4); s32 unk4; };
s32 func_0002ABA0(S2ABA0 *self) { return self->unk4; }

struct S2ABA8 { PAD(0, 8); s32 unk8; };
s32 func_0002ABA8(S2ABA8 *self) { return self->unk8; }

struct S2BC54 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0002BC54(S2BC54 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2BCA8 { PAD(0, 0x28); s8 unk28; };
s32 func_0002BCA8(S2BCA8 *self) { return self->unk28 & 1; }

struct S2BCF4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0002BCF4(S2BCF4 *self, u8 value) { self->flag = value; }

struct S2C85C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0002C85C(S2C85C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2C8B0 { PAD(0, 0x28); s8 unk28; };
void func_0002C8B0(S2C8B0 *self) { self->unk28 |= 1; }

struct S2C8C0 { PAD(0, 0x28); s8 unk28; };
void func_0002C8C0(S2C8C0 *self) { self->unk28 &= ~1; }

struct S2C8D4 { PAD(0, 0x28); s8 unk28; };
s32 func_0002C8D4(S2C8D4 *self) { return self->unk28 & 1; }

struct S2C930 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0002C930(S2C930 *self, u8 value) { self->flag = value; }

struct S2D1FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0002D1FC(S2D1FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2D250 { PAD(0, 0x28); s8 unk28; };
void func_0002D250(S2D250 *self) { self->unk28 |= 1; }

struct S2D260 { PAD(0, 0x28); s8 unk28; };
void func_0002D260(S2D260 *self) { self->unk28 &= ~1; }

struct S2D274 { PAD(0, 0x28); s8 unk28; };
s32 func_0002D274(S2D274 *self) { return self->unk28 & 1; }

struct S2D2D0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0002D2D0(S2D2D0 *self, u8 value) { self->flag = value; }

struct S2D4A0 { PAD(0, 0x78); f32 unk78; };
f32 func_0002D4A0(S2D4A0 *self) { return self->unk78; }

struct S2D4A8 { PAD(0, 0x7c); f32 unk7C; };
f32 func_0002D4A8(S2D4A8 *self) { return self->unk7C; }

struct S2E13C { PAD(0, 0xa0); s8 unkA0; };
void func_0002E13C(S2E13C *self) { self->unkA0 = 0; }

struct S2E204 { PAD(0, 0x77); s8 unk77; };
void func_0002E204(S2E204 *self) { self->unk77 = 1; }

struct S30894 { PAD(0, 0x50); f32 unk50; };
void func_00030894(S30894 *self, f32 value) { self->unk50 = value; }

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

struct S34424 { PAD(0, 0x2e); s16 unk2E; };
void func_00034424(S34424 *self) { self->unk2E = 2; }

struct S36524 { PAD(0, 0x1a0); u8 unk1A0; };
u8 func_00036524(S36524 *self) { return self->unk1A0; }

struct S366A4 { PAD(0, 0x1a0); u8 unk1A0; };
u8 func_000366A4(S366A4 *self) { return self->unk1A0; }

struct S36894 { PAD(0, 0x1a0); u8 unk1A0; };
u8 func_00036894(S36894 *self) { return self->unk1A0; }

struct S37970 { PAD(0, 0x10); s32 unk10; };
s32 func_00037970(S37970 *self) { return self->unk10; }

struct S3D070 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0003D070(S3D070 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3D0C4 { PAD(0, 0x28); s8 unk28; };
s32 func_0003D0C4(S3D0C4 *self) { return self->unk28 & 1; }

struct S3D110 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0003D110(S3D110 *self, u8 value) { self->flag = value; }

struct S3DCE8 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0003DCE8(S3DCE8 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3DD3C { PAD(0, 0x28); s8 unk28; };
void func_0003DD3C(S3DD3C *self) { self->unk28 |= 1; }

struct S3DD4C { PAD(0, 0x28); s8 unk28; };
void func_0003DD4C(S3DD4C *self) { self->unk28 &= ~1; }

struct S3DD60 { PAD(0, 0x28); s8 unk28; };
s32 func_0003DD60(S3DD60 *self) { return self->unk28 & 1; }

struct S3DDBC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0003DDBC(S3DDBC *self, u8 value) { self->flag = value; }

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

struct S3E900 { PAD(0, 0x28); s8 unk28; };
void func_0003E900(S3E900 *self) { self->unk28 |= 1; }

struct S3E910 { PAD(0, 0x28); s8 unk28; };
void func_0003E910(S3E910 *self) { self->unk28 &= ~1; }

struct S3E9F8 { PAD(0, 0x50); s32 unk50; };
void func_0003E9F8(S3E9F8 *self, s32 value) { self->unk50 = value; }

struct S3EA00 { PAD(0, 0x7e); s8 unk7E; };
s8 func_0003EA00(S3EA00 *self) { return self->unk7E; }

struct S3EA08 { PAD(0, 0x7e); s8 unk7E; };
void func_0003EA08(S3EA08 *self, s32 value) { self->unk7E = value; }

struct S3EA10 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0003EA10(S3EA10 *self) { return self->unk4C; }

struct S3EA18 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0003EA18(S3EA18 *self) { return self->unk4C; }

struct S3EB4C { PAD(0, 0x50); s8 unk50; };
void func_0003EB4C(S3EB4C *self) { self->unk50 = 1; }

struct S3EB58 { PAD(0, 0x50); s8 unk50; };
void func_0003EB58(S3EB58 *self) { self->unk50 = 0; }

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

struct S45D00 { PAD(0, 0x28); s8 unk28; };
void func_00045D00(S45D00 *self) { self->unk28 |= 1; }

struct S45D10 { PAD(0, 0x28); s8 unk28; };
void func_00045D10(S45D10 *self) { self->unk28 &= ~1; }

struct S46344 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00046344(S46344 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S46378 { PAD(0, 0x28); s8 unk28; };
s32 func_00046378(S46378 *self) { return self->unk28 & 1; }

struct S463C4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000463C4(S463C4 *self, u8 value) { self->flag = value; }

struct S46550 { PAD(0, 0x28); s8 unk28; };
void func_00046550(S46550 *self) { self->unk28 |= 1; }

struct S46560 { PAD(0, 0x28); s8 unk28; };
void func_00046560(S46560 *self) { self->unk28 &= ~1; }

struct S46648 { PAD(0, 0x50); s32 unk50; };
void func_00046648(S46648 *self, s32 value) { self->unk50 = value; }

struct S46650 { PAD(0, 0x7e); s8 unk7E; };
s8 func_00046650(S46650 *self) { return self->unk7E; }

struct S46658 { PAD(0, 0x7e); s8 unk7E; };
void func_00046658(S46658 *self, s32 value) { self->unk7E = value; }

struct S46660 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00046660(S46660 *self) { return self->unk4C; }

struct S46668 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00046668(S46668 *self) { return self->unk4C; }

struct S47668 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00047668(S47668 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S476AC { PAD(0, 0x28); s8 unk28; };
s32 func_000476AC(S476AC *self) { return self->unk28 & 1; }

struct S47708 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00047708(S47708 *self, u8 value) { self->flag = value; }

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

struct S4A654 { PAD(0, 8); s16 unk8; };
void func_0004A654(S4A654 *self) { self->unk8 = 0x80; }

struct S4A870 { PAD(0, 0x74); f32 unk74; };
f32 func_0004A870(S4A870 *self) { return self->unk74; }

struct S4C3E0 { PAD(0, 0x80); f32 unk80; };
f32 func_0004C3E0(S4C3E0 *self) { return self->unk80; }

struct S4F27C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0004F27C(S4F27C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

void *func_000510E0(char *self) { return self + 0x2C; }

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

void *func_0005D2EC(char *self) { return self + 0x14; }

void *func_0005D2F4(char *self) { return self + 0x14; }

struct S6361C { PAD(0, 0x20); s32 unk20; };
s32 func_0006361C(S6361C *self) { return self->unk20; }

struct S63A08 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00063A08(S63A08 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S63A5C { PAD(0, 0x28); s8 unk28; };
void func_00063A5C(S63A5C *self) { self->unk28 |= 1; }

struct S63A6C { PAD(0, 0x28); s8 unk28; };
void func_00063A6C(S63A6C *self) { self->unk28 &= ~1; }

struct S63A80 { PAD(0, 0x28); s8 unk28; };
s32 func_00063A80(S63A80 *self) { return self->unk28 & 1; }

struct S63ADC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00063ADC(S63ADC *self, u8 value) { self->flag = value; }

struct S645F4 { PAD(0, 0x28); s8 unk28; };
void func_000645F4(S645F4 *self) { self->unk28 |= 1; }

struct S64604 { PAD(0, 0x28); s8 unk28; };
void func_00064604(S64604 *self) { self->unk28 &= ~1; }

struct S64F14 { PAD(0, 0x50); s32 unk50; };
void func_00064F14(S64F14 *self, s32 value) { self->unk50 = value; }

struct S65084 { PAD(0, 0x7e); s8 unk7E; };
s8 func_00065084(S65084 *self) { return self->unk7E; }

struct S6508C { PAD(0, 0x7e); s8 unk7E; };
void func_0006508C(S6508C *self, s32 value) { self->unk7E = value; }

struct S65094 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00065094(S65094 *self) { return self->unk4C; }

struct S6509C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0006509C(S6509C *self) { return self->unk4C; }

struct S674CC { PAD(0, 0x88); s32 unk88; };
s32 func_000674CC(S674CC *self) { return self->unk88; }

struct S68488 { PAD(0, 0x88); s32 unk88; };
s32 func_00068488(S68488 *self) { return self->unk88; }

struct S68E1C { PAD(0, 0x88); s32 unk88; };
s32 func_00068E1C(S68E1C *self) { return self->unk88; }

struct S6D798 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0006D798(S6D798 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S6D95C { PAD(0, 0x2c); f32 unk2C; };
void func_0006D95C(S6D95C *self, f32 value) { self->unk2C = value; }

struct S6D964 { PAD(0, 0x2c); f32 unk2C; };
f32 func_0006D964(S6D964 *self) { return self->unk2C; }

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

struct S79714 { PAD(0, 0x70); s32 unk70; };
s32 func_00079714(S79714 *self) { return self->unk70; }

struct S797C8 { PAD(0, 0x6d); u8 unk6D; };
u8 func_000797C8(S797C8 *self) { return self->unk6D; }

struct S79ACC { PAD(0, 0x69); s8 unk69; };
void func_00079ACC(S79ACC *self) { self->unk69 = 1; }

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

struct S7FC18 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0007FC18(S7FC18 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S842F0 { PAD(0, 0x10); s32 unk10; };
s32 func_000842F0(S842F0 *self) { return self->unk10; }

struct S86B40 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00086B40(S86B40 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S86B94 { PAD(0, 0x28); s8 unk28; };
s32 func_00086B94(S86B94 *self) { return self->unk28 & 1; }

struct S86BF0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00086BF0(S86BF0 *self, u8 value) { self->flag = value; }

struct S877CC { PAD(0, 0xc0); s8 unkC0; };
void func_000877CC(S877CC *self) { self->unkC0 |= 1; }

struct S877DC { PAD(0, 0xc0); s8 unkC0; };
void func_000877DC(S877DC *self) { self->unkC0 &= ~1; }

struct S877FC { PAD(0, 0xa4); s32 unkA4; };
void func_000877FC(S877FC *self) { self->unkA4 = 0; }

struct S881E0 { PAD(0, 0xf0); f32 unkF0; };
void func_000881E0(S881E0 *self, f32 value) { self->unkF0 = value; }

struct S88618 { PAD(0, 0x28); s32 unk28; };
s32 func_00088618(S88618 *self) { return self->unk28; }

struct S8B4E0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0008B4E0(S8B4E0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S8B534 { PAD(0, 0x28); s8 unk28; };
void func_0008B534(S8B534 *self) { self->unk28 |= 1; }

struct S8B544 { PAD(0, 0x28); s8 unk28; };
void func_0008B544(S8B544 *self) { self->unk28 &= ~1; }

struct S8B558 { PAD(0, 0x28); s8 unk28; };
s32 func_0008B558(S8B558 *self) { return self->unk28 & 1; }

struct S8B5AC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0008B5AC(S8B5AC *self, u8 value) { self->flag = value; }

void *func_0008B728(char *self) { return self + 0xD0; }

void *func_0008B730(char *self) { return self + 0xD0; }

struct S8C52C { PAD(0, 0x2e); s16 unk2E; };
void func_0008C52C(S8C52C *self) { self->unk2E = 2; }

struct S8CDF8_128 { PAD(0, 0xa8); s32 unkA8; };
struct S8CDF8 { PAD(0, 0x128); S8CDF8_128 *unk128; };
s32 func_0008CDF8(S8CDF8 *self) { return self->unk128->unkA8; }

struct SA1A20 { PAD(0, 0x4b4); s32 unk4B4; };
void func_000A1A20(SA1A20 *self, s32 value) { self->unk4B4 = value; }

struct SA3954 { PAD(0, 0x244); s32 unk244; };
s32 func_000A3954(SA3954 *self) { return self->unk244; }

struct SC40B4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000C40B4(SC40B4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SC4108 { PAD(0, 0x28); s8 unk28; };
s32 func_000C4108(SC4108 *self) { return self->unk28 & 1; }

struct SC4154 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000C4154(SC4154 *self, u8 value) { self->flag = value; }

struct SC6ACC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000C6ACC(SC6ACC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SC6B38 { PAD(0, 0x28); s8 unk28; };
s32 func_000C6B38(SC6B38 *self) { return self->unk28 & 1; }

struct SC6B8C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000C6B8C(SC6B8C *self, u8 value) { self->flag = value; }

void *func_000C7458(char *self) { return self + 0x50; }

struct SC7468 { PAD(0, 0x28); s8 unk28; };
void func_000C7468(SC7468 *self) { self->unk28 |= 1; }

struct SC7478 { PAD(0, 0x28); s8 unk28; };
void func_000C7478(SC7478 *self) { self->unk28 &= ~1; }

struct SC748C { PAD(0, 0x28); s8 unk28; };
void func_000C748C(SC748C *self) { self->unk28 |= 1; }

struct SC749C { PAD(0, 0x28); s8 unk28; };
void func_000C749C(SC749C *self) { self->unk28 &= ~1; }

struct SCC32C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000CC32C(SCC32C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct SCD948 { PAD(0, 0x154); f32 unk154; };
f32 func_000CD948(SCD948 *self) { return self->unk154; }

struct SD16BC { PAD(0, 0x154); f32 unk154; };
f32 func_000D16BC(SD16BC *self) { return self->unk154; }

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

struct SDDA90 { PAD(0, 0x34); s32 unk34; };
s32 func_000DDA90(SDDA90 *self) { return self->unk34; }

void *func_000E035C(char *self) { return self + 8; }

struct SE04D0 { PAD(0, 8); u8 unk8; };
u8 func_000E04D0(SE04D0 *self) { return self->unk8; }

struct SE0570 { PAD(0, 0x28); s8 unk28; };
void func_000E0570(SE0570 *self) { self->unk28 |= 1; }

struct SE0580 { PAD(0, 0x28); s8 unk28; };
void func_000E0580(SE0580 *self) { self->unk28 &= ~1; }

struct SE0594 { PAD(0, 0x28); s8 unk28; };
s32 func_000E0594(SE0594 *self) { return self->unk28 & 1; }

struct SE05C8 { PAD(0, 0x28); s8 bits : 3; s8 flag : 1; };
void func_000E05C8(SE05C8 *self, u8 value) { self->flag = value; }

struct SE05EC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000E05EC(SE05EC *self, u8 value) { self->flag = value; }

struct SE0648 { PAD(0, 0x34); s32 unk34; };
s32 func_000E0648(SE0648 *self) { return self->unk34; }

struct SE0650 { PAD(0, 0x3c); s32 unk3C; };
s32 func_000E0650(SE0650 *self) { return self->unk3C; }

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

struct SE2674 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_000E2674(SE2674 *self, u8 value) { self->flag = value; }

struct SE26A8 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_000E26A8(SE26A8 *self, u8 value) { self->flag = value; }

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

void *func_000E2D48(char *self) { return self + 0xD0; }

void *func_000E2D50(char *self) { return self + 0xD0; }

void *func_000E2D58(char *self) { return self + 0x60; }

void *func_000E2D60(char *self) { return self + 0x60; }

struct SE2D68 { PAD(0, 0x594); s32 unk594; };
s32 func_000E2D68(SE2D68 *self) { return self->unk594; }

struct SE2D70 { PAD(0, 0x594); s32 unk594; };
s32 func_000E2D70(SE2D70 *self) { return self->unk594; }

struct SE36FC { PAD(0, 8); u8 unk8; };
u8 func_000E36FC(SE36FC *self) { return self->unk8; }

struct SE3994 { s32 unk0; };
s32 func_000E3994(SE3994 *self) { return self->unk0; }

void *func_000E3D24(char *self) { return self + 0xF0; }

struct SE4870 { PAD(0, 0xa); s16 unkA; };
void func_000E4870(SE4870 *self, s32 value) { self->unkA = value; }

struct SE4AD4 { PAD(0, 0x8cc); f32 unk8CC; };
void func_000E4AD4(SE4AD4 *self, f32 value) { self->unk8CC = value; }

struct SE4C00 { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000E4C00(SE4C00 *self) { return self->unk8E4; }

struct SE5064 { s32 unk0; };
s32 func_000E5064(SE5064 *self) { return self->unk0; }

struct SE9EB0 { PAD(0, 0xa1c); s32 unkA1C; };
void func_000E9EB0(SE9EB0 *self, s32 value) { self->unkA1C = value; }

struct SE9EB8 { PAD(0, 0x5c); s32 unk5C; };
s32 func_000E9EB8(SE9EB8 *self) { return self->unk5C; }

struct SEA584 { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000EA584(SEA584 *self) { return self->unk8E4; }

struct SEA58C { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000EA58C(SEA58C *self) { return self->unk8E4; }

struct SEAB68 { PAD(0, 0x8e0); s32 unk8E0; };
s32 func_000EAB68(SEAB68 *self) { return self->unk8E0; }

struct SEC618 { PAD(0, 0x5c); s32 unk5C; };
void func_000EC618(SEC618 *self, s32 value) { self->unk5C = value; }

struct S1004DC { PAD(0, 0x11a0); s8 unk11A0; };
void func_001004DC(S1004DC *self) { self->unk11A0 = 0; }

struct S102E0C { PAD(0, 0x5A0); s8 bits : 1; s8 flag : 1; };
void func_00102E0C(S102E0C *self, u8 value) { self->flag = value; }

struct S102ED0_8E4 { PAD(0, 0x118); f32 unk118; };
struct S102ED0 { PAD(0, 0x8e4); S102ED0_8E4 *unk8E4; };
f32 func_00102ED0(S102ED0 *self) { return self->unk8E4->unk118; }

struct S103C84 { PAD(0, 0x10); s32 unk10; };
s32 func_00103C84(S103C84 *self) { return self->unk10; }

struct S115CE0 { PAD(0, 0x70); s32 unk70; };
void func_00115CE0(S115CE0 *self, s32 value) { self->unk70 = value; }

struct S1174B8 { PAD(0, 0xa1); s8 unkA1; };
void func_001174B8(S1174B8 *self) { self->unkA1 |= 2; }

struct S1259EC { PAD(0, 0x28); s8 unk28; };
void func_001259EC(S1259EC *self) { self->unk28 |= 1; }

struct S1259FC { PAD(0, 0x28); s8 unk28; };
void func_001259FC(S1259FC *self) { self->unk28 &= ~1; }

struct S125A10 { PAD(0, 0x28); s8 unk28; };
s32 func_00125A10(S125A10 *self) { return self->unk28 & 1; }

struct S125A44 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00125A44(S125A44 *self, u8 value) { self->flag = value; }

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

struct S12B948 { PAD(0, 6); u16 unk6; };
u16 func_0012B948(S12B948 *self) { return self->unk6; }

struct S12F178 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0012F178(S12F178 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S12F1AC { PAD(0, 0x28); s8 unk28; };
s32 func_0012F1AC(S12F1AC *self) { return self->unk28 & 1; }

struct S12F1F0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0012F1F0(S12F1F0 *self, u8 value) { self->flag = value; }

struct S12F370 { PAD(0, 0x28); s8 unk28; };
void func_0012F370(S12F370 *self) { self->unk28 |= 1; }

struct S12F380 { PAD(0, 0x28); s8 unk28; };
void func_0012F380(S12F380 *self) { self->unk28 &= ~1; }

struct S12F468 { PAD(0, 0x50); s32 unk50; };
void func_0012F468(S12F468 *self, s32 value) { self->unk50 = value; }

struct S12F470 { PAD(0, 0x7e); s8 unk7E; };
s8 func_0012F470(S12F470 *self) { return self->unk7E; }

struct S12F478 { PAD(0, 0x7e); s8 unk7E; };
void func_0012F478(S12F478 *self, s32 value) { self->unk7E = value; }

struct S12F480 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0012F480(S12F480 *self) { return self->unk4C; }

struct S12F488 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0012F488(S12F488 *self) { return self->unk4C; }

struct S12FFA8 { PAD(0, 4); u8 unk4; };
u8 func_0012FFA8(S12FFA8 *self) { return self->unk4; }

struct S130238 { PAD(0, 0x374); s32 unk374; };
s32 func_00130238(S130238 *self) { return self->unk374; }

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

void *func_001416EC(char *self) { return self + 0x50; }

void *func_001416F4(char *self) { return self + 0x50; }

struct S141E4C { PAD(0, 0x110); f32 unk110; };
f32 func_00141E4C(S141E4C *self) { return self->unk110; }

struct S143080 { PAD(0, 0x1e0); s8 unk1E0; };
s8 func_00143080(S143080 *self) { return self->unk1E0; }

struct S143088 { PAD(0, 0x1e0); s8 unk1E0; };
void func_00143088(S143088 *self, s32 value) { self->unk1E0 = value; }

struct S143CCC { PAD(0, 0x1c8); f32 unk1C8; };
f32 func_00143CCC(S143CCC *self) { return self->unk1C8; }

struct S1446D8 { PAD(0, 0x1e4); f32 unk1E4; };
f32 func_001446D8(S1446D8 *self) { return self->unk1E4; }

struct S1446E0 { PAD(0, 0x1e8); f32 unk1E8; };
f32 func_001446E0(S1446E0 *self) { return self->unk1E8; }

struct S14E79C { PAD(0, 9); s8 unk9; };
void func_0014E79C(S14E79C *self) { self->unk9 = 0; }

struct S1515FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001515FC(S1515FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S151650 { PAD(0, 0x28); s8 unk28; };
void func_00151650(S151650 *self) { self->unk28 |= 1; }

struct S151660 { PAD(0, 0x28); s8 unk28; };
void func_00151660(S151660 *self) { self->unk28 &= ~1; }

struct S151674 { PAD(0, 0x28); s8 unk28; };
s32 func_00151674(S151674 *self) { return self->unk28 & 1; }

struct S1516D0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001516D0(S1516D0 *self, u8 value) { self->flag = value; }

struct S1530BC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001530BC(S1530BC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S15315C { PAD(0, 0x3c); s32 unk3C; };
s32 func_0015315C(S15315C *self) { return self->unk3C; }

struct S153A90 { PAD(0, 0x28); s32 unk28; };
s32 func_00153A90(S153A90 *self) { return self->unk28; }

struct S154EBC { PAD(0, 0x28); s32 unk28; };
s32 func_00154EBC(S154EBC *self) { return self->unk28; }

struct S155850 { PAD(0, 0x1e8); s32 unk1E8; };
s32 func_00155850(S155850 *self) { return self->unk1E8; }

struct S156A38 { PAD(0, 0x1a4); s32 unk1A4; };
void func_00156A38(S156A38 *self) { self->unk1A4 = 0; }

struct S15792C { PAD(0, 0x104); s32 unk104; };
s32 func_0015792C(S15792C *self) { return self->unk104; }

struct S158B9C { PAD(0, 0x50); f32 unk50; };
f32 func_00158B9C(S158B9C *self) { return self->unk50; }

struct S15BAE0 { PAD(0, 0x1fc); s32 unk1FC; };
void func_0015BAE0(S15BAE0 *self, s32 value) { self->unk1FC = value; }

struct S15C828 { PAD(0, 0xec); s32 unkEC; };
void func_0015C828(S15C828 *self, s32 value) { self->unkEC = value; }

struct S15D08C { PAD(0, 0x210); s8 bits : 2; s8 flag : 1; };
void func_0015D08C(S15D08C *self, u8 value) { self->flag = value; }

struct S15D234 { PAD(0, 0xa4); f32 unkA4; };
f32 func_0015D234(S15D234 *self) { return self->unkA4; }

struct S15D23C { PAD(0, 0xa8); f32 unkA8; };
f32 func_0015D23C(S15D23C *self) { return self->unkA8; }

struct S15D25C { PAD(0, 0xa8); f32 unkA8; };
void func_0015D25C(S15D25C *self, f32 value) { self->unkA8 = value; }

void *func_0015E374(char *self) { return self + 0x10; }

void *func_0015E3FC(char *self) { return self + 0x10; }

struct S16B9D0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0016B9D0(S16B9D0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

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

struct S17FE5C { f32 unk0; };
f32 func_0017FE5C(S17FE5C *self) { return self->unk0; }

struct S1802F0 { PAD(0, 0x2c); s32 unk2C; };
s32 func_001802F0(S1802F0 *self) { return self->unk2C; }

struct S180354 { PAD(0, 0x34); s8 unk34; };
s32 func_00180354(S180354 *self) { return self->unk34 & 1; }

struct S1806F4 { PAD(0, 0x34); s8 unk34; };
s32 func_001806F4(S1806F4 *self) { return self->unk34 & 1; }

struct S180700 { PAD(0, 0x30); s32 unk30; };
s32 func_00180700(S180700 *self) { return self->unk30; }

struct S1808B8 { PAD(0, 0x10); s8 unk10; };
void func_001808B8(S1808B8 *self) { self->unk10 |= 1; }

struct S180928 { PAD(0, 0x10); s8 unk10; };
s32 func_00180928(S180928 *self) { return self->unk10 & 1; }

struct S18099C { PAD(0, 8); s32 unk8; };
s32 func_0018099C(S18099C *self) { return self->unk8; }

struct S18594C { PAD(0, 0x14); s8 unk14; };
void func_0018594C(S18594C *self) { self->unk14 |= 1; }

struct S188A24 { PAD(0, 0x34); s8 unk34; };
s32 func_00188A24(S188A24 *self) { return self->unk34 & 1; }

struct S192A48 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00192A48(S192A48 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S192A9C { PAD(0, 0x48); s8 unk48; };
void func_00192A9C(S192A9C *self) { self->unk48 = 1; }

struct S192DA0 { PAD(0, 0x48); s8 unk48; };
void func_00192DA0(S192DA0 *self) { self->unk48 = 1; }

struct S192DAC { PAD(0, 0x48); s8 unk48; };
void func_00192DAC(S192DAC *self) { self->unk48 = 0; }

struct S192DB4 { PAD(0, 0x48); s8 unk48; };
void func_00192DB4(S192DB4 *self) { self->unk48 = 0; }

struct S194628 { PAD(0, 0xac); s32 unkAC; };
s32 func_00194628(S194628 *self) { return self->unkAC; }

struct S195E58 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00195E58(S195E58 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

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

struct S1CF488 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001CF488(S1CF488 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1CF4E4 { PAD(0, 0x28); s8 unk28; };
void func_001CF4E4(S1CF4E4 *self) { self->unk28 |= 1; }

struct S1CF4F4 { PAD(0, 0x28); s8 unk28; };
void func_001CF4F4(S1CF4F4 *self) { self->unk28 &= ~1; }

struct S1CF508 { PAD(0, 0x28); s8 unk28; };
s32 func_001CF508(S1CF508 *self) { return self->unk28 & 1; }

struct S1CF55C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001CF55C(S1CF55C *self, u8 value) { self->flag = value; }

struct S1CF898 { PAD(0, 0x54); s32 unk54; };
s32 func_001CF898(S1CF898 *self) { return self->unk54; }

void *func_001CF9B8(char *self) { return self + 0xB0; }

struct S1CFE08_104 { PAD(0, 0x270); s32 unk270; };
struct S1CFE08 { PAD(0, 0x104); S1CFE08_104 *unk104; };
s32 func_001CFE08(S1CFE08 *self) { return self->unk104->unk270; }

struct S1D4E00_104 { PAD(0, 0x28); s32 unk28; };
struct S1D4E00 { PAD(0, 0x104); S1D4E00_104 *unk104; };
s32 func_001D4E00(S1D4E00 *self) { return self->unk104->unk28; }

struct S1D4F0C { PAD(0, 0x10A); s8 bits : 6; s8 flag : 1; };
void func_001D4F0C(S1D4F0C *self, u8 value) { self->flag = value; }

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

void *func_001F5984(char *self) { return self + 0x1C; }

void *func_001F598C(char *self) { return self + 0x1C; }

struct S1F81FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001F81FC(S1F81FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S1FE300 { PAD(0, 0x1d); s8 unk1D; };
void func_001FE300(S1FE300 *self) { self->unk1D = 1; }

struct S203B68 { PAD(0, 0x3f2); s8 unk3F2; };
void func_00203B68(S203B68 *self) { self->unk3F2 = 1; }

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

struct S20CD54 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0020CD54(S20CD54 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S20CDA8 { PAD(0, 0x28); s8 unk28; };
void func_0020CDA8(S20CDA8 *self) { self->unk28 |= 1; }

struct S20CDB8 { PAD(0, 0x28); s8 unk28; };
void func_0020CDB8(S20CDB8 *self) { self->unk28 &= ~1; }

struct S20CDCC { PAD(0, 0x28); s8 unk28; };
s32 func_0020CDCC(S20CDCC *self) { return self->unk28 & 1; }

struct S20CE18 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0020CE18(S20CE18 *self, u8 value) { self->flag = value; }

struct S20CFAC { PAD(0, 0x4c); f32 unk4C; };
void func_0020CFAC(S20CFAC *self, f32 value) { self->unk4C = value; }

struct S20D000 { PAD(0, 8); s16 unk8; };
void func_0020D000(S20D000 *self) { self->unk8 = 0x80; }

struct S20D0CC { PAD(0, 0x10); s32 unk10; };
s32 func_0020D0CC(S20D0CC *self) { return self->unk10; }

void *func_0020D25C(char *self) { return self + 0x20; }

struct S2100C8 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002100C8(S2100C8 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S21011C { PAD(0, 0x28); s8 unk28; };
void func_0021011C(S21011C *self) { self->unk28 |= 1; }

struct S21012C { PAD(0, 0x28); s8 unk28; };
void func_0021012C(S21012C *self) { self->unk28 &= ~1; }

struct S210140 { PAD(0, 0x28); s8 unk28; };
s32 func_00210140(S210140 *self) { return self->unk28 & 1; }

struct S21019C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0021019C(S21019C *self, u8 value) { self->flag = value; }

struct S210374 { PAD(0, 0x78); f32 unk78; };
f32 func_00210374(S210374 *self) { return self->unk78; }

struct S21037C { PAD(0, 0x7c); f32 unk7C; };
f32 func_0021037C(S21037C *self) { return self->unk7C; }

struct S2108B0 { PAD(0, 0x1f1); s8 unk1F1; };
void func_002108B0(S2108B0 *self) { self->unk1F1 = 1; }

struct S212730 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00212730(S212730 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S212784 { PAD(0, 0x28); s8 unk28; };
void func_00212784(S212784 *self) { self->unk28 |= 1; }

struct S212794 { PAD(0, 0x28); s8 unk28; };
void func_00212794(S212794 *self) { self->unk28 &= ~1; }

struct S2127A8 { PAD(0, 0x28); s8 unk28; };
s32 func_002127A8(S2127A8 *self) { return self->unk28 & 1; }

struct S2127FC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002127FC(S2127FC *self, u8 value) { self->flag = value; }

void *func_00212978(char *self) { return self + 0xD0; }

void *func_00212980(char *self) { return self + 0xD0; }

struct S2131B0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002131B0(S2131B0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S213204 { PAD(0, 0x28); s8 unk28; };
void func_00213204(S213204 *self) { self->unk28 |= 1; }

struct S213214 { PAD(0, 0x28); s8 unk28; };
void func_00213214(S213214 *self) { self->unk28 &= ~1; }

struct S213228 { PAD(0, 0x28); s8 unk28; };
s32 func_00213228(S213228 *self) { return self->unk28 & 1; }

struct S213284 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00213284(S213284 *self, u8 value) { self->flag = value; }

struct S213760 { PAD(0, 0x4c); s32 unk4C; };
void func_00213760(S213760 *self, s32 value) { self->unk4C = value; }

struct S223224 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00223224(S223224 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S223268 { PAD(0, 0x28); s8 unk28; };
s32 func_00223268(S223268 *self) { return self->unk28 & 1; }

struct S2244E4 { PAD(0, 0x40); s32 unk40; };
s32 func_002244E4(S2244E4 *self) { return self->unk40; }

struct S2254DC { PAD(0, 0x110); s32 unk110; };
s32 func_002254DC(S2254DC *self) { return self->unk110; }

struct S2254FC { PAD(0, 0x118); s32 unk118; };
s32 func_002254FC(S2254FC *self) { return self->unk118; }

struct S226634 { PAD(0, 0x12c); s32 unk12C; };
s32 func_00226634(S226634 *self) { return self->unk12C; }

struct S226870 { PAD(0, 0x134); s32 unk134; };
s32 func_00226870(S226870 *self) { return self->unk134; }

struct S226878 { PAD(0, 0xd8); u8 unkD8; };
u8 func_00226878(S226878 *self) { return self->unkD8; }

struct S227894 { PAD(0, 0x13c); f32 unk13C; };
void func_00227894(S227894 *self, f32 value) { self->unk13C = value; }

struct S22789C { PAD(0, 0xd8); u8 unkD8; };
u8 func_0022789C(S22789C *self) { return self->unkD8; }

struct S228054 { PAD(0, 0xc3); s8 unkC3; };
void func_00228054(S228054 *self) { self->unkC3 = 1; }

struct S22CF0C { f32 unk0; };
f32 func_0022CF0C(S22CF0C *self) { return self->unk0; }

struct S22CF14 { PAD(0, 4); f32 unk4; };
f32 func_0022CF14(S22CF14 *self) { return self->unk4; }

struct S22E1C0 { PAD(0, 2); s8 unk2; };
void func_0022E1C0(S22E1C0 *self) { self->unk2 = 1; }

struct S237610 { PAD(0, 0x584); s32 unk584; };
s32 func_00237610(S237610 *self) { return self->unk584; }

struct S237E98 { PAD(0, 0x58c); s32 unk58C; };
s32 func_00237E98(S237E98 *self) { return self->unk58C; }

struct S24084C { PAD(0, 0xec); s32 unkEC; };
s32 func_0024084C(S24084C *self) { return self->unkEC; }

struct S240FC4 { PAD(0, 0x120); s32 unk120; };
s32 func_00240FC4(S240FC4 *self) { return self->unk120; }

struct S2413B0 { PAD(0, 0x10); s32 unk10; };
s32 func_002413B0(S2413B0 *self) { return self->unk10; }

struct S2413B8 { PAD(0, 0x14); s32 unk14; };
s32 func_002413B8(S2413B8 *self) { return self->unk14; }

struct S2413D0 { PAD(0, 0x10); s32 unk10; };
void func_002413D0(S2413D0 *self, s32 value) { self->unk10 = value; }

struct S2413E4 { PAD(0, 0x10); s32 unk10; };
void func_002413E4(S2413E4 *self, s32 value) { self->unk10 = value; }

struct S2413EC { PAD(0, 0x20); s32 unk20; };
s32 func_002413EC(S2413EC *self) { return self->unk20; }

struct S243A34 { PAD(0, 0x10); u8 unk10; };
u8 func_00243A34(S243A34 *self) { return self->unk10; }

struct S245EB4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00245EB4(S245EB4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S245F08 { PAD(0, 0x28); s8 unk28; };
void func_00245F08(S245F08 *self) { self->unk28 |= 1; }

struct S245F18 { PAD(0, 0x28); s8 unk28; };
void func_00245F18(S245F18 *self) { self->unk28 &= ~1; }

struct S245F2C { PAD(0, 0x28); s8 unk28; };
s32 func_00245F2C(S245F2C *self) { return self->unk28 & 1; }

struct S245F78 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00245F78(S245F78 *self, u8 value) { self->flag = value; }

struct S246160 { PAD(0, 0x4c); f32 unk4C; };
void func_00246160(S246160 *self, f32 value) { self->unk4C = value; }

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

struct S24E8B0 { PAD(0, 0x10); s32 unk10; };
s32 func_0024E8B0(S24E8B0 *self) { return self->unk10; }

struct S24E8B8 { PAD(0, 0x14); s32 unk14; };
s32 func_0024E8B8(S24E8B8 *self) { return self->unk14; }

struct S24E8D0 { PAD(0, 0x10); s32 unk10; };
void func_0024E8D0(S24E8D0 *self, s32 value) { self->unk10 = value; }

struct S24E8E4 { PAD(0, 0x10); s32 unk10; };
void func_0024E8E4(S24E8E4 *self, s32 value) { self->unk10 = value; }

struct S24E8EC { PAD(0, 0x20); s32 unk20; };
s32 func_0024E8EC(S24E8EC *self) { return self->unk20; }

void *func_0024EC74(char *self) { return self + 0xD0; }

void *func_0024EC7C(char *self) { return self + 0xD0; }

struct S24F160 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0024F160(S24F160 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S24F1B4 { PAD(0, 0x28); s8 unk28; };
void func_0024F1B4(S24F1B4 *self) { self->unk28 |= 1; }

struct S24F1C4 { PAD(0, 0x28); s8 unk28; };
void func_0024F1C4(S24F1C4 *self) { self->unk28 &= ~1; }

struct S24F1D8 { PAD(0, 0x28); s8 unk28; };
s32 func_0024F1D8(S24F1D8 *self) { return self->unk28 & 1; }

struct S24F234 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0024F234(S24F234 *self, u8 value) { self->flag = value; }

struct S24FB90 { PAD(0, 0x28); s8 unk28; };
void func_0024FB90(S24FB90 *self) { self->unk28 &= ~0x20; }

struct S25008C { PAD(0, 0x10); s32 unk10; };
s32 func_0025008C(S25008C *self) { return self->unk10; }

struct S250094 { PAD(0, 0x14); s32 unk14; };
s32 func_00250094(S250094 *self) { return self->unk14; }

struct S2501CC { PAD(0, 0x10); s32 unk10; };
void func_002501CC(S2501CC *self, s32 value) { self->unk10 = value; }

struct S2501E0 { PAD(0, 0x10); s32 unk10; };
void func_002501E0(S2501E0 *self, s32 value) { self->unk10 = value; }

struct S2505E4 { PAD(0, 0x20); s32 unk20; };
s32 func_002505E4(S2505E4 *self) { return self->unk20; }

void *func_00251374(char *self) { return self + 0xD0; }

void *func_0025137C(char *self) { return self + 0xD0; }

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

struct S256D8C_14 { PAD(0, 0xc); s32 unkC; };
struct S256D8C { PAD(0, 0x14); S256D8C_14 *unk14; };
s32 func_00256D8C(S256D8C *self) { return self->unk14->unkC; }

struct S256D98_14 { PAD(0, 0xc); s32 unkC; };
struct S256D98 { PAD(0, 0x14); S256D98_14 *unk14; };
s32 func_00256D98(S256D98 *self) { return self->unk14->unkC; }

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

struct S25B844 { PAD(0, 0x28); s8 unk28; };
void func_0025B844(S25B844 *self) { self->unk28 |= 1; }

struct S25B854 { PAD(0, 0x28); s8 unk28; };
void func_0025B854(S25B854 *self) { self->unk28 &= ~1; }

struct S25B8A8 { PAD(0, 0x50); s32 unk50; };
void func_0025B8A8(S25B8A8 *self, s32 value) { self->unk50 = value; }

struct S25B8B0 { PAD(0, 0x7e); s8 unk7E; };
void func_0025B8B0(S25B8B0 *self, s32 value) { self->unk7E = value; }

struct S25B8B8 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025B8B8(S25B8B8 *self) { return self->unk4C; }

struct S25B8C0 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025B8C0(S25B8C0 *self) { return self->unk4C; }

struct S25BE30 { PAD(0, 0xa4); s32 unkA4; };
s32 func_0025BE30(S25BE30 *self) { return self->unkA4; }

struct S25BE60_94 { PAD(0, 0x168); f32 unk168; };
struct S25BE60 { PAD(0, 0x94); S25BE60_94 *unk94; };
f32 func_0025BE60(S25BE60 *self) { return self->unk94->unk168; }

struct S25BE90 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025BE90(S25BE90 *self) { return self->unk1C; }

struct S25BE98 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025BE98(S25BE98 *self) { return self->unk1C; }

struct S25C09C { PAD(0, 0x18); u8 unk18; };
u8 func_0025C09C(S25C09C *self) { return self->unk18; }

struct S25C0A4 { PAD(0, 0x20); f32 unk20; };
f32 func_0025C0A4(S25C0A4 *self) { return self->unk20; }

struct S25CF34 { PAD(0, 0x18); s8 unk18; };
void func_0025CF34(S25CF34 *self) { self->unk18 = 0; }

struct S25E73C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0025E73C(S25E73C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S25E770 { PAD(0, 0x28); s8 unk28; };
s32 func_0025E770(S25E770 *self) { return self->unk28 & 1; }

struct S25E7B4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0025E7B4(S25E7B4 *self, u8 value) { self->flag = value; }

struct S25E9F8 { PAD(0, 0x28); s8 unk28; };
void func_0025E9F8(S25E9F8 *self) { self->unk28 |= 1; }

struct S25EA08 { PAD(0, 0x28); s8 unk28; };
void func_0025EA08(S25EA08 *self) { self->unk28 &= ~1; }

struct S25EA5C { PAD(0, 0x50); s32 unk50; };
void func_0025EA5C(S25EA5C *self, s32 value) { self->unk50 = value; }

struct S25EA64 { PAD(0, 0x7e); s8 unk7E; };
void func_0025EA64(S25EA64 *self, s32 value) { self->unk7E = value; }

struct S25EA6C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025EA6C(S25EA6C *self) { return self->unk4C; }

struct S25EA74 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025EA74(S25EA74 *self) { return self->unk4C; }

struct S25EFE4 { PAD(0, 0xa4); s32 unkA4; };
s32 func_0025EFE4(S25EFE4 *self) { return self->unkA4; }

struct S25EFEC_94 { PAD(0, 0x168); f32 unk168; };
struct S25EFEC { PAD(0, 0x94); S25EFEC_94 *unk94; };
f32 func_0025EFEC(S25EFEC *self) { return self->unk94->unk168; }

struct S25F024 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025F024(S25F024 *self) { return self->unk1C; }

struct S25F02C { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025F02C(S25F02C *self) { return self->unk1C; }

struct S25F230 { PAD(0, 0x18); u8 unk18; };
u8 func_0025F230(S25F230 *self) { return self->unk18; }

struct S25F238 { PAD(0, 0x20); f32 unk20; };
f32 func_0025F238(S25F238 *self) { return self->unk20; }

struct S25F860 { PAD(0, 0x18); s8 unk18; };
void func_0025F860(S25F860 *self) { self->unk18 = 0; }

struct S261EC4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00261EC4(S261EC4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S261EF8 { PAD(0, 0x28); s8 unk28; };
s32 func_00261EF8(S261EF8 *self) { return self->unk28 & 1; }

struct S261F3C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00261F3C(S261F3C *self, u8 value) { self->flag = value; }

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

struct S263E1C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00263E1C(S263E1C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S263E50 { PAD(0, 0x28); s8 unk28; };
s32 func_00263E50(S263E50 *self) { return self->unk28 & 1; }

struct S263E94 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00263E94(S263E94 *self, u8 value) { self->flag = value; }

struct S264438 { PAD(0, 0x28); s8 unk28; };
void func_00264438(S264438 *self) { self->unk28 |= 1; }

struct S264448 { PAD(0, 0x28); s8 unk28; };
void func_00264448(S264448 *self) { self->unk28 &= ~1; }

struct S26449C { PAD(0, 0x50); s32 unk50; };
void func_0026449C(S26449C *self, s32 value) { self->unk50 = value; }

struct S2644A4 { PAD(0, 0x7e); s8 unk7E; };
void func_002644A4(S2644A4 *self, s32 value) { self->unk7E = value; }

struct S2644AC { PAD(0, 0x4c); s32 unk4C; };
s32 func_002644AC(S2644AC *self) { return self->unk4C; }

struct S2644B4 { PAD(0, 0x4c); s32 unk4C; };
s32 func_002644B4(S2644B4 *self) { return self->unk4C; }

struct S264A24 { PAD(0, 0xa4); s32 unkA4; };
s32 func_00264A24(S264A24 *self) { return self->unkA4; }

struct S264A44 { PAD(0, 0x1c); s32 unk1C; };
s32 func_00264A44(S264A44 *self) { return self->unk1C; }

struct S264A4C { PAD(0, 0x1c); s32 unk1C; };
s32 func_00264A4C(S264A4C *self) { return self->unk1C; }

struct S264C50 { PAD(0, 0x18); u8 unk18; };
u8 func_00264C50(S264C50 *self) { return self->unk18; }

struct S264C58 { PAD(0, 0x20); f32 unk20; };
f32 func_00264C58(S264C58 *self) { return self->unk20; }

struct S265970 { PAD(0, 0xc0); f32 unkC0; };
f32 func_00265970(S265970 *self) { return self->unkC0; }

struct S265DA0 { PAD(0, 0x18); s8 unk18; };
void func_00265DA0(S265DA0 *self) { self->unk18 = 0; }

struct S26A2C4 { PAD(0, 0x10); s32 unk10; };
void func_0026A2C4(S26A2C4 *self, s32 value) { self->unk10 = value; }

struct S26A2CC { PAD(0, 0x54); s32 unk54; };
s32 func_0026A2CC(S26A2CC *self) { return self->unk54; }

struct S26A2D4 { PAD(0, 0x58); s32 unk58; };
s32 func_0026A2D4(S26A2D4 *self) { return self->unk58; }

struct S26A904 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0026A904(S26A904 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S26A960 { PAD(0, 0x28); s8 unk28; };
s32 func_0026A960(S26A960 *self) { return self->unk28 & 1; }

struct S26A9A4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0026A9A4(S26A9A4 *self, u8 value) { self->flag = value; }

struct S26ABE8 { PAD(0, 0x28); s8 unk28; };
void func_0026ABE8(S26ABE8 *self) { self->unk28 |= 1; }

struct S26ABF8 { PAD(0, 0x28); s8 unk28; };
void func_0026ABF8(S26ABF8 *self) { self->unk28 &= ~1; }

struct S26AC4C { PAD(0, 0x50); s32 unk50; };
void func_0026AC4C(S26AC4C *self, s32 value) { self->unk50 = value; }

struct S26AC54 { PAD(0, 0x7e); s8 unk7E; };
void func_0026AC54(S26AC54 *self, s32 value) { self->unk7E = value; }

struct S26AC5C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0026AC5C(S26AC5C *self) { return self->unk4C; }

struct S26AC64 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0026AC64(S26AC64 *self) { return self->unk4C; }

struct S26B1E4 { PAD(0, 0xa4); s32 unkA4; };
s32 func_0026B1E4(S26B1E4 *self) { return self->unkA4; }

struct S26B1EC_94 { PAD(0, 0x168); f32 unk168; };
struct S26B1EC { PAD(0, 0x94); S26B1EC_94 *unk94; };
f32 func_0026B1EC(S26B1EC *self) { return self->unk94->unk168; }

struct S26B22C { PAD(0, 0x1c); s32 unk1C; };
s32 func_0026B22C(S26B22C *self) { return self->unk1C; }

struct S26B234 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0026B234(S26B234 *self) { return self->unk1C; }

struct S26B438 { PAD(0, 0x18); u8 unk18; };
u8 func_0026B438(S26B438 *self) { return self->unk18; }

struct S26B440 { PAD(0, 0x20); f32 unk20; };
f32 func_0026B440(S26B440 *self) { return self->unk20; }

struct S277444 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00277444(S277444 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S277478 { PAD(0, 0x28); s8 unk28; };
s32 func_00277478(S277478 *self) { return self->unk28 & 1; }

struct S2774BC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002774BC(S2774BC *self, u8 value) { self->flag = value; }

struct S277700 { PAD(0, 0x28); s8 unk28; };
void func_00277700(S277700 *self) { self->unk28 |= 1; }

struct S277710 { PAD(0, 0x28); s8 unk28; };
void func_00277710(S277710 *self) { self->unk28 &= ~1; }

struct S277764 { PAD(0, 0x50); s32 unk50; };
void func_00277764(S277764 *self, s32 value) { self->unk50 = value; }

struct S27776C { PAD(0, 0x7e); s8 unk7E; };
void func_0027776C(S27776C *self, s32 value) { self->unk7E = value; }

struct S277774 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00277774(S277774 *self) { return self->unk4C; }

struct S27777C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0027777C(S27777C *self) { return self->unk4C; }

struct S277CEC { PAD(0, 0xa4); s32 unkA4; };
s32 func_00277CEC(S277CEC *self) { return self->unkA4; }

struct S277CF4_94 { PAD(0, 0x168); f32 unk168; };
struct S277CF4 { PAD(0, 0x94); S277CF4_94 *unk94; };
f32 func_00277CF4(S277CF4 *self) { return self->unk94->unk168; }

struct S277D34 { PAD(0, 0x1c); s32 unk1C; };
s32 func_00277D34(S277D34 *self) { return self->unk1C; }

struct S277D3C { PAD(0, 0x1c); s32 unk1C; };
s32 func_00277D3C(S277D3C *self) { return self->unk1C; }

struct S277F40 { PAD(0, 0x18); u8 unk18; };
u8 func_00277F40(S277F40 *self) { return self->unk18; }

struct S277F48 { PAD(0, 0x20); f32 unk20; };
f32 func_00277F48(S277F48 *self) { return self->unk20; }

struct S2787A4 { PAD(0, 0x18); s8 unk18; };
void func_002787A4(S2787A4 *self) { self->unk18 = 0; }

struct S27D784 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0027D784(S27D784 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S27D7D8 { PAD(0, 0x28); s8 unk28; };
void func_0027D7D8(S27D7D8 *self) { self->unk28 |= 1; }

struct S27D7E8 { PAD(0, 0x28); s8 unk28; };
void func_0027D7E8(S27D7E8 *self) { self->unk28 &= ~1; }

struct S27D7FC { PAD(0, 0x28); s8 unk28; };
s32 func_0027D7FC(S27D7FC *self) { return self->unk28 & 1; }

struct S27D858 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0027D858(S27D858 *self, u8 value) { self->flag = value; }

struct S27DAFC { PAD(0, 0x10); s32 unk10; };
s32 func_0027DAFC(S27DAFC *self) { return self->unk10; }

struct S27DB04 { PAD(0, 0x14); s32 unk14; };
s32 func_0027DB04(S27DB04 *self) { return self->unk14; }

struct S27DB1C { PAD(0, 0x10); s32 unk10; };
void func_0027DB1C(S27DB1C *self, s32 value) { self->unk10 = value; }

struct S27DB30 { PAD(0, 0x10); s32 unk10; };
void func_0027DB30(S27DB30 *self, s32 value) { self->unk10 = value; }

struct S27DB44 { PAD(0, 0x20); s32 unk20; };
s32 func_0027DB44(S27DB44 *self) { return self->unk20; }

void *func_0027DB7C(char *self) { return self + 0xD0; }

void *func_0027DB84(char *self) { return self + 0xD0; }

struct S27EA60 { PAD(0, 0x2e); s16 unk2E; };
void func_0027EA60(S27EA60 *self) { self->unk2E = 2; }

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

struct S281FA8 { PAD(0, 0x10); s32 unk10; };
void func_00281FA8(S281FA8 *self, s32 value) { self->unk10 = value; }

struct S281FB0 { PAD(0, 0x54); s32 unk54; };
s32 func_00281FB0(S281FB0 *self) { return self->unk54; }

struct S281FB8 { PAD(0, 0x58); s32 unk58; };
s32 func_00281FB8(S281FB8 *self) { return self->unk58; }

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

struct S2A4E3C { PAD(0, 0xc); f32 unkC; };
f32 func_002A4E3C(S2A4E3C *self) { return self->unkC; }

void *func_002A5014(char *self) { return self + 0xC0; }

struct S2A5064 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002A5064(S2A5064 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2A50B8 { PAD(0, 0x28); s8 unk28; };
void func_002A50B8(S2A50B8 *self) { self->unk28 |= 1; }

struct S2A50C8 { PAD(0, 0x28); s8 unk28; };
void func_002A50C8(S2A50C8 *self) { self->unk28 &= ~1; }

struct S2A50DC { PAD(0, 0x28); s8 unk28; };
s32 func_002A50DC(S2A50DC *self) { return self->unk28 & 1; }

struct S2A5138 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002A5138(S2A5138 *self, u8 value) { self->flag = value; }

struct S2A56AC { PAD(0, 0x6c); f32 unk6C; };
f32 func_002A56AC(S2A56AC *self) { return self->unk6C; }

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

struct S2AC628 { PAD(0, 0x18); f32 unk18; };
f32 func_002AC628(S2AC628 *self) { return self->unk18; }

void *func_002AC630(char *self) { return self + 0x30; }

void *func_002AC638(char *self) { return self + 0x90; }

void *func_002AC640(char *self) { return self + 0xA0; }

struct S2B2A00 { PAD(0, 0x4c); f32 unk4C; };
f32 func_002B2A00(S2B2A00 *self) { return self->unk4C; }

void *func_002B2B88(char *self) { return self + 0x40; }

struct S2B4A08 { PAD(0, 8); s32 unk8; };
s32 func_002B4A08(S2B4A08 *self) { return self->unk8; }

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

struct S2C6544 { PAD(0, 0x100); s8 bits : 2; s8 flag : 1; };
void func_002C6544(S2C6544 *self, u8 value) { self->flag = value; }

void *func_002C6670(char *self) { return self + 0xC0; }

void *func_002C6678(char *self) { return self + 0xE0; }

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

struct S2CBBDC { u8 unk0; };
u8 func_002CBBDC(S2CBBDC *self) { return self->unk0; }

struct S2CBC80 { PAD(0, 0x14); s32 unk14; };
void func_002CBC80(S2CBC80 *self, s32 value) { self->unk14 = value; }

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

struct S2D4958 { PAD(0, 0x54); s32 unk54; };
s32 func_002D4958(S2D4958 *self) { return self->unk54; }

struct S2D570C { PAD(0, 0x4c); f32 unk4C; };
void func_002D570C(S2D570C *self, f32 value) { self->unk4C = value; }

struct S2D87C0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002D87C0(S2D87C0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2D9158 { PAD(0, 0x28); s8 unk28; };
void func_002D9158(S2D9158 *self) { self->unk28 |= 1; }

struct S2D9168 { PAD(0, 0x28); s8 unk28; };
void func_002D9168(S2D9168 *self) { self->unk28 &= ~1; }

struct S2D917C { PAD(0, 0x28); s8 unk28; };
s32 func_002D917C(S2D917C *self) { return self->unk28 & 1; }

struct S2D9374 { PAD(0, 0x28); s8 bits : 5; s8 flag : 1; };
void func_002D9374(S2D9374 *self, u8 value) { self->flag = value; }

struct S2D9398 { PAD(0, 0x28); s8 bits : 6; s8 flag : 1; };
void func_002D9398(S2D9398 *self, u8 value) { self->flag = value; }

struct S2D93BC { PAD(0, 0x28); s8 bits : 7; s8 flag : 1; };
void func_002D93BC(S2D93BC *self, u8 value) { self->flag = value; }

struct S2D942C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002D942C(S2D942C *self, u8 value) { self->flag = value; }

struct S2DBE30 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002DBE30(S2DBE30 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S2DC1D8 { PAD(0, 0x28); s32 unk28; };
void func_002DC1D8(S2DC1D8 *self, s32 value) { self->unk28 = value; }

struct S2E36E4 { PAD(0, 8); s32 unk8; };
s32 func_002E36E4(S2E36E4 *self) { return self->unk8; }

struct S2F18B0 { PAD(0, 8); f32 unk8; };
void func_002F18B0(S2F18B0 *self, f32 value) { self->unk8 = value; }

struct S2F1FE8 { PAD(0, 0x1ac); s32 unk1AC; };
s32 func_002F1FE8(S2F1FE8 *self) { return self->unk1AC; }

struct S2F4860 { PAD(0, 8); u8 unk8; };
u8 func_002F4860(S2F4860 *self) { return self->unk8; }

struct S2F48A0 { PAD(0, 0x28); s8 unk28; };
void func_002F48A0(S2F48A0 *self) { self->unk28 |= 1; }

struct S2F48B0 { PAD(0, 0x28); s8 unk28; };
void func_002F48B0(S2F48B0 *self) { self->unk28 &= ~1; }

struct S2F48C4 { PAD(0, 0x28); s8 unk28; };
s32 func_002F48C4(S2F48C4 *self) { return self->unk28 & 1; }

struct S2F4918 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002F4918(S2F4918 *self, u8 value) { self->flag = value; }

struct S2F4A4C { PAD(0, 0x1c); s32 unk1C; };
void func_002F4A4C(S2F4A4C *self, s32 value) { self->unk1C = value; }

struct S2F4A54 { PAD(0, 8); s32 unk8; };
s32 func_002F4A54(S2F4A54 *self) { return self->unk8; }

struct S2F5D1C { PAD(0, 0x9c); f32 unk9C; };
f32 func_002F5D1C(S2F5D1C *self) { return self->unk9C; }

void *func_002F66E0(char *self) { return self + 0xB0; }

void *func_002F69EC(char *self) { return self + 0xD0; }

struct S2F892C { PAD(0, 0xfc); f32 unkFC; };
f32 func_002F892C(S2F892C *self) { return self->unkFC; }

struct S2F89C4 { PAD(0, 0xA8); s8 bits : 2; s8 flag : 1; };
void func_002F89C4(S2F89C4 *self, u8 value) { self->flag = value; }

struct S2F9814 { PAD(0, 0xc); s8 unkC; };
s32 func_002F9814(S2F9814 *self) { return self->unkC & 1; }

struct S2F9880 { PAD(0, 0xd); s8 unkD; };
s32 func_002F9880(S2F9880 *self) { return self->unkD & 1; }

struct S2F988C { PAD(0, 0x10); s32 unk10; };
s32 func_002F988C(S2F988C *self) { return self->unk10; }

struct S305D58 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_00305D58(S305D58 *self, u8 value) { self->flag = value; }

struct S305D8C { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_00305D8C(S305D8C *self, u8 value) { self->flag = value; }

struct S305DF0 { PAD(0, 0x59E); s8 bits : 7; s8 flag : 1; };
void func_00305DF0(S305DF0 *self, u8 value) { self->flag = value; }

struct S305F28 { PAD(0, 0x664); f32 unk664; };
void func_00305F28(S305F28 *self, f32 value) { self->unk664 = value; }

void *func_00306414(char *self) { return self + 0x7E0; }

struct S306F68 { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_00306F68(S306F68 *self) { return self->unk5C4; }

struct S306F70 { PAD(0, 0x5c8); s32 unk5C8; };
s32 func_00306F70(S306F70 *self) { return self->unk5C8; }

void *func_003074DC(char *self) { return self + 0x468; }

void *func_003074E4(char *self) { return self + 0x468; }

void *func_003074F4(char *self) { return self + 0xD0; }

void *func_003074FC(char *self) { return self + 0xD0; }

void *func_00307504(char *self) { return self + 0x60; }

void *func_0030750C(char *self) { return self + 0x60; }

struct S307578 { PAD(0, 0x594); s32 unk594; };
s32 func_00307578(S307578 *self) { return self->unk594; }

struct S307580 { PAD(0, 0x594); s32 unk594; };
s32 func_00307580(S307580 *self) { return self->unk594; }

struct S308170 { PAD(0, 8); u8 unk8; };
u8 func_00308170(S308170 *self) { return self->unk8; }

struct S309C08 { s32 unk0; };
s32 func_00309C08(S309C08 *self) { return self->unk0; }

struct S30DBD4 { PAD(0, 1); u8 unk1; };
u8 func_0030DBD4(S30DBD4 *self) { return self->unk1; }

void *func_0030E52C(char *self) { return self + 0x10; }

struct S30E534 { s32 unk0; };
s32 func_0030E534(S30E534 *self) { return self->unk0; }

void *func_0030E57C(char *self) { return self + 0x28; }

void *func_0030E594(char *self) { return self + 0x30; }

void *func_0030E59C(char *self) { return self + 0x30; }

void *func_0030E5A4(char *self) { return self + 0x30; }

void *func_0030E638(char *self) { return self + 0x30; }

struct S30E640 { PAD(0, 0x34); s32 unk34; };
s32 func_0030E640(S30E640 *self) { return self->unk34; }

struct S329030 { PAD(0, 0x5A0); s8 bits : 3; s8 flag : 1; };
void func_00329030(S329030 *self, u8 value) { self->flag = value; }

struct S32A5C4 { f32 unk0; };
f32 func_0032A5C4(S32A5C4 *self) { return self->unk0; }

struct S32A5D4 { PAD(0, 4); f32 unk4; };
f32 func_0032A5D4(S32A5D4 *self) { return self->unk4; }

void *func_0032A5DC(char *self) { return self + 4; }

struct S32A5E4 { PAD(0, 8); f32 unk8; };
f32 func_0032A5E4(S32A5E4 *self) { return self->unk8; }

void *func_0032A5EC(char *self) { return self + 8; }

void *func_0032A904(char *self) { return self + 0x10; }

void *func_0032AD0C(char *self) { return self + 0x30; }

void *func_0032AFDC(char *self) { return self + 0xC; }

struct S32B048 { PAD(0, 4); f32 unk4; };
void func_0032B048(S32B048 *self, f32 value) { self->unk4 = value; }

struct S32B1E4 { PAD(0, 0x9c); f32 unk9C; };
f32 func_0032B1E4(S32B1E4 *self) { return self->unk9C; }

void *func_0032B1EC(char *self) { return self + 0x2A0; }

void *func_0032B260(char *self) { return self + 0x90; }

void *func_0032B390(char *self) { return self + 0x10; }

void *func_0032B398(char *self) { return self + 0x10; }

struct S3310C8 { PAD(0, 0x10); s32 unk10; };
s32 func_003310C8(S3310C8 *self) { return self->unk10; }

struct S3312DC { PAD(0, 0x10c); f32 unk10C; };
f32 func_003312DC(S3312DC *self) { return self->unk10C; }

struct S332D68 { PAD(0, 0x101); s8 unk101; };
s32 func_00332D68(S332D68 *self) { return self->unk101 & 1; }

void *func_00335CC8(char *self) { return self + 0x50; }

struct S3366AC { PAD(0, 0x158); s8 bits : 4; s8 flag : 1; };
void func_003366AC(S3366AC *self, u8 value) { self->flag = value; }

struct S3366D0 { PAD(0, 0x158); s8 bits : 7; s8 flag : 1; };
void func_003366D0(S3366D0 *self, u8 value) { self->flag = value; }

void *func_003366F4(char *self) { return self + 0x30; }

void *func_003366FC(char *self) { return self + 0xC0; }

void *func_00336704(char *self) { return self + 0x70; }

struct S33670C { PAD(0, 0x159); s8 unk159; };
s32 func_0033670C(S33670C *self) { return self->unk159 & 1; }

void *func_00345C48(char *self) { return self + 0x10; }

void *func_00345C50(char *self) { return self + 0x20; }

void *func_00345C58(char *self) { return self + 0x30; }

struct S346244 { s32 unk0; };
s32 func_00346244(S346244 *self) { return self->unk0; }

void *func_0034624C(char *self) { return self + 0xC0; }

struct S346500 { s32 unk0; };
s32 func_00346500(S346500 *self) { return self->unk0; }

void *func_00346544(char *self) { return self + 0x90; }

struct S34710C { s32 unk0; };
s32 func_0034710C(S34710C *self) { return self->unk0; }

void *func_00347114(char *self) { return self + 0x20; }

struct S34797C { s32 unk0; };
void func_0034797C(S34797C *self, s32 value) { self->unk0 = value; }

struct S3491DC { PAD(0, 8); u8 unk8; };
u8 func_003491DC(S3491DC *self) { return self->unk8; }

void *func_0035E444(char *self) { return self + 0x274; }

struct S35E44C { s32 unk0; };
s32 func_0035E44C(S35E44C *self) { return self->unk0; }

struct S35E474 { PAD(0, 6); u16 unk6; };
u16 func_0035E474(S35E474 *self) { return self->unk6; }

struct S35E494 { PAD(0, 6); u16 unk6; };
u16 func_0035E494(S35E494 *self) { return self->unk6; }

struct S35E4B4 { PAD(0, 6); u16 unk6; };
u16 func_0035E4B4(S35E4B4 *self) { return self->unk6; }

struct S35E4D4 { PAD(0, 6); u16 unk6; };
u16 func_0035E4D4(S35E4D4 *self) { return self->unk6; }

struct S35E4FC { PAD(0, 6); u16 unk6; };
u16 func_0035E4FC(S35E4FC *self) { return self->unk6; }

struct S35E51C { PAD(0, 6); u16 unk6; };
u16 func_0035E51C(S35E51C *self) { return self->unk6; }

struct S35E53C { PAD(0, 6); u16 unk6; };
u16 func_0035E53C(S35E53C *self) { return self->unk6; }

struct S35E564 { PAD(0, 6); u16 unk6; };
u16 func_0035E564(S35E564 *self) { return self->unk6; }

struct S35E584 { PAD(0, 6); u16 unk6; };
u16 func_0035E584(S35E584 *self) { return self->unk6; }

struct S35E5B0 { PAD(0, 0x2c); s32 unk2C; };
s32 func_0035E5B0(S35E5B0 *self) { return self->unk2C; }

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

struct S3755BC { PAD(0, 0x1480); s32 unk1480; };
void func_003755BC(S3755BC *self) { self->unk1480 = 0; }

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

struct S3940AC { PAD(0, 0x14); s32 unk14; };
s32 func_003940AC(S3940AC *self) { return self->unk14; }

struct S3940B4 { PAD(0, 0x14); s32 unk14; };
s32 func_003940B4(S3940B4 *self) { return self->unk14; }

struct S3940BC { PAD(0, 0x18); f32 unk18; };
f32 func_003940BC(S3940BC *self) { return self->unk18; }

void *func_003940CC(char *self) { return self + 0x30; }

void *func_003940D4(char *self) { return self + 0x30; }

void *func_003940DC(char *self) { return self + 0x90; }

void *func_003940E4(char *self) { return self + 0xA0; }

struct S394278 { s8 bits : 2; s8 flag : 1; };
void func_00394278(S394278 *self, u8 value) { self->flag = value; }

struct S3942E0 { PAD(0, 0x28); s32 unk28; };
void func_003942E0(S3942E0 *self, s32 value) { self->unk28 = value; }

struct S395AC8 { PAD(0, 0xb0); s32 unkB0; };
s32 func_00395AC8(S395AC8 *self) { return self->unkB0; }

struct S395AD0 { PAD(0, 0xbc); f32 unkBC; };
f32 func_00395AD0(S395AD0 *self) { return self->unkBC; }

struct S395B00 { PAD(0, 0xc4); f32 unkC4; };
f32 func_00395B00(S395B00 *self) { return self->unkC4; }

struct S395B08 { PAD(0, 0xc0); f32 unkC0; };
f32 func_00395B08(S395B08 *self) { return self->unkC0; }

struct S398D84 { PAD(0, 0x50); f32 unk50; };
void func_00398D84(S398D84 *self, f32 value) { self->unk50 = value; }

struct S39B964 { PAD(0, 0x20); s8 bits : 7; s8 flag : 1; };
void func_0039B964(S39B964 *self, u8 value) { self->flag = value; }

struct S39D0D4 { PAD(0, 0x21); s8 unk21; };
void func_0039D0D4(S39D0D4 *self) { self->unk21 &= ~2; }

struct S39D30C { PAD(0, 8); f32 unk8; };
void func_0039D30C(S39D30C *self, f32 value) { self->unk8 = value; }

void *func_0039DB64(char *self) { return self + 0xB8; }

void *func_003A383C(char *self) { return self + 0x10; }

struct S3A3844 { PAD(0, 0x10); s8 unk10; };
void func_003A3844(S3A3844 *self) { self->unk10 = 0; }

struct S3A3F9C { PAD(0, 0xb8); f32 unkB8; };
void func_003A3F9C(S3A3F9C *self, f32 value) { self->unkB8 = value; }

struct S3A3FC0 { PAD(0, 0xb4); f32 unkB4; };
void func_003A3FC0(S3A3FC0 *self, f32 value) { self->unkB4 = value; }

struct S3A5D60 { PAD(0, 0x1c); s32 unk1C; };
s32 func_003A5D60(S3A5D60 *self) { return self->unk1C; }

struct S3A5D68 { PAD(0, 0x24); s32 unk24; };
s32 func_003A5D68(S3A5D68 *self) { return self->unk24; }

struct S3A7350 { PAD(0, 0x1c); s32 unk1C; };
s32 func_003A7350(S3A7350 *self) { return self->unk1C; }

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

struct S3B3294 { PAD(0, 0x4ea0); s32 unk4EA0; };
void func_003B3294(S3B3294 *self, s32 value) { self->unk4EA0 = value; }

struct S3B3BE4 { PAD(0, 0x4e78); s32 unk4E78; };
void func_003B3BE4(S3B3BE4 *self, s32 value) { self->unk4E78 = value; }

struct S3B9438 { PAD(0, 0x2410); s32 unk2410; };
void func_003B9438(S3B9438 *self) { self->unk2410 = 0; }

struct S3BD170 { PAD(0, 4); s32 unk4; };
s32 func_003BD170(S3BD170 *self) { return self->unk4; }

void *func_003C5548(char *self) { return self + 0xC; }

struct S3C64EC { s8 unk0; };
void func_003C64EC(S3C64EC *self) { self->unk0 &= ~1; }

struct S3CC1E0 { PAD(0, 0xb0); s8 unkB0; };
void func_003CC1E0(S3CC1E0 *self) { self->unkB0 = 1; }

struct S3CD140 { PAD(0, 0x94); s32 unk94; };
void func_003CD140(S3CD140 *self, s32 value) { self->unk94 = value; }

struct S3D1E48 { s8 unk0; };
void func_003D1E48(S3D1E48 *self) { self->unk0 &= ~8; }

struct S3D1E6C { PAD(0, 0xa4); f32 unkA4; };
f32 func_003D1E6C(S3D1E6C *self) { return self->unkA4; }

struct S3D1EB8 { PAD(0, 0xcc); s32 unkCC; };
void func_003D1EB8(S3D1EB8 *self, s32 value) { self->unkCC = value; }

struct S3D6E78 { PAD(0, 0x10); s32 unk10; };
s32 func_003D6E78(S3D6E78 *self) { return self->unk10; }

struct S3D6E80 { PAD(0, 0x10); s32 unk10; };
s32 func_003D6E80(S3D6E80 *self) { return self->unk10; }

struct S3DDC78 { PAD(0, 0xc); f32 unkC; };
f32 func_003DDC78(S3DDC78 *self) { return self->unkC; }

struct S3E1004_10 { PAD(0, 4); s32 unk4; };
struct S3E1004 { PAD(0, 0x10); S3E1004_10 *unk10; };
s32 func_003E1004(S3E1004 *self) { return self->unk10->unk4; }

struct S3E1010 { PAD(0, 0x14); f32 unk14; };
f32 func_003E1010(S3E1010 *self) { return self->unk14; }

void *func_003E1018(char *self) { return self + 0x24; }

struct S3E1020 { PAD(0, 0x30); s32 unk30; };
s32 func_003E1020(S3E1020 *self) { return self->unk30; }

struct S3E5EEC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003E5EEC(S3E5EEC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3E5F40 { PAD(0, 0x28); s8 unk28; };
void func_003E5F40(S3E5F40 *self) { self->unk28 |= 1; }

struct S3E5F50 { PAD(0, 0x28); s8 unk28; };
void func_003E5F50(S3E5F50 *self) { self->unk28 &= ~1; }

struct S3E5F64 { PAD(0, 0x28); s8 unk28; };
s32 func_003E5F64(S3E5F64 *self) { return self->unk28 & 1; }

struct S3E5FB8 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_003E5FB8(S3E5FB8 *self, u8 value) { self->flag = value; }

struct S3E65B8 { PAD(0, 0x50); s32 unk50; };
s32 func_003E65B8(S3E65B8 *self) { return self->unk50; }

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

struct S3ECE30 { PAD(0, 0x2c); s32 unk2C; };
s32 func_003ECE30(S3ECE30 *self) { return self->unk2C; }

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

struct S3EEE48 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003EEE48(S3EEE48 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

struct S3F8278 { PAD(0, 4); u8 unk4; };
u8 func_003F8278(S3F8278 *self) { return self->unk4; }

void *func_003F83E4(char *self) { return self + 8; }

struct S3F9EC8 { PAD(0, 4); s32 unk4; };
s32 func_003F9EC8(S3F9EC8 *self) { return self->unk4; }

struct S40CADC { PAD(0, 0x30); f32 unk30; };
void func_0040CADC(S40CADC *self, f32 value) { self->unk30 = value; }

void *func_0041175C(char *self) { return self + 0x10; }

void *func_004117E4(char *self) { return self + 0x10; }

struct S412684 { PAD(0, 8); f32 unk8; };
f32 func_00412684(S412684 *self) { return self->unk8; }

struct S42C960 { PAD(0, 0x74); s8 unk74; };
void func_0042C960(S42C960 *self) { self->unk74 = 1; }

struct S42CE7C { PAD(0, 0x140); s32 unk140; };
s32 func_0042CE7C(S42CE7C *self) { return self->unk140; }

struct S42CF6C { PAD(0, 0x120); s32 unk120; };
s32 func_0042CF6C(S42CF6C *self) { return self->unk120; }

struct S42D65C { PAD(0, 0x140); s32 unk140; };
s32 func_0042D65C(S42D65C *self) { return self->unk140; }

void *func_0042D67C(char *self) { return self + 0x150; }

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

struct S45D3E8 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0045D3E8(S45D3E8 *self) { return self->unk1C; }

struct S45D3F0 { PAD(0, 8); s32 unk8; };
s32 func_0045D3F0(S45D3F0 *self) { return self->unk8; }

struct S45D3F8 { PAD(0, 8); s32 unk8; };
void func_0045D3F8(S45D3F8 *self, s32 value) { self->unk8 = value; }

struct S45D4FC { PAD(0, 0xd); u8 unkD; };
u8 func_0045D4FC(S45D4FC *self) { return self->unkD; }

struct S45D724 { PAD(0, 4); s32 unk4; };
s32 func_0045D724(S45D724 *self) { return self->unk4; }

struct S45D72C { PAD(0, 0xe); s16 unkE; };
s16 func_0045D72C(S45D72C *self) { return self->unkE; }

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

void *func_004AFD0C(char *self) { return self + 0x70; }

void *func_004B1660(char *self) { return self + 8; }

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

struct S50E3E4 { PAD(0, 8); s32 unk8; };
s32 func_0050E3E4(S50E3E4 *self) { return self->unk8; }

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
