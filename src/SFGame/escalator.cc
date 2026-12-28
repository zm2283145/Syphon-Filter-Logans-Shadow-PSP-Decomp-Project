/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S4575C { PAD(0, 0x38); char *unk38; };
char *func_0004575C(S4575C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S4577C { PAD(0, 0x10); VEntry *unk10; };
void func_0004577C(S4577C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_000457A8(void) { return 0; }

struct S457B0 { PAD(0, 0x10); VEntry *unk10; };
void func_000457B0(S457B0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S457E0 { PAD(0, 0x10); VEntry *unk10; };
void func_000457E0(S457E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0004580C(void) { return 0; }
s32 func_00045814(void) { return 0; }
f32 func_0004581C(void) { return 1.0f; }
s32 func_00045828(void) { return 0; }
s32 func_00045830(void) { return 1; }
s32 func_00045838(void) { return 0; }
f32 func_00045840(void) { return 0.0f; }
void func_00045848(void) {}
s32 func_00045850(void) { return -1; }
s32 func_00045858(void) { return 1; }
f32 func_00045880(void) { return 0.0f; }
void func_00045888(void) {}
void func_00045890(void) {}
void func_00045898(void) {}
void func_000458A0(void) {}
s32 func_000458A8(void) { return 0; }
void func_000458B0(void) {}
void func_000458B8(void) {}
void func_00045C1C(void) {}
void func_00045C24(void) {}
void func_00045C2C(void) {}
s32 func_00045C34(void) { return 0; }

struct S45D00 { PAD(0, 0x28); s8 unk28; };
void func_00045D00(S45D00 *self) { self->unk28 |= 1; }

struct S45D10 { PAD(0, 0x28); s8 unk28; };
void func_00045D10(S45D10 *self) { self->unk28 &= ~1; }

void func_00045F70(void) {}

struct S46344 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00046344(S46344 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00046360(void) { return 1; }
s32 func_00046368(void) { return 1; }
void func_00046370(void) {}

struct S46378 { PAD(0, 0x28); s8 unk28; };
s32 func_00046378(S46378 *self) { return self->unk28 & 1; }

s32 func_00046384(void) { return 0; }
void func_0004638C(void) {}
s32 func_00046394(void) { return 0; }
s32 func_0004639C(void) { return 0; }
s32 func_000463A4(void) { return 0; }
s32 func_000463AC(void) { return 0; }
s32 func_000463B4(void) { return 0; }
void func_000463BC(void) {}

struct S463C4 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000463C4(S463C4 *self, u8 value) { self->flag = value; }

struct S46420 { PAD(0, 0x38); char *unk38; };
char *func_00046420(S46420 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S46440 { PAD(0, 0x10); VEntry *unk10; };
void func_00046440(S46440 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S4646C { PAD(0, 0x10); VEntry *unk10; };
void func_0004646C(S4646C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S4649C { PAD(0, 0x10); VEntry *unk10; };
void func_0004649C(S4649C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000464C8(void) { return 0; }
f32 func_000464D0(void) { return 1.0f; }
s32 func_000464DC(void) { return 0; }
s32 func_000464E4(void) { return 1; }
s32 func_000464EC(void) { return 0; }
f32 func_000464F4(void) { return 0.0f; }
void func_000464FC(void) {}
s32 func_00046504(void) { return -1; }
f32 func_0004652C(void) { return 0.0f; }
void func_00046534(void) {}
void func_0004653C(void) {}

extern char D_005C1E6C[];
char *func_00046544(void) { return D_005C1E6C; }

struct S46550 { PAD(0, 0x28); s8 unk28; };
void func_00046550(S46550 *self) { self->unk28 |= 1; }

struct S46560 { PAD(0, 0x28); s8 unk28; };
void func_00046560(S46560 *self) { self->unk28 &= ~1; }

struct S46648 { PAD(0, 0x50); s32 unk50; };
void func_00046648(S46648 *self, s32 value) { self->unk50 = value; }

struct S46650 { PAD(0, 0x7e); s8 unk7E; };
s8 func_00046650(S46650 *self) { return self->unk7E; }

struct S46658 { PAD(0, 0x7e); s8 unk7E; };
void func_00046658(S46658 *self, s32 value) { self->unk7E = value; }

struct S46660 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00046660(S46660 *self) { return self->unk4C; }

struct S46668 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00046668(S46668 *self) { return self->unk4C; }

s32 func_00046670(void) { return 1; }

extern s32 D_0067A07C;
s32 func_000468C4(void) { return D_0067A07C; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_000474C8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0067A084;
void **func_000655C0(void);
void func_003ABC90(void *, void *);
void func_000474F0(void) {
    void *first = D_0067A084;
    func_003ABC90(first, *func_000655C0());
}

void *func_00047524(void *self) { return self; }

void *func_00047524(void *);
void func_000467C0(void *);
struct S47560 { void *unk0; };
s32 func_00047560(S47560 *self) {
    func_000467C0(func_00047524(self->unk0));
    return 0;
}

void func_00046850(void *, u8);
s32 func_00047588(ScriptArgs2 *args) {
    func_00046850(func_00047524(args->unk0), args->unk4 != 0);
    return 0;
}

struct S47668 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00047668(S47668 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00047684(void) { return 1; }
s32 func_0004768C(void) { return 1; }
void func_00047694(void) {}
s32 func_0004769C(void) { return 0; }
s32 func_000476A4(void) { return 0; }

struct S476AC { PAD(0, 0x28); s8 unk28; };
s32 func_000476AC(S476AC *self) { return self->unk28 & 1; }

s32 func_000476B8(void) { return 0; }
void func_000476C0(void) {}
s32 func_000476C8(void) { return 0; }
s32 func_000476D0(void) { return 0; }
s32 func_000476D8(void) { return 0; }
s32 func_000476E0(void) { return 0; }
s32 func_000476E8(void) { return 0; }
s32 func_000476F0(void) { return 0; }
s32 func_000476F8(void) { return 0; }
void func_00047700(void) {}

struct S47708 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00047708(S47708 *self, u8 value) { self->flag = value; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S54D628 { PAD(0, 0x24); void *unk24; };
void func_0054D628(S54D628 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S45860 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00045860(S45860 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S45BC4 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00045BC4(S45BC4 *self) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[29];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[95];
        ((void (*)(void *))entry2->func)((char *)self + entry2->adjust);
    }
}

struct S45D24 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x74);
    u8 unk74;
};
s32 func_00384764(s32, s32);
s32 func_00045D24(S45D24 *self, s32 arg1) {
    func_00384764(arg1, (self->unk28 & 1) & 0xFF);
    func_00384764(arg1, self->unk74 & 0xFF);
    return 1;
}

struct S45F78_1;
struct S45F78;
struct S45F78_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S45F78 {
    PAD(0, 0x40);
    S45F78_1 *unk40;
};
void func_00045F78(S45F78 *self, s32 arg1) {
    VEntry *entry;
    S45F78_1 *temp_a0;

    temp_a0 = self->unk40;
    entry = &temp_a0->unk10[67];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S463E8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000463E8(S463E8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S4650C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0004650C(S4650C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S46574_2;
struct S46574_1;
struct S46574;
struct S46574_2 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S46574_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    S46574_2 *unk48;
};
struct S46574 {
    PAD(0, 0x4C);
    S46574_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00046574(S46574 *self) {
    VEntry *entry;
    s32 var_v0;
    S46574_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        if ((temp_a0->unk48->unk10 != 0) & 0xFF) {
            entry = &temp_a0->unk10[38];
            var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
    return var_v0;
}

struct S465CC_1;
struct S465CC;
struct S465CC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S465CC {
    PAD(0, 0x4C);
    S465CC_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_000465CC(S465CC *self) {
    VEntry *entry;
    s32 var_v0;
    S465CC_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S4660C {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0004660C(S4660C *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

struct S46678 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00046678(S46678 *self) {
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

struct S466E4 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    f32 unk2C;
    s8 unk30;
};
extern char D_0065D254[];
extern char D_0067A080[];
s32 func_00384CB8(void *, void *);
void *func_000466E4(S466E4 *self, s32 arg1, s32 arg2, f32 fparg0) {
    func_00384CB8(self, D_0067A080);
    self->unk24 = (void *)D_0065D254;
    self->unk28 = arg1;
    self->unk30 = (s8)(arg2 != 0);
    self->unk2C = fparg0;
    return self;
}

struct S47440 {
    PAD(0, 0x80);
    s8 unk80;
    s8 unk81;
    PAD(0x82, 0xA0);
    f32 unkA0;
};
f32 func_00384A30(s32);
s32 func_00384A50(s32);
void func_00384A70(s32, void *);
void func_00047440(S47440 *self, s32 arg1) {
    self->unk80 = func_00384A50(arg1);
    self->unk81 = func_00384A50(arg1);
    func_00384A70(arg1, (char *)self + 0x90);
    self->unkA0 = func_00384A30(arg1);
}

struct S4772C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0004772C(S4772C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
