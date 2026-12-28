/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_002A4C84(void *);
void func_002A4D84(char *self) { func_002A4C84(self + 0x4C); }

struct S2A4E3C { PAD(0, 0xc); f32 unkC; };
f32 func_002A4E3C(S2A4E3C *self) { return self->unkC; }

void *func_002A5014(char *self) { return self + 0xC0; }

struct S2A5064 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002A5064(S2A5064 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002A5080(void) { return 1; }
void func_002A5088(void) {}
void func_002A5090(void) {}
s32 func_002A5098(void) { return 1; }
void func_002A50A0(void) {}
s32 func_002A50A8(void) { return 0; }
s32 func_002A50B0(void) { return 0; }

struct S2A50B8 { PAD(0, 0x28); s8 unk28; };
void func_002A50B8(S2A50B8 *self) { self->unk28 |= 1; }

struct S2A50C8 { PAD(0, 0x28); s8 unk28; };
void func_002A50C8(S2A50C8 *self) { self->unk28 &= ~1; }

struct S2A50DC { PAD(0, 0x28); s8 unk28; };
s32 func_002A50DC(S2A50DC *self) { return self->unk28 & 1; }

s32 func_002A50E8(void) { return 0; }
void func_002A50F0(void) {}
s32 func_002A50F8(void) { return 0; }
s32 func_002A5100(void) { return 0; }
s32 func_002A5108(void) { return 0; }
s32 func_002A5110(void) { return 0; }
s32 func_002A5118(void) { return 0; }
s32 func_002A5120(void) { return 0; }
s32 func_002A5128(void) { return 0; }
void func_002A5130(void) {}

struct S2A5138 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002A5138(S2A5138 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S2A5194 { PAD(0, 0x38); char *unk38; };
char *func_002A5194(S2A5194 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2A51B4 { PAD(0, 0x10); VEntry *unk10; };
void func_002A51B4(S2A51B4 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_002A51E0(void) { return 0; }

struct S2A51E8 { PAD(0, 0x10); VEntry *unk10; };
void func_002A51E8(S2A51E8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2A5218 { PAD(0, 0x10); VEntry *unk10; };
void func_002A5218(S2A5218 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002A5244(void) { return 0; }
s32 func_002A524C(void) { return 0; }
f32 func_002A5254(void) { return 1.0f; }
s32 func_002A5260(void) { return 0; }
s32 func_002A5268(void) { return 1; }
s32 func_002A5270(void) { return 0; }
f32 func_002A5278(void) { return 0.0f; }
void func_002A5280(void) {}
s32 func_002A5288(void) { return -1; }
s32 func_002A5290(void) { return 1; }
f32 func_002A52B8(void) { return 0.0f; }
void func_002A52C0(void) {}
void func_002A52C8(void) {}
void func_002A52D0(void) {}
void func_002A52D8(void) {}
s32 func_002A52E0(void) { return 0; }
void func_002A52E8(void) {}
void func_002A52F0(void) {}
void func_002A52F8(void) {}
void func_002A5300(void) {}
f32 func_002A5308(void) { return 0.0f; }
f32 func_002A5310(void) { return 0.0f; }
s32 func_002A5318(void) { return 1; }

extern char D_0064D590[];
void func_002D8C70(void *, s32);
void func_003844E4(void *);
struct S2A5428 { PAD(0, 0x10); void *unk10; };
void func_002A5428(S2A5428 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0064D590;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0029425C(void);
void func_002A5690(void) { func_0029425C(); }

struct S2A56AC { PAD(0, 0x6c); f32 unk6C; };
f32 func_002A56AC(S2A56AC *self) { return self->unk6C; }

extern char D_005E2000[];
char *func_002A5EEC(void) { return D_005E2000; }

s32 func_002A6A68(void) { return -1; }

extern char D_0064E11C[];
void func_00384CF0(void *, s32);
struct S55E6E4 { PAD(0, 0x24); void *unk24; };
void func_0055E6E4(S55E6E4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2A515C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002A515C(S2A515C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2A5298 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002A5298(S2A5298 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2A55C0 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0xA0);
    s8 unkA0;
};
void func_002A55C0(S2A55C0 *self) {
    self->unk28 = (s8)(self->unk28 & ~2);
    self->unkA0 = (s8)(self->unkA0 | 1);
    self->unk2C = -1;
}

extern char D_005E2040[];
extern char D_006138FC[];
extern s32 D_00686F40;
extern s32 D_00687024;
s32 func_003ACBEC(void *, void *, s32);
void func_002A719C(void) {
    D_00687024 = func_003ACBEC(D_005E2040, D_006138FC, 0xB);
    D_00686F40 = -1;
}

}
