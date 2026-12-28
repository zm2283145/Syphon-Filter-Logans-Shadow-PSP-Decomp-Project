/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0004DC80(void *);
struct S124C34 { PAD(0, 0xc); void *unkC; };
void func_00124C34(S124C34 *self) { func_0004DC80(self->unkC); }

void func_0004DD3C(void *);
struct S124C50 { PAD(0, 0xc); void *unkC; };
void func_00124C50(S124C50 *self) { func_0004DD3C(self->unkC); }

s32 func_001259CC(void) { return 1; }
void func_001259D4(void) {}
s32 func_001259DC(void) { return 0; }
s32 func_001259E4(void) { return 0; }

struct S1259EC { PAD(0, 0x28); s8 unk28; };
void func_001259EC(S1259EC *self) { self->unk28 |= 1; }

struct S1259FC { PAD(0, 0x28); s8 unk28; };
void func_001259FC(S1259FC *self) { self->unk28 &= ~1; }

struct S125A10 { PAD(0, 0x28); s8 unk28; };
s32 func_00125A10(S125A10 *self) { return self->unk28 & 1; }

s32 func_00125A1C(void) { return 0; }
s32 func_00125A24(void) { return 0; }
s32 func_00125A2C(void) { return 0; }
s32 func_00125A34(void) { return 0; }
void func_00125A3C(void) {}

struct S125A44 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00125A44(S125A44 *self, u8 value) { self->flag = value; }

s32 func_00125AA0(void) { return 0; }
s32 func_00125AA8(void) { return -1; }
s32 func_00125AB0(void) { return 0; }

extern char D_005D1588[];
char *func_00593328(void) { return D_005D1588; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S124474 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
extern char D_005D15A8[];
void func_0004DA08(s32, s32);
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_00124474(S124474 *self, s32 arg1) {
    if (self != 0) {
        func_003841C4(D_005D15A8, 0x2F);
        func_0004DA08(self->unkC, 3);
        func_003841C4(D_005D15A8, 0x30);
        func_0004DA08(self->unk10, 3);
        func_003841C4(D_005D15A8, 0x31);
        func_0004DA08(self->unk14, 3);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S125A68 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00125A68(S125A68 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
