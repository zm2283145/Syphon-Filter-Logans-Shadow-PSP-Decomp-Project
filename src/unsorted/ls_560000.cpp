/* Functions between 0x560000 and 0x570000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S561984;
struct S561984 { void *unk0; };
extern char D_0064F710[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
void func_003EE020(void *, s32);
void func_00561984(S561984 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064F710;
        func_003EE020((char *)self + 0x54, 2);
        func_002EBA00(self, 0);
        if ((arg1 & 1)) {
            func_003844E4(self);
        }
    }
}

}
