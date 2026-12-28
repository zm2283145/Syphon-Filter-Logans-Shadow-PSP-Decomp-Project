/* Functions between 0x390000 and 0x3A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S39D39C {
    VEntry *unk0;
};
extern char D_005EA410[];
extern S39D39C *D_00622BF0;
s32 func_003841C4(void *, s32);
void func_0039D39C(void) {
    VEntry *entry;

    if (D_00622BF0 != 0) {
        func_003841C4(D_005EA410, 0x1D8E);
        if (D_00622BF0 != 0) {
            entry = &D_00622BF0->unk0[1];
            ((void (*)(void *, s32))entry->func)((char *)D_00622BF0 + entry->adjust, 3);
        }
        D_00622BF0 = 0;
    }
}

}
