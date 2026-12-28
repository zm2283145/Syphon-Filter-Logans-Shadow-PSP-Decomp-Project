/* Functions between 0x040000 and 0x050000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP4DEC0;
struct SP4DEC0_1;
struct SP4DEC0 { PAD(0, 0x20); s32 unk20; };
struct SP4DEC0_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
extern char D_pvp_00669674[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D8C54[];
void func_pvp_0004DDA0(SP4DEC0 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0004DEC0(s32 arg0) {
    SP4DEC0_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D8C54);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00669674;
    func_pvp_003EB6EC(&local);
    func_pvp_0004DDA0((SP4DEC0 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
