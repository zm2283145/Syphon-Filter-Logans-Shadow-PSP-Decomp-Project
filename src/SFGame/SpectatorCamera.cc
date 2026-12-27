/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S2101F8 { PAD(0, 0x38); char *unk38; };
char *func_002101F8(S2101F8 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S210218 { PAD(0, 0x10); VEntry *unk10; };
void func_00210218(S210218 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00210244(void) { return 0; }

struct S21024C { PAD(0, 0x10); VEntry *unk10; };
void func_0021024C(S21024C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S21027C { PAD(0, 0x10); VEntry *unk10; };
void func_0021027C(S21027C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002102A8(void) { return 0; }
s32 func_002102B0(void) { return 0; }
f32 func_002102B8(void) { return 1.0f; }
s32 func_002102C4(void) { return 0; }
s32 func_002102CC(void) { return 1; }
s32 func_002102D4(void) { return 0; }
f32 func_002102DC(void) { return 0.0f; }
void func_002102E4(void) {}
s32 func_002102EC(void) { return -1; }
s32 func_002102F4(void) { return 1; }
f32 func_0021031C(void) { return 0.0f; }
void func_00210324(void) {}
void func_0021032C(void) {}
void func_00210334(void) {}
void func_0021033C(void) {}
s32 func_00210344(void) { return 0; }
void func_0021034C(void) {}
void func_00210354(void) {}
void func_0021035C(void) {}
void func_00210364(void) {}
s32 func_0021036C(void) { return 0; }

struct S210374 { PAD(0, 0x78); f32 unk78; };
f32 func_00210374(S210374 *self) { return self->unk78; }

struct S21037C { PAD(0, 0x7c); f32 unk7C; };
f32 func_0021037C(S21037C *self) { return self->unk7C; }

void func_002D96A0(void);
void func_00210894(void) { func_002D96A0(); }

struct S2108B0 { PAD(0, 0x1f1); s8 unk1F1; };
void func_002108B0(S2108B0 *self) { self->unk1F1 = 1; }

void func_002A4C2C(void *);
void func_002108BC(char *self) { func_002A4C2C(self + 0xDB0); }

void func_002A4D60(void *);
void func_002108D8(char *self) { func_002A4D60(self + 0xDB0); }

void func_002A4D84(void *);
void func_002108F4(char *self) { func_002A4D84(self + 0xDB0); }

s32 func_00210910(void) { return 0; }
s32 func_00210D4C(void) { return 0; }
void func_002121D4(void) {}
void func_002121DC(void) {}

struct S212730 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00212730(S212730 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0021274C(void) { return 1; }
void func_00212754(void) {}
void func_0021275C(void) {}
s32 func_00212764(void) { return 1; }
void func_0021276C(void) {}
s32 func_00212774(void) { return 0; }
s32 func_0021277C(void) { return 0; }

struct S212784 { PAD(0, 0x28); s8 unk28; };
void func_00212784(S212784 *self) { self->unk28 |= 1; }

struct S212794 { PAD(0, 0x28); s8 unk28; };
void func_00212794(S212794 *self) { self->unk28 &= ~1; }

struct S2127A8 { PAD(0, 0x28); s8 unk28; };
s32 func_002127A8(S2127A8 *self) { return self->unk28 & 1; }

s32 func_002127B4(void) { return 0; }
void func_002127BC(void) {}
s32 func_002127C4(void) { return 0; }
s32 func_002127CC(void) { return 0; }
s32 func_002127D4(void) { return 0; }
s32 func_002127DC(void) { return 0; }
s32 func_002127E4(void) { return 0; }
s32 func_002127EC(void) { return 0; }
void func_002127F4(void) {}

struct S2127FC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002127FC(S2127FC *self, u8 value) { self->flag = value; }

s32 func_00212858(void) { return 0; }

struct S212860 { PAD(0, 0x10); VEntry *unk10; };
void func_00212860(S212860 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S212890 { PAD(0, 0x10); VEntry *unk10; };
void func_00212890(S212890 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002128BC(void) { return 0; }
s32 func_002128C4(void) { return 0; }
f32 func_002128CC(void) { return 1.0f; }
s32 func_002128D8(void) { return 0; }
s32 func_002128E0(void) { return 1; }
s32 func_002128E8(void) { return 0; }
f32 func_002128F0(void) { return 0.0f; }
void func_002128F8(void) {}
s32 func_00212900(void) { return -1; }
s32 func_00212908(void) { return 1; }
f32 func_00212930(void) { return 0.0f; }
void func_00212938(void) {}
void func_00212940(void) {}
void func_00212948(void) {}
void func_00212950(void) {}
s32 func_00212958(void) { return 0; }
void func_00212960(void) {}
void func_00212968(void) {}
s32 func_00212970(void) { return 0; }
void *func_00212978(char *self) { return self + 0xD0; }
void *func_00212980(char *self) { return self + 0xD0; }
s32 func_00212988(void) { return 0; }
void func_00212990(void) {}
s32 func_00212998(void) { return 0; }

extern char D_0065C7A0[];
void func_003844E4(void *);
struct S55C2F4 { PAD(0, 0xc); void *unkC; };
void func_0055C2F4(S55C2F4 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
