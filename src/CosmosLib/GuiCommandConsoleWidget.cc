/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2E2F98 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern char D_005E361C[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_002E2F98(S2E2F98 *self) {
    if (self->unk0 != 0) {
        func_003841C4(D_005E361C, 0x15);
        func_003841F4(self->unk0);
        self->unk0 = 0;
        self->unk4 = 0;
        self->unk8 = 0;
    }
}

struct S2E31F8 {
    PAD(0, 4);
    s32 unk4;
};
void func_002E3150(void *, s32);
void func_002E31F8(S2E31F8 *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->unk4;
    if (temp_a2 < arg1) {
        func_002E3150(self, arg1 - temp_a2);
    }
}

struct S2E3234 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_002E3234(S2E3234 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

struct S2E3248 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_002E2FE4(void *, s32);
s32 func_003EE7F8(s32);
void *func_002E3248(S2E3248 *self, s32 arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    func_002E2FE4(self, func_003EE7F8(arg1));
    return self;
}

struct S2E32AC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_002E3088(void *, s32);
s32 func_002E328C(s32);
void *func_002E32AC(S2E32AC *self, s32 arg1, s32 arg2) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    func_002E3088(self, func_002E328C(arg1));
    return self;
}

struct S2E32F0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_002E32F0(S2E32F0 *self, s32 arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    func_002E2FE4(self, arg1);
    return self;
}

struct S2E2F98;
void func_002E2F98(S2E2F98 *);
s32 func_003844E4(s32);
void func_002E3324(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_002E2F98((S2E2F98 *)arg0);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

struct S2E3370 {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
};
s32 func_003EE294(s32);
void func_003EE3E8(s32, s32);
s32 func_00401F64(s32);
void func_002E3370(S2E3370 *self, s32 arg1) {
    s32 temp_v0;

    func_003EE294(arg1);
    if (self->unk8 != 0) {
        temp_v0 = func_00401F64(self->unk0);
        func_003EE3E8(arg1, temp_v0);
        func_003841C4(D_005E361C, 0x74);
        func_003841F4(temp_v0);
    }
}

}
