/* Functions between 0x290000 and 0x2A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_0061582C[];
extern f32 D_pvp_0064D040;
extern s32 D_pvp_0064D044;
extern void *D_pvp_00705808;
extern s32 D_pvp_0070580C;
void func_pvp_0029DC9C(s32 arg0);
s32 func_pvp_003EB5C8(void *, void *, void *, s32);
void func_pvp_0029DCE4(void) {
    D_pvp_0064D040 = 32.0f;
    D_pvp_0064D044 = func_pvp_003EB5C8((void *)func_pvp_0029DC9C, &D_pvp_0070580C, D_pvp_0061582C, 1);
    D_pvp_00705808 = D_pvp_0061582C;
}

}
