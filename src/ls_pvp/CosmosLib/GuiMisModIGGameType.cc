/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_002C17C8(void *, s32, s32, void *, void *, s32, s32, s32);
void func_pvp_002C1CE0(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_pvp_002C17C8(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

extern char D_pvp_00617F98[];
char *func_pvp_002C2D64(void) {
    return D_pvp_00617F98;
}

void func_pvp_0044D940(void *);
s32 func_pvp_002C2D70(s32 arg0) {
    func_pvp_0044D940((void *)(arg0 + 8));
    return arg0;
}

void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_005BBD38(void *arg0, s32 arg1) {
    if (arg0) {
        func_pvp_0044D708((char *)arg0 + 8, 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(arg0);
        }
    }
}

struct SP5BBD88;
struct SP5BBD88 { void *unk0; };
extern char D_pvp_0068EAD0[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005BBD88(SP5BBD88 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068EAD0;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
