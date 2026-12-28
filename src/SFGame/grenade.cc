/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S8B4E0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0008B4E0(S8B4E0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0008B4FC(void) { return 1; }
void func_0008B504(void) {}
void func_0008B50C(void) {}
s32 func_0008B514(void) { return 1; }
void func_0008B51C(void) {}
s32 func_0008B524(void) { return 0; }
s32 func_0008B52C(void) { return 0; }

struct S8B534 { PAD(0, 0x28); s8 unk28; };
void func_0008B534(S8B534 *self) { self->unk28 |= 1; }

struct S8B544 { PAD(0, 0x28); s8 unk28; };
void func_0008B544(S8B544 *self) { self->unk28 &= ~1; }

struct S8B558 { PAD(0, 0x28); s8 unk28; };
s32 func_0008B558(S8B558 *self) { return self->unk28 & 1; }

s32 func_0008B564(void) { return 0; }
void func_0008B56C(void) {}
s32 func_0008B574(void) { return 0; }
s32 func_0008B57C(void) { return 0; }
s32 func_0008B584(void) { return 0; }
s32 func_0008B58C(void) { return 0; }
s32 func_0008B594(void) { return 0; }
s32 func_0008B59C(void) { return 0; }
void func_0008B5A4(void) {}

struct S8B5AC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0008B5AC(S8B5AC *self, u8 value) { self->flag = value; }

s32 func_0008B608(void) { return 0; }

struct S8B610 { PAD(0, 0x10); VEntry *unk10; };
void func_0008B610(S8B610 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S8B640 { PAD(0, 0x10); VEntry *unk10; };
void func_0008B640(S8B640 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0008B66C(void) { return 0; }
s32 func_0008B674(void) { return 0; }
f32 func_0008B67C(void) { return 1.0f; }
s32 func_0008B688(void) { return 0; }
s32 func_0008B690(void) { return 1; }
s32 func_0008B698(void) { return 0; }
f32 func_0008B6A0(void) { return 0.0f; }
void func_0008B6A8(void) {}
s32 func_0008B6B0(void) { return -1; }
s32 func_0008B6B8(void) { return 1; }
f32 func_0008B6E0(void) { return 0.0f; }
void func_0008B6E8(void) {}
void func_0008B6F0(void) {}
void func_0008B6F8(void) {}
void func_0008B700(void) {}
s32 func_0008B708(void) { return 0; }
void func_0008B710(void) {}
void func_0008B718(void) {}
s32 func_0008B720(void) { return 0; }
void *func_0008B728(char *self) { return self + 0xD0; }
void *func_0008B730(char *self) { return self + 0xD0; }

extern char D_00633BCC[];
void func_0001DF38(void *, s32);
void func_003844E4(void *);
struct S8BA20 { PAD(0, 0x10); void *unk10; };
void func_0008BA20(S8BA20 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00633BCC;
        func_0001DF38(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S8C52C { PAD(0, 0x2e); s16 unk2E; };
void func_0008C52C(S8C52C *self) { self->unk2E = 2; }

s32 func_0008C774(void) { return 0; }
void func_0008CA08(void) {}
s32 func_0008CB6C(void) { return 0; }
f32 func_0008CB74(void) { return 0.5f; }

struct S8CDF8_128 { PAD(0, 0xa8); s32 unkA8; };
struct S8CDF8 { PAD(0, 0x128); S8CDF8_128 *unk128; };
s32 func_0008CDF8(S8CDF8 *self) { return self->unk128->unkA8; }

extern char D_0065E668[];
extern void *D_0062B40C;
struct S8E558 { void *unk0; };
void func_0008E558(S8E558 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065E668;
        D_0062B40C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00652CA4[];
void func_00392AF4(void *, s32);
struct S551300 { PAD(0, 0xc); void *unkC; };
void func_00551300(S551300 *self, s32 flags) {
    if (self) {
        self->unkC = D_00652CA4;
        func_00392AF4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0059089C[];
char *func_00590B40(void) { return D_0059089C; }

extern char D_005908B8[];
char *func_00590B4C(void) { return D_005908B8; }

extern char D_005908D4[];
char *func_00590B58(void) { return D_005908D4; }

extern char D_005908F4[];
char *func_00590B64(void) { return D_005908F4; }

extern char D_00590914[];
char *func_00590B70(void) { return D_00590914; }

extern char D_00590930[];
char *func_00590B7C(void) { return D_00590930; }

extern char D_0059094C[];
char *func_00590B88(void) { return D_0059094C; }

extern char D_0059096C[];
char *func_00590B94(void) { return D_0059096C; }

extern char D_0059098C[];
char *func_00590BA0(void) { return D_0059098C; }

extern char D_005909AC[];
char *func_00590BAC(void) { return D_005909AC; }

extern char D_005909CC[];
char *func_00590BB8(void) { return D_005909CC; }

extern char D_005909EC[];
char *func_00590BC4(void) { return D_005909EC; }

extern char D_00590A0C[];
char *func_00590BD0(void) { return D_00590A0C; }

extern char D_00590A2C[];
char *func_00590BDC(void) { return D_00590A2C; }

extern char D_00590A4C[];
char *func_00590BE8(void) { return D_00590A4C; }

extern char D_00590A6C[];
char *func_00590BF4(void) { return D_00590A6C; }

extern char D_00590A88[];
char *func_00590C00(void) { return D_00590A88; }

extern char D_00590AA0[];
char *func_00590C0C(void) { return D_00590AA0; }

extern char D_00590AC0[];
char *func_00590C18(void) { return D_00590AC0; }

extern char D_00590AE0[];
char *func_00590C24(void) { return D_00590AE0; }

extern char D_00590AF8[];
char *func_00590C30(void) { return D_00590AF8; }

extern char D_00590B10[];
char *func_00590C3C(void) { return D_00590B10; }

extern char D_00590B28[];
char *func_00590C48(void) { return D_00590B28; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_00605EE4[];
extern char D_006765E0[];
s32 func_0004F31C(void *);
void func_00437838(void *);
void func_0008B424(void) {
    func_0004F31C(D_006765E0);
    func_00437838(D_00605EE4);
}

struct S8B5D0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0008B5D0(S8B5D0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S8B6C0 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0008B6C0(S8B6C0 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S8CB4C {
    PAD(0, 0x60);
    f32 unk60;
    PAD(0x64, 0x138);
    s8 unk138;
};
s32 func_0008CB4C(S8CB4C *self) {
    self->unk60 = 0.0f;
    self->unk138 = (s8)(self->unk138 & ~4);
    return 0;
}

}
