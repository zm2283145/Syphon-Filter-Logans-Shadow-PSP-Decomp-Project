/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003755B4(void) {}

struct S3755BC { PAD(0, 0x1480); s32 unk1480; };
void func_003755BC(S3755BC *self) { self->unk1480 = 0; }

void func_003755C4(void) {}
void func_003755CC(void) {}
void func_003755D4(void) {}
void func_003755DC(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S37552C {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
};
s32 func_0037552C(S37552C *self) {
    s32 var_v0;

    var_v0 = 0;
    if (self->unk14 != 0) {
        var_v0 = self->unk4;
    }
    return var_v0;
}

struct S3756D0 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
};
s32 func_003756D0(S3756D0 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (self->unk14 != 0) {
        var_v0 = self->unk4;
    }
    return var_v0;
}

}
