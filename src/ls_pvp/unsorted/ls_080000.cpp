/* Functions between 0x080000 and 0x090000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_000884A4(void) {
    return 0;
}

extern char D_pvp_005FA720[];
char *func_pvp_000884AC(void) {
    return D_pvp_005FA720;
}

void func_pvp_000C2BD8(s32, s32);
void func_pvp_00347004(void *);
void func_pvp_0008ABB4(void *self) {
    func_pvp_00347004(self);
    func_pvp_000C2BD8(1, 1);
}

}
