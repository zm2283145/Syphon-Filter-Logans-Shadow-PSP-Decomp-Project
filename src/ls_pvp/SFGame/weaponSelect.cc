/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP24E928_1;
struct SP24E928;
struct SP24E928_1 { PAD(0, 0x2C); s32 unk2C; };
struct SP24E928 { PAD(0, 0x108); SP24E928_1 *unk108; };
extern SP24E928 D_pvp_006D5320;
s32 func_pvp_0024E928(void) {
    if (D_pvp_006D5320.unk108) {
        return D_pvp_006D5320.unk108->unk2C;
    }
    return 0;
}

struct SP24EC68;
struct SP24EC68_3;
struct SP24EC68_2;
struct SP24EC68_1;
struct SP24EC68 { PAD(0, 0xEC); void *unkEC; void *unkF0; };
struct SP24EC68_3 { PAD(0, 0xC); u16 unkC; };
struct SP24EC68_2 { PAD(0, 0x14); SP24EC68_3 *unk14; };
struct SP24EC68_1 { PAD(0, 4); SP24EC68_2 *unk4; };
extern SP24EC68 *D_pvp_0066451C;
void func_pvp_000EB078(void *, s32, s32, f32);
void func_pvp_003C1E8C(void *, s32);
void func_pvp_0024EC68(SP24EC68_1 *self) {
    func_pvp_000EB078(self->unk4->unk14, -1, 1, 1.0f);
    self->unk4->unk14->unkC = self->unk4->unk14->unkC & -5;
    func_pvp_003C1E8C(D_pvp_0066451C->unkEC, 1);
    func_pvp_003C1E8C(D_pvp_0066451C->unkF0, 1);
}

extern f32 D_pvp_0064C418;
void func_pvp_0024FF6C(void) {
    D_pvp_0064C418 = 32.0f;
}

}
