/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S7910 { PAD(0, 0x3c); s32 unk3C; };
void func_00007910(S7910 *self, s32 value) { self->unk3C = value; }

extern char D_00628EEC[];
void func_0006D900(void *, s32);
void func_003844E4(void *);
struct S7990 { PAD(0, 0x10); void *unk10; };
void func_00007990(S7990 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00628EEC;
        func_0006D900(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S7BFC { PAD(0, 0x3c); s32 unk3C; };
s32 func_00007BFC(S7BFC *self) { return self->unk3C; }

struct S7C10 { PAD(0, 0x40); f32 unk40; };
void func_00007C10(S7C10 *self, f32 value) { self->unk40 = value; }

extern f32 D_00603F08;
f32 func_00007F90(void) { return D_00603F08; }

extern f32 D_00603F0C;
f32 func_00007F9C(void) { return D_00603F0C; }

extern f32 D_00603F10;
f32 func_00007FA8(void) { return D_00603F10; }

extern char D_0065C634[];
extern void *D_00629138;
struct S9F28 { void *unk0; };
void func_00009F28(S9F28 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065C634;
        D_00629138 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0000A508(void) { return 0; }

void func_003A5190(void *);
struct SA6AC { PAD(0, 0x10); void *unk10; };
void func_0000A6AC(SA6AC *self) { func_003A5190(self->unk10); }

extern s32 D_00622C80;
s32 func_0000A6C8(void) { return D_00622C80; }

struct SA6D4 { PAD(0, 0x10); s32 unk10; };
s32 func_0000A6D4(SA6D4 *self) { return self->unk10; }

}
