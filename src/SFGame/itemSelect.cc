/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_0012F098(void) {}
void func_0012F0A0(void) {}
void func_0012F0A8(void) {}

struct S12F178 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0012F178(S12F178 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0012F194(void) { return 1; }
s32 func_0012F19C(void) { return 1; }
void func_0012F1A4(void) {}

struct S12F1AC { PAD(0, 0x28); s8 unk28; };
s32 func_0012F1AC(S12F1AC *self) { return self->unk28 & 1; }

s32 func_0012F1B8(void) { return 0; }
void func_0012F1C0(void) {}
s32 func_0012F1C8(void) { return 0; }
s32 func_0012F1D0(void) { return 0; }
s32 func_0012F1D8(void) { return 0; }
s32 func_0012F1E0(void) { return 0; }
void func_0012F1E8(void) {}

struct S12F1F0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0012F1F0(S12F1F0 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S12F24C { PAD(0, 0x38); char *unk38; };
char *func_0012F24C(S12F24C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S12F26C { PAD(0, 0x10); VEntry *unk10; };
void func_0012F26C(S12F26C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S12F298 { PAD(0, 0x10); VEntry *unk10; };
void func_0012F298(S12F298 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S12F2C8 { PAD(0, 0x10); VEntry *unk10; };
void func_0012F2C8(S12F2C8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0012F2F4(void) { return 0; }
f32 func_0012F2FC(void) { return 1.0f; }
s32 func_0012F308(void) { return 0; }
s32 func_0012F310(void) { return 1; }
s32 func_0012F318(void) { return 0; }
f32 func_0012F320(void) { return 0.0f; }
void func_0012F328(void) {}
s32 func_0012F330(void) { return -1; }
f32 func_0012F358(void) { return 0.0f; }
void func_0012F360(void) {}
void func_0012F368(void) {}

struct S12F370 { PAD(0, 0x28); s8 unk28; };
void func_0012F370(S12F370 *self) { self->unk28 |= 1; }

struct S12F380 { PAD(0, 0x28); s8 unk28; };
void func_0012F380(S12F380 *self) { self->unk28 &= ~1; }

struct S12F468 { PAD(0, 0x50); s32 unk50; };
void func_0012F468(S12F468 *self, s32 value) { self->unk50 = value; }

struct S12F470 { PAD(0, 0x7e); s8 unk7E; };
s8 func_0012F470(S12F470 *self) { return self->unk7E; }

struct S12F478 { PAD(0, 0x7e); s8 unk7E; };
void func_0012F478(S12F478 *self, s32 value) { self->unk7E = value; }

struct S12F480 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0012F480(S12F480 *self) { return self->unk4C; }

struct S12F488 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0012F488(S12F488 *self) { return self->unk4C; }

s32 func_0012F490(void) { return 1; }

extern char D_0063AC5C[];
void func_00064220(void *, s32);
void func_003844E4(void *);
struct S12F544 { PAD(0, 0x10); void *unk10; };
void func_0012F544(S12F544 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063AC5C;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065FA10[];
extern void *D_00629E54;
struct S12F79C { void *unk0; };
void func_0012F79C(S12F79C *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FA10;
        D_00629E54 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S12FFA8 { PAD(0, 4); u8 unk4; };
u8 func_0012FFA8(S12FFA8 *self) { return self->unk4; }

struct S130238 { PAD(0, 0x374); s32 unk374; };
s32 func_00130238(S130238 *self) { return self->unk374; }

}
