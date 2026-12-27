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
