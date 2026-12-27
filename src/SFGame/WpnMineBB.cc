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
