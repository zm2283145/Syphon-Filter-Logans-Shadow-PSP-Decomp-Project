/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S256D8C_14 { PAD(0, 0xc); s32 unkC; };
struct S256D8C { PAD(0, 0x14); S256D8C_14 *unk14; };
s32 func_00256D8C(S256D8C *self) { return self->unk14->unkC; }

struct S256D98_14 { PAD(0, 0xc); s32 unkC; };
struct S256D98 { PAD(0, 0x14); S256D98_14 *unk14; };
s32 func_00256D98(S256D98 *self) { return self->unk14->unkC; }

s32 func_00256DB4(void) { return 1; }
s32 func_00256DBC(void) { return 0; }
s32 func_00256DC4(void) { return 1; }
s32 func_00256ED8(void) { return 0; }
void func_00256EE0(void) {}

}
