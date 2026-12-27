/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_000B525C(void) {}
s32 func_000B5264(void) { return 0; }

extern char D_005CBE4C[];
char *func_000B526C(void) { return D_005CBE4C; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct SB5304 { PAD(0, 0x24); void *unk24; };
void func_000B5304(SB5304 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686C48;
s32 func_000B5360(void) { return D_00686C48; }

extern void *D_00686C50;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000B5474(void) {
    void *first = D_00686C50;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000B54A8(void *self) { return self; }

struct SB56B8 { PAD(0, 0x24); void *unk24; };
void func_000B56B8(SB56B8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686C5C;
s32 func_000B5E14(void) { return D_00686C5C; }

extern s32 D_00624594;
s32 func_000B5F10(void) { return D_00624594; }

void func_000B61A8(void);
void func_000B6790(void) { func_000B61A8(); }

extern char D_005CBE94[];
char *func_000B67AC(void) { return D_005CBE94; }

void *func_000B54A8(void *);
struct SB6814_0 { PAD(0, 0x28); s32 unk28; };
struct SB6814 { void *unk0; };
s32 func_000B6814(SB6814 *self) { return ((SB6814_0 *)func_000B54A8(self->unk0))->unk28; }

struct SB6834_0 { PAD(0, 0x2c); s32 unk2C; };
struct SB6834 { void *unk0; };
s32 func_000B6834(SB6834 *self) { return ((SB6834_0 *)func_000B54A8(self->unk0))->unk2C; }

struct SB6854_0 { PAD(0, 0x30); s32 unk30; };
struct SB6854 { void *unk0; };
s32 func_000B6854(SB6854 *self) { return ((SB6854_0 *)func_000B54A8(self->unk0))->unk30; }

}
