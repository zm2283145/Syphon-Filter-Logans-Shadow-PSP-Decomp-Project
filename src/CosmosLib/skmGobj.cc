/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3E65B8 { PAD(0, 0x50); s32 unk50; };
s32 func_003E65B8(S3E65B8 *self) { return self->unk50; }

void func_003E65C0(void);
void func_003E6614(void) { func_003E65C0(); }

void func_003E67BC(void) {}
void func_003E67C4(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3E67CC {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x4C);
    u8 unk4C;
    PAD(0x4D, 0x380);
    s32 unk380;
};
void func_002D9028(void *, f32);
void func_0037F09C(s32, s32, f32);
void func_003E0E60(void *, s32, f32);
void func_003E67CC(S3E67CC *self, f32 fparg0) {
    s32 var_a0;
    u8 temp_s1;

    if (((self->unk28 & 7) == 3) & 0xFF) {
        temp_s1 = self->unk4C;
        var_a0 = 7;
        if (temp_s1 != 0) {
            var_a0 = 2;
        }
        func_003E0E60((char *)self + 0x60, var_a0, fparg0);
        func_0037F09C(self->unk380, (s32)temp_s1, fparg0);
        if (temp_s1 == 0) {
            func_002D9028(self, fparg0);
        }
    }
}

extern s32 D_006AB744;
s32 func_00384D34(s32);
void func_0039B988(s32, s32);
s32 func_003E6858(s32 arg0, s32 arg1) {
    if (*(s32 *)((char *)func_00384D34(arg1)) == D_006AB744) {
        func_0039B988(arg0 + 0x2D4, arg1);
        return 1;
    }
    return 0;
}

}
