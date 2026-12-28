/* Functions between 0x0B0000 and 0x0C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPB6BF0;
struct SPB6BF0_1;
struct SPB6BF0 { void *unk0; PAD(4, 0x4C); void *unk4C; s32 unk50; s32 unk54; };
struct SPB6BF0_1 { void *unk0; PAD(4, 0x4C); void *unk4C; PAD(0x50, 0x360); s32 unk360; };
extern char D_pvp_00671368[];
extern char D_pvp_00671468[];
SPB6BF0 *func_pvp_000B64A8(SPB6BF0 *self);
SPB6BF0_1 *func_pvp_000B6BF0(SPB6BF0_1 *self) {
    (void)func_pvp_000B64A8((SPB6BF0 *)self);
    self->unk0 = D_pvp_00671368;
    self->unk4C = D_pvp_00671468;
    self->unk360 = 0;
    return self;
}

}
