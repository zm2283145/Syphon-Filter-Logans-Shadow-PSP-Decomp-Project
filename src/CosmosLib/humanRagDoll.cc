/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003F6F74(void);
void func_0035C448(void) { func_003F6F74(); }

void *func_0035E444(char *self) { return self + 0x274; }

struct S35E44C { s32 unk0; };
s32 func_0035E44C(S35E44C *self) { return self->unk0; }

struct S35E474 { PAD(0, 6); u16 unk6; };
u16 func_0035E474(S35E474 *self) { return self->unk6; }

struct S35E494 { PAD(0, 6); u16 unk6; };
u16 func_0035E494(S35E494 *self) { return self->unk6; }

struct S35E4B4 { PAD(0, 6); u16 unk6; };
u16 func_0035E4B4(S35E4B4 *self) { return self->unk6; }

struct S35E4D4 { PAD(0, 6); u16 unk6; };
u16 func_0035E4D4(S35E4D4 *self) { return self->unk6; }

struct S35E4FC { PAD(0, 6); u16 unk6; };
u16 func_0035E4FC(S35E4FC *self) { return self->unk6; }

struct S35E51C { PAD(0, 6); u16 unk6; };
u16 func_0035E51C(S35E51C *self) { return self->unk6; }

struct S35E53C { PAD(0, 6); u16 unk6; };
u16 func_0035E53C(S35E53C *self) { return self->unk6; }

struct S35E564 { PAD(0, 6); u16 unk6; };
u16 func_0035E564(S35E564 *self) { return self->unk6; }

struct S35E584 { PAD(0, 6); u16 unk6; };
u16 func_0035E584(S35E584 *self) { return self->unk6; }

struct S35E5B0 { PAD(0, 0x2c); s32 unk2C; };
s32 func_0035E5B0(S35E5B0 *self) { return self->unk2C; }

void func_0036322C(void) {}

extern char D_006632AC[];
void func_003844E4(void *);
struct S364948 { PAD(0, 0x58); void *unk58; };
void func_00364948(S364948 *self, s32 flags) {
    if (self) {
        self->unk58 = D_006632AC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00365F70(void) {}
void func_00365F78(void) {}

extern char D_00652DAC[];
void func_003946D8(void *, s32);
struct S564D70 { void *unk0; };
void func_00564D70(S564D70 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00652DAC;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00663104[];
struct S564DCC { void *unk0; };
void func_00564DCC(S564DCC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S564E28 { void *unk0; };
void func_00564E28(S564E28 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S564E84 { void *unk0; };
void func_00564E84(S564E84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S564EE0 { void *unk0; };
void func_00564EE0(S564EE0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S564F3C { void *unk0; };
void func_00564F3C(S564F3C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S564F98 { void *unk0; };
void func_00564F98(S564F98 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S564FF4 { void *unk0; };
void func_00564FF4(S564FF4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00652DAC;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S565050 { void *unk0; };
void func_00565050(S565050 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5650AC { void *unk0; };
void func_005650AC(S5650AC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S565108 { void *unk0; };
void func_00565108(S565108 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663104;
        func_003946D8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005E8480[];
char *func_005BAD78(void) { return D_005E8480; }

extern char D_005E8498[];
char *func_005BAD84(void) { return D_005E8498; }

extern char D_005BAD20[];
char *func_005BAD90(void) { return D_005BAD20; }

extern char D_005BAD50[];
char *func_005BAD9C(void) { return D_005BAD50; }

}
