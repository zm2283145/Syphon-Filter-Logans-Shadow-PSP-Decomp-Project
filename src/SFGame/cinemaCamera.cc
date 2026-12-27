/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S2D32C { PAD(0, 0x38); char *unk38; };
char *func_0002D32C(S2D32C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2D34C { PAD(0, 0x10); VEntry *unk10; };
void func_0002D34C(S2D34C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0002D378(void) { return 0; }

struct S2D380 { PAD(0, 0x10); VEntry *unk10; };
void func_0002D380(S2D380 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D3B0 { PAD(0, 0x10); VEntry *unk10; };
void func_0002D3B0(S2D3B0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0002D3DC(void) { return 0; }
s32 func_0002D3E4(void) { return 0; }
f32 func_0002D3EC(void) { return 1.0f; }
s32 func_0002D3F8(void) { return 0; }
s32 func_0002D400(void) { return 1; }
s32 func_0002D408(void) { return 0; }
f32 func_0002D410(void) { return 0.0f; }
void func_0002D418(void) {}
s32 func_0002D420(void) { return -1; }
s32 func_0002D428(void) { return 1; }
f32 func_0002D450(void) { return 0.0f; }
void func_0002D458(void) {}
void func_0002D460(void) {}
void func_0002D468(void) {}
void func_0002D470(void) {}
s32 func_0002D478(void) { return 0; }
void func_0002D480(void) {}
void func_0002D488(void) {}
void func_0002D490(void) {}
void func_0002D498(void) {}

struct S2D4A0 { PAD(0, 0x78); f32 unk78; };
f32 func_0002D4A0(S2D4A0 *self) { return self->unk78; }

struct S2D4A8 { PAD(0, 0x7c); f32 unk7C; };
f32 func_0002D4A8(S2D4A8 *self) { return self->unk7C; }

void func_0002D67C(void) {}
void func_0002D684(void) {}
f32 func_0002D6A4(void) { return 0.0f; }
f32 func_0002D6AC(void) { return 0.0f; }

struct S2E13C { PAD(0, 0xa0); s8 unkA0; };
void func_0002E13C(S2E13C *self) { self->unkA0 = 0; }

}
