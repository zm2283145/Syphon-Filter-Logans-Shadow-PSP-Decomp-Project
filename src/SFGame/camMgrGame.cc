/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S28D1C { PAD(0, 0x38); char *unk38; };
char *func_00028D1C(S28D1C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S28D3C { PAD(0, 0x10); VEntry *unk10; };
void func_00028D3C(S28D3C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00028D68(void) { return 0; }

struct S28D70 { PAD(0, 0x10); VEntry *unk10; };
void func_00028D70(S28D70 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S28DA0 { PAD(0, 0x10); VEntry *unk10; };
void func_00028DA0(S28DA0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00028DCC(void) { return 0; }
s32 func_00028DD4(void) { return 0; }
f32 func_00028DDC(void) { return 1.0f; }
s32 func_00028DE8(void) { return 0; }
s32 func_00028DF0(void) { return 1; }
s32 func_00028DF8(void) { return 0; }
f32 func_00028E00(void) { return 0.0f; }
void func_00028E08(void) {}
s32 func_00028E10(void) { return -1; }
s32 func_00028E18(void) { return 1; }
f32 func_00028E40(void) { return 0.0f; }
void func_00028E48(void) {}
void func_00028E50(void) {}
void func_00028E58(void) {}
void func_00028E60(void) {}
s32 func_00028E68(void) { return 0; }
void func_00028E70(void) {}
void func_00028E78(void) {}
void func_00028E80(void) {}
void func_00028E88(void) {}

struct S28E90 { PAD(0, 0x78); f32 unk78; };
f32 func_00028E90(S28E90 *self) { return self->unk78; }

struct S28E98 { PAD(0, 0x7c); f32 unk7C; };
f32 func_00028E98(S28E98 *self) { return self->unk7C; }

extern char D_0065CD90[];
extern void *D_0062A1A8;
void func_003844E4(void *);
struct S2990C { void *unk0; };
void func_0002990C(S2990C *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065CD90;
        D_0062A1A8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S29948 { void *unk0; };
void func_00029948(S29948 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065CD90;
        D_0062A1A8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00029B74(void) {}

struct S2AB98 { PAD(0, 4); s32 unk4; };
s32 func_0002AB98(S2AB98 *self) { return self->unk4; }

struct S2ABA0 { PAD(0, 4); s32 unk4; };
s32 func_0002ABA0(S2ABA0 *self) { return self->unk4; }

struct S2ABA8 { PAD(0, 8); s32 unk8; };
s32 func_0002ABA8(S2ABA8 *self) { return self->unk8; }

struct S2B25C { VEntry *unk0; };
void func_0002B25C(S2B25C *self, s32 arg1) {
    VEntry *entry = &self->unk0[13];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2B288 { VEntry *unk0; };
void func_0002B288(S2B288 *self, s32 arg1) {
    VEntry *entry = &self->unk0[14];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

void func_0002B2B4(void) {}

extern char D_00678E68[];
char *func_0002B2BC(void) { return D_00678E68; }

void *func_0002B2C8(void *self) { return self; }

}
