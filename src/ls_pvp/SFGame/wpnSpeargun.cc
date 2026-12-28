/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_0028DAE4(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_pvp_0028DAEC(s32 arg0) {
    return arg0 + 0xE0;
}

struct SP28DD0C;
struct SP28DD0C { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00688B14[];
void func_pvp_00016010(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0028DD0C(SP28DD0C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00688B14;
        func_pvp_00016010(self, 2);
        func_pvp_00016010(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP28EA78;
struct SP28EA78 { PAD(0, 0x32); s16 unk32; };
void func_pvp_0028EA78(SP28EA78 *self) {
    self->unk32 = 2;
}

}
