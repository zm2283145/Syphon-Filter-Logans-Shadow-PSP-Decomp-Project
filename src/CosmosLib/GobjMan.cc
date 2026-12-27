/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_002DBF64(void) {}
void func_002DBFC0(void) {}
void func_002DBFC8(void) {}
void func_002DBFD0(void) {}
s32 func_002DBFD8(void) { return 0; }
s32 func_002DBFE0(void) { return 0; }
f32 func_002DC100(void) { return 0.5f; }
f32 func_002DC10C(void) { return 3.0f; }
f32 func_002DC118(void) { return 1.0f; }
s32 func_002DC124(void) { return 1; }
s32 func_002DC12C(void) { return -1; }
s32 func_002DC134(void) { return 0; }
s32 func_002DC13C(void) { return 0; }
s32 func_002DC144(void) { return 0; }
void func_002DC1A8(void) {}
void func_002DC1B0(void) {}
void func_002DC1B8(void) {}
void func_002DC1C0(void) {}
s32 func_002DC1D0(void) { return 0; }

struct S2DC1D8 { PAD(0, 0x28); s32 unk28; };
void func_002DC1D8(S2DC1D8 *self, s32 value) { self->unk28 = value; }

s32 func_002DC1E0(void) { return 0; }
s32 func_002DC1E8(void) { return 0; }
void func_002DC1F0(void) {}
void func_002DC1F8(void) {}
s32 func_002DC200(void) { return 0; }
void func_002DC208(void) {}

extern s32 D_006143F0;
s32 func_002DD248(void) { return D_006143F0; }

extern s32 D_006143F8;
s32 func_002DD254(void) { return D_006143F8; }

extern s32 D_006143F4;
s32 func_002DD260(void) { return D_006143F4; }

void func_002DD4B0(void);
void func_002DD50C(void) { func_002DD4B0(); }

void func_002DD550(void) { func_002DD4B0(); }

void func_002DC61C(void);
void func_002DD56C(void) { func_002DC61C(); }

extern s32 D_006A0020;
s32 func_002DDD60(void) { return D_006A0020; }

}
