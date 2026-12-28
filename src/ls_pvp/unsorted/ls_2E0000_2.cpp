/* Functions between 0x2E0000 and 0x2F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2EAE30_1;
struct SP2EAE30;
struct SP2EAE30_1 : Virtuals<void, 2> { virtual void v3(s32); };
struct SP2EAE30 : Virtuals<SP2EAE30_1, 6> { virtual void v10(s32); };
SP2EAE30 *func_pvp_003E40BC(void);
void func_pvp_002EAE30(s32 arg0) {
    SP2EAE30 *value = func_pvp_003E40BC();
    value->v10(arg0);
}

}
