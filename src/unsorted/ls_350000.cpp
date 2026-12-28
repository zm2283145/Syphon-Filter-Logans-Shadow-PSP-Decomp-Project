/* Functions between 0x350000 and 0x360000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S356574 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E7BB8[];
extern S356574 *D_00615F80;
s32 func_003841C4(void *, s32);
void func_00356574(void) {
    VEntry *entry;

    if (D_00615F80 != 0) {
        func_003841C4(D_005E7BB8, 0x21);
        if (D_00615F80 != 0) {
            entry = &D_00615F80->unkC[1];
            ((void (*)(void *, s32))entry->func)((char *)D_00615F80 + entry->adjust, 3);
        }
        D_00615F80 = 0;
    }
}

}
