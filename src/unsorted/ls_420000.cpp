/* Functions between 0x420000 and 0x430000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S429C18;
struct S429C18_1;
struct S429C18 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x50);
    s32 unk50;
    PAD(0x54, 0x90);
    s32 unk90;
    PAD(0x94, 0xD0);
    s32 unkD0;
};
struct S429C18_1 {
    s32 unk0;
};
void func_00429C18(S429C18 *self) {
    S429C18_1 *var_a1;
    s32 var_a2;

    self->unk0 = 0x17000001;
    self->unk4 = 0x5E000001;
    self->unk8 = 0x5D0000FF;
    self->unkC = 0x5C000000;
    var_a2 = 4;
    var_a1 = (S429C18_1 *)&self->unk10;
    do {
        var_a1->unk0 = 0;
        var_a2 += 1;
        var_a1 = (S429C18_1 *)((char *)var_a1 + 4);
    } while (var_a2 < 0x44);
    self->unk10 = 0x18000000;
    self->unk50 = 0x19000000;
    self->unk90 = 0x1A000000;
    self->unkD0 = 0x1B000000;
}

struct S42A2A8_1;
struct S42A2A8;
struct S42A2A8_1 {
    PAD(0, 0x60);
    VEntry *unk60;
};
struct S42A2A8 {
    PAD(0, 0xC24);
    void *unkC24;
    PAD(0xC28, 0xC30);
    S42A2A8_1 *unkC30;
};
extern char D_005EEE4C[];
extern char D_006558A0[];
void func_0037DA94(void *, s32);
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_0042A2A8(S42A2A8 *self, s32 arg1) {
    VEntry *entry;
    S42A2A8_1 *temp_a0;

    if (self != 0) {
        self->unkC24 = (void *)D_006558A0;
        if (self->unkC30 != 0) {
            func_003841C4(D_005EEE4C, 0x1F);
            temp_a0 = self->unkC30;
            if (temp_a0 != 0) {
                entry = &temp_a0->unk60[1];
                ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
            }
        }
        func_0037DA94(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005EEE80[];
extern void *D_006AB744;
void func_0042C464(void) {
    D_006AB744 = (void *)D_005EEE80;
}

struct S42C740 {
    PAD(0, 0x160);
    s32 unk160;
    PAD(0x164, 0x1DC);
    void *unk1DC;
};
extern char D_005EEF50[];
extern char D_00655910[];
void func_004393B0(s32, s32, s32, s32, s32, s32);
void func_0042C740(S42C740 *self, s32 arg1) {
    if (self != 0) {
        self->unk1DC = (void *)D_00655910;
        if (self->unk160 != 0) {
            func_003841C4(D_005EEF50, 0x58);
            func_004393B0(self->unk160, -1, 0xE0, 0, 1, 0);
            self->unk160 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
