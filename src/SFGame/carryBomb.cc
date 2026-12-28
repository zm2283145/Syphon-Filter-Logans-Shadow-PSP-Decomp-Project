/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S2BBB4 { PAD(0, 0x24); void *unk24; };
void func_0002BBB4(S2BBB4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S2BC54 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0002BC54(S2BC54 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0002BC70(void) { return 1; }
void func_0002BC78(void) {}
void func_0002BC80(void) {}
s32 func_0002BC88(void) { return 1; }
void func_0002BC90(void) {}
s32 func_0002BC98(void) { return 0; }
s32 func_0002BCA0(void) { return 0; }

struct S2BCA8 { PAD(0, 0x28); s8 unk28; };
s32 func_0002BCA8(S2BCA8 *self) { return self->unk28 & 1; }

s32 func_0002BCB4(void) { return 0; }
void func_0002BCBC(void) {}
s32 func_0002BCC4(void) { return 0; }
s32 func_0002BCCC(void) { return 0; }
s32 func_0002BCD4(void) { return 0; }
s32 func_0002BCDC(void) { return 0; }
s32 func_0002BCE4(void) { return 0; }
void func_0002BCEC(void) {}

struct S2BCF4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0002BCF4(S2BCF4 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S2BD50 { PAD(0, 0x38); char *unk38; };
char *func_0002BD50(S2BD50 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2BD70 { PAD(0, 0x10); VEntry *unk10; };
void func_0002BD70(S2BD70 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0002BD9C(void) { return 0; }

struct S2BDA4 { PAD(0, 0x10); VEntry *unk10; };
void func_0002BDA4(S2BDA4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2BDD4 { PAD(0, 0x10); VEntry *unk10; };
void func_0002BDD4(S2BDD4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0002BE00(void) { return 0; }
s32 func_0002BE08(void) { return 0; }
f32 func_0002BE10(void) { return 1.0f; }
s32 func_0002BE1C(void) { return 0; }
s32 func_0002BE24(void) { return 1; }
s32 func_0002BE2C(void) { return 0; }
f32 func_0002BE34(void) { return 0.0f; }
void func_0002BE3C(void) {}
s32 func_0002BE44(void) { return -1; }
s32 func_0002BE4C(void) { return 1; }
f32 func_0002BE74(void) { return 0.0f; }
void func_0002BE7C(void) {}
void func_0002BE84(void) {}
void func_0002BE8C(void) {}
void func_0002BE94(void) {}
s32 func_0002BE9C(void) { return 0; }
void func_0002BEA4(void) {}
void func_0002BEAC(void) {}

extern char D_005C0608[];
char *func_0002BEB4(void) { return D_005C0608; }

void func_0002BEC0(void) {}

extern s32 D_00678E88;
s32 func_0002BEC8(void) { return D_00678E88; }

extern char D_0062A974[];
void func_000C454C(void *, s32);
struct S2BFB4 { PAD(0, 0x10); void *unk10; };
void func_0002BFB4(S2BFB4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062A974;
        func_000C454C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0002C2C8(void) {}

struct S2C2D0 { PAD(0, 0x24); void *unk24; };
void func_0002C2D0(S2C2D0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_0002C4AC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_0002C52C(void *self) { return self; }
void *func_0002C534(void *self) { return self; }

extern s32 D_00678E74;
s32 func_0002C53C(void) { return D_00678E74; }

extern void *D_00678E7C;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_0002C62C(void) {
    void *first = D_00678E7C;
    func_003ABC90(first, *func_00384DA8());
}

void *func_0002C660(void *self) { return self; }

void *func_0002C660(void *);
struct S2C668_0 { PAD(0, 0x28); s32 unk28; };
struct S2C668 { void *unk0; };
s32 func_0002C668(S2C668 *self) { return ((S2C668_0 *)func_0002C660(self->unk0))->unk28; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2BD18 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0002BD18(S2BD18 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2BE54 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0002BE54(S2BE54 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2C140 {
    PAD(0, 0x154);
    s32 unk154;
};
extern S2C140 *D_0062989C;
extern char D_006788B0[];
void *func_0002C140(void) {
    s32 temp_a0;

    temp_a0 = D_0062989C->unk154;
    if (temp_a0 != 0) {
        return (void *)(temp_a0 + 0x490);
    }
    return D_006788B0;
}

struct S2C688 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_0002C688(S2C688 *self) {
    func_002DA9B4(*(s32 *)((char *)(s32)func_0002C660((void *)self->unk0) + 0x2C));
}

}
