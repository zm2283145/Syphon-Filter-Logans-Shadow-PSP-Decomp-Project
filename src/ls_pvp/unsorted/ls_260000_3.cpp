/* Functions between 0x260000 and 0x270000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP265018;
struct SP265018_1;
struct SP265018 { PAD(0, 0x14); void *unk14; };
struct SP265018_1 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00685C10[];
void func_pvp_00263024(SP265018 *self, s32 arg1);
void func_pvp_003DCEF4(void *);
void func_pvp_00265018(SP265018_1 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00685C10;
        func_pvp_00263024((SP265018 *)self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
