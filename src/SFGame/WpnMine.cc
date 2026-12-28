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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S256D14 {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x14);
    s32 unk14;
};
extern char D_005E01E0[];
extern char D_006463A8[];
extern char D_00648C50[];
void func_0004DA08(s32, s32);
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_00256D14(S256D14 *self, s32 arg1) {
    if (self != 0) {
        self->unkC = (void *)D_00648C50;
        func_003841C4(D_005E01E0, 0x1A2);
        func_0004DA08(self->unk14, 3);
        self->unkC = (void *)D_006463A8;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S256DA4_1;
struct S256DA4;
struct S256DA4_1 {
    PAD(0, 0xC);
    s32 unkC;
};
struct S256DA4 {
    PAD(0, 0x14);
    S256DA4_1 *unk14;
};
s32 func_00256DA4(S256DA4 *self) {
    return self->unk14->unkC > 0;
}

void func_002476A0(s32, s32);
void func_00256EE8(s32 arg0, u8 arg1) {
    func_002476A0(arg0, arg1);
}

}
