/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2B56BC {
    PAD(0, 0x3C);
    VEntry *unk3C;
};
s32 func_00388C90(void *);
s32 func_002B56BC(S2B56BC *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unk3C[11];
    if (((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0) != 0) {
        return func_00388C90(self);
    }
    return 0;
}

struct S2B5784 {
    PAD(0, 0x34);
    s32 unk34;
    u16 unk38;
};
void func_002B51E4(s32, void *, void *, void *);
void func_002B5784(S2B5784 *self) {
    s32 var_a1;
    s32 var_a2;
    u16 temp_a1;

    temp_a1 = self->unk38;
    var_a2 = 1;
    if (temp_a1 != 0) {
        var_a2 = self->unk34 == 0;
    }
    if (var_a2 == 0) {
        var_a1 = 0;
        if (temp_a1 != 0) {
            var_a1 = self->unk34;
        }
        func_002B51E4(var_a1, self, (char *)self + 0x20, self);
    }
}

s32 func_003892E4(s32, s32, s32);
void func_002B6930(s32 arg0, u16 arg1, u16 arg2) {
    func_003892E4(arg0, arg1, arg2);
}

}
