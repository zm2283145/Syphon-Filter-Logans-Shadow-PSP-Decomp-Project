/* Functions between 0x290000 and 0x2A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "inline.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S29011C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
f32 func_0029011C(S29011C *self) {
    return (self->unk10 - self->unk0) * (self->unk14 - self->unk4) * (self->unk18 - self->unk8);
}

struct S290F58 {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    PAD(0x34, 0x50);
    s32 unk50;
    f32 unk54;
    f32 unk58;
};
void func_00290F58(S290F58 *self) {
    self->unk1C = 0;
    self->unk30 = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk50 = 0;
    self->unk54 = 0.0f;
    self->unk58 = 1.0f;
}

struct S290F58;
struct S290F8C {
    PAD(0, 0x18);
    void *unk18;
};
extern char D_0064D4F0[];
void func_00290F58(S290F58 *);
void func_00400898(void *);
void *func_00290F8C(S290F8C *self) {
    func_00400898(self);
    self->unk18 = (void *)D_0064D4F0;
    func_00290F58((S290F58 *)self);
    return self;
}

struct S293A54 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_00293A54(S293A54 *self) {
    return self->unk1C + 0x20;
}

struct S293A60 {
    PAD(0, 0x54);
    f32 unk54;
    f32 unk58;
};
void func_00293A60(S293A60 *self, f32 fparg0, f32 fparg1) {
    self->unk54 = fparg0;
    self->unk58 = fparg1;
}

extern f32 D_006138A0;
void func_00293A6C(void) {
    D_006138A0 = 32.0f;
}

struct S293F28 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern char D_006138B8[];
extern S293F28 D_0069E6C8;
void func_00437838(void *);
void func_00293F28(void) {
    D_0069E6C8.unk8 = 0;
    D_0069E6C8.unk4 = 0;
    D_0069E6C8.unk0 = 0;
    func_00437838(D_006138B8);
}

struct S294054 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00294054(S294054 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S294190 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00294190(S294190 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

void func_00296D3C(s32, s32);
void func_00298974(s32 arg0) {
    func_00296D3C(arg0, 2);
    func_00296D3C(arg0, 1);
    func_00296D3C(arg0, 0);
}

void func_00298E98(s32, s32, s32);
void func_00299014(s32 arg0) {
    func_00298E98(arg0, arg0 + 0xD70, 0);
}

struct S299134 {
    PAD(0, 0xD20);
    s8 unkD20;
};
void func_00299134(S299134 *self) {
    self->unkD20 = (s8)(self->unkD20 | 1);
    self->unkD20 = (s8)(self->unkD20 | 2);
}

struct S299150 {
    PAD(0, 0xD50);
    f32 unkD50;
};
f32 func_00299150(S299150 *self) {
    s32 var_a0;

    var_a0 = 0;
    if (!(self->unkD50 < 0.0f)) {
        var_a0 = 1;
    }
    return (f32)var_a0;
}

struct S299178 {
    PAD(0, 0xD50);
    f32 unkD50;
};
f32 func_00299178(S299178 *self) {
    s32 var_a0;

    var_a0 = 0;
    if (!(self->unkD50 < 1.0f)) {
        var_a0 = 1;
    }
    return (f32)var_a0;
}

struct S299BF0 {
    PAD(0, 0xD50);
    f32 unkD50;
};
void func_00299BF0(S299BF0 *self) {
    self->unkD50 = 0.0f;
}

struct S29F2E4;
struct S29F2E4_1;
struct S29F2E4 {
    s32 unk0;
    s32 unk4;
    f32 unk8;
};
struct S29F2E4_1 {
    s32 unk0;
};
void *func_0029F2E4(S29F2E4 *self, S29F2E4_1 *arg1) {
    s32 var_a2;
    S29F2E4 *var_a1;

    var_a2 = 0;
    self->unk0 = arg1->unk0;
    var_a1 = self;
    do {
        var_a1->unk4 = 0;
        var_a2 += 1;
        var_a1 = (S29F2E4 *)((char *)var_a1 + 4);
    } while (var_a2 < 1);
    self->unk8 = -1.0f;
    return self;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S290EF8_1;
struct S290EF8;
struct S290EF8_1 { PAD(0, 0x18); };
struct S290EF8 : Virtuals<S290EF8_1, 2> { virtual void v3(s32, s32); };
void func_00290EF8(S290EF8 *self, s32 arg1) {
    self->v3(arg1, arg1);
}

struct S299C70;
struct S299C70 { s32 unk0; PAD(4, 8); f32 unk8; f32 unkC; };
void func_00299C70(S299C70 *self) {
    if (notEqual(self->unk0 & 2, 0)) {
        self->unkC = self->unk8;
    }
}

struct S29C6B0_1;
struct S29C6B0;
struct S29C6B0_1 { s32 unk0; u8 unk4; PAD(5, 0x1C); };
struct S29C6B0 : Virtuals<S29C6B0_1, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_0029C6B0(S29C6B0 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S29C754_1;
struct S29C754;
struct S29C754_1 { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S29C754 : Virtuals<S29C754_1, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_0029C754(S29C754 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S29F264;
struct S29F264_2;
struct S29F264_1;
struct S29F264 {
    PAD(0, 0x1130);
    void *unk1130;
    PAD(0x1134, 0x1140);
    void *unk1140;
    s32 unk1144;
    void *unk1148;
};
struct S29F264_2 { PAD(0, 4); void *unk4; };
struct S29F264_1 { S29F264_2 *unk0; };
extern char D_00660340[];
extern char D_00660370[];
void func_0029E5B8(void *, void *);
S29F264 *func_0029F264(S29F264 *self, S29F264_1 *arg1) {
    func_0029E5B8(self, arg1);
    self->unk1130 = D_00660340;
    self->unk1148 = 0;
    self->unk1144 = 0;
    self->unk1140 = arg1;
    if (arg1) {
        S29F264_2 *value = arg1->unk0;
        if (value) {
            self->unk1148 = value;
            value->unk4 = (char *)self + 0x1140;
            arg1->unk0 = (S29F264_2 *)((char *)self + 0x1140);
        } else {
            arg1->unk0 = (S29F264_2 *)((char *)self + 0x1140);
        }
        self->unk1140 = arg1;
    }
    self->unk1130 = D_00660370;
    return self;
}

struct S29F478_1;
struct S29F478;
struct S29F478_1 { s32 unk0; PAD(4, 0x1C); };
struct S29F478 : Virtuals<S29F478_1, 1> { virtual void v2(s32); };
void func_0029F478(S29F478 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0xC);
    }
}

struct S29F4CC_1;
struct S29F4CC;
struct S29F4CC_1 { s32 unk0; PAD(4, 0x1C); };
struct S29F4CC : Virtuals<S29F4CC_1, 1> { virtual void v2(s32); };
void func_0029F4CC(S29F4CC *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

struct S29F6E8_1;
struct S29F6E8;
struct S29F6E8_1 { s32 unk0; PAD(4, 0x54); };
struct S29F6E8 : Virtuals<S29F6E8_1, 1> { virtual void v2(s32); };
void func_0029F6E8(S29F6E8 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0x20);
    }
}

struct S29F73C_1;
struct S29F73C;
struct S29F73C_1 { s32 unk0; PAD(4, 0x54); };
struct S29F73C : Virtuals<S29F73C_1, 1> { virtual void v2(s32); };
void func_0029F73C(S29F73C *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

}
