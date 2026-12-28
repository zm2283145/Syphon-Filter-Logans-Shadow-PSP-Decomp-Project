/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S3D070 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0003D070(S3D070 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0003D08C(void) { return 1; }
void func_0003D094(void) {}
void func_0003D09C(void) {}
s32 func_0003D0A4(void) { return 1; }
void func_0003D0AC(void) {}
s32 func_0003D0B4(void) { return 0; }
s32 func_0003D0BC(void) { return 0; }

struct S3D0C4 { PAD(0, 0x28); s8 unk28; };
s32 func_0003D0C4(S3D0C4 *self) { return self->unk28 & 1; }

s32 func_0003D0D0(void) { return 0; }
void func_0003D0D8(void) {}
s32 func_0003D0E0(void) { return 0; }
s32 func_0003D0E8(void) { return 0; }
s32 func_0003D0F0(void) { return 0; }
s32 func_0003D0F8(void) { return 0; }
s32 func_0003D100(void) { return 0; }
void func_0003D108(void) {}

struct S3D110 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0003D110(S3D110 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S3D16C { PAD(0, 0x38); char *unk38; };
char *func_0003D16C(S3D16C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S3D18C { PAD(0, 0x10); VEntry *unk10; };
void func_0003D18C(S3D18C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0003D1B8(void) { return 0; }

struct S3D1C0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003D1C0(S3D1C0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3D1F0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003D1F0(S3D1F0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0003D21C(void) { return 0; }
s32 func_0003D224(void) { return 0; }
f32 func_0003D22C(void) { return 1.0f; }
s32 func_0003D238(void) { return 0; }
s32 func_0003D240(void) { return 1; }
s32 func_0003D248(void) { return 0; }
f32 func_0003D250(void) { return 0.0f; }
void func_0003D258(void) {}
s32 func_0003D260(void) { return -1; }
s32 func_0003D268(void) { return 1; }
f32 func_0003D290(void) { return 0.0f; }
void func_0003D298(void) {}
void func_0003D2A0(void) {}
void func_0003D2A8(void) {}
void func_0003D2B0(void) {}
s32 func_0003D2B8(void) { return 0; }
void func_0003D2C0(void) {}
void func_0003D2C8(void) {}

extern char D_005C14EC[];
char *func_0003D2D0(void) { return D_005C14EC; }

extern char D_0062CF98[];
void func_000C454C(void *, s32);
void func_003844E4(void *);
struct S3D2DC { PAD(0, 0x10); void *unk10; };
void func_0003D2DC(S3D2DC *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062CF98;
        func_000C454C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
struct S3D73C { PAD(0, 0x24); void *unk24; };
void func_0003D73C(S3D73C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006794FC[];
char *func_0003D9A8(void) { return D_006794FC; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_0003D9D4(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_0003DA54(void *self) { return self; }

extern s32 D_00679500;
s32 func_0003DA5C(void) { return D_00679500; }

extern void *D_00679508;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_0003DB4C(void) {
    void *first = D_00679508;
    func_003ABC90(first, *func_00384DA8());
}

void *func_0003DB80(void *self) { return self; }

void *func_0003DB80(void *);
struct S3DB88_0 { PAD(0, 0x28); s32 unk28; };
struct S3DB88 { void *unk0; };
s32 func_0003DB88(S3DB88 *self) { return ((S3DB88_0 *)func_0003DB80(self->unk0))->unk28; }

struct S3DCE8 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0003DCE8(S3DCE8 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0003DD04(void) { return 1; }
void func_0003DD0C(void) {}
void func_0003DD14(void) {}
s32 func_0003DD1C(void) { return 1; }
void func_0003DD24(void) {}
s32 func_0003DD2C(void) { return 0; }
s32 func_0003DD34(void) { return 0; }

struct S3DD3C { PAD(0, 0x28); s8 unk28; };
void func_0003DD3C(S3DD3C *self) { self->unk28 |= 1; }

struct S3DD4C { PAD(0, 0x28); s8 unk28; };
void func_0003DD4C(S3DD4C *self) { self->unk28 &= ~1; }

struct S3DD60 { PAD(0, 0x28); s8 unk28; };
s32 func_0003DD60(S3DD60 *self) { return self->unk28 & 1; }

s32 func_0003DD6C(void) { return 0; }
void func_0003DD74(void) {}
s32 func_0003DD7C(void) { return 0; }
s32 func_0003DD84(void) { return 0; }
s32 func_0003DD8C(void) { return 0; }
s32 func_0003DD94(void) { return 0; }
s32 func_0003DD9C(void) { return 0; }
s32 func_0003DDA4(void) { return 0; }
s32 func_0003DDAC(void) { return 0; }
void func_0003DDB4(void) {}

struct S3DDBC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0003DDBC(S3DDBC *self, u8 value) { self->flag = value; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3D134 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0003D134(S3D134 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S3D270 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0003D270(S3D270 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S3D468 {
    PAD(0, 0x154);
    s32 unk154;
};
extern S3D468 *D_0062989C;
extern char D_006788B0[];
void *func_0003D468(void) {
    s32 temp_a0;

    temp_a0 = D_0062989C->unk154;
    if (temp_a0 != 0) {
        return (void *)(temp_a0 + 0x490);
    }
    return D_006788B0;
}

struct S3DBA8 {
    s32 unk0;
};
s32 func_002DA9B4(s32);
void func_0003DBA8(S3DBA8 *self) {
    func_002DA9B4(*(s32 *)((char *)(s32)func_0003DB80((void *)self->unk0) + 0x2C));
}

struct S3DDE0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0003DDE0(S3DDE0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
