/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2E9EC4;
struct SP2E9EC4 : Virtuals<void, 0> { virtual void v1(s32); };
extern char D_pvp_0061C4AC[];
extern SP2E9EC4 *D_pvp_0064D8C8;
void func_pvp_003DCBD4(void *, s32);
void func_pvp_002E9EC4(void) {
    if (D_pvp_0064D8C8) {
        func_pvp_003DCBD4(D_pvp_0061C4AC, 0x4F);
        SP2E9EC4 *value = D_pvp_0064D8C8;
        if (value) {
            value->v1(3);
        }
        D_pvp_0064D8C8 = 0;
    }
}

}
