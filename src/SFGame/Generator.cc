/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S86C4C { PAD(0, 0x38); char *unk38; };
char *func_00086C4C(S86C4C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S86C6C { PAD(0, 0x10); VEntry *unk10; };
void func_00086C6C(S86C6C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00086C98(void) { return 0; }

struct S86CA0 { PAD(0, 0x10); VEntry *unk10; };
void func_00086CA0(S86CA0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S86CD0 { PAD(0, 0x10); VEntry *unk10; };
void func_00086CD0(S86CD0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00086CFC(void) { return 0; }
s32 func_00086D04(void) { return 0; }
f32 func_00086D0C(void) { return 1.0f; }
s32 func_00086D18(void) { return 0; }
s32 func_00086D20(void) { return 1; }
s32 func_00086D28(void) { return 0; }
f32 func_00086D30(void) { return 0.0f; }
void func_00086D38(void) {}
s32 func_00086D40(void) { return -1; }
s32 func_00086D48(void) { return 1; }
f32 func_00086D70(void) { return 0.0f; }
void func_00086D78(void) {}
void func_00086D80(void) {}
void func_00086D88(void) {}
void func_00086D90(void) {}
s32 func_00086D98(void) { return 0; }
void func_00086DA0(void) {}
void func_00086DA8(void) {}

extern char D_005C6CAC[];
char *func_00086DB0(void) { return D_005C6CAC; }

void func_000871D4(void) {}
void func_000871DC(void) {}
void func_00087350(void) {}

struct S877CC { PAD(0, 0xc0); s8 unkC0; };
void func_000877CC(S877CC *self) { self->unkC0 |= 1; }

struct S877DC { PAD(0, 0xc0); s8 unkC0; };
void func_000877DC(S877DC *self) { self->unkC0 &= ~1; }

struct S877FC { PAD(0, 0xa4); s32 unkA4; };
void func_000877FC(S877FC *self) { self->unkA4 = 0; }

struct S87D6C { PAD(0, 0x10); VEntry *unk10; };
void func_00087D6C(S87D6C *self) {
    VEntry *entry = &self->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S87D9C { PAD(0, 0x10); VEntry *unk10; };
void func_00087D9C(S87D9C *self) {
    VEntry *entry = &self->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S87DCC { PAD(0, 0x10); VEntry *unk10; };
void func_00087DCC(S87DCC *self) {
    VEntry *entry = &self->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S87DFC { PAD(0, 0x10); VEntry *unk10; };
void func_00087DFC(S87DFC *self) {
    VEntry *entry = &self->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S881E0 { PAD(0, 0xf0); f32 unkF0; };
void func_000881E0(S881E0 *self, f32 value) { self->unkF0 = value; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00088438(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern char D_0068628C[];
char *func_0008846C(void) { return D_0068628C; }

struct S88618 { PAD(0, 0x28); s32 unk28; };
s32 func_00088618(S88618 *self) { return self->unk28; }

extern char D_00686274[];
char *func_00088788(void) { return D_00686274; }

void func_000887B4(void) {}
void *func_000887BC(void *self) { return self; }
void *func_0008895C(void *self) { return self; }

void *func_000884D4(void *);
void func_00087D10(void *);
struct S88D18 { void *unk0; };
s32 func_00088D18(S88D18 *self) {
    func_00087D10(func_000884D4(self->unk0));
    return 0;
}

extern char D_00633AA0[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S551190 { PAD(0, 0x24); void *unk24; };
void func_00551190(S551190 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00633AA0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5511EC { PAD(0, 0x24); void *unk24; };
void func_005511EC(S5511EC *self, s32 flags) {
    if (self) {
        self->unk24 = D_00633AA0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S551248 { PAD(0, 0x24); void *unk24; };
void func_00551248(S551248 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00633AA0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5512A4 { PAD(0, 0x24); void *unk24; };
void func_005512A4(S5512A4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00633AA0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
