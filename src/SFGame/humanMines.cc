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
