/* Functions between 0x0A0000 and 0x0B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPAA0DC;
struct SPAA0DC : Virtuals<void, 33> { virtual void v34(s32, s32); };
extern char D_pvp_005FE12C[];
extern char D_pvp_006D5320[];
void func_pvp_00044E08(void *, s32);
SPAA0DC *func_pvp_00338E78(void);
void *func_pvp_00338E84(void);
s32 func_pvp_00341B28(void *, void *);
void func_pvp_000AA0DC(s32 arg0) {
    s32 value = func_pvp_00341B28(func_pvp_00338E84(), D_pvp_005FE12C);
    if (value) {
        SPAA0DC *value2 = func_pvp_00338E78();
        value2->v34(value, -1);
    }
    func_pvp_00044E08(D_pvp_006D5320, 2);
}

}
