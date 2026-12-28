/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_002D60A4(void *, s32, s32, void *, void *, s32, s32, s32);
void func_pvp_002D65BC(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_pvp_002D60A4(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

struct SP2D724C;
struct SP2D724C { PAD(0, 0x68); f32 unk68; };
void func_pvp_002D6B78(void *);
void func_pvp_003481EC(void *, f32);
void func_pvp_002D724C(SP2D724C *self, f32 f0) {
    f32 value = self->unk68;
    if (!(value <= 0.0f)) {
        self->unk68 = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_pvp_002D6B78(self);
        }
    }
    func_pvp_003481EC(self, f0);
}

extern char D_pvp_0061A900[];
char *func_pvp_002D72BC(void) {
    return D_pvp_0061A900;
}

void func_pvp_0044D940(void *);
s32 func_pvp_002D72C8(s32 arg0) {
    func_pvp_0044D940((void *)(arg0 + 0xC));
    func_pvp_0044D940((void *)(arg0 + 0x18));
    return arg0;
}

s32 func_pvp_002D739C(void) {
    return 0;
}

void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_005BC468(void *arg0, s32 arg1) {
    if (arg0) {
        func_pvp_0044D708((char *)arg0 + 0x18, 2);
        func_pvp_0044D708((char *)arg0 + 0xC, 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(arg0);
        }
    }
}

struct SP5BC4C4;
struct SP5BC4C4 { void *unk0; };
extern char D_pvp_0068FC30[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005BC4C4(SP5BC4C4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068FC30;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
