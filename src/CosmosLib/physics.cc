/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005E9C44[];
char *func_00391A88(void) { return D_005E9C44; }

void func_00392128(void) {}
void func_00392130(void) {}

extern char D_00663730[];
void func_003844E4(void *);
struct S392288 { void *unk0; };
void func_00392288(S392288 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663730;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_003923D4(void) { return 0; }
f32 func_003923DC(void) { return 0.0f; }
f32 func_003923E4(void) { return 0.0f; }
f32 func_003923EC(void) { return 0.0f; }
f32 func_003923F4(void) { return 0.0f; }
f32 func_003923FC(void) { return 0.0f; }

struct S3940AC { PAD(0, 0x14); s32 unk14; };
s32 func_003940AC(S3940AC *self) { return self->unk14; }

struct S3940B4 { PAD(0, 0x14); s32 unk14; };
s32 func_003940B4(S3940B4 *self) { return self->unk14; }

struct S3940BC { PAD(0, 0x18); f32 unk18; };
f32 func_003940BC(S3940BC *self) { return self->unk18; }

f32 func_003940C4(void) { return 0.0f; }
void *func_003940CC(char *self) { return self + 0x30; }
void *func_003940D4(char *self) { return self + 0x30; }
void *func_003940DC(char *self) { return self + 0x90; }
void *func_003940E4(char *self) { return self + 0xA0; }

struct S394278 { s8 bits : 2; s8 flag : 1; };
void func_00394278(S394278 *self, u8 value) { self->flag = value; }

struct S3942E0 { PAD(0, 0x28); s32 unk28; };
void func_003942E0(S3942E0 *self, s32 value) { self->unk28 = value; }

extern char D_00652D7C[];
struct S3946D8 { void *unk0; };
void func_003946D8(S3946D8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00652D7C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0039470C(void) { return 0; }
s32 func_00394714(void) { return 0; }
void func_0039471C(void) {}

struct S395AC8 { PAD(0, 0xb0); s32 unkB0; };
s32 func_00395AC8(S395AC8 *self) { return self->unkB0; }

struct S395AD0 { PAD(0, 0xbc); f32 unkBC; };
f32 func_00395AD0(S395AD0 *self) { return self->unkBC; }

f32 func_00395AD8(void) { return 1.0f; }

extern f32 D_00622BF4;
f32 func_00395AF4(void) { return D_00622BF4; }

struct S395B00 { PAD(0, 0xc4); f32 unkC4; };
f32 func_00395B00(S395B00 *self) { return self->unkC4; }

struct S395B08 { PAD(0, 0xc0); f32 unkC0; };
f32 func_00395B08(S395B08 *self) { return self->unkC0; }

void func_00395F8C(void) {}

extern char D_006AB710[];
char *func_003963D0(void) { return D_006AB710; }

extern char D_006AB720[];
char *func_00396FC0(void) { return D_006AB720; }

extern char D_006AB730[];
char *func_00397934(void) { return D_006AB730; }

struct S398D84 { PAD(0, 0x50); f32 unk50; };
void func_00398D84(S398D84 *self, f32 value) { self->unk50 = value; }

struct S39B964 { PAD(0, 0x20); s8 bits : 7; s8 flag : 1; };
void func_0039B964(S39B964 *self, u8 value) { self->flag = value; }

void func_0039B988(void) {}

struct S39D0D4 { PAD(0, 0x21); s8 unk21; };
void func_0039D0D4(S39D0D4 *self) { self->unk21 &= ~2; }

extern char D_00663800[];
struct S39D0E8 { void *unk0; };
void func_0039D0E8(S39D0E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663800;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0039D11C(void) {}
void func_0039D124(void) {}
void func_0039D12C(void) {}
void func_0039D134(void) {}
void func_0039D13C(void) {}
void func_0039D144(void) {}
void func_0039D14C(void) {}

extern char D_00663870[];
extern void *D_00645BB4;
struct S39D154 { void *unk0; };
void func_0039D154(S39D154 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663870;
        D_00645BB4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S39D30C { PAD(0, 8); f32 unk8; };
void func_0039D30C(S39D30C *self, f32 value) { self->unk8 = value; }

void *func_0039DB64(char *self) { return self + 0xB8; }

void func_00568474(void *);
void func_0039DF90(char *self) { func_00568474(self + 0x164); }

void func_0039DFAC(void *);
void func_0039E1A4(char *self) { func_0039DFAC(self + 0x164); }

void func_005688A4(void *);
void func_0039EFD4(char *self) { func_005688A4(self + 0x178); }

void func_0056897C(void *);
void func_0039EFF0(char *self) { func_0056897C(self + 0x178); }

void func_0039F5E8(void) {}
void func_0039F5F0(void) {}

extern char D_00663900[];
extern void *D_006532B8;
struct S39F88C { void *unk0; };
void func_0039F88C(S39F88C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663900;
        D_006532B8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00663930[];
extern void *D_006532BC;
struct S39F8C8 { void *unk0; };
void func_0039F8C8(S39F8C8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663930;
        D_006532BC = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
