/* Functions between 0x5A0000 and 0x5B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP5A8B30;
struct SP5A8B30_1;
struct SP5A8B30 { PAD(0, 0x14); void *unk14; };
struct SP5A8B30_1 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006668EC[];
void func_pvp_000279C0(SP5A8B30 *self, s32 arg1);
void func_pvp_003DCEF4(void *);
void func_pvp_005A8B30(SP5A8B30_1 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006668EC;
        func_pvp_000279C0((SP5A8B30 *)self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
