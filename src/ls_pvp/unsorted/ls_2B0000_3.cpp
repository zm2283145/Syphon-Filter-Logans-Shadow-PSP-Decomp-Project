/* Functions between 0x2B0000 and 0x2C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_00616BC8[];
extern s32 D_pvp_0064D198;
extern void *D_pvp_00705848;
extern s32 D_pvp_00705850;
void func_pvp_002B2F74(void *self);
s32 func_pvp_003EB5C8(void *, void *, void *, s32);
void func_pvp_002B2FBC(void) {
    D_pvp_0064D198 = func_pvp_003EB5C8((void *)func_pvp_002B2F74, &D_pvp_00705850, D_pvp_00616BC8, 1);
    D_pvp_00705848 = D_pvp_00616BC8;
}

}
