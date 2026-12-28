/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP319DB8;
struct SP319DB8 { char unk0[128]; };
extern char D_pvp_0061D154[];
extern char D_pvp_006E5C10[];
s32 func_pvp_00319938(s32, void *, void *, void *);
void func_pvp_0044CFF0(void *, s32, void *, ...);
s32 func_pvp_00319DB8(s32 arg0, void *arg1) {
    SP319DB8 local;
    func_pvp_0044CFF0(&local, 0x7F, D_pvp_0061D154, arg1);
    return func_pvp_00319938(arg0, &local, arg1, D_pvp_006E5C10);
}

}
