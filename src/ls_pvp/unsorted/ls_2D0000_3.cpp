/* Functions between 0x2D0000 and 0x2E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2D76C4_2;
struct SP2D76C4_1;
struct SP2D76C4;
struct SP2D76C4_3;
struct SP2D76C4_2 { PAD(0, 0xC); u16 unkC; };
struct SP2D76C4_1 { PAD(0, 0xC); u16 unkC; };
struct SP2D76C4 { PAD(0, 0x50); SP2D76C4_1 *unk50; PAD(0x54, 0x58); SP2D76C4_2 *unk58; };
struct SP2D76C4_3 { PAD(0, 0x4C); f32 unk4C; };
void func_pvp_002D75BC(SP2D76C4 *self);
void func_pvp_003481EC(void *, f32);
void func_pvp_002D76C4(SP2D76C4_3 *self, f32 f0) {
    f32 value = self->unk4C;
    if (!(value <= 0.0f)) {
        self->unk4C = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_pvp_002D75BC((SP2D76C4 *)self);
        }
    }
    func_pvp_003481EC(self, f0);
}

struct SP2DDC34;
struct SP2DDC34_1;
struct SP2DDC34 { PAD(0, 0xA4); s32 unkA4; };
struct SP2DDC34_1 { PAD(0, 0xDC); s32 unkDC; };
extern void *D_pvp_006640F4;
void func_pvp_0023D10C(void *, s32, f32);
SP2DDC34 *func_pvp_00338E78(void);
void func_pvp_00347004(void *);
void func_pvp_002DDC34(SP2DDC34_1 *self) {
    func_pvp_00347004(self);
    SP2DDC34 *value = func_pvp_00338E78();
    value->unkA4 = value->unkA4 & -0x51;
    if (self->unkDC == 2) {
        func_pvp_0023D10C(D_pvp_006640F4, 2, 0.001f);
    }
    self->unkDC = -1;
}

}
