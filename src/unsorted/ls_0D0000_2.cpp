/* Functions between 0x0D0000 and 0x0E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SD8CCC {
    PAD(0, 0xD0);
    s32 unkD0;
};
extern void *D_00629D18;
void func_000DEF28(s32, s32, s32, s32);
void func_000D8CCC(s32 arg0, u8 arg1) {
    s32 temp_a1;

    if (((SD8CCC *)D_00629D18) != 0) {
        temp_a1 = ((SD8CCC *)D_00629D18)->unkD0;
        if (temp_a1 != 0) {
            func_000DEF28(temp_a1, arg0, -1, arg1);
        }
    }
}

struct SD8D14 {
    PAD(0, 0xD0);
    s32 unkD0;
};
void func_000DEEAC(s32, s32, s32, s32);
void func_000D8D14(s32 arg0, u8 arg1) {
    s32 temp_a1;

    if (((SD8D14 *)D_00629D18) != 0) {
        temp_a1 = ((SD8D14 *)D_00629D18)->unkD0;
        if (temp_a1 != 0) {
            func_000DEEAC(temp_a1, arg0, -1, arg1);
        }
    }
}

}
