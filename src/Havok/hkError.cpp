/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0045D30C(void);
void func_0045D38C(void) { func_0045D30C(); }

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

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S45D3D0 {
    PAD(0, 0x18);
    s32 unk18;
};
s32 func_0045D3D0(S45D3D0 *self, s32 arg1) {
    return self->unk18 + arg1 * 0x14;
}

}
