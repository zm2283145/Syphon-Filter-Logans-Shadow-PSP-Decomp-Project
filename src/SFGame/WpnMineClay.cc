/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S25E810 { PAD(0, 0x38); char *unk38; };
char *func_0025E810(S25E810 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S25E830 { PAD(0, 0x10); VEntry *unk10; };
void func_0025E830(S25E830 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S25E85C { PAD(0, 0x10); VEntry *unk10; };
void func_0025E85C(S25E85C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S25E88C { PAD(0, 0x10); VEntry *unk10; };
void func_0025E88C(S25E88C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0025E8B8(void) { return 0; }
f32 func_0025E8C0(void) { return 1.0f; }
s32 func_0025E8CC(void) { return 0; }
s32 func_0025E8D4(void) { return 1; }
s32 func_0025E8DC(void) { return 0; }
f32 func_0025E8E4(void) { return 0.0f; }
void func_0025E8EC(void) {}
s32 func_0025E8F4(void) { return -1; }
f32 func_0025E91C(void) { return 0.0f; }
void func_0025E924(void) {}
void func_0025E92C(void) {}

struct S25E9F8 { PAD(0, 0x28); s8 unk28; };
void func_0025E9F8(S25E9F8 *self) { self->unk28 |= 1; }

struct S25EA08 { PAD(0, 0x28); s8 unk28; };
void func_0025EA08(S25EA08 *self) { self->unk28 &= ~1; }

struct S25EA5C { PAD(0, 0x50); s32 unk50; };
void func_0025EA5C(S25EA5C *self, s32 value) { self->unk50 = value; }

struct S25EA64 { PAD(0, 0x7e); s8 unk7E; };
void func_0025EA64(S25EA64 *self, s32 value) { self->unk7E = value; }

struct S25EA6C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025EA6C(S25EA6C *self) { return self->unk4C; }

struct S25EA74 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0025EA74(S25EA74 *self) { return self->unk4C; }

s32 func_0025EA7C(void) { return 1; }
s32 func_0025EAF0(void) { return 0; }
void func_0025EAF8(void) {}
s32 func_0025EB00(void) { return 1; }
s32 func_0025EB08(void) { return 0; }
void func_0025EB10(void) {}
s32 func_0025EB18(void) { return 0; }
void func_0025EB20(void) {}
s32 func_0025EB28(void) { return 0; }
s32 func_0025EB30(void) { return 0; }
void func_0025EB38(void) {}
s32 func_0025EB40(void) { return 1; }
s32 func_0025EB48(void) { return 0; }
s32 func_0025EB50(void) { return 0; }
s32 func_0025EB58(void) { return 0; }
s32 func_0025EB60(void) { return 0; }
s32 func_0025EB68(void) { return 0; }
s32 func_0025EB70(void) { return 0; }
s32 func_0025EB78(void) { return 0; }
s32 func_0025EB80(void) { return 0; }
s32 func_0025EB88(void) { return 0; }
s32 func_0025EB90(void) { return 0; }
s32 func_0025EB98(void) { return 0; }
s32 func_0025EBA0(void) { return 0; }
s32 func_0025EBA8(void) { return 0; }
void func_0025EBB0(void) {}
s32 func_0025EBB8(void) { return 0; }
void func_0025EBC0(void) {}
void func_0025EBC8(void) {}
s32 func_0025EBD0(void) { return 0; }
void func_0025EBD8(void) {}
void func_0025EBE0(void) {}
s32 func_0025EBE8(void) { return 0; }
void func_0025EBF0(void) {}

struct S25EBF8 { PAD(0, 0xc); VEntry *unkC; };
void func_0025EBF8(S25EBF8 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

f32 func_0025EC24(void) { return 0.0f; }
void func_0025EC2C(void) {}

struct S25EFE4 { PAD(0, 0xa4); s32 unkA4; };
s32 func_0025EFE4(S25EFE4 *self) { return self->unkA4; }

struct S25EFEC_94 { PAD(0, 0x168); f32 unk168; };
struct S25EFEC { PAD(0, 0x94); S25EFEC_94 *unk94; };
f32 func_0025EFEC(S25EFEC *self) { return self->unk94->unk168; }

void func_003F97B0(void *);
struct S25EFF8 { PAD(0, 0x34); void *unk34; };
void func_0025EFF8(S25EFF8 *self) { func_003F97B0(self->unk34); }

void func_0025F014(void) {}
s32 func_0025F01C(void) { return 1; }

struct S25F024 { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025F024(S25F024 *self) { return self->unk1C; }

struct S25F02C { PAD(0, 0x1c); s32 unk1C; };
s32 func_0025F02C(S25F02C *self) { return self->unk1C; }

s32 func_0025F1FC(void) { return 1; }
s32 func_0025F204(void) { return 0; }
s32 func_0025F20C(void) { return 1; }
s32 func_0025F214(void) { return 0; }
s32 func_0025F21C(void) { return 0; }

struct S25F230 { PAD(0, 0x18); u8 unk18; };
u8 func_0025F230(S25F230 *self) { return self->unk18; }

struct S25F238 { PAD(0, 0x20); f32 unk20; };
f32 func_0025F238(S25F238 *self) { return self->unk20; }

s32 func_0025F240(void) { return 1; }

extern char D_00649A64[];
void func_00256604(void *, s32);
void func_003844E4(void *);
struct S25F2E4 { PAD(0, 0x10); void *unk10; };
void func_0025F2E4(S25F2E4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00649A64;
        func_00256604(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0025F340(void) { return 4; }
s32 func_0025F434(void) { return 1; }

extern f32 D_00612D6C;
f32 func_0025F4F4(void) { return D_00612D6C; }

extern char D_00649DCC[];
void func_00256790(void *, s32);
struct S25F6D0 { PAD(0, 0xc); void *unkC; };
void func_0025F6D0(S25F6D0 *self, s32 flags) {
    if (self) {
        self->unkC = D_00649DCC;
        func_00256790(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0025F72C(void) { return 1; }
s32 func_0025F734(void) { return 0; }

struct S25F860 { PAD(0, 0x18); s8 unk18; };
void func_0025F860(S25F860 *self) { self->unk18 = 0; }

extern f32 D_00612D68;
f32 func_0025F868(void) { return D_00612D68; }

struct S261EC4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00261EC4(S261EC4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00261EE0(void) { return 1; }
s32 func_00261EE8(void) { return 1; }
void func_00261EF0(void) {}

struct S261EF8 { PAD(0, 0x28); s8 unk28; };
s32 func_00261EF8(S261EF8 *self) { return self->unk28 & 1; }

s32 func_00261F04(void) { return 0; }
void func_00261F0C(void) {}
s32 func_00261F14(void) { return 0; }
s32 func_00261F1C(void) { return 0; }
s32 func_00261F24(void) { return 0; }
s32 func_00261F2C(void) { return 0; }
void func_00261F34(void) {}

struct S261F3C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00261F3C(S261F3C *self, u8 value) { self->flag = value; }

extern char D_005B93D8[];
char *func_005B9480(void) { return D_005B93D8; }

extern char D_005B9400[];
char *func_005B948C(void) { return D_005B9400; }

extern char D_005B942C[];
char *func_005B9498(void) { return D_005B942C; }

extern char D_005B9458[];
char *func_005B94A4(void) { return D_005B9458; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S25E8FC {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0025E8FC(S25E8FC *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S25EA1C_1;
struct S25EA1C;
struct S25EA1C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S25EA1C {
    PAD(0, 0x4C);
    S25EA1C_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0025EA1C(S25EA1C *self) {
    VEntry *entry;
    s32 var_v0;
    S25EA1C_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S25EA84 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0025EA84(S25EA84 *self) {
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

struct S25F034 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_0025F034(S25F034 *self) {
    return self->unk1C > 0;
}

struct S25F1A0 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E05CC[];
void func_003ED944(s32, s32, void *, ...);
void func_0025F1A0(S25F1A0 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E05CC, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S25F224 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_0025F224(S25F224 *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S25F248 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x34);
    s32 unk34;
    PAD(0x38, 0x80);
    s32 unk80;
    PAD(0x84, 0xB0);
    f32 unkB0;
};
extern char D_00678000[];
s32 func_002565B8(void *, s32, s32, s32, s32, s32, s32);
void func_002D9374(void *, s32, s32);
void func_003F929C(s32, s32);
void *func_0025F248(S25F248 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    VEntry *entry;

    func_002565B8(self, arg1, arg3, arg4, arg5, arg6, 0);
    self->unk10 = (void *)D_00649A64;
    self->unk80 = 0;
    self->unkB0 = 0.0f;
    entry = &((VEntry *)D_00649A64)[43];
    ((s32 (*)(void *, void *, s32))entry->func)((char *)self + entry->adjust, D_00678000, 0);
    func_003F929C(self->unk34, arg2);
    func_002D9374(self, 1, 1);
    return self;
}

struct S25F698 {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x18);
    s8 unk18;
};
s32 func_002566F8(void *, s32, s32, s32);
void *func_0025F698(S25F698 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_002566F8(self, arg1, arg2, arg3);
    self->unkC = (void *)D_00649DCC;
    self->unk18 = 0;
    return self;
}

struct S25F818_1;
struct S25F818;
struct S25F818_1 {
    PAD(0, 8);
    u8 unk8;
};
struct S25F818 {
    PAD(0, 0x10);
    S25F818_1 *unk10;
    PAD(0x14, 0x20);
    f32 unk20;
};
extern s32 D_00629D20;
void func_0012D410(s32, s32, f32);
s32 func_0025F818(S25F818 *self, f32 fparg0) {
    self->unk20 = self->unk20 + fparg0;
    if (self->unk10->unk8 != 0) {
        func_0012D410(D_00629D20, 0, 0.5f);
    }
    return 0;
}

struct S261F60 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00261F60(S261F60 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
