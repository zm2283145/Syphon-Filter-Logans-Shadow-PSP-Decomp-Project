/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S1DC04 { PAD(0, 0x38); char *unk38; };
char *func_0001DC04(S1DC04 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S1DC24 { PAD(0, 0x10); VEntry *unk10; };
void func_0001DC24(S1DC24 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0001DC50(void) { return 0; }

struct S1DC58 { PAD(0, 0x10); VEntry *unk10; };
void func_0001DC58(S1DC58 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1DC88 { PAD(0, 0x10); VEntry *unk10; };
void func_0001DC88(S1DC88 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0001DCB4(void) { return 0; }
s32 func_0001DCBC(void) { return 0; }
f32 func_0001DCC4(void) { return 1.0f; }
s32 func_0001DCD0(void) { return 0; }
s32 func_0001DCD8(void) { return 1; }
s32 func_0001DCE0(void) { return 0; }
f32 func_0001DCE8(void) { return 0.0f; }
void func_0001DCF0(void) {}
s32 func_0001DCF8(void) { return -1; }
s32 func_0001DD00(void) { return 1; }
f32 func_0001DD28(void) { return 0.0f; }
void func_0001DD30(void) {}
void func_0001DD38(void) {}
void func_0001DD40(void) {}
void func_0001DD48(void) {}
s32 func_0001DD50(void) { return 0; }
void func_0001DD58(void) {}
void func_0001DD60(void) {}
void func_0001E404(void) {}
s32 func_0001F504(void) { return 1; }
s32 func_0001F50C(void) { return 0; }

struct S1F514 { PAD(0, 0x54); f32 unk54; };
f32 func_0001F514(S1F514 *self) { return self->unk54; }

void *func_0001F51C(char *self) { return self + 0xD0; }
void *func_0001F524(char *self) { return self + 0xD0; }

extern char D_0065CA1C[];
extern void *D_0062A1A4;
void func_003844E4(void *);
struct S1FA60 { void *unk0; };
void func_0001FA60(S1FA60 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065CA1C;
        D_0062A1A4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065CA3C[];
void func_002D8C70(void *, s32);
struct S54BFD8 { PAD(0, 0x10); void *unk10; };
void func_0054BFD8(S54BFD8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065CA3C;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1DD08 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0001DD08(S1DD08 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S1E0D8 {
    PAD(0, 0x40);
    f32 unk40;
    PAD(0x44, 0x58);
    f32 unk58;
};
s32 func_0001E0D8(S1E0D8 *self) {
    s32 var_a0;

    var_a0 = 0;
    if (self->unk40 < self->unk58) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct S1FA9C {
    void *unk0;
    s8 unk4;
    PAD(5, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
    s16 unk14;
    s16 unk16;
};
extern char D_0065CA2C[];
void *func_0001FA9C(S1FA9C *self) {
    self->unk0 = (void *)D_0065CA1C;
    D_0062A1A4 = self;
    self->unk0 = (void *)D_0065CA2C;
    self->unk14 = 0;
    self->unk16 = 0;
    self->unk10 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    return self;
}

}
