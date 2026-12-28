/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP8504C;
struct SP8504C {
    void *unk0;
    PAD(4, 0x50);
    void *unk50;
    PAD(0x54, 0xB0);
    s32 unkB0;
    s16 unkB4;
    s16 unkB6;
    PAD(0xB8, 0xE4);
    s8 unkE4;
    PAD(0xE5, 0x105);
    s8 unk105;
};
extern char D_pvp_0066DD84[];
extern char D_pvp_0066DE7C[];
void func_pvp_003467C8(void *);
void func_pvp_003F3D90(void *);
SP8504C *func_pvp_0008504C(SP8504C *self) {
    func_pvp_003467C8(self);
    func_pvp_003F3D90((char *)self + 0x4C);
    self->unk0 = D_pvp_0066DD84;
    self->unk50 = D_pvp_0066DE7C;
    self->unkB4 = 0;
    self->unkB6 = 0;
    self->unkB0 = 0;
    func_pvp_003F3D90((char *)self + 0xF4);
    self->unk105 = 0;
    self->unkE4 = 0;
    return self;
}

struct SP86778;
struct SP86778 { PAD(0, 0x98); s32 unk98[1]; };
void func_pvp_003C72FC(f32);
void func_pvp_00086778(SP86778 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk98[i]) {
            func_pvp_003C72FC(f0);
        }
    }
}

extern char D_pvp_005FA240[];
char *func_pvp_000867D4(void) {
    return D_pvp_005FA240;
}

}
