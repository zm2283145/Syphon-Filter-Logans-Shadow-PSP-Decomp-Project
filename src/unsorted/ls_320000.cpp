/* Functions between 0x320000 and 0x330000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S328704 {
    PAD(0, 0x4C);
    u8 unk4C;
    PAD(0x4D, 0x5D4);
    s32 unk5D4;
};
s32 func_00348DD4(s32);
s32 func_00328704(S328704 *self) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_v0;

    var_v0 = 1;
    if (self->unk4C == 0) {
        temp_a1 = self->unk5D4;
        var_a0 = 0;
        if (temp_a1 != 0) {
            var_a0 = func_00348DD4(temp_a1);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

struct S32879C {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_00348CD4(s32, s32);
void func_0032879C(S32879C *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk5D4;
    if (temp_a1 != 0) {
        func_00348CD4(temp_a1, arg1);
    }
}

struct S329D08 {
    PAD(0, 0x5D4);
    s32 unk5D4;
};
void func_0034839C(s32, s32);
void func_00329D08(S329D08 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D4;
    if (temp_a0 != 0) {
        func_0034839C(temp_a0, 1);
    }
}

extern char D_005E67BC[];
extern char D_005E67C0[];
extern char D_005E682C[];
extern char D_005E683C[];
extern s32 D_00614790;
extern s32 D_00614794;
extern char D_00622CF4[];
s32 func_003AC588(void *, void *, void *);
void func_00329DEC(void) {
    D_00614790 = func_003AC588(D_005E682C, D_005E67BC, D_00622CF4);
    D_00614794 = func_003AC588(D_005E683C, D_005E67C0, D_00622CF4);
}

void func_002B2C2C(s32, s32);
s32 func_003844E4(s32);
void func_0032A3DC(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_002B2C2C(arg0 + 0x30, 2);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

}
