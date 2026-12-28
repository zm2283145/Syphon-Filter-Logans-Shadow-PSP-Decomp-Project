/* Functions between 0x060000 and 0x070000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP673EC_2;
struct SP673EC_1;
struct SP673EC;
struct SP673EC_2 { s32 unk0; PAD(4, 0xBA4); };
struct SP673EC_1 { PAD(0, 0x4C); SP673EC_2 unk4C[1]; };
struct SP673EC { PAD(0, 0x3F8); SP673EC_1 *unk3F8; };
extern void *D_pvp_006692FC;
void func_pvp_0006735C(SP673EC *self, s32 arg1, s32 arg2);
void func_pvp_000673EC(s32 arg0, s32 arg1) {
    func_pvp_0006735C((SP673EC *)D_pvp_006692FC, arg0, arg1);
}

struct SP67424;
struct SP67424 { PAD(0, 0x3F4); f32 unk3F4; };
void func_pvp_00067414(SP67424 *self, f32 f0);
void func_pvp_00067424(f32 f0) {
    func_pvp_00067414((SP67424 *)D_pvp_006692FC, f0);
}

}
