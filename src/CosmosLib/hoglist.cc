/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006627A0[];
extern void *D_00628A68;
void func_003844E4(void *);
struct S2F330C { void *unk0; };
void func_002F330C(S2F330C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006627A0;
        D_00628A68 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2F3A70 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
extern S2F3A70 D_00614618;
extern char D_00614630[];
extern char D_006627B0[];
void func_00437838(void *);
void func_002F3A70(void) {
    D_00628A68 = (void *)&D_00614618;
    D_00614618.unk0 = (void *)D_006627B0;
    D_00614618.unkC = 0;
    D_00614618.unk8 = 0;
    D_00614618.unk4 = 0;
    D_00614618.unk10 = 0;
    func_00437838(D_00614630);
}

}
