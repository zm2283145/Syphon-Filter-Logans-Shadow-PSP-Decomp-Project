/* Functions between 0x130000 and 0x140000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP131604;
struct SP131604 { PAD(0, 0xBE0); void *unkBE0; };
extern char D_pvp_006B5398[];
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005B1844(void *arg0, s32 arg1);
void func_pvp_00131604(SP131604 *self, s32 arg1) {
    if (self) {
        self->unkBE0 = D_pvp_006B5398;
        func_pvp_0049BCAC(self, 0x13, 160, (void *)func_pvp_005B1844, 0, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP131E1C;
struct SP131E1C { PAD(0, 0x1070); s8 unk1070; };
void func_pvp_00131E1C(SP131E1C *self) {
    self->unk1070 = 0;
}

extern f32 D_pvp_00643858;
extern f32 D_pvp_006E68F4;
void func_pvp_001325C4(void) {
    D_pvp_006E68F4 = D_pvp_00643858;
}

}
