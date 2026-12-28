/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_002EC214(void) { return 0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2EB8D0 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
};
extern char D_005E3D74[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_002EB8D0(S2EB8D0 *self) {
    if (self->unk8 == 1) {
        if (self->unk10 != 0) {
            func_003841C4(D_005E3D74, 0x381);
            func_003841F4(self->unk10);
        }
        self->unk10 = 0;
    }
    self->unk8 = 0;
    self->unk10 = 0;
}

struct S2EB8D0;
struct S2EB928 {
    PAD(0, 0xC);
    s32 unkC;
};
void func_002EB8D0(S2EB8D0 *);
s32 func_003844E4(void *);
void func_002EB928(S2EB928 *self, s32 arg1) {
    if (self != 0) {
        func_002EB8D0((S2EB8D0 *)self);
        if (self->unkC != 0) {
            func_003841C4(D_005E3D74, 0x379);
            func_003841F4(self->unkC);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2EB928;
struct S2EB998_1;
struct S2EB998;
struct S2EB998_1 {
    s32 unk0;
};
struct S2EB998 {
    PAD(0, 0x48);
    S2EB998_1 *unk48;
};
void func_002EB928(S2EB928 *, s32);
void func_002EB998(S2EB998 *self) {
    S2EB998_1 *temp_s2;
    S2EB998_1 *var_a0;

    var_a0 = self->unk48;
    if (var_a0 != 0) {
        do {
            temp_s2 = (S2EB998_1 *)var_a0->unk0;
            func_003841C4(D_005E3D74, 0x397);
            func_002EB928((S2EB928 *)self->unk48, 3);
            self->unk48 = temp_s2;
            var_a0 = temp_s2;
        } while (var_a0 != 0);
    }
}

struct S2EBBF0;
struct S2EBBF0_1;
struct S2EBBF0 {
    PAD(0, 4);
    s32 unk4;
};
struct S2EBBF0_1 {
    s8 unk0;
};
s32 func_003ED87C(void *);
void func_002EBBF0(S2EBBF0 *self, S2EBBF0_1 *arg1) {
    if (self->unk4 != 0) {
        func_003841C4(D_005E3D74, 0x9F);
        func_003841F4(self->unk4);
        self->unk4 = 0;
    }
    if (arg1 != 0 && arg1->unk0 != 0) {
        self->unk4 = func_003ED87C(arg1);
    }
}

struct S2EC140_1;
struct S2EC140;
struct S2EC140_1 {
    PAD(0, 0x14);
    S2EC140_1 *unk14;
};
struct S2EC140 {
    PAD(0, 0x14);
    S2EC140_1 *unk14;
};
s32 func_002EBF30(void *, void *, s32, s32, s32);
s32 func_002EC140(S2EC140 *self, s32 arg1, s32 arg2, s32 arg3) {
    S2EC140_1 *var_s4;

    var_s4 = self->unk14;
    if (var_s4 != 0) {
loop_1:
        if (func_002EBF30(self, var_s4, arg1, arg2, arg3) == 0) {
            var_s4 = var_s4->unk14;
            if (var_s4 == 0) {
                goto block_3;
            }
            goto loop_1;
        }
        return 1;
    }
block_3:
    return 0;
}

struct S2EC140;
s32 func_002EC140(S2EC140 *, s32, s32, s32);
void func_002EC1CC(s32 arg0) {
    func_002EC140((S2EC140 *)arg0, 0, 0, 0);
}

struct S2EC140;
void func_002EC1F0(s32 arg0) {
    func_002EC140((S2EC140 *)arg0, 1, 0, 0);
}

struct S2EC21C {
    PAD(0, 0xC);
    u16 unkC;
};
void func_002EC21C(S2EC21C *self) {
    self->unkC = (u16)(self->unkC | 4);
}

struct S2EC22C {
    PAD(0, 0xC);
    u16 unkC;
};
void func_002EC22C(S2EC22C *self) {
    self->unkC = (u16)(self->unkC & ~4);
}

struct S2EC140;
void func_002ED224(s32 arg0) {
    func_002EC140((S2EC140 *)arg0, 2, 0, 0);
}

struct S2ED364_1;
struct S2ED364;
struct S2ED364_1 {
    S2ED364_1 *unk0;
    PAD(4, 0xC);
    s32 unkC;
};
struct S2ED364 {
    PAD(0, 0x48);
    S2ED364_1 *unk48;
};
s32 func_0043C04C(s32, s32);
void *func_002ED364(S2ED364 *self, s32 arg1) {
    S2ED364_1 *var_s1;

    var_s1 = self->unk48;
    if (var_s1 != 0) {
loop_1:
        if (func_0043C04C(var_s1->unkC, arg1) != 0) {
            var_s1 = var_s1->unk0;
            if (var_s1 == 0) {
                goto block_3;
            }
            goto loop_1;
        }
        return var_s1;
    }
block_3:
    return 0;
}

struct S2ED3C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void *func_002ED3C0(S2ED3C0 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

}
