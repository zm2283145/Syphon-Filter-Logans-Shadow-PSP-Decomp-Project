/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S12B948 { PAD(0, 6); u16 unk6; };
u16 func_0012B948(S12B948 *self) { return self->unk6; }

s32 func_0012B980(void) { return 1; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S12ACA4 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
};
void *func_0012ACA4(S12ACA4 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unk8 = 0;
    return self;
}

struct S12AE08 {
    s32 unk0;
    PAD(4, 6);
    u16 unk6;
};
s32 func_0012AE08(S12AE08 *self, u32 arg1) {
    if (arg1 < self->unk6) {
        return self->unk0 + arg1 * 0xC;
    }
    return 0;
}

struct S12AE08;
s32 func_0012AA2C(s32);
s32 func_0012AE08(S12AE08 *, u32);
s32 func_0012AEE8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0012AE08((S12AE08 *)arg0, arg1);
    if (temp_v0 != 0) {
        return func_0012AA2C(temp_v0);
    }
    return 0;
}

s32 func_0012AA3C(s32, s32, s32);
s32 func_0012AE38(s32, s32);
s32 func_0012AF24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_0012AE38(arg0, arg1);
    if (temp_v0 != 0) {
        return func_0012AA3C(temp_v0, arg2, 0);
    }
    return arg3;
}

s32 func_0012AA6C(s32, s32, s32);
s32 func_0012AF74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_0012AE38(arg0, arg1);
    if (temp_v0 != 0) {
        return func_0012AA6C(temp_v0, arg2, 0);
    }
    return arg3;
}

f32 func_0012AAAC(s32, s32, f32);
f32 func_0012AFC4(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0012AE38(arg0, arg1);
    if (temp_v0 != 0) {
        return func_0012AAAC(temp_v0, arg2, 0.0f);
    }
    return fparg0;
}

struct S12B2AC {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
void *func_0012B2AC(S12B2AC *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct S12B868 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
s32 func_0012B794(void *, s32, s32, s32);
void *func_0012B868(S12B868 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    func_0012B794(self, arg1, arg2, arg3);
    return self;
}

struct S12B914 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
s32 func_0012B89C(void *, s32, s32);
void *func_0012B914(S12B914 *self, s32 arg1, s32 arg2) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    func_0012B89C(self, arg1, arg2);
    return self;
}

struct S12B950 {
    s32 unk0;
    PAD(4, 6);
    u16 unk6;
};
s32 func_0012B950(S12B950 *self, u32 arg1) {
    if (arg1 < self->unk6) {
        return self->unk0 + arg1 * 0xC;
    }
    return 0;
}

}
