/* Functions between 0x380000 and 0x390000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S385030 {
    VEntry *unk0;
};
extern char D_005E92CC[];
extern S385030 *D_00622AE8;
s32 func_003841C4(void *, s32);
void func_00385030(s32 arg0) {
    VEntry *entry;

    if (D_00622AE8 != 0) {
        func_003841C4(D_005E92CC, 0x60);
        if (D_00622AE8 != 0) {
            entry = &D_00622AE8->unk0[1];
            ((void (*)(void *, s32))entry->func)((char *)D_00622AE8 + entry->adjust, 3);
        }
        D_00622AE8 = 0;
    }
}

}
