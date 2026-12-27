/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0005EF6C(void) {}
s32 func_0005EF74(void) { return 0; }
s32 func_0005EF7C(void) { return 1; }

extern char D_0065DA60[];
extern void *D_00628ED4;
void func_003844E4(void *);
struct S5EF84 { void *unk0; };
void func_0005EF84(S5EF84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065DA60;
        D_00628ED4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0005F2F0(void) { return 1; }
s32 func_00061D2C(void) { return 0; }

extern void *D_00628EE4;
void func_003F7D20(void *);
void func_000632F4(void) { func_003F7D20(D_00628EE4); }

extern s32 D_00624594;
s32 func_00063594(void) { return D_00624594; }

extern char D_005C3C48[];
char *func_000635A0(void) { return D_005C3C48; }

void func_005BD08C(void *);
void func_000635AC(char *self) { func_005BD08C(self + 4); }

void func_005BCFBC(void);
void func_000635E4(void) { func_005BCFBC(); }

void func_005BD07C(void);
void func_00063600(void) { func_005BD07C(); }

struct S6361C { PAD(0, 0x20); s32 unk20; };
s32 func_0006361C(S6361C *self) { return self->unk20; }

s32 func_00063624(void) { return 0; }

extern char D_005C3AB4[];
char *func_0006362C(void) { return D_005C3AB4; }

struct S63A08 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00063A08(S63A08 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00063A24(void) { return 1; }
void func_00063A2C(void) {}
void func_00063A34(void) {}
s32 func_00063A3C(void) { return 1; }
void func_00063A44(void) {}
s32 func_00063A4C(void) { return 0; }
s32 func_00063A54(void) { return 0; }

struct S63A5C { PAD(0, 0x28); s8 unk28; };
void func_00063A5C(S63A5C *self) { self->unk28 |= 1; }

struct S63A6C { PAD(0, 0x28); s8 unk28; };
void func_00063A6C(S63A6C *self) { self->unk28 &= ~1; }

struct S63A80 { PAD(0, 0x28); s8 unk28; };
s32 func_00063A80(S63A80 *self) { return self->unk28 & 1; }

s32 func_00063A8C(void) { return 0; }
void func_00063A94(void) {}
s32 func_00063A9C(void) { return 0; }
s32 func_00063AA4(void) { return 0; }
s32 func_00063AAC(void) { return 0; }
s32 func_00063AB4(void) { return 0; }
s32 func_00063ABC(void) { return 0; }
s32 func_00063AC4(void) { return 0; }
s32 func_00063ACC(void) { return 0; }
void func_00063AD4(void) {}

struct S63ADC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00063ADC(S63ADC *self, u8 value) { self->flag = value; }

extern char D_0065DA38[];
void func_0036ACE0(void *, s32);
struct S54F8D8 { PAD(0, 8); void *unk8; };
void func_0054F8D8(S54F8D8 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065DA38;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065DAD0[];
void func_00384CF0(void *, s32);
struct S54F934 { PAD(0, 0x24); void *unk24; };
void func_0054F934(S54F934 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065DAD0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065DAA0[];
struct S54F990 { PAD(0, 0x24); void *unk24; };
void func_0054F990(S54F990 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065DAA0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065DB00[];
void func_002EBA00(void *, s32);
struct S54FBB0 { void *unk0; };
void func_0054FBB0(S54FBB0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065DB00;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
