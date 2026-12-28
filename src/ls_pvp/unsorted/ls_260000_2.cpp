/* Functions between 0x260000 and 0x270000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP263024;
struct SP263024_1;
struct SP263024 { PAD(0, 0x14); void *unk14; };
struct SP263024_1 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00685414[];
void func_pvp_002628E8(SP263024 *self, s32 arg1);
void func_pvp_003DCEF4(void *);
void func_pvp_00263024(SP263024_1 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00685414;
        func_pvp_002628E8((SP263024 *)self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
