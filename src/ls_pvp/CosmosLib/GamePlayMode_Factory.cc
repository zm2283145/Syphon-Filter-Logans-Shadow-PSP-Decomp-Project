/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2A77C0_1;
struct SP2A77C0;
struct SP2A77C0_1 : Virtuals<void, 0> { virtual void v1(s32); };
struct SP2A77C0 { SP2A77C0_1 *unk0; };
extern char D_pvp_00616410[];
void func_pvp_003DCBD4(void *, s32);
void func_pvp_002A77C0(SP2A77C0 *self) {
    SP2A77C0_1 *value = self->unk0;
    func_pvp_003DCBD4(D_pvp_00616410, 0x62);
    if (value) {
        value->v1(3);
    }
    self->unk0 = 0;
}

}
