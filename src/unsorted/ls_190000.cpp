/* Functions between 0x190000 and 0x1A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_0060A5A8;
void func_001947A0(s32 arg0) {
    D_0060A5A8 = arg0;
}

extern s32 D_0060A5AC;
void func_001947CC(s32 arg0) {
    D_0060A5AC = arg0;
}

struct S194A48 {
    s32 unk0;
};
void func_00194A1C(s32, s32);
s32 func_00194A48(S194A48 *self) {
    func_00194A1C(self->unk0, 0);
    return 0;
}

struct S194CFC {
    s32 unk0;
};
s32 func_0019402C(s32);
s32 func_00194790(s32);
void func_00194CFC(S194CFC *self) {
    func_0019402C(func_00194790(self->unk0));
}

struct S19607C {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    s32 unk28;
};
extern char D_005D793C[];
void func_00196048(void *);
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_0019607C(S19607C *self, s32 arg1) {
    if (self != 0) {
        func_00196048(self);
        self->unk28 = 0;
        func_003841C4(D_005D793C, 0x65A);
        func_003841F4(self->unk20);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S19607C;
struct S19C300 {
    PAD(0, 0x80);
    s32 unk80;
    s32 unk84;
};
extern s32 D_00629134;
void func_0019607C(S19607C *, s32);
void func_0019B47C(s32, s32);
void func_0019C300(S19C300 *self, s32 arg1) {
    if (self != 0) {
        func_0019B47C(D_00629134, self->unk80);
        if (self->unk84 != 0) {
            func_003841C4(D_005D793C, 0x704);
            func_0019607C((S19607C *)self->unk84, 3);
            self->unk84 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S19FED8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0019FED8(S19FED8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
