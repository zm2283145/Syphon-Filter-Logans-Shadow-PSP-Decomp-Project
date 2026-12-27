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
