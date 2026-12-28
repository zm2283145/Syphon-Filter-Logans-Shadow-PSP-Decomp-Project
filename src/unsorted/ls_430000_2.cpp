/* Functions between 0x430000 and 0x440000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S43BCD4 {
    PAD(0, 0x58);
    s32 unk58;
};
extern void *D_00625094;
void func_0043BCD4(s32 arg0) {
    ((S43BCD4 *)D_00625094)->unk58 = arg0;
}

struct S43BCE4 {
    PAD(0, 0x58);
    s32 unk58;
};
s32 func_0043BCE4(void) {
    s32 temp_a1;

    temp_a1 = ((S43BCE4 *)D_00625094)->unk58 * 0x41C64E6D + 0x3039;
    ((S43BCE4 *)D_00625094)->unk58 = temp_a1;
    return temp_a1 & 0x7FFFFFFF;
}

struct S437FD8 {
    PAD(0, 4);
    void *unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
};
extern void *D_00624D24;
extern S437FD8 D_0066D530;
extern char D_0066D548[];
void func_00437FC0(void *);
void func_00437FD8(void) {
    func_00437FC0(&D_0066D530);
    D_0066D530.unk4 = (void *)D_0066D548;
    D_0066D530.unk8 = 0x2000;
    D_0066D530.unkC = 0;
    D_0066D530.unk10 = 0;
    D_00624D24 = (void *)&D_0066D530;
}

}
