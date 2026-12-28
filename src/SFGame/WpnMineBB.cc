/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S25B2FC { PAD(0, 0x38); char *unk38; };
char *func_0025B2FC(S25B2FC *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S25B31C { PAD(0, 0x10); VEntry *unk10; };
void func_0025B31C(S25B31C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S25B348 { PAD(0, 0x10); VEntry *unk10; };
void func_0025B348(S25B348 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S25B378 { PAD(0, 0x10); VEntry *unk10; };
void func_0025B378(S25B378 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0025B3A4(void) { return 0; }
f32 func_0025B3AC(void) { return 1.0f; }
s32 func_0025B3B8(void) { return 0; }
s32 func_0025B3C0(void) { return 1; }
s32 func_0025B3C8(void) { return 0; }
f32 func_0025B3D0(void) { return 0.0f; }
void func_0025B3D8(void) {}
s32 func_0025B3E0(void) { return -1; }
f32 func_0025B408(void) { return 0.0f; }
void func_0025B410(void) {}
void func_0025B418(void) {}

struct S25B844 { PAD(0, 0x28); s8 unk28; };
void func_0025B844(S25B844 *self) { self->unk28 |= 1; }

struct S25B854 { PAD(0, 0x28); s8 unk28; };
void func_0025B854(S25B854 *self) { self->unk28 &= ~1; }

struct S25B8A8 { PAD(0, 0x50); s32 unk50; };
void func_0025B8A8(S25B8A8 *self, s32 value) { self->unk50 = value; }

struct S25B8B0 { PAD(0, 0x7e); s8 unk7E; };
void func_0025B8B0(S25B8B0 *self, s32 value) { self->unk7E = value; }

struct S25B8B8 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025B8B8(S25B8B8 *self) { return self->unk4C; }

struct S25B8C0 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025B8C0(S25B8C0 *self) { return self->unk4C; }

s32 func_0025B8C8(void) { return 1; }
s32 func_0025B93C(void) { return 0; }
void func_0025B944(void) {}
s32 func_0025B94C(void) { return 1; }
s32 func_0025B954(void) { return 0; }
void func_0025B95C(void) {}
s32 func_0025B964(void) { return 0; }
void func_0025B96C(void) {}
s32 func_0025B974(void) { return 0; }
s32 func_0025B97C(void) { return 0; }
void func_0025B984(void) {}
s32 func_0025B98C(void) { return 1; }
s32 func_0025B994(void) { return 0; }
s32 func_0025B99C(void) { return 0; }
s32 func_0025B9A4(void) { return 0; }
s32 func_0025B9AC(void) { return 0; }
s32 func_0025B9B4(void) { return 0; }
s32 func_0025B9BC(void) { return 0; }
s32 func_0025B9C4(void) { return 0; }
s32 func_0025B9CC(void) { return 0; }
s32 func_0025B9D4(void) { return 0; }
s32 func_0025B9DC(void) { return 0; }
s32 func_0025B9E4(void) { return 0; }
s32 func_0025B9EC(void) { return 0; }
s32 func_0025B9F4(void) { return 0; }
void func_0025B9FC(void) {}
s32 func_0025BA04(void) { return 0; }
void func_0025BA0C(void) {}
void func_0025BA14(void) {}
s32 func_0025BA1C(void) { return 0; }
void func_0025BA24(void) {}
void func_0025BA2C(void) {}
s32 func_0025BA34(void) { return 0; }
void func_0025BA3C(void) {}

struct S25BA44 { PAD(0, 0xc); VEntry *unkC; };
void func_0025BA44(S25BA44 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

f32 func_0025BA70(void) { return 0.0f; }
void func_0025BA78(void) {}

struct S25BE30 { PAD(0, 0xa4); s32 unkA4; };
s32 func_0025BE30(S25BE30 *self) { return self->unkA4; }

f32 func_0025BE38(void) { return 0.0f; }
s32 func_0025BE40(void) { return 1; }
s32 func_0025BE48(void) { return 0; }
void func_0025BE50(void) {}
void func_0025BE58(void) {}

struct S25BE60_94 { PAD(0, 0x168); f32 unk168; };
struct S25BE60 { PAD(0, 0x94); S25BE60_94 *unk94; };
f32 func_0025BE60(S25BE60 *self) { return self->unk94->unk168; }

void func_003F97B0(void *);
struct S25BE6C { PAD(0, 0x34); void *unk34; };
void func_0025BE6C(S25BE6C *self) { func_003F97B0(self->unk34); }

s32 func_0025BE88(void) { return 1; }

struct S25BE90 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025BE90(S25BE90 *self) { return self->unk1C; }

struct S25BE98 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025BE98(S25BE98 *self) { return self->unk1C; }

s32 func_0025C068(void) { return 1; }
s32 func_0025C070(void) { return 0; }
s32 func_0025C078(void) { return 1; }
s32 func_0025C080(void) { return 0; }
s32 func_0025C088(void) { return 0; }

struct S25C09C { PAD(0, 0x18); u8 unk18; };
u8 func_0025C09C(S25C09C *self) { return self->unk18; }

struct S25C0A4 { PAD(0, 0x20); f32 unk20; };
f32 func_0025C0A4(S25C0A4 *self) { return self->unk20; }

s32 func_0025C0AC(void) { return 1; }

extern char D_00649488[];
void func_00256604(void *, s32);
void func_003844E4(void *);
struct S25C230 { PAD(0, 0x10); void *unk10; };
void func_0025C230(S25C230 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00649488;
        func_00256604(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0025C28C(void) { return 8; }

extern char D_006497F0[];
void func_00256790(void *, s32);
struct S25CDA4 { PAD(0, 0xc); void *unkC; };
void func_0025CDA4(S25CDA4 *self, s32 flags) {
    if (self) {
        self->unkC = D_006497F0;
        func_00256790(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0025CE00(void) { return 1; }
s32 func_0025CE08(void) { return 0; }

struct S25CF34 { PAD(0, 0x18); s8 unk18; };
void func_0025CF34(S25CF34 *self) { self->unk18 = 0; }

extern f32 D_00612C68;
f32 func_0025CF3C(void) { return D_00612C68; }

struct S25E73C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0025E73C(S25E73C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0025E758(void) { return 1; }
s32 func_0025E760(void) { return 1; }
void func_0025E768(void) {}

struct S25E770 { PAD(0, 0x28); s8 unk28; };
s32 func_0025E770(S25E770 *self) { return self->unk28 & 1; }

s32 func_0025E77C(void) { return 0; }
void func_0025E784(void) {}
s32 func_0025E78C(void) { return 0; }
s32 func_0025E794(void) { return 0; }
s32 func_0025E79C(void) { return 0; }
s32 func_0025E7A4(void) { return 0; }
void func_0025E7AC(void) {}

struct S25E7B4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0025E7B4(S25E7B4 *self, u8 value) { self->flag = value; }

extern char D_005B9230[];
char *func_005B936C(void) { return D_005B9230; }

extern char D_005B9254[];
char *func_005B9378(void) { return D_005B9254; }

extern char D_005B927C[];
char *func_005B9384(void) { return D_005B927C; }

extern char D_005B92A0[];
char *func_005B9390(void) { return D_005B92A0; }

extern char D_005B92C0[];
char *func_005B939C(void) { return D_005B92C0; }

extern char D_005B92E4[];
char *func_005B93A8(void) { return D_005B92E4; }

extern char D_005B9304[];
char *func_005B93B4(void) { return D_005B9304; }

extern char D_005B9324[];
char *func_005B93C0(void) { return D_005B9324; }

extern char D_005B9348[];
char *func_005B93CC(void) { return D_005B9348; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S25B3E8 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0025B3E8(S25B3E8 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S25B868_1;
struct S25B868;
struct S25B868_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S25B868 {
    PAD(0, 0x4C);
    S25B868_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0025B868(S25B868 *self) {
    VEntry *entry;
    s32 var_v0;
    S25B868_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S25B8D0 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0025B8D0(S25B8D0 *self) {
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

struct S25BEA0 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_0025BEA0(S25BEA0 *self) {
    return self->unk1C > 0;
}

struct S25C00C {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E0450[];
void func_003ED944(s32, s32, void *, ...);
void func_0025C00C(S25C00C *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E0450, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S25C090 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_0025C090(S25C090 *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S25CD6C {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x18);
    s8 unk18;
};
s32 func_002566F8(void *, s32, s32, s32);
void *func_0025CD6C(S25CD6C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_002566F8(self, arg1, arg2, arg3);
    self->unkC = (void *)D_006497F0;
    self->unk18 = 0;
    return self;
}

struct S25CEEC_1;
struct S25CEEC;
struct S25CEEC_1 {
    PAD(0, 8);
    u8 unk8;
};
struct S25CEEC {
    PAD(0, 0x10);
    S25CEEC_1 *unk10;
    PAD(0x14, 0x20);
    f32 unk20;
};
extern s32 D_00629D20;
void func_0012D410(s32, s32, f32);
s32 func_0025CEEC(S25CEEC *self, f32 fparg0) {
    self->unk20 = self->unk20 + fparg0;
    if (self->unk10->unk8 != 0) {
        func_0012D410(D_00629D20, 0, 0.5f);
    }
    return 0;
}

struct S25E7D8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0025E7D8(S25E7D8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
