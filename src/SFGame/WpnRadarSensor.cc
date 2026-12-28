/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_0026A204(void) { return 0; }
s32 func_0026A20C(void) { return 0; }
void func_0026A214(void) {}
s32 func_0026A21C(void) { return 1; }
s32 func_0026A224(void) { return 1; }
s32 func_0026A22C(void) { return 1; }
s32 func_0026A234(void) { return 0; }
s32 func_0026A23C(void) { return 0; }
s32 func_0026A244(void) { return 0; }
s32 func_0026A24C(void) { return 0; }
s32 func_0026A254(void) { return 0; }
s32 func_0026A25C(void) { return 0; }
s32 func_0026A264(void) { return 0; }
s32 func_0026A26C(void) { return 0; }
s32 func_0026A274(void) { return 0; }
s32 func_0026A27C(void) { return 0; }
s32 func_0026A284(void) { return 0; }
s32 func_0026A28C(void) { return 0; }
s32 func_0026A294(void) { return 0; }
s32 func_0026A2AC(void) { return 1; }

struct S26A2C4 { PAD(0, 0x10); s32 unk10; };
void func_0026A2C4(S26A2C4 *self, s32 value) { self->unk10 = value; }

struct S26A2CC { PAD(0, 0x54); s32 unk54; };
s32 func_0026A2CC(S26A2CC *self) { return self->unk54; }

struct S26A2D4 { PAD(0, 0x58); s32 unk58; };
s32 func_0026A2D4(S26A2D4 *self) { return self->unk58; }

