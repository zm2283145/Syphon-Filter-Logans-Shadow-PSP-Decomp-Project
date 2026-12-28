/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP342A4C_1;
struct SP342A4C;
struct SP342A4C_1 : Virtuals<void, 30> { virtual void v31(); };
struct SP342A4C : SP342A4C_1 { PAD(4, 0x78); s32 unk78; };
s32 func_pvp_00342A4C(SP342A4C *self) {
    if (self->unk78) {
        self->unk78 = 0;
        self->v31();
        return 1;
    }
    return 0;
}

struct SP342A94_1;
struct SP342A94;
struct SP342A94_1 : Virtuals<void, 30> { virtual void v31(); };
struct SP342A94 : SP342A94_1 { PAD(4, 0x74); s32 unk74; s32 unk78; PAD(0x7C, 0x88); s32 unk88; };
s32 func_pvp_00342A94(SP342A94 *self) {
    if (self->unk88 - self->unk74 > 0 && self->unk78 != self->unk88 - self->unk74) {
        self->unk78 = self->unk88 - self->unk74;
        self->v31();
        return 1;
    }
    return 0;
}

}
