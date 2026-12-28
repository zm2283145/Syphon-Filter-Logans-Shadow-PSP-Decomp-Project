/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00405688(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4045A0 {
    s32 unk0;
    PAD(4, 0x18);
    void *unk18;
};
extern char D_00664C74[];
s32 func_004044D0(void *, s32);
void *func_004045A0(S4045A0 *self, s32 arg1) {
    self->unk18 = (void *)D_00664C74;
    self->unk0 = 0;
    func_004044D0(self, arg1);
    return self;
}

struct S4045DC {
    s32 unk0;
    s32 unk4;
    PAD(8, 0x18);
    void *unk18;
};
extern char D_005EDBF8[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
s32 func_003844E4(void *);
void func_004045DC(S4045DC *self, s32 arg1) {
    if (self != 0) {
        self->unk18 = (void *)D_00664C74;
        if (self->unk0 != 0) {
            func_003841C4(D_005EDBF8, 0x69);
            func_003841F4(self->unk0);
            self->unk0 = 0;
        }
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S4056F8 {
    PAD(0, 0x1450);
    s32 unk1450;
};
extern s32 D_006249AC;
extern S4056F8 *D_00628A80;
void func_004056F8(s32 arg0, s32 arg1) {
    if (D_006249AC == 0) {
        D_00628A80->unk1450 = D_00628A80->unk1450 - 1;
    }
}

}
