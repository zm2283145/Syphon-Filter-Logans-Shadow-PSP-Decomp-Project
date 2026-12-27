/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005D7930[];
char *func_00195E4C(void) { return D_005D7930; }

struct S195E58 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00195E58(S195E58 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00195E74(void) { return 0; }
s32 func_00195E7C(void) { return 1; }
void func_00195E84(void) {}
void func_00195E8C(void) {}
void func_00195E94(void) {}
void func_00195E9C(void) {}
s32 func_00195EA4(void) { return 1; }

extern char D_0065FD28[];
void func_003844E4(void *);
struct S195EAC { PAD(0, 8); void *unk8; };
void func_00195EAC(S195EAC *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD28;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S195EE0 { PAD(0, 8); void *unk8; };
void func_00195EE0(S195EE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD28;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_001962AC(void) { return 0x560; }

extern char D_0065FD68[];
struct S1962B4 { PAD(0, 8); void *unk8; };
void func_001962B4(S1962B4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1962E8 { PAD(0, 8); void *unk8; };
void func_001962E8(S1962E8 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

f32 func_00196398(void) { return 500.0f; }
f32 func_001963A4(void) { return 30.0f; }
f32 func_001963B0(void) { return 1000.0f; }
f32 func_001966E0(void) { return 1000.0f; }

extern char D_0065FD88[];
extern void *D_00629134;
struct S197870 { void *unk0; };
void func_00197870(S197870 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FD88;
        D_00629134 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0019B4D4(void) {}

void func_0019DD64(void);
void func_0019E1A4(void) { func_0019DD64(); }

extern char D_0065FDA8[];
struct S19F1F8 { PAD(0, 0x104); void *unk104; };
void func_0019F1F8(S19F1F8 *self, s32 flags) {
    if (self) {
        self->unk104 = D_0065FDA8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00687C48[];
void func_00556FB0(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0019F2F8(void) {
    func_004393B0(D_00687C48, (void *)0x190, (void *)0x24, (void *)func_00556FB0, (void *)0, (void *)0);
}

struct S556FE4 { PAD(0, 8); void *unk8; };
void func_00556FE4(S556FE4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S557080 { PAD(0, 8); void *unk8; };
void func_00557080(S557080 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0065FD68;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065FCF8[];
void func_00384CF0(void *, s32);
struct S557228 { PAD(0, 0x24); void *unk24; };
void func_00557228(S557228 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065FCF8;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
