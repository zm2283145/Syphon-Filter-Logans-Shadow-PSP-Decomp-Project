/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C211C {
    s32 unk0;
};
s32 func_002C204C(void *, s32, s32, s32);
s32 func_002D0D34(void *);
void *func_002C211C(S2C211C *self, s32 arg1, s32 arg2, u8 arg3) {
    func_002D0D34((char *)self + 0x108);
    self->unk0 = 0;
    func_002C204C(self, arg1, arg2, arg3);
    return self;
}

struct S2C2234 {
    s32 unk0;
};
s32 func_002C2184(void *, s32, s32, s32);
void *func_002C2234(S2C2234 *self, s32 arg1, s32 arg2, u8 arg3) {
    func_002D0D34((char *)self + 0x108);
    self->unk0 = 0;
    func_002C2184(self, arg1, arg2, arg3);
    return self;
}

struct S2C24C0 {
    s32 unk0;
};
void func_002C242C(void *, s32, s32);
void *func_002C24C0(S2C24C0 *self, s32 arg1, s32 arg2) {
    func_002D0D34((char *)self + 0x108);
    self->unk0 = 0;
    func_002C242C(self, arg1, arg2);
    return self;
}

struct S2C2518 {
    s32 unk0;
    PAD(4, 0x118);
    s32 unk118;
};
extern char D_005E29A8[];
void func_002C17F8(s32, s32);
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_002C2518(S2C2518 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk0 & 0x10 && self->unk118 != 0) {
            func_003841C4(D_005E29A8, 0x56);
            func_002C17F8(self->unk118, 3);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C229C;
struct S2C229C { s32 unk0; };
s32 func_002C229C(S2C229C *self) {
    s32 result = 2;
    if (!(self->unk0 & 2)) {
        s32 result2 = 0;
        if (self->unk0 & 1) {
            result2 = 1;
        }
        result = result2;
    }
    return result;
}

}
