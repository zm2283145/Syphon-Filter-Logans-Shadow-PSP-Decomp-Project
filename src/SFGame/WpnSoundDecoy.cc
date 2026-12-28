/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S277518 { PAD(0, 0x38); char *unk38; };
char *func_00277518(S277518 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S277538 { PAD(0, 0x10); VEntry *unk10; };
void func_00277538(S277538 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S277564 { PAD(0, 0x10); VEntry *unk10; };
void func_00277564(S277564 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S277594 { PAD(0, 0x10); VEntry *unk10; };
void func_00277594(S277594 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002775C0(void) { return 0; }
f32 func_002775C8(void) { return 1.0f; }
s32 func_002775D4(void) { return 0; }
s32 func_002775DC(void) { return 1; }
s32 func_002775E4(void) { return 0; }
f32 func_002775EC(void) { return 0.0f; }
void func_002775F4(void) {}
s32 func_002775FC(void) { return -1; }
f32 func_00277624(void) { return 0.0f; }
void func_0027762C(void) {}
void func_00277634(void) {}

struct S277700 { PAD(0, 0x28); s8 unk28; };
void func_00277700(S277700 *self) { self->unk28 |= 1; }

struct S277710 { PAD(0, 0x28); s8 unk28; };
void func_00277710(S277710 *self) { self->unk28 &= ~1; }

struct S277764 { PAD(0, 0x50); s32 unk50; };
void func_00277764(S277764 *self, s32 value) { self->unk50 = value; }

struct S27776C { PAD(0, 0x7e); s8 unk7E; };
void func_0027776C(S27776C *self, s32 value) { self->unk7E = value; }

struct S277774 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00277774(S277774 *self) { return self->unk4C; }

struct S27777C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0027777C(S27777C *self) { return self->unk4C; }

s32 func_00277784(void) { return 1; }
s32 func_002777F8(void) { return 0; }
void func_00277800(void) {}
s32 func_00277808(void) { return 1; }
s32 func_00277810(void) { return 0; }
void func_00277818(void) {}
s32 func_00277820(void) { return 0; }
void func_00277828(void) {}
s32 func_00277830(void) { return 0; }
s32 func_00277838(void) { return 0; }
void func_00277840(void) {}
s32 func_00277848(void) { return 1; }
s32 func_00277850(void) { return 0; }
s32 func_00277858(void) { return 0; }
s32 func_00277860(void) { return 0; }
s32 func_00277868(void) { return 0; }
s32 func_00277870(void) { return 0; }
s32 func_00277878(void) { return 0; }
s32 func_00277880(void) { return 0; }
s32 func_00277888(void) { return 0; }
s32 func_00277890(void) { return 0; }
s32 func_00277898(void) { return 0; }
s32 func_002778A0(void) { return 0; }
s32 func_002778A8(void) { return 0; }
s32 func_002778B0(void) { return 0; }
void func_002778B8(void) {}
s32 func_002778C0(void) { return 0; }
void func_002778C8(void) {}
void func_002778D0(void) {}
s32 func_002778D8(void) { return 0; }
void func_002778E0(void) {}
void func_002778E8(void) {}
s32 func_002778F0(void) { return 0; }
void func_002778F8(void) {}

struct S277900 { PAD(0, 0xc); VEntry *unkC; };
void func_00277900(S277900 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

f32 func_0027792C(void) { return 0.0f; }
void func_00277934(void) {}

struct S277CEC { PAD(0, 0xa4); s32 unkA4; };
s32 func_00277CEC(S277CEC *self) { return self->unkA4; }

struct S277CF4_94 { PAD(0, 0x168); f32 unk168; };
struct S277CF4 { PAD(0, 0x94); S277CF4_94 *unk94; };
f32 func_00277CF4(S277CF4 *self) { return self->unk94->unk168; }

void func_003F97B0(void *);
struct S277D00 { PAD(0, 0x34); void *unk34; };
void func_00277D00(S277D00 *self) { func_003F97B0(self->unk34); }

void func_00277D1C(void) {}
void func_00277D24(void) {}
s32 func_00277D2C(void) { return 1; }

struct S277D34 { PAD(0, 0x1c); s32 unk1C; };
s32 func_00277D34(S277D34 *self) { return self->unk1C; }

struct S277D3C { PAD(0, 0x1c); s32 unk1C; };
s32 func_00277D3C(S277D3C *self) { return self->unk1C; }

s32 func_00277F0C(void) { return 1; }
s32 func_00277F14(void) { return 0; }
s32 func_00277F1C(void) { return 1; }
s32 func_00277F24(void) { return 0; }
s32 func_00277F2C(void) { return 0; }

struct S277F40 { PAD(0, 0x18); u8 unk18; };
u8 func_00277F40(S277F40 *self) { return self->unk18; }

struct S277F48 { PAD(0, 0x20); f32 unk20; };
f32 func_00277F48(S277F48 *self) { return self->unk20; }

extern char D_0064B5FC[];
void func_00255EC8(void *, s32);
void func_003844E4(void *);
struct S278008 { PAD(0, 0x10); void *unk10; };
void func_00278008(S278008 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0064B5FC;
        func_00255EC8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00278164(void) { return 6; }

extern f32 D_00613104;
f32 func_002782E4(void) { return D_00613104; }

extern char D_0064B96C[];
void func_00256790(void *, s32);
struct S278610 { PAD(0, 0xc); void *unkC; };
void func_00278610(S278610 *self, s32 flags) {
    if (self) {
        self->unkC = D_0064B96C;
        func_00256790(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0027866C(void) { return 0; }
s32 func_00278674(void) { return 1; }

struct S2787A4 { PAD(0, 0x18); s8 unk18; };
void func_002787A4(S2787A4 *self) { self->unk18 = 0; }

extern f32 D_00613100;
f32 func_002787AC(void) { return D_00613100; }

s32 func_002787B8(void) { return 0; }
s32 func_0027A27C(void) { return 1; }

struct S27D784 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0027D784(S27D784 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0027D7A0(void) { return 1; }
void func_0027D7A8(void) {}
void func_0027D7B0(void) {}
s32 func_0027D7B8(void) { return 1; }
void func_0027D7C0(void) {}
s32 func_0027D7C8(void) { return 0; }
s32 func_0027D7D0(void) { return 0; }

struct S27D7D8 { PAD(0, 0x28); s8 unk28; };
void func_0027D7D8(S27D7D8 *self) { self->unk28 |= 1; }

struct S27D7E8 { PAD(0, 0x28); s8 unk28; };
void func_0027D7E8(S27D7E8 *self) { self->unk28 &= ~1; }

struct S27D7FC { PAD(0, 0x28); s8 unk28; };
s32 func_0027D7FC(S27D7FC *self) { return self->unk28 & 1; }

s32 func_0027D808(void) { return 0; }
void func_0027D810(void) {}
s32 func_0027D818(void) { return 0; }
s32 func_0027D820(void) { return 0; }
s32 func_0027D828(void) { return 0; }
s32 func_0027D830(void) { return 0; }
s32 func_0027D838(void) { return 0; }
s32 func_0027D840(void) { return 0; }
s32 func_0027D848(void) { return 0; }
void func_0027D850(void) {}

struct S27D858 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0027D858(S27D858 *self, u8 value) { self->flag = value; }

s32 func_0027D8B4(void) { return 0; }

struct S27D8BC { PAD(0, 0x10); VEntry *unk10; };
void func_0027D8BC(S27D8BC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S27D8EC { PAD(0, 0x10); VEntry *unk10; };
void func_0027D8EC(S27D8EC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0027D918(void) { return 0; }
s32 func_0027D920(void) { return 0; }
f32 func_0027D928(void) { return 1.0f; }
s32 func_0027D934(void) { return 0; }
s32 func_0027D93C(void) { return 1; }
s32 func_0027D944(void) { return 0; }
f32 func_0027D94C(void) { return 0.0f; }
void func_0027D954(void) {}
s32 func_0027D95C(void) { return -1; }
s32 func_0027D964(void) { return 1; }
f32 func_0027D98C(void) { return 0.0f; }
void func_0027D994(void) {}
void func_0027D99C(void) {}
void func_0027D9A4(void) {}
void func_0027D9AC(void) {}
s32 func_0027D9B4(void) { return 0; }
void func_0027D9BC(void) {}
void func_0027D9C4(void) {}

extern char D_005B96C0[];
char *func_005B97B0(void) { return D_005B96C0; }

extern char D_005B96E8[];
char *func_005B97BC(void) { return D_005B96E8; }

extern char D_005B9714[];
char *func_005B97C8(void) { return D_005B9714; }

extern char D_005B973C[];
char *func_005B97D4(void) { return D_005B973C; }

extern char D_005B9760[];
char *func_005B97E0(void) { return D_005B9760; }

extern char D_005B9788[];
char *func_005B97EC(void) { return D_005B9788; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S277604 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00277604(S277604 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S277724_1;
struct S277724;
struct S277724_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S277724 {
    PAD(0, 0x4C);
    S277724_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00277724(S277724 *self) {
    VEntry *entry;
    s32 var_v0;
    S277724_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S27778C {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0027778C(S27778C *self) {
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

struct S277D44 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_00277D44(S277D44 *self) {
    return self->unk1C > 0;
}

struct S277EB0 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E0F7C[];
void func_003ED944(s32, s32, void *, ...);
void func_00277EB0(S277EB0 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E0F7C, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S277F34 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_00277F34(S277F34 *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S27816C {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0027816C(s32 arg0, S27816C *arg1) {
    VEntry *entry;

    entry = &arg1->unk10[281];
    ((void (*)(void *))entry->func)((char *)arg1 + entry->adjust);
}

struct S2785AC {
    PAD(0, 0xC);
    VEntry *unkC;
    PAD(0x10, 0x18);
    s8 unk18;
};
s32 func_002566F8(void *, s32, s32, s32);
void *func_002785AC(S2785AC *self, s32 arg1, s32 arg2, s32 arg3) {
    VEntry *entry;

    func_002566F8(self, arg1, arg2, arg3);
    self->unkC = (VEntry *)D_0064B96C;
    if (arg3 == 0) {
        entry = &self->unkC[41];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 1);
    }
    self->unk18 = 0;
    return self;
}

struct S27875C_1;
struct S27875C;
struct S27875C_1 {
    PAD(0, 8);
    u8 unk8;
};
struct S27875C {
    PAD(0, 0x10);
    S27875C_1 *unk10;
    PAD(0x14, 0x20);
    f32 unk20;
};
extern s32 D_00629D20;
void func_0012D410(s32, s32, f32);
s32 func_0027875C(S27875C *self, f32 fparg0) {
    self->unk20 = self->unk20 + fparg0;
    if (self->unk10->unk8 != 0) {
        func_0012D410(D_00629D20, 0, 0.5f);
    }
    return 0;
}

struct S27D87C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0027D87C(S27D87C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S27D96C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0027D96C(S27D96C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

}
