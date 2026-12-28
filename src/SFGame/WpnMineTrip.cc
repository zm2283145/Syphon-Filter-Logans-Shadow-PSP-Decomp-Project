/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S263E1C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00263E1C(S263E1C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00263E38(void) { return 1; }
s32 func_00263E40(void) { return 1; }
void func_00263E48(void) {}

struct S263E50 { PAD(0, 0x28); s8 unk28; };
s32 func_00263E50(S263E50 *self) { return self->unk28 & 1; }

s32 func_00263E5C(void) { return 0; }
void func_00263E64(void) {}
s32 func_00263E6C(void) { return 0; }
s32 func_00263E74(void) { return 0; }
s32 func_00263E7C(void) { return 0; }
s32 func_00263E84(void) { return 0; }
void func_00263E8C(void) {}

struct S263E94 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00263E94(S263E94 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S263EF0 { PAD(0, 0x38); char *unk38; };
char *func_00263EF0(S263EF0 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S263F10 { PAD(0, 0x10); VEntry *unk10; };
void func_00263F10(S263F10 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S263F3C { PAD(0, 0x10); VEntry *unk10; };
void func_00263F3C(S263F3C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S263F6C { PAD(0, 0x10); VEntry *unk10; };
void func_00263F6C(S263F6C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00263F98(void) { return 0; }
f32 func_00263FA0(void) { return 1.0f; }
s32 func_00263FAC(void) { return 0; }
s32 func_00263FB4(void) { return 1; }
s32 func_00263FBC(void) { return 0; }
f32 func_00263FC4(void) { return 0.0f; }
void func_00263FCC(void) {}
s32 func_00263FD4(void) { return -1; }
f32 func_00263FFC(void) { return 0.0f; }
void func_00264004(void) {}
void func_0026400C(void) {}

struct S264438 { PAD(0, 0x28); s8 unk28; };
void func_00264438(S264438 *self) { self->unk28 |= 1; }

struct S264448 { PAD(0, 0x28); s8 unk28; };
void func_00264448(S264448 *self) { self->unk28 &= ~1; }

struct S26449C { PAD(0, 0x50); s32 unk50; };
void func_0026449C(S26449C *self, s32 value) { self->unk50 = value; }

struct S2644A4 { PAD(0, 0x7e); s8 unk7E; };
void func_002644A4(S2644A4 *self, s32 value) { self->unk7E = value; }

struct S2644AC { PAD(0, 0x4c); s32 unk4C; };
s32 func_002644AC(S2644AC *self) { return self->unk4C; }

struct S2644B4 { PAD(0, 0x4c); s32 unk4C; };
s32 func_002644B4(S2644B4 *self) { return self->unk4C; }

s32 func_002644BC(void) { return 1; }
s32 func_00264530(void) { return 0; }
void func_00264538(void) {}
s32 func_00264540(void) { return 1; }
s32 func_00264548(void) { return 0; }
void func_00264550(void) {}
s32 func_00264558(void) { return 0; }
void func_00264560(void) {}
s32 func_00264568(void) { return 0; }
s32 func_00264570(void) { return 0; }
void func_00264578(void) {}
s32 func_00264580(void) { return 1; }
s32 func_00264588(void) { return 0; }
s32 func_00264590(void) { return 0; }
s32 func_00264598(void) { return 0; }
s32 func_002645A0(void) { return 0; }
s32 func_002645A8(void) { return 0; }
s32 func_002645B0(void) { return 0; }
s32 func_002645B8(void) { return 0; }
s32 func_002645C0(void) { return 0; }
s32 func_002645C8(void) { return 0; }
s32 func_002645D0(void) { return 0; }
s32 func_002645D8(void) { return 0; }
s32 func_002645E0(void) { return 0; }
s32 func_002645E8(void) { return 0; }
void func_002645F0(void) {}
s32 func_002645F8(void) { return 0; }
void func_00264600(void) {}
void func_00264608(void) {}
s32 func_00264610(void) { return 0; }
void func_00264618(void) {}
void func_00264620(void) {}
s32 func_00264628(void) { return 0; }
void func_00264630(void) {}

struct S264638 { PAD(0, 0xc); VEntry *unkC; };
void func_00264638(S264638 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

f32 func_00264664(void) { return 0.0f; }
void func_0026466C(void) {}

struct S264A24 { PAD(0, 0xa4); s32 unkA4; };
s32 func_00264A24(S264A24 *self) { return self->unkA4; }

s32 func_00264A2C(void) { return 1; }
void func_00264A34(void) {}
s32 func_00264A3C(void) { return 1; }

struct S264A44 { PAD(0, 0x1c); s32 unk1C; };
s32 func_00264A44(S264A44 *self) { return self->unk1C; }

struct S264A4C { PAD(0, 0x1c); s32 unk1C; };
s32 func_00264A4C(S264A4C *self) { return self->unk1C; }

s32 func_00264C1C(void) { return 1; }
s32 func_00264C24(void) { return 0; }
s32 func_00264C2C(void) { return 1; }
s32 func_00264C34(void) { return 0; }
s32 func_00264C3C(void) { return 0; }

struct S264C50 { PAD(0, 0x18); u8 unk18; };
u8 func_00264C50(S264C50 *self) { return self->unk18; }

struct S264C58 { PAD(0, 0x20); f32 unk20; };
f32 func_00264C58(S264C58 *self) { return self->unk20; }

s32 func_00264C60(void) { return 1; }
void func_00264C68(void) {}
s32 func_00264C70(void) { return 1; }
void func_00264C78(void) {}
s32 func_0026532C(void) { return 3; }

extern f32 D_00612E44;
f32 func_00265450(void) { return D_00612E44; }

struct S265970 { PAD(0, 0xc0); f32 unkC0; };
f32 func_00265970(S265970 *self) { return self->unkC0; }

extern char D_0064A728[];
void func_00256790(void *, s32);
void func_003844E4(void *);
struct S265C10 { PAD(0, 0xc); void *unkC; };
void func_00265C10(S265C10 *self, s32 flags) {
    if (self) {
        self->unkC = D_0064A728;
        func_00256790(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00265C6C(void) { return 1; }
s32 func_00265C74(void) { return 0; }

struct S265DA0 { PAD(0, 0x18); s8 unk18; };
void func_00265DA0(S265DA0 *self) { self->unk18 = 0; }

extern f32 D_00612E40;
f32 func_00265DA8(void) { return D_00612E40; }

void func_0026A1C4(void) {}

extern char D_005E0894[];
char *func_005B94BC(void) { return D_005E0894; }

extern char D_005E08BC[];
char *func_005B94C8(void) { return D_005E08BC; }

extern char D_005E08E4[];
char *func_005B94D4(void) { return D_005E08E4; }

extern char D_005E090C[];
char *func_005B94E0(void) { return D_005E090C; }

extern char D_005E0930[];
char *func_005B94EC(void) { return D_005E0930; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S263EB8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00263EB8(S263EB8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S263FDC {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00263FDC(S263FDC *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S26445C_1;
struct S26445C;
struct S26445C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S26445C {
    PAD(0, 0x4C);
    S26445C_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0026445C(S26445C *self) {
    VEntry *entry;
    s32 var_v0;
    S26445C_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S2644C4 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002644C4(S2644C4 *self) {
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

struct S264A54 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_00264A54(S264A54 *self) {
    return self->unk1C > 0;
}

struct S264BC0 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E085C[];
void func_003ED944(s32, s32, void *, ...);
void func_00264BC0(S264BC0 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E085C, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S264C44 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_00264C44(S264C44 *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S26588C {
    PAD(0, 0xB4);
    s32 unkB4;
    PAD(0xB8, 0xBA);
    u16 unkBA;
};
s32 func_0026588C(S26588C *self) {
    return self->unkB4 + (s32)((f32)self->unkBA * 0.5f) * 0x10;
}

struct S265BD8 {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x18);
    s8 unk18;
};
s32 func_002566F8(void *, s32, s32, s32);
void *func_00265BD8(S265BD8 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_002566F8(self, arg1, arg2, arg3);
    self->unkC = (void *)D_0064A728;
    self->unk18 = 0;
    return self;
}

struct S265D58_1;
struct S265D58;
struct S265D58_1 {
    PAD(0, 8);
    u8 unk8;
};
struct S265D58 {
    PAD(0, 0x10);
    S265D58_1 *unk10;
    PAD(0x14, 0x20);
    f32 unk20;
};
extern s32 D_00629D20;
void func_0012D410(s32, s32, f32);
s32 func_00265D58(S265D58 *self, f32 fparg0) {
    self->unk20 = self->unk20 + fparg0;
    if (self->unk10->unk8 != 0) {
        func_0012D410(D_00629D20, 0, 0.5f);
    }
    return 0;
}

}
