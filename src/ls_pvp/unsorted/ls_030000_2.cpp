/* Functions between 0x030000 and 0x040000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP358E4;
struct SP358E4_1;
struct SP358E4 { PAD(0, 0xC8); s32 unkC8; };
struct SP358E4_1 { PAD(0, 0x9C); void *unk9C; };
void func_pvp_00035874(SP358E4 *self, u8 arg1);
void func_pvp_00037AFC(void *, s32);
s32 func_pvp_000358E4(SP358E4_1 *self, s32 arg1, u8 arg2) {
    if (arg1 == -1) {
        func_pvp_00035874((SP358E4 *)self, arg2);
    } else {
        func_pvp_00037AFC(self->unk9C, arg1);
    }
    return 1;
}

struct SP3818C;
struct SP3818C_1;
struct SP3818C { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
struct SP3818C_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
extern char D_pvp_00668064[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D8AC4[];
void func_pvp_00038060(SP3818C *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0003818C(s32 arg0) {
    SP3818C_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D8AC4);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00668064;
    func_pvp_003EB6EC(&local);
    func_pvp_00038060((SP3818C *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
