/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S2131B0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002131B0(S2131B0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002131CC(void) { return 1; }
void func_002131D4(void) {}
void func_002131DC(void) {}
s32 func_002131E4(void) { return 1; }
void func_002131EC(void) {}
s32 func_002131F4(void) { return 0; }
s32 func_002131FC(void) { return 0; }

struct S213204 { PAD(0, 0x28); s8 unk28; };
void func_00213204(S213204 *self) { self->unk28 |= 1; }

struct S213214 { PAD(0, 0x28); s8 unk28; };
void func_00213214(S213214 *self) { self->unk28 &= ~1; }

struct S213228 { PAD(0, 0x28); s8 unk28; };
s32 func_00213228(S213228 *self) { return self->unk28 & 1; }

s32 func_00213234(void) { return 0; }
void func_0021323C(void) {}
s32 func_00213244(void) { return 0; }
s32 func_0021324C(void) { return 0; }
s32 func_00213254(void) { return 0; }
s32 func_0021325C(void) { return 0; }
s32 func_00213264(void) { return 0; }
s32 func_0021326C(void) { return 0; }
s32 func_00213274(void) { return 0; }
void func_0021327C(void) {}

struct S213284 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00213284(S213284 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S2132E0 { PAD(0, 0x38); char *unk38; };
char *func_002132E0(S2132E0 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S213300 { PAD(0, 0x10); VEntry *unk10; };
void func_00213300(S213300 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0021332C(void) { return 0; }

struct S213334 { PAD(0, 0x10); VEntry *unk10; };
void func_00213334(S213334 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S213364 { PAD(0, 0x10); VEntry *unk10; };
void func_00213364(S213364 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00213390(void) { return 0; }
s32 func_00213398(void) { return 0; }
f32 func_002133A0(void) { return 1.0f; }
s32 func_002133AC(void) { return 0; }
s32 func_002133B4(void) { return 1; }
s32 func_002133BC(void) { return 0; }
f32 func_002133C4(void) { return 0.0f; }
void func_002133CC(void) {}
s32 func_002133D4(void) { return -1; }
s32 func_002133DC(void) { return 1; }
f32 func_00213404(void) { return 0.0f; }
void func_0021340C(void) {}
void func_00213414(void) {}
void func_0021341C(void) {}
void func_00213424(void) {}
s32 func_0021342C(void) { return 0; }
void func_00213434(void) {}
void func_0021343C(void) {}

extern char D_005DD040[];
char *func_00213444(void) { return D_005DD040; }

struct S213760 { PAD(0, 0x4c); s32 unk4C; };
void func_00213760(S213760 *self, s32 value) { self->unk4C = value; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005DD024[];
s32 func_002130EC(s32, s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_00213148(s32 arg0) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = operator_new_tracked(0x50, 0, D_005DD024, 0x126);
    if (temp_v0 != 0) {
        func_002130EC(temp_v0, arg0);
        var_s2 = temp_v0;
    }
    return var_s2;
}

struct S2132A8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002132A8(S2132A8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2133E4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002133E4(S2133E4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S213710 {
    PAD(0, 0x44);
    s32 unk44;
    s32 unk48;
};
void func_002135D4(s32, f32);
void func_00213710(S213710 *self, f32 fparg0) {
    s32 temp_a0;
    s32 temp_s0;

    temp_a0 = self->unk44;
    if (temp_a0 != 0) {
        func_002135D4(temp_a0, fparg0);
    }
    temp_s0 = self->unk48;
    if (temp_s0 != 0) {
        func_002135D4(temp_s0, fparg0);
    }
}

}
