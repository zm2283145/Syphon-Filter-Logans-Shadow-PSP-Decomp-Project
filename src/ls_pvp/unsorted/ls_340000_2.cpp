/* Functions between 0x340000 and 0x350000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP34AC40;
struct SP34AC40 { PAD(0, 0x30); s32 unk30; };
extern void *D_pvp_0064E804;
extern s32 D_pvp_00667358;
void func_pvp_00349424(SP34AC40 *self);
void func_pvp_0034A910(void *);
s32 func_pvp_0034AC40(void) {
    func_pvp_00349424((SP34AC40 *)D_pvp_00667358);
    func_pvp_0034A910(D_pvp_0064E804);
    return 0;
}

}
