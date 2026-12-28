/* Functions between 0x020000 and 0x030000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP25224;
struct SP25224_1;
struct SP25224 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x30); s32 unk30; };
struct SP25224_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
extern char D_pvp_00665578[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D7A10[];
void func_pvp_000249E4(SP25224 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_00025224(s32 arg0) {
    SP25224_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D7A10);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00665578;
    func_pvp_003EB6EC(&local);
    func_pvp_000249E4((SP25224 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
