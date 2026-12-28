/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S2CBBDC { u8 unk0; };
u8 func_002CBBDC(S2CBBDC *self) { return self->unk0; }

struct S2CBC80 { PAD(0, 0x14); s32 unk14; };
void func_002CBC80(S2CBC80 *self, s32 value) { self->unk14 = value; }

void func_002CBC98(void) {}
void func_002CC0C8(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2CBBE4 {
    PAD(0, 3);
    u8 unk3;
    s32 unk4;
};
s32 func_00384764(s32, s32);
s32 func_002CBBE4(S2CBBE4 *self, s32 arg1, s32 arg2) {
    func_00384764(arg1, self->unk4);
    func_00384764(arg1, self->unk3 & 0xFF);
    return 1;
}

void func_002CAEC8(s32, s32, s32);
s32 func_003849FC(s32);
s32 func_00384A50(s32);
void func_002CBC30(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = func_003849FC(arg1);
    func_002CAEC8(arg0, temp_s0, func_00384A50(arg1));
}

extern s8 D_00613FA8;
void func_002CBC88(u8 arg0) {
    D_00613FA8 = arg0;
}

}
