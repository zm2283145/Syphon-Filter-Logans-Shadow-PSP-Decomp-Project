/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP8D418_2;
struct SP8D418_1;
struct SP8D418;
struct SP8D418_2 { PAD(0, 0x14); };
struct SP8D418_1 : Virtuals<SP8D418_2, 23> { virtual void v24(); };
struct SP8D418 { PAD(0, 0x50); SP8D418_1 *unk50; };
void func_pvp_0044E13C(void *, f32);
void func_pvp_0008D418(SP8D418 *self) {
    if (self->unk50) {
        self->unk50->v24();
        func_pvp_0044E13C(self->unk50, 0.1f);
        self->unk50 = 0;
    }
}

extern void *D_pvp_006E5B10;
void func_pvp_0008FA54(void *);
void func_pvp_00090110(void) {
    func_pvp_0008FA54(D_pvp_006E5B10);
}

}
