/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_0061531C[];
char *func_pvp_00291D78(void) {
    return D_pvp_0061531C;
}

struct SP291D84;
struct SP291D84 { f32 unk0; f32 unk4; f32 unk8; };
void func_pvp_00291D84(SP291D84 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct SP2926D8;
struct SP2926D8 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_002926D8(SP2926D8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern s32 D_pvp_007057F4;
s32 func_pvp_00292964(void) {
    return D_pvp_007057F4;
}

}
