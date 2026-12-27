/* More small functions that Logan's Shadow shares with Combat Ops.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

/* 0x04E2B0 */
struct S4E2B0_20 { PAD(0, 8); void *unk8; };
struct S4E2B0_4 { PAD(0, 0x20); S4E2B0_20 *unk20; };
struct S4E2B0_0 { PAD(0, 4); void *unk4; };
struct S4E2B0 {
    S4E2B0_0 *unk0;
    S4E2B0_4 *unk4;
    PAD(8, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
    u8 unk18;
};
s32 func_000A3F50(void *, s32, u8);
void func_00373098(void *, s32, s32);
void func_0004E2B0(S4E2B0 *self) {
    void *a = self->unk0->unk4;
    if (a) {
        func_00373098(self->unk4->unk20->unk8, func_000A3F50(a, self->unk10, self->unk18), 1);
    }
}

/* 0x0514A8 */
extern void *D_00628A68;
extern void *D_00628A70;
extern char D_005C2968[];
extern char D_00605EDA[];
void func_003DE13C(void *);
void func_003ED944(char *, s32, const char *, ...);
void func_002F380C(void *, char *);
void func_000514A8(void) {
    char text[128];
    func_003DE13C(D_00628A70);
    func_003ED944(text, 127, D_005C2968, D_00605EDA);
    func_002F380C(D_00628A68, text);
}

/* 0x05BEB8 */
extern u8 D_00605078;
void *func_002DE1D8(void);
void func_002EDDE4(void *, s32, s32, s32);
void func_0005BEB8(u8 value) {
    if (func_002DE1D8()) {
        func_002EDDE4(func_002DE1D8(), 0x23, !value, 0);
    }
    D_00605078 = value;
}

/* 0x061AF0 */
struct S61AF0 { PAD(0, 0x44); s32 unk44; };
struct S2E6D94 { PAD(0, 0xC); u16 unkC; };
extern char D_005C3AD8[];
void *func_002DE1E4(void);
S2E6D94 *func_002E6D94(void *, char *);
bool func_00061AF0(S61AF0 *self) {
    if (!self->unk44) {
        S2E6D94 *p = func_002E6D94(func_002DE1E4(), D_005C3AD8);
        if (p) {
            return (p->unkC & 8) != 0;
        }
    }
    return false;
}

/* 0x062C00 */
extern s32 D_0067C438;
extern void (*D_0067C43C)(s32);
f32 func_0006172C(void);
void func_00061E10(s32, f32);
void func_00062C00(s32 flags) {
    if (D_0067C43C) {
        D_0067C43C(flags);
    }
    if (!(flags & 1)) {
        f32 value = func_0006172C();
        func_00061E10(D_0067C438 | 0x50, value);
    }
}

/* 0x063050 */
extern s32 D_00605170[5];
s32 func_00063050(s32 value) {
    if (!value) {
        return 0;
    }
    for (s32 i = 0; i < 5; i++) {
        if (D_00605170[i] >= value) {
            return i + 1;
        }
    }
    return 5;
}

/* 0x06FE88 */
struct S6FC88 { PAD(0, 0x15F0); void *unk15F0; PAD(0x15F4, 0x15FC); s32 unk15FC; };
void func_0006F9CC(S6FC88 *, void *);
void func_0006FE88(S6FC88 *self) {
    if (!(self->unk15FC & 1)) {
        if (self->unk15F0) {
            func_0006F9CC(self, self->unk15F0);
            self->unk15F0 = 0;
        }
    }
}

/* 0x07439C to 0x0777F4: short forms of functions that take the object in D_00629E50 */
struct S629E50 { PAD(0, 0x408); s32 unk408; };
extern S629E50 *D_00629E50;
s32 func_00074244(S629E50 *, s32, s32);
s32 func_000746E8(S629E50 *, s32, s32);
s32 func_00074854(S629E50 *, s32);
s32 func_00075620(S629E50 *, s32, s32);
s32 func_00075688(S629E50 *, s32, s32);
s32 func_000756B0(S629E50 *, s32, s32);
s32 func_000757C8(S629E50 *, s32);
s32 func_00075808(S629E50 *, s32);
s32 func_000759CC(S629E50 *, s32, s32);
s32 func_00075C20(S629E50 *, s32);
s32 func_0007439C(s32 a) { return func_00074244(D_00629E50, a, 2); }
s32 func_000743C4(s32 a) { return func_00074244(D_00629E50, a, 3); }
s32 func_0007482C(s32 a) { return func_000746E8(D_00629E50, 2, a); }
s32 func_00074930(void) { return func_00074854(D_00629E50, 5); }
s32 func_00074978(void) { return func_00074854(D_00629E50, 3); }
s32 func_00074A08(void) { return func_00074854(D_00629E50, 7); }

s32 func_00076D2C(void *self, s32 a) {
    if (a) {
        return func_000757C8(D_00629E50, 0);
    }
    return 0;
}
s32 func_00076F84(void *self, s32 a) {
    return func_00075688(D_00629E50, a, 5) + func_00075688(D_00629E50, a, 4);
}
s32 func_00077018(void *self, s32 a) { return func_00075688(D_00629E50, a, 2); }
s32 func_00077108(void *self, s32 a) {
    if (a) {
        return func_00075620(D_00629E50, a, 6);
    }
    return 0;
}
s32 func_00077148(void *self, s32 a) { return func_00075688(D_00629E50, a, 6); }
s32 func_0007716C(void *self, s32 a) {
    if (a) {
        return func_00075620(D_00629E50, a, 1) + func_00075620(D_00629E50, a, 0);
    }
    return 0;
}
s32 func_000771CC(void *self, s32 a) {
    return func_00075688(D_00629E50, a, 1) + func_00075688(D_00629E50, a, 3);
}
s32 func_0007738C(void *self, s32 a, s32 b) {
    s32 result = 0;
    if (b) {
        result = func_000756B0(D_00629E50, a, b);
    }
    return result;
}
s32 func_000773DC(void *self, s32 a) {
    s32 result = 0;
    if (a) {
        result = func_00075808(D_00629E50, a);
    }
    return result;
}
s32 func_00077474(void *self, s32 index) {
    if (index >= 0 && index < D_00629E50->unk408) {
        return func_000759CC(D_00629E50, index, 1);
    }
    return 0;
}
s32 func_000777F4(void *self, s32 index) {
    if (index >= 0 && index < D_00629E50->unk408) {
        return func_00075C20(D_00629E50, 1);
    }
    return 0;
}

/* 0x076A94 */
extern char D_006765E0[];
void func_0004F4BC(void *, s32);
void func_00076A94(void) { func_0004F4BC(D_006765E0, 0x14); }

/* 0x077D9C, 0x077DF4: the second keeps a value in $t0 across its call to the
   first, so both must be compiled together. */
extern s32 D_006058D8;
s32 func_000755F0(S629E50 *, s16);
bool func_00077D9C(void) {
    return D_006058D8 == 0 || D_006058D8 == 1 || D_006058D8 == 7 || D_006058D8 == 8 ||
           D_006058D8 == 2 || D_006058D8 == 9 || D_006058D8 == 10;
}

s32 func_00077DF4(void *self, s16 a) {
    if (func_00077D9C()) {
        return func_000755F0(D_00629E50, a);
    }
    return 0;
}

/* 0x07999C */
void func_002D6358(void);
void func_002D6560(void);
void func_002D6580(void);
void func_0007999C(void) {
    func_002D6358();
    func_002D6560();
    func_002D6580();
}

/* 0x07B154 */
struct S676A40 { PAD(0, 0x220); u32 unk220; };
extern S676A40 D_00676A40;
void func_003FECF4(S676A40 *, s32, s32);
void func_003A8A7C(void *, void *);
void func_0007B154(void *self, void *arg) {
    if (D_00676A40.unk220 >= 2) {
        func_003FECF4(&D_00676A40, 2, 0);
        func_003A8A7C(self, arg);
    }
}

/* 0x07B518, 0x07B558 */
class S6298A0 {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};
struct S7B518 { PAD(0, 0xD); s8 unkD; };
extern S6298A0 *D_006298A0;
void func_0007B518(S7B518 *self) {
    if (self->unkD & 1) {
        D_006298A0->v10();
    }
}
void func_0007B558(S7B518 *self) {
    if (self->unkD & 1) {
        D_006298A0->v11();
    }
}

/* 0x07FA38 */
struct S44C7D8_130 { s8 unk0; s8 unk1; };
struct S44C7D8 { PAD(0, 0x130); S44C7D8_130 *unk130; };
S44C7D8 *func_0044C7D8(void);
s32 func_0007FA38(void) {
    S44C7D8 *p = func_0044C7D8();
    return p ? p->unk130->unk1 : -1;
}

}
