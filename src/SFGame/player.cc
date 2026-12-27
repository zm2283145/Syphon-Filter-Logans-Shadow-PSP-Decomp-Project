/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_001A3A14(void) { return 0; }

struct S1A3BA4 { PAD(0, 0x10); VEntry *unk10; };
void func_001A3BA4(S1A3BA4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[307];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

void func_0023F408(void *);
struct S1A3E00 { PAD(0, 0x8e4); void *unk8E4; };
void func_001A3E00(S1A3E00 *self) { func_0023F408(self->unk8E4); }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S1A3E1C { PAD(0, 0x24); void *unk24; };
void func_001A3E1C(S1A3E1C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1A3EC0 { PAD(0, 0x24); void *unk24; };
void func_001A3EC0(S1A3EC0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0023FCD0(void *);
struct S1A40C8 { PAD(0, 0x8e4); void *unk8E4; };
void func_001A40C8(S1A40C8 *self) { func_0023FCD0(self->unk8E4); }

extern s32 D_0060A5FC;
s32 func_001A40E4(void) { return D_0060A5FC; }

struct S1A4204 { PAD(0, 0x24); void *unk24; };
void func_001A4204(S1A4204 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_001A46D4(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern s32 D_0068B5A0;
s32 func_001A5090(void) { return D_0068B5A0; }

extern s32 D_0068B5AC;
s32 func_001A5158(void) { return D_0068B5AC; }

extern s32 D_0068B5B8;
s32 func_001A5220(void) { return D_0068B5B8; }

}
