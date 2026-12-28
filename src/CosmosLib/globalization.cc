/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern u8 D_0066BBDC;
u8 func_002D6AAC(void) { return D_0066BBDC; }

void func_002D712C(void);
void func_002D7170(void) { func_002D712C(); }

extern void *D_0061435C;
void func_002D71A8(void *);
void func_002D71C0(void) { func_002D71A8(D_0061435C); }

void func_002D7450(void *);
void func_002D7468(void) { func_002D7450(D_0061435C); }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_002D6954(s32);
s32 func_002D6998(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    return func_002D6954(arg0);
}

extern s32 D_0066BBD8;
s32 func_002D6AB8(s32 arg0) {
    return *(s32 *)((char *)(D_0066BBD8 + arg0 * 4));
}

extern char D_00614384[];
s32 func_002D7488(s32 arg0) {
    return *(s32 *)((char *)((char *)D_00614384 + arg0 * 4));
}

}
