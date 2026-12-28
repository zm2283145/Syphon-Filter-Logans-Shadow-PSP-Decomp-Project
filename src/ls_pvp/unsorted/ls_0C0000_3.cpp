/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPC38F0;
struct SPC38F0 { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0xA4); s32 unkA4; };
void func_pvp_000C3304(void *, s32);
void func_pvp_000C3508(void *, s32);
SPC38F0 *func_pvp_00338E78(void);
void func_pvp_00346E50(void *);
void func_pvp_000C38F0(void *self) {
    func_pvp_00346E50(self);
    func_pvp_000C3508(self, 0);
    func_pvp_000C3304(self, 0);
    SPC38F0 *value = func_pvp_00338E78();
    value->unkA4 = value->unkA4 | 0x300;
}

}
