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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D70E4_1;
struct S2D70E4;
struct S2D70E4_1 { s32 unk0[1]; };
struct S2D70E4 { S2D70E4_1 *unk0; PAD(4, 6); u16 unk6; };
extern S2D70E4 D_0061433C;
s32 func_002D70E4(s32 arg0) {
    if (arg0 >= D_0061433C.unk6) {
        return 0;
    }
    s32 result = 0;
    if (arg0 >= 0) {
        s32 value = D_0061433C.unk0->unk0[arg0];
        result = value;
    }
    return result;
}

extern s16 D_0066B658[];
extern s16 D_0066BB66;
extern s16 D_0066BB68;
extern s8 D_0066BB6A;
void func_002D7604(void) {
    for (s32 i = 0; i < 0x287; i++) {
        D_0066B658[i] = 0x7FFF;
    }
    D_0066BB66 = 0;
    D_0066BB68 = 0;
    D_0066BB6A = 1;
}

}
