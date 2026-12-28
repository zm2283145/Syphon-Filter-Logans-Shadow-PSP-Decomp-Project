/* Functions between 0x330000 and 0x340000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP3312A0_1;
struct SP3312A0_2;
struct SP3312A0;
struct SP3312A0_3;
struct SP3312A0_1 { PAD(0, 0x14); };
struct SP3312A0_2 : Virtuals<SP3312A0_1, 22> { virtual void v23(); virtual void v24(); };
struct SP3312A0 : SP3312A0_2 { PAD(0x18, 0x50); f32 unk50; };
struct SP3312A0_3 { PAD(0, 0x50); f32 unk50; PAD(0x54, 0x60); s8 unk60; };
void func_pvp_00331248(SP3312A0 *self);
void func_pvp_003312A0(SP3312A0_3 *self) {
    self->unk60 = 1;
    self->unk50 = 0.0f;
    func_pvp_00331248((SP3312A0 *)self);
}

}
