/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct SDC100 { PAD(0, 0x38); char *unk38; };
char *func_000DC100(SDC100 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct SDC120 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC120(SDC120 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_000DC14C(void) { return 0; }

struct SDC154 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC154(SDC154 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SDC184 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC184(SDC184 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000DC1B0(void) { return 0; }
s32 func_000DC1B8(void) { return 0; }
f32 func_000DC1C0(void) { return 1.0f; }
s32 func_000DC1CC(void) { return 0; }
s32 func_000DC1D4(void) { return 1; }
s32 func_000DC1DC(void) { return 0; }
f32 func_000DC1E4(void) { return 0.0f; }
void func_000DC1EC(void) {}
s32 func_000DC1F4(void) { return -1; }
s32 func_000DC1FC(void) { return 1; }
f32 func_000DC224(void) { return 0.0f; }
void func_000DC22C(void) {}
void func_000DC234(void) {}
void func_000DC23C(void) {}
void func_000DC244(void) {}
s32 func_000DC24C(void) { return 0; }
void func_000DC254(void) {}
void func_000DC25C(void) {}

extern char D_00638A98[];
void func_002D8C70(void *, s32);
void func_003844E4(void *);
struct SDC2C8 { PAD(0, 0x10); void *unk10; };
void func_000DC2C8(SDC2C8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00638A98;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct SDDA90 { PAD(0, 0x34); s32 unk34; };
s32 func_000DDA90(SDDA90 *self) { return self->unk34; }

extern f32 D_00608BE4;
f32 func_000DDBAC(void) { return D_00608BE4; }

void func_000DF140(void);
extern char D_00622CFC[];
extern char D_005CF02C[];
extern char D_00622CF0[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *, void *, void *);
void func_0059209C(void) {
    func_003ACAC8((void *)func_000DF140, D_00622CFC, D_005CF02C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF1A8(void);
extern char D_005CF03C[];
void func_005920E8(void) {
    func_003ACAC8((void *)func_000DF1A8, D_00622CFC, D_005CF03C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF210(void);
extern char D_005CF04C[];
void func_00592134(void) {
    func_003ACAC8((void *)func_000DF210, D_00622CFC, D_005CF04C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF278(void);
extern char D_005CF060[];
void func_00592180(void) {
    func_003ACAC8((void *)func_000DF278, D_00622CFC, D_005CF060, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF2E0(void);
extern char D_005CF074[];
void func_005921CC(void) {
    func_003ACAC8((void *)func_000DF2E0, D_00622CFC, D_005CF074, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF348(void);
extern char D_005CF08C[];
void func_00592218(void) {
    func_003ACAC8((void *)func_000DF348, D_00622CFC, D_005CF08C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

}
