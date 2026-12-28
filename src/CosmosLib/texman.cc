/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_003EF218(s32, s32);
void func_003F095C(s32);
void func_003F1768(s32 arg0, s32 arg1) {
    func_003EF218(arg0, arg1);
    func_003F095C(arg0);
}

s32 func_003F17EC(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_003F1B0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return func_003F17EC(arg0, arg1, arg2, arg3, arg4, 0, 0, arg5);
}

struct S3F1B30;
struct S3F1B30_1;
struct S3F1B30 {
    PAD(0, 0x14);
    s32 unk14;
    PAD(0x18, 0x1C);
    s32 unk1C;
};
struct S3F1B30_1 {
    PAD(0, 0x50);
    s32 unk50;
};
s32 func_003F1B30(S3F1B30 *self, s32 arg1) {
    s32 var_v0;
    S3F1B30_1 *temp_a0;

    var_v0 = 0;
    if (arg1 >= 0 && arg1 < self->unk1C) {
        temp_a0 = (S3F1B30_1 *)(*(s32 *)((char *)(self->unk14 + arg1 * 4)));
        if (temp_a0 != 0) {
            var_v0 = 1;
            temp_a0->unk50 = temp_a0->unk50 + 1;
        }
    }
    return var_v0;
}

struct S3F1B78 {
    s32 unk0;
};
s32 func_002C27A8(s32);
void func_002C27FC(s32);
s32 func_002C2868(s32, void *, s32);
s32 func_003F04C0(s32, s32, s32);
s32 func_003F1B78(s32 arg0, s32 arg1, s32 arg2) {
    S3F1B78 sp0;

    sp0.unk0 = 0;
    func_002C2868(arg1, &sp0, func_002C27A8(arg1));
    func_002C27FC(arg1);
    if (sp0.unk0 != 0) {
        return func_003F04C0(arg0, sp0.unk0, arg2);
    }
    return 0;
}

}
