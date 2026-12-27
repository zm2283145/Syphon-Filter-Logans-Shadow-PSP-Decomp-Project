/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_0024E7CC(void) { return 0; }
s32 func_0024E7D4(void) { return 0; }
void func_0024E7DC(void) {}
s32 func_0024E7E4(void) { return 1; }
s32 func_0024E7EC(void) { return 1; }
s32 func_0024E7F4(void) { return 1; }
s32 func_0024E7FC(void) { return 0; }
s32 func_0024E804(void) { return 0; }
s32 func_0024E80C(void) { return 0; }
s32 func_0024E814(void) { return 0; }
s32 func_0024E81C(void) { return 0; }
s32 func_0024E824(void) { return 0; }
s32 func_0024E82C(void) { return 0; }
s32 func_0024E834(void) { return 0; }
s32 func_0024E83C(void) { return 0; }
s32 func_0024E844(void) { return 0; }
s32 func_0024E84C(void) { return 0; }
s32 func_0024E854(void) { return 0; }
s32 func_0024E85C(void) { return 0; }
void func_0024E864(void) {}

struct S24E86C { PAD(0, 0xc); VEntry *unkC; };
void func_0024E86C(S24E86C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0024E8A8(void) { return 1; }

struct S24E8B0 { PAD(0, 0x10); s32 unk10; };
s32 func_0024E8B0(S24E8B0 *self) { return self->unk10; }

struct S24E8B8 { PAD(0, 0x14); s32 unk14; };
s32 func_0024E8B8(S24E8B8 *self) { return self->unk14; }

struct S24E8D0 { PAD(0, 0x10); s32 unk10; };
void func_0024E8D0(S24E8D0 *self, s32 value) { self->unk10 = value; }

struct S24E8E4 { PAD(0, 0x10); s32 unk10; };
void func_0024E8E4(S24E8E4 *self, s32 value) { self->unk10 = value; }

struct S24E8EC { PAD(0, 0x20); s32 unk20; };
s32 func_0024E8EC(S24E8EC *self) { return self->unk20; }

void func_0024E954(void) {}
s32 func_0024EBB0(void) { return 1; }
void func_0024EC5C(void) {}
s32 func_0024EC64(void) { return 1; }
s32 func_0024EC6C(void) { return 0; }
void *func_0024EC74(char *self) { return self + 0xD0; }
void *func_0024EC7C(char *self) { return self + 0xD0; }
s32 func_0024F038(void) { return 0; }

struct S24F160 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0024F160(S24F160 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0024F17C(void) { return 1; }
void func_0024F184(void) {}
void func_0024F18C(void) {}
s32 func_0024F194(void) { return 1; }
void func_0024F19C(void) {}
s32 func_0024F1A4(void) { return 0; }
s32 func_0024F1AC(void) { return 0; }

struct S24F1B4 { PAD(0, 0x28); s8 unk28; };
void func_0024F1B4(S24F1B4 *self) { self->unk28 |= 1; }

struct S24F1C4 { PAD(0, 0x28); s8 unk28; };
void func_0024F1C4(S24F1C4 *self) { self->unk28 &= ~1; }

struct S24F1D8 { PAD(0, 0x28); s8 unk28; };
s32 func_0024F1D8(S24F1D8 *self) { return self->unk28 & 1; }

s32 func_0024F1E4(void) { return 0; }
void func_0024F1EC(void) {}
s32 func_0024F1F4(void) { return 0; }
s32 func_0024F1FC(void) { return 0; }
s32 func_0024F204(void) { return 0; }
s32 func_0024F20C(void) { return 0; }
s32 func_0024F214(void) { return 0; }
s32 func_0024F21C(void) { return 0; }
s32 func_0024F224(void) { return 0; }
void func_0024F22C(void) {}

struct S24F234 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0024F234(S24F234 *self, u8 value) { self->flag = value; }

s32 func_0024F290(void) { return 0; }

struct S24F298 { PAD(0, 0x10); VEntry *unk10; };
void func_0024F298(S24F298 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S24F2C8 { PAD(0, 0x10); VEntry *unk10; };
void func_0024F2C8(S24F2C8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0024F2F4(void) { return 0; }
s32 func_0024F2FC(void) { return 0; }
f32 func_0024F304(void) { return 1.0f; }
s32 func_0024F310(void) { return 0; }
s32 func_0024F318(void) { return 1; }
s32 func_0024F320(void) { return 0; }
f32 func_0024F328(void) { return 0.0f; }
void func_0024F330(void) {}
s32 func_0024F338(void) { return -1; }
s32 func_0024F340(void) { return 1; }
f32 func_0024F368(void) { return 0.0f; }
void func_0024F370(void) {}
void func_0024F378(void) {}
void func_0024F380(void) {}
void func_0024F388(void) {}
s32 func_0024F390(void) { return 0; }
void func_0024F398(void) {}
void func_0024F3A0(void) {}

extern char D_00646CF4[];
void func_0001DF38(void *, s32);
void func_003844E4(void *);
struct S55CC84 { PAD(0, 0x10); void *unk10; };
void func_0055CC84(S55CC84 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00646CF4;
        func_0001DF38(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
