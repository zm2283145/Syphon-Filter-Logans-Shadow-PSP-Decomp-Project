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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1A3AC4 {
    PAD(0, 0x198);
    s32 unk198;
};
extern S1A3AC4 *D_0062989C;
extern s32 D_00629D18;
void func_000CFDDC(s32, s32, s32);
void func_00128640(s32);
void func_001A3A1C(s32, s32);
void func_001A3AC4(s32 arg0) {
    func_00128640(arg0);
    func_001A3A1C(arg0, D_0062989C->unk198);
    func_000CFDDC(D_00629D18, 0, 0);
}

void func_000D0DE0(s32, s32, f32, f32);
void func_001A3E78(s32 arg0, s32 arg1, f32 fparg0) {
    func_000D0DE0(D_00629D18, arg1, fparg0, -1.0f);
}

void func_00328BC0(s32, s32, s32, s32, f32);
void func_001A3EA0(s32 arg0, u8 arg1, s32 arg2, u8 arg3, f32 fparg0) {
    func_00328BC0(arg0, arg1, arg2, arg3, fparg0);
}

struct S1A3FC0 {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x3C);
    s32 unk3C;
};
void func_001D6614(s32, s32, s32);
void func_001A3FC0(S1A3FC0 *self, u8 arg1) {
    if (self->unk8 != 0) {
        func_001D6614(self->unk3C + 0x40, arg1, 1);
    }
}

s32 func_000B5714(void);
void func_000B6528(s32, s32, s32, s32, s32, s32, s32, s32, f32);
void func_001A4344(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_000B5714();
    if (temp_v0 != 0) {
        func_000B6528(temp_v0, arg0, arg1, arg2, arg4, arg5, 0, 0, fparg0);
    }
}

void func_000B5D14(s32, s32, s32, s32, s32, s32, s32, f32);
void func_001A43D4(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_000B5714();
    if (temp_v0 != 0) {
        func_000B5D14(temp_v0, arg0, arg1, arg3, arg4, 0, 0, fparg0);
    }
}

void func_000B790C(s32, s32, s32, s32, s32, f32, f32, f32);
void func_001A4454(s32 arg0, s32 arg1, u8 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 temp_v0;

    temp_v0 = func_000B5714();
    if (temp_v0 != 0) {
        func_000B790C(temp_v0, arg0, arg1, arg2, arg3, fparg0, fparg1, fparg2);
    }
}

void func_000B662C(s32, s32, s32, s32, f32);
void func_001A44EC(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_000B5714();
    if (temp_v0 != 0) {
        func_000B662C(temp_v0, arg0, arg1, arg2, fparg0);
    }
}

struct S1A4554 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_001A4554(S1A4554 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S1A4564 {
    PAD(0, 0x8E4);
    s32 unk8E4;
    s32 unk8E8;
};
void func_0012E258(s32, void *, s32);
void func_00240DD0(s32, void *, s32);
s32 func_00384750(void *);
void func_001A4564(S1A4564 *self) {
    void *temp_s1;

    temp_s1 = (void *)((char *)self + 0xA88);
    func_00384750(temp_s1);
    func_00240DD0(self->unk8E4, temp_s1, 0);
    func_0012E258(self->unk8E8, temp_s1, 0);
}

struct S1A461C_1;
struct S1A461C;
struct S1A461C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1A461C {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x3C);
    S1A461C_1 *unk3C;
};
s32 func_000E45F8(void *, s32, s32);
s32 func_001A461C(S1A461C *self, s32 arg1, u8 arg2) {
    VEntry *entry;
    S1A461C_1 *temp_a0;

    if (arg2) {
        func_000E45F8(self, arg1, 1);
        if (self->unk8 != 0) {
            temp_a0 = self->unk3C;
            entry = &temp_a0->unk10[3];
            ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, 1);
        }
        return 1;
    }
    return 0;
}

}
