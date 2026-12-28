/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPC3940;
struct SPC3940 { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0xA4); s32 unkA4; };
SPC3940 *func_pvp_00338E78(void);
void func_pvp_00347004(void *);
void func_pvp_000C3940(void *self) {
    func_pvp_00347004(self);
    SPC3940 *value = func_pvp_00338E78();
    value->unkA4 = value->unkA4 & -0x301;
}

}
