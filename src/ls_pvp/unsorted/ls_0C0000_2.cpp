/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPC370C;
struct SPC370C_1;
struct SPC370C { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0xA4); s32 unkA4; };
struct SPC370C_1 { PAD(0, 0x5C); s32 unk5C; s32 unk60; };
SPC370C *func_pvp_00338E78(void);
void func_pvp_0033D0FC(void *, void *);
void func_pvp_00346ED4(void *, void *, s32, s32, s32);
void func_pvp_000C370C(SPC370C_1 *self, u8 arg1) {
    SPC370C *value2 = func_pvp_00338E78();
    s32 value;
    if (func_pvp_00338E78()->unk18 == self->unk60) {
        value = self->unk5C;
    } else {
        value = self->unk60;
    }
    func_pvp_0033D0FC(value2, (void *)value);
    func_pvp_00346ED4(self, func_pvp_00338E78(), 0x10, !arg1, 0);
}

}
