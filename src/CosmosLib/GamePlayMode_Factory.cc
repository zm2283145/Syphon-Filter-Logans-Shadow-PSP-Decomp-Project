/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E16BC[];
s32 func_00079EF8(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_00285590(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x1C, 0, D_005E16BC, 0x17);
    if (temp_v0 != 0) {
        func_00079EF8(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S2855EC_1;
struct S2855EC;
struct S2855EC_1 {
    VEntry *unk0;
};
struct S2855EC {
    S2855EC_1 *unk0;
};
s32 func_003841C4(void *, s32);
void func_002855EC(S2855EC *self) {
    VEntry *entry;
    S2855EC_1 *temp_s1;

    temp_s1 = self->unk0;
    func_003841C4(D_005E16BC, 0x26);
    if (temp_s1 != 0) {
        entry = &temp_s1->unk0[1];
        ((void (*)(void *, s32))entry->func)((char *)temp_s1 + entry->adjust, 3);
    }
    self->unk0 = 0;
}

}
