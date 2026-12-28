/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S35882C {
    PAD(0, 0x428);
    s32 unk428;
};
void func_003D7A98(void *, s32, s32, s32, f32, f32, f32);
void func_0035882C(S35882C *self) {
    self->unk428 = (self->unk428 & ~0x80) & ~0x100;
    func_003D7A98((char *)self + 0xE0, 0x10, 0, 0, 1.0f, 0.5f, 0.0f);
}

f32 func_0035C408(f32 fparg0) {
    return fparg0 * 0.017453292f;
}

struct S35C7A0 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
};
void *func_0035C7A0(S35C7A0 *self, f32 fparg0, f32 fparg1, f32 fparg2) {
    self->unk0 = fparg0;
    self->unk4 = fparg1;
    self->unk8 = fparg2;
    return self;
}

struct S35C8E8 {
    s32 unk0;
    s32 unk4;
};
void *func_0035C8E8(S35C8E8 *self, s32 arg1) {
    self->unk0 = arg1;
    self->unk4 = 0;
    return self;
}

struct S35C8F8_1;
struct S35C8F8;
struct S35C8F8_1 {
    PAD(0, 0x1220);
    VEntry *unk1220;
};
struct S35C8F8 {
    PAD(0, 4);
    S35C8F8_1 *unk4;
};
extern char D_005E84B0[];
s32 func_003841C4(void *, s32);
void func_0035C8F8(S35C8F8 *self, s32 arg1) {
    VEntry *entry;
    S35C8F8_1 *temp_a0;

    if (self->unk4 != 0) {
        func_003841C4(D_005E84B0, 0xC93);
        temp_a0 = self->unk4;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk1220[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        self->unk4 = 0;
    }
}

s32 func_0035D13C(s32 arg0, s32 arg1) {
    return arg0 + arg1 * 0xD0 + 0x20;
}

s32 func_0035E454(s32 arg0, s32 arg1) {
    return arg0 + arg1 * 0xD0 + 0x10;
}

struct S35E47C {
    s32 unk0;
};
s32 func_0035E47C(S35E47C *self, s32 arg1) {
    return self->unk0 + arg1 * 0x18;
}

struct S35E49C {
    s32 unk0;
};
s32 func_0035E49C(S35E49C *self, s32 arg1) {
    return self->unk0 + arg1 * 0x18;
}

struct S35E4BC {
    s32 unk0;
};
s32 func_0035E4BC(S35E4BC *self, s32 arg1) {
    return self->unk0 + arg1 * 0x50;
}

struct S35E4DC {
    s32 unk0;
};
s32 func_0035E4DC(S35E4DC *self, s32 arg1) {
    return self->unk0 + arg1 * 0xB0;
}

struct S35E504 {
    s32 unk0;
};
s32 func_0035E504(S35E504 *self, s32 arg1) {
    return self->unk0 + arg1 * 0x50;
}

struct S35E524 {
    s32 unk0;
};
s32 func_0035E524(S35E524 *self, s32 arg1) {
    return self->unk0 + arg1 * 0x70;
}

struct S35E544 {
    s32 unk0;
};
s32 func_0035E544(S35E544 *self, s32 arg1) {
    return self->unk0 + arg1 * 0xD0;
}

struct S35E56C {
    s32 unk0;
};
s32 func_0035E56C(S35E56C *self, s32 arg1) {
    return self->unk0 + arg1 * 0x60;
}

struct S35E58C {
    s32 unk0;
};
s32 func_0035E58C(S35E58C *self, s32 arg1) {
    return self->unk0 + arg1 * 0xE0;
}

struct S35E5A4 {
    PAD(0, 0x18);
    s32 unk18;
    s32 unk1C;
};
void func_0035E5A4(S35E5A4 *self, s32 arg1, s32 arg2) {
    self->unk18 = arg1;
    self->unk1C = arg2;
}

struct S362004 {
    s32 unk0;
    s32 unk4;
};
void func_0035E5B8(s32, s32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_00362004(S362004 *self) {
    s32 temp_v0;
    s32 var_s2;

    if (self->unk4 == 0) {
        var_s2 = 0;
        temp_v0 = operator_new_tracked(0x1230, 0, D_005E84B0, 0xC8B);
        if (temp_v0 != 0) {
            func_0035E5B8(temp_v0, self->unk0);
            var_s2 = temp_v0;
        }
        self->unk4 = var_s2;
    }
}

void func_0035CD04(s32, s32, s32);
void func_00382324(s32, s32, s32);
void func_003625AC(s32 arg0, s32 arg1, u8 arg2) {
    func_0035CD04(arg0, arg1, arg2);
    func_00382324(arg1, arg0 + 0x11D0, arg1);
}

struct S3631B8 {
    PAD(0, 4);
    s32 unk4;
};
void func_00363004(s32, f32, f32);
void func_003631B8(S3631B8 *self, f32 fparg0, f32 fparg1) {
    s32 temp_a0;

    temp_a0 = self->unk4;
    if (temp_a0 != 0) {
        func_00363004(temp_a0, fparg0, fparg1);
    }
}

struct S3631F0_1;
struct S3631F0;
struct S3631F0_1 {
    PAD(0, 0x28C);
    s32 unk28C;
    s32 unk290;
};
struct S3631F0 {
    S3631F0_1 *unk0;
};
extern s32 D_00615FF4;
extern s32 D_00615FF8;
void func_003631F0(S3631F0 *self, f32 fparg0) {
    s32 var_a1;
    s32 var_a2;
    S3631F0_1 *temp_a0;

    if (fparg0 == 0.0f) {
        var_a2 = 1;
        var_a1 = 1;
    } else {
        var_a2 = D_00615FF4;
        var_a1 = D_00615FF8;
    }
    temp_a0 = self->unk0;
    temp_a0->unk28C = var_a2;
    temp_a0->unk290 = var_a1;
}

void func_003649A8(f32 fparg0) {
    D_00615FF4 = (s32)(fparg0 * 4.0f + 1.0f + 0.5f);
    D_00615FF8 = (s32)(fparg0 + 3.0f + 0.5f);
}

}
