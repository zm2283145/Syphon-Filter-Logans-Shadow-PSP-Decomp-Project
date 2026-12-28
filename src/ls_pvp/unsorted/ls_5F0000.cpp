/* Functions between 0x5F0000 and 0x600000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_006165A0[];
char *func_pvp_005F24B0(s32 arg0) {
    return D_pvp_006165A0;
}

}
