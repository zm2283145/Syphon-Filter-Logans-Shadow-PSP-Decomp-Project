/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005D0B28[];
char *func_00100DA8(void) { return D_005D0B28; }

extern char D_0065F578[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S100DB4 { PAD(0, 0x24); void *unk24; };
void func_00100DB4(S100DB4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065F578;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C44C[];
struct S100F20 { PAD(0, 0x24); void *unk24; };
void func_00100F20(S100F20 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S101214 { PAD(0, 0x24); void *unk24; };
void func_00101214(S101214 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00101D58(void) { return 0; }

struct S102494 { PAD(0, 0x24); void *unk24; };
void func_00102494(S102494 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1027D0 { PAD(0, 0x24); void *unk24; };
void func_001027D0(S1027D0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S102E0C { PAD(0, 0x5A0); s8 bits : 1; s8 flag : 1; };
void func_00102E0C(S102E0C *self, u8 value) { self->flag = value; }

void func_0030BC24(void);
void func_00102E30(void) { func_0030BC24(); }

struct S102ED0_8E4 { PAD(0, 0x118); f32 unk118; };
struct S102ED0 { PAD(0, 0x8e4); S102ED0_8E4 *unk8E4; };
f32 func_00102ED0(S102ED0 *self) { return self->unk8E4->unk118; }

s32 func_001030FC(void) { return 1; }

extern f32 D_00608DBC;
f32 func_0010317C(void) { return D_00608DBC; }

void func_0037E1BC(void *);
struct S103258 { PAD(0, 0x380); void *unk380; };
void func_00103258(S103258 *self) { func_0037E1BC(self->unk380); }

s32 func_00103A70(void) { return 0; }
s32 func_00103A78(void) { return 0; }
void func_00103A80(void) {}
s32 func_00103A88(void) { return 0; }
void func_00103A90(void) {}
s32 func_00103A98(void) { return 1; }
s32 func_00103AA0(void) { return 1; }
s32 func_00103AA8(void) { return 0; }
void func_00103AB0(void) {}
s32 func_00103AF0(void) { return 0; }
void func_00103AF8(void) {}
s32 func_00103B00(void) { return 0; }
s32 func_00103B08(void) { return 0; }
s32 func_00103B10(void) { return 0; }
void func_00103B18(void) {}
s32 func_00103B20(void) { return 1; }
s32 func_00103B28(void) { return 1; }
s32 func_00103B30(void) { return 0; }
s32 func_00103B38(void) { return 0; }
s32 func_00103B40(void) { return 0; }
s32 func_00103B48(void) { return 0; }
s32 func_00103B50(void) { return 0; }
s32 func_00103B58(void) { return 0; }
s32 func_00103B60(void) { return 0; }
s32 func_00103B68(void) { return 0; }
s32 func_00103B70(void) { return 0; }
s32 func_00103B78(void) { return 0; }
s32 func_00103B80(void) { return 0; }
s32 func_00103B88(void) { return 0; }
s32 func_00103B90(void) { return 0; }
void func_00103B98(void) {}
s32 func_00103BA0(void) { return 0; }
s32 func_00103BA8(void) { return 0; }
s32 func_00103BB0(void) { return 0; }
void func_00103BB8(void) {}
s32 func_00103BC0(void) { return 0; }
void func_00103BC8(void) {}
void func_00103BD0(void) {}
s32 func_00103BD8(void) { return 0; }
s32 func_00103BE0(void) { return 0; }
void func_00103BE8(void) {}
void func_00103BF0(void) {}
s32 func_00103BF8(void) { return 0; }
s32 func_00103C00(void) { return 0; }
s32 func_00103C08(void) { return 0; }
void func_00103C10(void) {}
void func_00103C18(void) {}
s32 func_00103C20(void) { return 0; }
s32 func_00103C28(void) { return 0; }
void func_00103C30(void) {}

struct S103C40 { PAD(0, 0xc); VEntry *unkC; };
void func_00103C40(S103C40 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00103C6C(void) { return 0; }
f32 func_00103C74(void) { return 0.0f; }
void func_00103C7C(void) {}

struct S103C84 { PAD(0, 0x10); s32 unk10; };
s32 func_00103C84(S103C84 *self) { return self->unk10; }

s32 func_00103C8C(void) { return 0; }

extern s32 D_00686FC0;
s32 func_00103C94(void) { return D_00686FC0; }

extern s32 D_00686FD0;
s32 func_00103D64(void) { return D_00686FD0; }

extern s32 D_00686FD8;
s32 func_00103E2C(void) { return D_00686FD8; }

extern s32 D_00686FE0;
s32 func_00103F00(void) { return D_00686FE0; }

extern s32 D_00686FEC;
s32 func_00103FD0(void) { return D_00686FEC; }

void *func_002DA9AC(void *);
void func_001041C8(void *);
struct S10420C { void *unk0; };
s32 func_0010420C(S10420C *self) {
    func_001041C8(func_002DA9AC(self->unk0));
    return 0;
}

void func_00104324(void *);
struct S104380 { void *unk0; };
s32 func_00104380(S104380 *self) {
    func_00104324(func_002DA9AC(self->unk0));
    return 0;
}

struct S553E5C { PAD(0, 0x24); void *unk24; };
void func_00553E5C(S553E5C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S553EB8 { PAD(0, 0x24); void *unk24; };
void func_00553EB8(S553EB8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006463A8[];
struct S553F14 { PAD(0, 0xc); void *unkC; };
void func_00553F14(S553F14 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005D0AE8[];
char *func_00592D34(void) { return D_005D0AE8; }

void func_00104300(void);
extern char D_00622CFC[];
extern char D_005D0C4C[];
extern char D_00622CF0[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *);
void func_00592E28(void) {
    func_003ACAC8((void *)func_00104300, D_00622CFC, D_005D0C4C, (void *)2, D_00622CF0, D_00622CF0);
}

extern char D_00592B94[];
char *func_00592F00(void) { return D_00592B94; }

extern char D_00592BAC[];
char *func_00592F0C(void) { return D_00592BAC; }

extern char D_00592BC4[];
char *func_00592F18(void) { return D_00592BC4; }

extern char D_00592BE0[];
char *func_00592F24(void) { return D_00592BE0; }

extern char D_00592C00[];
char *func_00592F30(void) { return D_00592C00; }

extern char D_00592C20[];
char *func_00592F3C(void) { return D_00592C20; }

extern char D_00592C40[];
char *func_00592F48(void) { return D_00592C40; }

extern char D_00592C60[];
char *func_00592F54(void) { return D_00592C60; }

extern char D_00592C84[];
char *func_00592F60(void) { return D_00592C84; }

extern char D_00592CA8[];
char *func_00592F6C(void) { return D_00592CA8; }

extern char D_00592CCC[];
char *func_00592F78(void) { return D_00592CCC; }

extern char D_00592CEC[];
char *func_00592F84(void) { return D_00592CEC; }

extern char D_00592D04[];
char *func_00592F90(void) { return D_00592D04; }

extern char D_00592D20[];
char *func_00592F9C(void) { return D_00592D20; }

}
