/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3702B0 {
    void *unk0;
};
extern s32 D_0062EF8C;
extern char D_00651CD0[];
extern char D_006633CC[];
void func_00370028(void *);
s32 func_003844E4(void *);
void func_003702B0(S3702B0 *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00651CD0;
        func_00370028(self);
        self->unk0 = (void *)D_006633CC;
        D_0062EF8C = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3703F8 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void func_0036D80C(s32, s32);
void func_003703F8(S3703F8 *self) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    S3703F8 *var_s0;

    var_s1 = 0;
    var_s0 = self;
    do {
        if (var_s0->unkC != 0) {
            temp_a1 = var_s0->unk8;
            if (temp_a1 != 0) {
                temp_a0 = var_s0->unk10;
                if (temp_a0 != 0) {
                    func_0036D80C(temp_a1, temp_a0);
                }
            }
        }
        var_s1 += 1;
        var_s0 = (S3703F8 *)((char *)var_s0 + 0x10);
    } while (var_s1 < 0x50);
}

struct S370464 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
};
void func_0036D814(s32);
void func_00370464(S370464 *self) {
    s32 temp_a0;
    s32 var_s1;
    S370464 *var_s0;

    var_s1 = 0;
    var_s0 = self;
    do {
        if (var_s0->unkC != 0) {
            temp_a0 = var_s0->unk8;
            if (temp_a0 != 0) {
                func_0036D814(temp_a0);
            }
        }
        var_s1 += 1;
        var_s0 = (S370464 *)((char *)var_s0 + 0x10);
    } while (var_s1 < 0x50);
}

s32 func_003704C0(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 0x50) {
        return *(s32 *)((char *)(arg0 + arg1 * 0x10) + 8);
    }
    return 0;
}

}
