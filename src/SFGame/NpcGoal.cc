/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00153A90(void *);
struct S16C5F0 { PAD(0, 0xc); void *unkC; };
void func_0016C5F0(S16C5F0 *self) { func_00153A90(self->unkC); }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_0016CB50(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00687534;
void **func_003EEFA0(void);
void func_003ABC90(void *, void *);
void func_0016CB78(void) {
    void *first = D_00687534;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_0016CBAC(void *self) { return self; }
void *func_0016CBB4(void *self) { return self; }
s32 func_0016CC44(void) { return 1; }
void func_0016CC88(void) {}

void *func_0016CBAC(void *);
struct S16CD34_0 { PAD(0, 0x1c); s32 unk1C; };
struct S16CD34 { void *unk0; };
s32 func_0016CD34(S16CD34 *self) { return ((S16CD34_0 *)func_0016CBAC(self->unk0))->unk1C; }

struct S16CD54_0 { PAD(0, 0x20); s32 unk20; };
struct S16CD54 { void *unk0; };
s32 func_0016CD54(S16CD54 *self) { return ((S16CD54_0 *)func_0016CBAC(self->unk0))->unk20; }

struct S16CD74_0 { PAD(0, 0x24); u8 unk24; };
struct S16CD74 { void *unk0; };
u8 func_0016CD74(S16CD74 *self) { return ((S16CD74_0 *)func_0016CBAC(self->unk0))->unk24; }

extern char D_0063CFE4[];
void func_003EE948(void *, s32);
void func_003844E4(void *);
struct S555C14 { PAD(0, 0x10); void *unk10; };
void func_00555C14(S555C14 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063CFE4;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S555C70 { PAD(0, 0x10); void *unk10; };
void func_00555C70(S555C70 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063CFE4;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
