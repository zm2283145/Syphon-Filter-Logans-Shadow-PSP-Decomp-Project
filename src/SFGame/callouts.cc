/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_000230A0(void) { return 0; }
s32 func_000230A8(void) { return 0; }
void func_000231C4(void) {}
void func_000231CC(void) {}
s32 func_000232B0(void) { return 0; }
s32 func_000232B8(void) { return 0; }

struct S24690 { PAD(0, 0x28); u8 unk28; };
u8 func_00024690(S24690 *self) { return self->unk28; }

s32 func_00024698(void) { return 0; }
s32 func_00024A3C(void) { return 1; }
s32 func_00025064(void) { return 2; }

extern char D_0062A2CC[];
void func_00022DB4(void *, s32);
void func_003844E4(void *);
struct S2526C { PAD(0, 0x24); void *unk24; };
void func_0002526C(S2526C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A2CC;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00025458(void) { return 3; }
s32 func_000259E4(void) { return 4; }

extern char D_0062A35C[];
struct S25B9C { PAD(0, 0x24); void *unk24; };
void func_00025B9C(S25B9C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A35C;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0002312C(void);
void func_00025D88(void) { func_0002312C(); }

s32 func_00025DA4(void) { return 8; }

extern char D_0062A3A4[];
struct S25F5C { PAD(0, 0x24); void *unk24; };
void func_00025F5C(S25F5C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A3A4;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00026074(void) { func_0002312C(); }
s32 func_00026090(void) { return 9; }

struct S263D0 { PAD(0, 0x28); u8 unk28; };
u8 func_000263D0(S263D0 *self) { return self->unk28; }

s32 func_000263D8(void) { return 5; }
s32 func_000266C4(void) { return 6; }

extern char D_0062A47C[];
struct S26A08 { PAD(0, 0x24); void *unk24; };
void func_00026A08(S26A08 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062A47C;
        func_00022DB4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00026B3C(void) { return 7; }

extern s32 D_00624594;
s32 func_00026B44(void) { return D_00624594; }

struct S28BEC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00028BEC(S28BEC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00028C08(void) { return 1; }
void func_00028C10(void) {}
void func_00028C18(void) {}
s32 func_00028C20(void) { return 1; }
void func_00028C28(void) {}
s32 func_00028C30(void) { return 0; }
s32 func_00028C38(void) { return 0; }

struct S28C40 { PAD(0, 0x28); s8 unk28; };
void func_00028C40(S28C40 *self) { self->unk28 |= 1; }

struct S28C50 { PAD(0, 0x28); s8 unk28; };
void func_00028C50(S28C50 *self) { self->unk28 &= ~1; }

struct S28C64 { PAD(0, 0x28); s8 unk28; };
s32 func_00028C64(S28C64 *self) { return self->unk28 & 1; }

s32 func_00028C70(void) { return 0; }
void func_00028C78(void) {}
s32 func_00028C80(void) { return 0; }
s32 func_00028C88(void) { return 0; }
s32 func_00028C90(void) { return 0; }
s32 func_00028C98(void) { return 0; }
s32 func_00028CA0(void) { return 0; }
s32 func_00028CA8(void) { return 0; }
s32 func_00028CB0(void) { return 0; }
void func_00028CB8(void) {}

struct S28CC0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00028CC0(S28CC0 *self, u8 value) { self->flag = value; }

extern char D_0058B6F0[];
char *func_0058B73C(void) { return D_0058B6F0; }

extern char D_0058B714[];
char *func_0058B748(void) { return D_0058B714; }

}
