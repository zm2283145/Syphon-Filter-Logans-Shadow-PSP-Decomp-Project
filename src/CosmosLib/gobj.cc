/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S2D87C0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002D87C0(S2D87C0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002D87DC(void) { return 1; }
void func_002D87E4(void) {}
void func_002D87EC(void) {}
s32 func_002D87F4(void) { return 1; }
void func_002D8CE4(void) {}
void func_002D8CEC(void) {}
void func_002D8CF4(void) {}
void func_002D90A0(void) {}
void func_002D90A8(void) {}
s32 func_002D90B0(void) { return 0; }
s32 func_002D90B8(void) { return 0; }

struct S2D9158 { PAD(0, 0x28); s8 unk28; };
void func_002D9158(S2D9158 *self) { self->unk28 |= 1; }

struct S2D9168 { PAD(0, 0x28); s8 unk28; };
void func_002D9168(S2D9168 *self) { self->unk28 &= ~1; }

struct S2D917C { PAD(0, 0x28); s8 unk28; };
s32 func_002D917C(S2D917C *self) { return self->unk28 & 1; }

s32 func_002D9188(void) { return 0; }
void func_002D9190(void) {}
s32 func_002D9198(void) { return 0; }
s32 func_002D91A0(void) { return 0; }
s32 func_002D91A8(void) { return 0; }
s32 func_002D91B0(void) { return 0; }
s32 func_002D91B8(void) { return 0; }
s32 func_002D91C0(void) { return 0; }
s32 func_002D91C8(void) { return 0; }
s32 func_002D91D0(void) { return 0; }
void func_002D91D8(void) {}

struct S2D9374 { PAD(0, 0x28); s8 bits : 5; s8 flag : 1; };
void func_002D9374(S2D9374 *self, u8 value) { self->flag = value; }

struct S2D9398 { PAD(0, 0x28); s8 bits : 6; s8 flag : 1; };
void func_002D9398(S2D9398 *self, u8 value) { self->flag = value; }

struct S2D93BC { PAD(0, 0x28); s8 bits : 7; s8 flag : 1; };
void func_002D93BC(S2D93BC *self, u8 value) { self->flag = value; }

struct S2D942C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002D942C(S2D942C *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S2D9BA8 { PAD(0, 0x38); char *unk38; };
char *func_002D9BA8(S2D9BA8 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2D9BC8 { PAD(0, 0x10); VEntry *unk10; };
void func_002D9BC8(S2D9BC8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_002D9BF4(void) { return 0; }

struct S2D9BFC { PAD(0, 0x10); VEntry *unk10; };
void func_002D9BFC(S2D9BFC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D9C2C { PAD(0, 0x10); VEntry *unk10; };
void func_002D9C2C(S2D9C2C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002D9C58(void) { return 0; }
s32 func_002D9C60(void) { return 0; }
f32 func_002D9C68(void) { return 1.0f; }
s32 func_002D9C74(void) { return 0; }
s32 func_002D9C7C(void) { return 1; }
s32 func_002DA0E8(void) { return 0; }
f32 func_002DA0F0(void) { return 0.0f; }
void func_002DA0F8(void) {}
s32 func_002DA18C(void) { return -1; }
s32 func_002DA1B4(void) { return 1; }
f32 func_002DA674(void) { return 0.0f; }
void func_002DA67C(void) {}
void func_002DA684(void) {}
void func_002DA68C(void) {}
void func_002DA694(void) {}
s32 func_002DA69C(void) { return 0; }
void func_002DA6DC(void) {}
void func_002DA84C(void) {}

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_002DA8D8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_002DA9AC(void *self) { return self; }
void *func_002DA9B4(void *self) { return self; }
void func_002DAB18(void) {}
void func_002DAB20(void) {}
void func_002DAB54(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_002DABA4(void *self) { return self; }

extern char D_005E30CC[];
char *func_002DABAC(void) { return D_005E30CC; }

extern void *D_006A0000;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_002DACB4(void) {
    void *first = D_006A0000;
    func_003ABC90(first, *func_00384DA8());
}

void *func_002DACE8(void *self) { return self; }

void *func_002DACE8(void *);
struct S2DAD6C_0 { PAD(0, 0x28); s32 unk28; };
struct S2DAD6C { void *unk0; };
s32 func_002DAD6C(S2DAD6C *self) { return ((S2DAD6C_0 *)func_002DACE8(self->unk0))->unk28; }

struct S2DBE30 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002DBE30(S2DBE30 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002DBE4C(void) { return 0; }
s32 func_002DBE54(void) { return 1; }
void func_002DBE5C(void) {}
void func_002DBE64(void) {}
void func_002DBE6C(void) {}
void func_002DBE74(void) {}
s32 func_002DBE7C(void) { return 1; }

extern char D_0064F3D8[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S56135C { PAD(0, 0x24); void *unk24; };
void func_0056135C(S56135C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064F3D8;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064F0F8[];
void func_002D8C70(void *, s32);
struct S5613B8 { PAD(0, 0x10); void *unk10; };
void func_005613B8(S5613B8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0064F0F8;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
