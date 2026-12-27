/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005D48D4[];
char *func_001530B0(void) { return D_005D48D4; }

struct S1530BC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001530BC(S1530BC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_001530D8(void) { return 0; }
s32 func_001530E0(void) { return 1; }
void func_001530E8(void) {}
void func_001530F0(void) {}
void func_001530F8(void) {}
void func_00153100(void) {}
s32 func_00153108(void) { return 1; }
void func_00153110(void) {}
s32 func_00153118(void) { return 0; }
void func_00153120(void) {}
s32 func_00153128(void) { return 0; }
void func_00153130(void) {}

struct S15315C { PAD(0, 0x3c); s32 unk3C; };
s32 func_0015315C(S15315C *self) { return self->unk3C; }

struct S153A90 { PAD(0, 0x28); s32 unk28; };
s32 func_00153A90(S153A90 *self) { return self->unk28; }

void func_00153D08(void);
void func_00153DA4(void) { func_00153D08(); }

struct S154EBC { PAD(0, 0x28); s32 unk28; };
s32 func_00154EBC(S154EBC *self) { return self->unk28; }

void func_0015532C(void) {}

struct S155850 { PAD(0, 0x1e8); s32 unk1E8; };
s32 func_00155850(S155850 *self) { return self->unk1E8; }

struct S156A38 { PAD(0, 0x1a4); s32 unk1A4; };
void func_00156A38(S156A38 *self) { self->unk1A4 = 0; }

extern char D_0065FB8C[];
void func_003844E4(void *);
struct S156B0C { PAD(0, 4); void *unk4; };
void func_00156B0C(S156B0C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB8C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S15792C { PAD(0, 0x104); s32 unk104; };
s32 func_0015792C(S15792C *self) { return self->unk104; }

s32 func_00157D9C(void) { return 1; }
s32 func_00157DA4(void) { return 1; }

struct S158B9C { PAD(0, 0x50); f32 unk50; };
f32 func_00158B9C(S158B9C *self) { return self->unk50; }

s32 func_00158DC0(void) { return 0; }

void func_0015394C(void *);
void func_00159310(char *self) { func_0015394C(self + 0x260); }

void func_0017FC98(void *);
struct S15BA58 { PAD(0, 0x224); void *unk224; };
void func_0015BA58(S15BA58 *self) { func_0017FC98(self->unk224); }

void func_002DDD60(void);
void func_0015BAC4(void) { func_002DDD60(); }

struct S15BAE0 { PAD(0, 0x1fc); s32 unk1FC; };
void func_0015BAE0(S15BAE0 *self, s32 value) { self->unk1FC = value; }

void func_0015C3F0(void) {}
void func_0015C3F8(void) {}
s32 func_0015C400(void) { return 0; }

struct S15C828 { PAD(0, 0xec); s32 unkEC; };
void func_0015C828(S15C828 *self, s32 value) { self->unkEC = value; }

void func_0015C9FC(void) {}

void func_00155F30(void);
void func_0015CF40(void) { func_00155F30(); }

struct S15D08C { PAD(0, 0x210); s8 bits : 2; s8 flag : 1; };
void func_0015D08C(S15D08C *self, u8 value) { self->flag = value; }

struct S15D234 { PAD(0, 0xa4); f32 unkA4; };
f32 func_0015D234(S15D234 *self) { return self->unkA4; }

struct S15D23C { PAD(0, 0xa8); f32 unkA8; };
f32 func_0015D23C(S15D23C *self) { return self->unkA8; }

struct S15D25C { PAD(0, 0xa8); f32 unkA8; };
void func_0015D25C(S15D25C *self, f32 value) { self->unkA8 = value; }

void func_0015DAD8(void);
void func_0015DB8C(void) { func_0015DAD8(); }

void func_0015DBA8(void);
void func_0015DD4C(void) { func_0015DBA8(); }

void func_0015DD68(void);
void func_0015DDE8(void) { func_0015DD68(); }

f32 func_0015DE04(void) { return 1.0f; }

extern char D_0065FB6C[];
struct S15E0FC { PAD(0, 4); void *unk4; };
void func_0015E0FC(S15E0FC *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void *func_0015E374(char *self) { return self + 0x10; }
void *func_0015E3FC(char *self) { return self + 0x10; }
s32 func_0015E404(void) { return 1; }
void func_0015E5E0(void) {}
void *func_0015E5E8(void *self) { return self; }
void func_0015E6D8(void) {}
void *func_0015E6E0(void *self) { return self; }
void func_0015E6E8(void) {}

void *func_0015E5E8(void *);
struct S15E744_0 { PAD(0, 0x28); s32 unk28; };
struct S15E744 { void *unk0; };
s32 func_0015E744(S15E744 *self) { return ((S15E744_0 *)func_0015E5E8(self->unk0))->unk28; }

struct S15E764_0 { PAD(0, 0x2c); s32 unk2C; };
struct S15E764 { void *unk0; };
s32 func_0015E764(S15E764 *self) { return ((S15E764_0 *)func_0015E5E8(self->unk0))->unk2C; }

void *func_0015E6E0(void *);
struct S15E784_0 { PAD(0, 0x28); s32 unk28; };
struct S15E784 { void *unk0; };
s32 func_0015E784(S15E784 *self) { return ((S15E784_0 *)func_0015E6E0(self->unk0))->unk28; }

extern char D_00687298[];
void func_005557C0(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0015E7D8(void) {
    func_004393B0(D_00687298, (void *)0x10, (void *)0x24, (void *)func_005557C0, (void *)0, (void *)0);
}

struct S16B9D0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0016B9D0(S16B9D0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0016B9EC(void) { return 0; }
s32 func_0016B9F4(void) { return 1; }
void func_0016B9FC(void) {}
void func_0016BA04(void) {}
void func_0016BA0C(void) {}
void func_0016BA14(void) {}
s32 func_0016BA1C(void) { return 1; }

struct S555A10 { PAD(0, 4); void *unk4; };
void func_00555A10(S555A10 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S555A44 { PAD(0, 4); void *unk4; };
void func_00555A44(S555A44 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0065FB6C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C644[];
void func_00384CF0(void *, s32);
struct S555A78 { PAD(0, 0x24); void *unk24; };
void func_00555A78(S555A78 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C644;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063CF40[];
struct S555AD4 { PAD(0, 0x24); void *unk24; };
void func_00555AD4(S555AD4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0063CF40;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063CF70[];
struct S555B30 { PAD(0, 0x24); void *unk24; };
void func_00555B30(S555B30 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0063CF70;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S555BB8 { PAD(0, 0x24); void *unk24; };
void func_00555BB8(S555BB8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0015E7A4(void);
extern char D_00622CFC[];
extern char D_005D4A1C[];
extern char D_00622CF0[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00596C08(void) {
    func_003ACAC8((void *)func_0015E7A4, D_00622CFC, D_005D4A1C, (void *)1, D_00622CF0);
}

void func_0015E7B8(void);
extern char D_005D4A38[];
extern char D_00622CE8[];
void func_00596C44(void) {
    func_003ACAC8((void *)func_0015E7B8, D_00622CFC, D_005D4A38, (void *)1, D_00622CE8);
}

}
