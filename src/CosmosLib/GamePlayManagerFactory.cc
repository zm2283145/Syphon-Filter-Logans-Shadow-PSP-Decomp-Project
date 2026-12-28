/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S285410 {
    PAD(0, 0x88);
    VEntry *unk88;
};
extern char D_005E1664[];
void func_00077E8C(s32);
void func_000782A4(s32);
void func_000782B0(s32);
void func_000782BC(s32);
void func_0007831C(s32);
s32 func_00078328(void);
s32 func_003841C4(void *, s32);
void func_00285410(void) {
    VEntry *entry;
    S285410 *temp_v0;

    temp_v0 = (S285410 *)func_00078328();
    if (temp_v0 != 0) {
        func_003841C4(D_005E1664, 0x68);
        entry = &temp_v0->unk88[1];
        ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 3);
        func_0007831C(0);
        func_000782A4(5);
        func_000782B0(0xF);
        func_000782BC(3);
        func_00077E8C(1);
    }
}

}
