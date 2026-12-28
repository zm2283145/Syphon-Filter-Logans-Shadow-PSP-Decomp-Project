/* Functions between 0x300000 and 0x310000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_003089C8(void *self);
void func_pvp_00308A74(void *self, u8 arg1);
void func_pvp_00308AB8(void *self) {
    func_pvp_003089C8(self);
    func_pvp_00308A74(self, 1);
}

void func_pvp_003093A4(void *, s32);
void func_pvp_003093D0(void *self) {
    func_pvp_003089C8(self);
    func_pvp_003093A4(self, 1);
}

}
