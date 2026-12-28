/* Functions between 0x110000 and 0x120000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1158FC_1;
struct S1158FC;
struct S1158FC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1158FC {
    PAD(0, 0x58);
    S1158FC_1 *unk58;
};
extern char D_005D135C[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_001158FC(S1158FC *self, s32 arg1) {
    VEntry *entry;
    S1158FC_1 *temp_a0;

    if (self != 0) {
        if (self->unk58 != 0) {
            func_003841C4(D_005D135C, 0x86);
            temp_a0 = self->unk58;
            if (temp_a0 != 0) {
                entry = &temp_a0->unk10[1];
                ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
            }
            self->unk58 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