extern char D_0064A9F8[];
void func_00247E58(void *, s32);
void func_003844E4(void *);
struct S26A43C { PAD(0, 0xc); void *unkC; };
void func_0026A43C(S26A43C *self, s32 flags) {
    if (self) {
        self->unkC = D_0064A9F8;
        func_00247E58(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005E0A38[];
void func_002D712C(void *);
void func_0026A588(void) {
    func_002D712C(D_005E0A38);
}

struct S26A904 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0026A904(S26A904 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0026A920(void) { return 0; }
s32 func_0026A928(void) { return 1; }
void func_0026A930(void) {}
void func_0026A938(void) {}
void func_0026A940(void) {}
void func_0026A948(void) {}
s32 func_0026A950(void) { return 1; }
void func_0026A958(void) {}

struct S26A960 { PAD(0, 0x28); s8 unk28; };
s32 func_0026A960(S26A960 *self) { return self->unk28 & 1; }

s32 func_0026A96C(void) { return 0; }
void func_0026A974(void) {}
s32 func_0026A97C(void) { return 0; }
s32 func_0026A984(void) { return 0; }
s32 func_0026A98C(void) { return 0; }
s32 func_0026A994(void) { return 0; }
void func_0026A99C(void) {}

struct S26A9A4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0026A9A4(S26A9A4 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S26AA00 { PAD(0, 0x38); char *unk38; };
char *func_0026AA00(S26AA00 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S26AA20 { PAD(0, 0x10); VEntry *unk10; };
void func_0026AA20(S26AA20 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S26AA4C { PAD(0, 0x10); VEntry *unk10; };
void func_0026AA4C(S26AA4C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S26AA7C { PAD(0, 0x10); VEntry *unk10; };
void func_0026AA7C(S26AA7C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0026AAA8(void) { return 0; }
f32 func_0026AAB0(void) { return 1.0f; }
s32 func_0026AABC(void) { return 0; }
s32 func_0026AAC4(void) { return 1; }
s32 func_0026AACC(void) { return 0; }
f32 func_0026AAD4(void) { return 0.0f; }
void func_0026AADC(void) {}
s32 func_0026AAE4(void) { return -1; }
f32 func_0026AB0C(void) { return 0.0f; }
void func_0026AB14(void) {}
void func_0026AB1C(void) {}

struct S26ABE8 { PAD(0, 0x28); s8 unk28; };
void func_0026ABE8(S26ABE8 *self) { self->unk28 |= 1; }

struct S26ABF8 { PAD(0, 0x28); s8 unk28; };
void func_0026ABF8(S26ABF8 *self) { self->unk28 &= ~1; }

struct S26AC4C { PAD(0, 0x50); s32 unk50; };
void func_0026AC4C(S26AC4C *self, s32 value) { self->unk50 = value; }

struct S26AC54 { PAD(0, 0x7e); s8 unk7E; };
void func_0026AC54(S26AC54 *self, s32 value) { self->unk7E = value; }

struct S26AC5C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0026AC5C(S26AC5C *self) { return self->unk4C; }

struct S26AC64 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0026AC64(S26AC64 *self) { return self->unk4C; }

s32 func_0026AC6C(void) { return 1; }
s32 func_0026ACE0(void) { return 0; }
void func_0026ACE8(void) {}
s32 func_0026ACF0(void) { return 1; }
s32 func_0026ACF8(void) { return 0; }
void func_0026AD00(void) {}
s32 func_0026AD08(void) { return 0; }
void func_0026AD10(void) {}
s32 func_0026AD18(void) { return 0; }
s32 func_0026AD20(void) { return 0; }
void func_0026AD28(void) {}
s32 func_0026AD30(void) { return 1; }
s32 func_0026AD38(void) { return 0; }
s32 func_0026AD40(void) { return 0; }
s32 func_0026AD48(void) { return 0; }
s32 func_0026AD50(void) { return 0; }
s32 func_0026AD58(void) { return 0; }
s32 func_0026AD60(void) { return 0; }
s32 func_0026AD68(void) { return 0; }
s32 func_0026AD70(void) { return 0; }
s32 func_0026AD78(void) { return 0; }
s32 func_0026AD80(void) { return 0; }
s32 func_0026AD88(void) { return 0; }
s32 func_0026AD90(void) { return 0; }
s32 func_0026AD98(void) { return 0; }
void func_0026ADA0(void) {}
s32 func_0026ADA8(void) { return 0; }
void func_0026ADB0(void) {}
void func_0026ADB8(void) {}
s32 func_0026ADC0(void) { return 0; }
void func_0026ADC8(void) {}
void func_0026ADD0(void) {}
s32 func_0026ADD8(void) { return 0; }
void func_0026ADE0(void) {}

struct S26ADE8 { PAD(0, 0xc); VEntry *unkC; };
void func_0026ADE8(S26ADE8 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

f32 func_0026AE14(void) { return 0.0f; }
void func_0026AE1C(void) {}
void func_0026B1D4(void) {}
s32 func_0026B1DC(void) { return 0; }

struct S26B1E4 { PAD(0, 0xa4); s32 unkA4; };
s32 func_0026B1E4(S26B1E4 *self) { return self->unkA4; }

struct S26B1EC_94 { PAD(0, 0x168); f32 unk168; };
struct S26B1EC { PAD(0, 0x94); S26B1EC_94 *unk94; };
f32 func_0026B1EC(S26B1EC *self) { return self->unk94->unk168; }

void func_003F97B0(void *);
struct S26B1F8 { PAD(0, 0x34); void *unk34; };
void func_0026B1F8(S26B1F8 *self) { func_003F97B0(self->unk34); }

void func_0026B214(void) {}
void func_0026B21C(void) {}
s32 func_0026B224(void) { return 1; }

struct S26B22C { PAD(0, 0x1c); s32 unk1C; };
s32 func_0026B22C(S26B22C *self) { return self->unk1C; }

struct S26B234 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0026B234(S26B234 *self) { return self->unk1C; }

s32 func_0026B404(void) { return 1; }
s32 func_0026B40C(void) { return 0; }
s32 func_0026B414(void) { return 1; }
s32 func_0026B41C(void) { return 0; }
s32 func_0026B424(void) { return 0; }

struct S26B438 { PAD(0, 0x18); u8 unk18; };
u8 func_0026B438(S26B438 *self) { return self->unk18; }

struct S26B440 { PAD(0, 0x20); f32 unk20; };
f32 func_0026B440(S26B440 *self) { return self->unk20; }

s32 func_0026B908(void) { return 5; }
s32 func_0026B910(void) { return 1; }

extern f32 D_00612EE4;
f32 func_0026BA64(void) { return D_00612EE4; }

s32 func_0026C568(void) { return 0; }
s32 func_0026C570(void) { return 1; }

extern f32 D_00612EE0;
f32 func_0026C868(void) { return D_00612EE0; }

s32 func_0026C874(void) { return 0; }

extern char D_005E0C64[];
char *func_005B94F8(void) { return D_005E0C64; }

extern char D_005E0C8C[];
char *func_005B9504(void) { return D_005E0C8C; }

extern char D_005E0CB8[];
char *func_005B9510(void) { return D_005E0CB8; }

extern char D_005E0CE4[];
char *func_005B951C(void) { return D_005E0CE4; }

extern char D_005E0D08[];
char *func_005B9528(void) { return D_005E0D08; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S26A29C {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_0026A29C(S26A29C *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S26A2B4 {
    PAD(0, 0x14);
    s32 unk14;
};
void func_0026A2B4(S26A2B4 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S26A498 {
    PAD(0, 0x50);
    s32 unk50;
    s32 unk54;
};
s32 func_00250874(void *, s32, s32, f32);
void func_00250AA0(void *, s32, s32);
s32 func_0026A498(S26A498 *self, s32 arg1, s32 arg2, f32 fparg0) {
    if (self->unk54 == 0) {
        return func_00250874(self, arg1, arg2, fparg0);
    }
    func_00250AA0(self, arg1, self->unk50);
    return 1;
}

extern char D_00612ECC[];
s32 func_0026A570(s32 arg0, s32 arg1) {
    return *(s32 *)((char *)((char *)D_00612ECC + arg1 * 4));
}

extern f32 D_00612EC8;
void func_0026A5C8(void) {
    D_00612EC8 = 32.0f;
}

struct S26A9C8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0026A9C8(S26A9C8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S26AAEC {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0026AAEC(S26AAEC *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S26AC0C_1;
struct S26AC0C;
struct S26AC0C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S26AC0C {
    PAD(0, 0x4C);
    S26AC0C_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0026AC0C(S26AC0C *self) {
    VEntry *entry;
    s32 var_v0;
    S26AC0C_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S26AC74 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0026AC74(S26AC74 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;

    entry = &self->unk10[24];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[24];
        var_s1 = *(s32 *)((char *)((void *(*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x54);
    }
    return var_s1;
}

struct S26B23C {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_0026B23C(S26B23C *self) {
    return self->unk1C > 0;
}

struct S26B3A8 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E0B4C[];
void func_003ED944(s32, s32, void *, ...);
void func_0026B3A8(S26B3A8 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E0B4C, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S26B42C {
    PAD(0, 0x18);
    s8 unk18;
};
void func_0026B42C(S26B42C *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S26C7A0_1;
struct S26C7A0;
struct S26C7A0_1 {
    PAD(0, 8);
    u8 unk8;
};
struct S26C7A0 {
    PAD(0, 0x10);
    S26C7A0_1 *unk10;
    PAD(0x14, 0x20);
    f32 unk20;
};
extern s32 D_00629D20;
void func_0012D410(s32, s32, f32);
s32 func_0026C7A0(S26C7A0 *self, f32 fparg0) {
    self->unk20 = self->unk20 + fparg0;
    if (self->unk10->unk8 != 0) {
        func_0012D410(D_00629D20, 0, 0.5f);
    }
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S26A1CC_1;
struct S26A1CC;
struct S26A1CC_1 { PAD(0, 0xB8); s32 unkB8; };
struct S26A1CC { S26A1CC_1 *unk0; };
void func_002476A0(void *, s32);
void func_0026A1CC(S26A1CC *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0(self, arg1);
    }
}

struct S26A5A8_2;
struct S26A5A8_1;
struct S26A5A8;
struct S26A5A8_2 { PAD(0, 0x100); s32 unk100; };
struct S26A5A8_1 { PAD(0, 0x100); s32 unk100; };
struct S26A5A8 { S26A5A8_1 *unk0; PAD(4, 0x50); S26A5A8_2 *unk50; };
s32 func_0026A5A8(S26A5A8 *self, s32 arg1) {
    if (arg1) {
        return self->unk50->unk100;
    }
    return self->unk0->unk100;
}

}
