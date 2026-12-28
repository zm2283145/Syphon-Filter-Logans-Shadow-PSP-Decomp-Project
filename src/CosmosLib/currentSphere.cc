/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S40CADC { PAD(0, 0x30); f32 unk30; };
void func_0040CADC(S40CADC *self, f32 value) { self->unk30 = value; }

extern char D_006B52C0[];
char *func_0040D1D8(void) { return D_006B52C0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S40CA78 {
    PAD(0, 0x24);
    s32 unk24;
    f32 unk28;
};
void func_0040CA78(S40CA78 *self, f32 fparg0) {
    self->unk24 = 2;
    self->unk28 = fparg0 / 12.566371f;
}

struct S40CA98 {
    PAD(0, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    f32 unk2C;
};
void func_0040C1F4(void *);
void func_0040CA98(S40CA98 *self, f32 fparg0) {
    self->unk2C = fparg0;
    self->unk24 = 0;
    func_0040C1F4(self);
}

struct S40CAB8 {
    PAD(0, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    f32 unk2C;
};
void func_0040CAB8(S40CAB8 *self, f32 fparg0) {
    self->unk2C = fparg0;
    self->unk24 = 1;
    func_0040C1F4(self);
}

struct S40D014 {
    PAD(0, 0xF8);
    s8 unkF8;
};
void func_0040D014(S40D014 *self, u8 arg1) {
    self->unkF8 = (s8)arg1;
}

extern char D_005EE180[];
s32 func_0040C5D8(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_0040D1E4(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x100, 0, D_005EE180, 0x21);
    if (temp_v0 != 0) {
        func_0040C5D8(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
