/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP258D00;
struct SP258D00_1;
struct SP258D00 { PAD(0, 8); u8 unk8; PAD(9, 0x10); void *unk10; u8 unk14; };
struct SP258D00_1 { u8 unk0; PAD(1, 4); s32 unk4; };
s32 func_pvp_00255394(void *, s32, s32);
u8 func_pvp_00258D00(SP258D00 *self, SP258D00_1 *arg1) {
    if (!self->unk8) {
        self->unk14 = func_pvp_00255394(self->unk10, arg1->unk4, arg1->unk0);
        return self->unk14;
    }
    return 0;
}

struct SP258E58;
struct SP258E58 { PAD(0, 0x10); void *unk10; };
void func_pvp_002559A8(void *, void *);
void func_pvp_00258E58(SP258E58 *self, void *arg1) {
    func_pvp_002559A8(self->unk10, arg1);
}

}
