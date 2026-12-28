/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00369D38(void);
void func_00005DB4(void) { func_00369D38(); }

void func_00005D00(void);
void func_0000664C(void) { func_00005D00(); }

void func_00369E10(void);
void func_00006668(void) { func_00369E10(); }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S5AB4 {
    PAD(0, 0x7C);
    s32 unk7C;
    s32 unk80;
    PAD(0x84, 0x94);
    s8 unk94;
};
s32 func_00005960(void *);
s32 func_00005AB4(S5AB4 *self) {
    s32 var_s1;
    s8 temp_a0;

    temp_a0 = self->unk94;
    var_s1 = 1;
    if (temp_a0 & 0x40) {
        self->unk94 = (s8)(temp_a0 & ~0x40);
        if (self->unk7C >= 0 && func_00005960(self) == 0) {
            self->unk7C = -1;
            self->unk80 = -1;
            var_s1 = 0;
        }
    }
    return var_s1;
}

struct S5AB4;
struct S5B20;
struct S5B20_1;
struct S5B20 {
    PAD(0, 0x94);
    s8 unk94;
};
struct S5B20_1 {
    PAD(0, 0x21);
    u8 unk21;
};
extern S5B20_1 *D_00628EE4;
s32 func_00005AB4(S5AB4 *);
void func_003F7BE0(void *);
void func_00005B20(S5B20 *self, u8 arg1) {
    if (D_00628EE4->unk21 != 0) {
        self->unk94 = (s8)(self->unk94 | 0x20);
        func_003F7BE0(D_00628EE4);
    }
    if (arg1) {
        func_00005AB4((S5AB4 *)self);
    }
}

}
