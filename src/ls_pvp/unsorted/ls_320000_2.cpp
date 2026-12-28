/* Functions between 0x320000 and 0x330000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP321774;
struct SP321774_1;
struct SP321774 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
struct SP321774_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
extern char D_pvp_006920C0[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D8B68[];
void func_pvp_00321664(SP321774 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_00321774(s32 arg0) {
    SP321774_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D8B68);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006920C0;
    func_pvp_003EB6EC(&local);
    func_pvp_00321664((SP321774 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
