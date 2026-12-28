/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_0025B178(void) {
}

s32 func_pvp_0025C2C4(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_pvp_0025C2CC(s32 arg0) {
    return arg0 + 0xE0;
}

struct SP25C2D4_1;
struct SP25C2D4;
struct SP25C2D4_1 { PAD(0, 0x10); };
struct SP25C2D4 : Virtuals<SP25C2D4_1, 4> { virtual void v5(); };
void func_pvp_0025C2D4(SP25C2D4 *self) {
    self->v5();
}

void func_pvp_0025C300(void) {
}

s32 func_pvp_0025C308(void) {
    return 1;
}

void func_pvp_0025C310(void) {
}

void func_pvp_0025CC24(void *);
s32 func_pvp_0025CEAC(void *self) {
    func_pvp_0025CC24(self);
    return 1;
}

s32 func_pvp_0025CECC(void *self) {
    func_pvp_0025CC24(self);
    return 1;
}

void func_pvp_0025CEEC(void *self) {
    func_pvp_0025CC24(self);
}

s32 func_pvp_0025F558(void) {
    return 0;
}

void func_pvp_0025F560(void) {
}

s32 func_pvp_0025F568(void) {
    return 0;
}

s32 func_pvp_0025F570(void) {
    return 1;
}

s32 func_pvp_0025F578(void) {
    return 1;
}

s32 func_pvp_0025F580(void) {
    return 0;
}

void func_pvp_0025F588(void) {
}

struct SP5BAC44;
struct SP5BAC44 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00684830[];
void func_pvp_00016010(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005BAC44(SP5BAC44 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00684830;
        func_pvp_00016010(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
