/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0010C398(void) {}

extern char D_00592FA8[];
char *func_005930C0(void) { return D_00592FA8; }

extern char D_00592FC0[];
char *func_005930CC(void) { return D_00592FC0; }

extern char D_00592FD8[];
char *func_005930D8(void) { return D_00592FD8; }

extern char D_00592FF0[];
char *func_005930E4(void) { return D_00592FF0; }

extern char D_00593008[];
char *func_005930F0(void) { return D_00593008; }

extern char D_00593020[];
char *func_005930FC(void) { return D_00593020; }

extern char D_00593038[];
char *func_00593108(void) { return D_00593038; }

extern char D_00593050[];
char *func_00593114(void) { return D_00593050; }

extern char D_0059306C[];
char *func_00593120(void) { return D_0059306C; }

extern char D_00593088[];
char *func_0059312C(void) { return D_00593088; }

extern char D_005930A0[];
char *func_00593138(void) { return D_005930A0; }

extern char D_005D0FB0[];
char *func_00593144(void) { return D_005D0FB0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S10A734 {
    PAD(0, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x64);
    s32 unk64;
};
void func_0036ADA0(s32);
s32 func_003844E4(void *);
void func_0010A734(S10A734 *self, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;

    if (self != 0) {
        temp_a0 = self->unk64;
        if (temp_a0 != 0) {
            func_0036ADA0(temp_a0);
        }
        temp_a0_2 = self->unk3C;
        if (temp_a0_2 != 0) {
            func_0036ADA0(temp_a0_2);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
