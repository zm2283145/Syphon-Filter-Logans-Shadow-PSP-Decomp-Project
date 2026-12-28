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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S7461C;
struct S7461C_1;
struct S7461C {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
struct S7461C_1 {
    PAD(0, 0x20E0);
    s32 unk20E0;
    s32 unk20E4;
};
s32 func_002D91C8(s32);
void func_0007461C(S7461C *self, s32 arg1, s32 arg2) {
    s32 var_a0;
    S7461C_1 *temp_s1;

    var_a0 = 0;
    if (arg2 != 0) {
        var_a0 = func_002D91C8(arg2);
    }
    temp_s1 = (S7461C_1 *)((self->unk3F8 + var_a0 * 0x2100));
    if (arg1 == 0) {
        temp_s1->unk20E0 = temp_s1->unk20E0 + 1;
        return;
    }
    temp_s1->unk20E4 = temp_s1->unk20E4 + 1;
}

struct S75754 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075754(S75754 *self, s32 arg1) {
    s32 temp_v0;

    if (arg1 != 0) {
        temp_v0 = func_002D91C8(arg1);
        return (s32)*(u16 *)((char *)(self->unk3F8 + temp_v0 * 0x2100) + 0x20BE);
    }
    return 0;
}

struct S757E8 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000757E8(S757E8 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20C4);
}

struct S75850 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075850(S75850 *self, s32 arg1) {
    s32 temp_v0;

    if (arg1 != 0) {
        temp_v0 = func_002D91C8(arg1);
        return (s32)*(u16 *)((char *)(self->unk3F8 + temp_v0 * 0x2100) + 0x62);
    }
    return 0;
}

struct S758C4 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000758C4(S758C4 *self, s32 arg1) {
    s32 temp_v0;

    if (arg1 != 0) {
        temp_v0 = func_002D91C8(arg1);
        return (s32)*(u16 *)((char *)(self->unk3F8 + temp_v0 * 0x2100) + 0x60);
    }
    return 0;
}

struct S75938 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075938(S75938 *self, s32 arg1) {
    s32 temp_v0;

    if (arg1 != 0) {
        temp_v0 = func_002D91C8(arg1);
        return *(s32 *)((char *)(self->unk3F8 + temp_v0 * 0x2100) + 0x20C8);
    }
    return 0;
}

struct S75AB0 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075AB0(S75AB0 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20F0);
}

}
