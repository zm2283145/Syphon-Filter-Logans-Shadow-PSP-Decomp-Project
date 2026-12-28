/* Functions between 0x2F0000 and 0x300000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E5328[];
extern char D_006145F8[];
extern s32 D_006145FC;
extern char D_00622CF4[];
s32 func_003AC588(void *, void *, void *);
void func_002F16C8(void) {
    D_006145FC = func_003AC588(D_005E5328, D_006145F8, D_00622CF4);
}

struct S2F1708 {
    void *unk0;
    PAD(4, 6);
    s16 unk6;
    f32 unk8;
};
extern char D_00650684[];
void *func_002F1708(S2F1708 *self) {
    self->unk6 = 1;
    self->unk0 = (void *)D_00650684;
    self->unk8 = 0.0f;
    return self;
}

struct S2F19DC {
    void *unk0;
};
extern char D_00650724[];
s32 func_005162A4(void *);
void *func_002F19DC(S2F19DC *self) {
    func_005162A4(self);
    self->unk0 = (void *)D_00650724;
    return self;
}

struct S2F1A44;
struct S2F1A44_1;
struct S2F1A44 {
    PAD(0, 8);
    s8 unk8;
    PAD(9, 0x80);
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
};
struct S2F1A44_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_00515C18(s32, s32, void *, void *);
void func_002F1A44(s32 arg0, s32 arg1, S2F1A44 *arg2, S2F1A44_1 *arg3) {
    if (!((arg2->unk8 != 0) & 0xFF)) {
        func_00515C18(arg1, 2, arg2, arg3);
        return;
    }
    arg3->unk0 = arg2->unk80;
    arg3->unk4 = arg2->unk84;
    arg3->unk8 = arg2->unk88;
    arg3->unkC = arg2->unk8C;
}

void func_002C18B8(s32);
s32 func_002F1D84(s32 arg0) {
    func_002C18B8(arg0 + 0x100);
    return 0;
}

void func_002F3ABC(f32);
void func_002F3ED8(void) {
    func_002F3ABC(0.6f);
}

f32 func_002F42A8(f32 fparg0, f32 fparg1) {
    return fparg0 * 0.017453292f;
}

struct S2F42BC {
    s32 unk0;
    f32 unk4;
    s8 unk8;
};
void *func_002F42BC(S2F42BC *self) {
    self->unk0 = 0x1B;
    self->unk4 = 0.0f;
    self->unk8 = 0;
    return self;
}

struct S2FA9B0 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9814(s32);
s32 func_002FA9B0(S2FA9B0 *self, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9814(self->unk14);
    }
    return var_v0;
}

struct S2FAB00 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F9880(s32);
s32 func_002FAB00(S2FAB00 *self) {
    s32 var_v0;

    var_v0 = 0;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F9880(self->unk14);
    }
    return var_v0;
}

struct S2FAB30 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_002F988C(s32);
s32 func_002FAB30(S2FAB30 *self, s32 arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (!((self->unk10 == 0) & 0xFF)) {
        var_v0 = func_002F988C(self->unk14);
    }
    return var_v0;
}

}
