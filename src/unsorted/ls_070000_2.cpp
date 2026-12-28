/* Functions between 0x070000 and 0x080000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S76DC4;
struct S76DC4_2;
struct S76DC4_1;
struct S76DC4_3;
struct S76DC4 {
    PAD(0, 0xC);
    s32 unkC;
};
struct S76DC4_2 {
    PAD(0, 0x42);
    u16 unk42;
};
struct S76DC4_1 {
    PAD(0, 0x19C);
    S76DC4_2 *unk19C;
};
struct S76DC4_3 {
    PAD(0, 0x408);
    s32 unk408;
};
extern void *D_0062989C;
extern void *D_00629E50;
s32 func_00075BF8(void *, s32);
s32 func_00076DC4(s32 arg0, s32 arg1) {
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    S76DC4 *var_a0;

    if (arg1 >= 0 && arg1 < ((S76DC4_3 *)D_00629E50)->unk408) {
        var_a0 = (S76DC4 *)func_00075BF8(((S76DC4_3 *)D_00629E50), arg1);
        if (var_a0 != 0) {
            var_v0 = 0;
            var_a3 = 0;
            var_a2 = 1;
loop_4:
            if (var_a2 != 0 && var_a3 < (s32)((S76DC4_1 *)D_0062989C)->unk19C->unk42) {
                var_a3 += 1;
                var_v0 += var_a0->unkC;
                var_a0 = (S76DC4 *)((char *)var_a0 + 0x20);
                var_a2 = var_a3 < 0x100;
                goto loop_4;
            }
            return var_v0;
        }
    }
    return 0;
}

struct S76EA4;
struct S76EA4_2;
struct S76EA4_1;
struct S76EA4_3;
struct S76EA4 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S76EA4_2 {
    PAD(0, 0x42);
    u16 unk42;
};
struct S76EA4_1 {
    PAD(0, 0x19C);
    S76EA4_2 *unk19C;
};
struct S76EA4_3 {
    PAD(0, 0x408);
    s32 unk408;
};
s32 func_00076EA4(s32 arg0, s32 arg1) {
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    S76EA4 *var_a0;

    if (arg1 >= 0 && arg1 < ((S76EA4_3 *)D_00629E50)->unk408) {
        var_a0 = (S76EA4 *)func_00075BF8(((S76EA4_3 *)D_00629E50), arg1);
        if (var_a0 != 0) {
            var_v0 = 0;
            var_a3 = 0;
            var_a2 = 1;
loop_4:
            if (var_a2 != 0 && var_a3 < (s32)((S76EA4_1 *)D_0062989C)->unk19C->unk42) {
                var_a3 += 1;
                var_v0 += var_a0->unk10;
                var_a0 = (S76EA4 *)((char *)var_a0 + 0x20);
                var_a2 = var_a3 < 0x100;
                goto loop_4;
            }
            return var_v0;
        }
    }
    return 0;
}

struct S77508 {
    PAD(0, 0x408);
    s32 unk408;
};
s32 func_000759AC(void *, s32);
s32 func_00077508(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < ((S77508 *)D_00629E50)->unk408) {
        return func_000759AC(((S77508 *)D_00629E50), arg1);
    }
    return 0;
}

struct S77598 {
    PAD(0, 0x408);
    s32 unk408;
};
s32 func_00075A50(void *, s32);
s32 func_00077598(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < ((S77598 *)D_00629E50)->unk408) {
        return func_00075A50(((S77598 *)D_00629E50), arg1);
    }
    return 0;
}

struct S77628 {
    PAD(0, 0x408);
    s32 unk408;
};
s32 func_00075BB8(void *, s32);
s32 func_00077628(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < ((S77628 *)D_00629E50)->unk408) {
        return func_00075BB8(((S77628 *)D_00629E50), arg1);
    }
    return 0;
}

}
