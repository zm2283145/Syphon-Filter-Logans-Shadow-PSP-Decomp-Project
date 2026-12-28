/* Functions between 0x450000 and 0x460000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005F3790[];
void func_00439B18(void *, s32, s32, s32, s32, s32, s32, s32);
s32 func_00456A98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00439B18(D_005F3790, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    return 0;
}

struct S45BA54 {
    s32 unk0;
};
s32 func_005BD104(void);
s32 func_0045BA54(s32 arg0, s32 arg1, s32 arg2, S45BA54 *arg3) {
    s32 temp_v0;

    temp_v0 = func_005BD104();
    if (temp_v0 < 0) {
        if (arg3 != 0) {
            arg3->unk0 = 0;
        }
        return -4;
    }
    if (arg3 != 0) {
        arg3->unk0 = temp_v0;
    }
    return 0;
}

s32 func_005BD11C(void);
s32 func_0045BB08(void) {
    s32 var_s0;

    var_s0 = 0;
    if (func_005BD11C() < 0) {
        var_s0 = -5;
    }
    return var_s0;
}

void func_00451F14(void);
void func_00457988(s32, s32);
void func_004579E8(s32 arg0, s32 arg1) {
    func_00451F14();
    func_00457988(arg0, arg1);
}

}
