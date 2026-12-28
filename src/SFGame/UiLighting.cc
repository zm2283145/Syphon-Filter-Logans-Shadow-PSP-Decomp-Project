/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00660E2C[];
extern void *D_0062FA20;
void func_003844E4(void *);
struct S22BBB8 { void *unk0; };
void func_0022BBB8(S22BBB8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660E2C;
        D_0062FA20 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S22B6F4 {
    s8 unk0;
    PAD(1, 0xF);
    s8 unkF;
};
void func_0022B09C(void *);
void func_0022B0D8(void *, s32);
s32 func_0043C43C(void *, s32, s32);
void func_0022B6F4(S22B6F4 *self, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_0043C43C(self, arg1, 0x10);
        self->unkF = 0;
    } else {
        self->unk0 = 0;
    }
    if (arg2 != 0) {
        func_0022B0D8(self, arg2);
        return;
    }
    func_0022B09C(self);
}

struct S22B6F4;
struct S22B844 {
    PAD(0, 0x10);
    s32 unk10;
    s16 unk14;
    s16 unk16;
    s32 unk18;
    s8 unk1C;
    s8 unk1D;
};
void func_0022B6F4(S22B6F4 *, s32, s32);
void func_0022B764(s32, void *);
void *func_0022B844(S22B844 *self, s32 arg1, s32 arg2) {
    self->unk14 = 0;
    self->unk16 = 0;
    self->unk10 = 0;
    self->unk18 = 1;
    self->unk1C = 0;
    self->unk1D = 0;
    func_0022B6F4((S22B6F4 *)self, arg1, arg2);
    func_0022B764((s32)D_0062FA20, self);
    return self;
}

struct S22C27C {
    PAD(0, 0x18);
    s32 unk18;
};
extern char D_005DDFC4[];
void func_0022BAE4(void *, s32);
s32 func_003841C4(void *, s32);
void func_0022C27C(s32 arg0, S22C27C *arg1, u8 arg2) {
    s32 temp_a1;

    if (arg1 != 0 && ((temp_a1 = arg1->unk18 - 1, arg1->unk18 = temp_a1, temp_a1 == 0) || arg2)) {
        func_003841C4(D_005DDFC4, 0x88);
        func_0022BAE4(arg1, 3);
    }
}

struct S22C27C;
s32 func_0022C12C(s32, s32);
void func_0022C27C(s32, S22C27C *, u8);
void func_0022C2D8(s32 arg0, s32 arg1, u8 arg2) {
    func_0022C27C(arg0, (S22C27C *)(func_0022C12C(arg0, arg1)), arg2);
}

void func_0022BBF4(s32);
void func_0022C318(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0022C12C(arg0, arg1);
    if (temp_v0 != 0) {
        func_0022BBF4(temp_v0);
    }
}

void func_0022B89C(s32);
void func_0022C348(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0022C12C(arg0, arg1);
    if (temp_v0 != 0) {
        func_0022B89C(temp_v0);
    }
}

struct S22C378 {
    void *unk0;
    PAD(4, 0x78);
    s32 unk78;
    s32 unk7C;
    s32 unk80;
};
extern char D_00611D68[];
extern char D_00660E3C[];
extern S22C378 D_0069C808;
s32 func_00369BC0(void *, s32);
void func_00437838(void *);
void func_0022C378(void) {
    D_0062FA20 = (void *)&D_0069C808;
    D_0069C808.unk0 = (void *)D_00660E3C;
    func_00369BC0((char *)&D_0069C808 + 4, 0);
    D_0069C808.unk80 = 0;
    D_0069C808.unk7C = 0;
    D_0069C808.unk78 = 0;
    func_00437838(D_00611D68);
}

struct S22C400 {
    f32 unk0;
    f32 unk4;
};
void *func_0022C400(S22C400 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    return self;
}

}
