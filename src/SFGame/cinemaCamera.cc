/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S2D32C { PAD(0, 0x38); char *unk38; };
char *func_0002D32C(S2D32C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2D34C { PAD(0, 0x10); VEntry *unk10; };
void func_0002D34C(S2D34C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0002D378(void) { return 0; }

struct S2D380 { PAD(0, 0x10); VEntry *unk10; };
void func_0002D380(S2D380 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D3B0 { PAD(0, 0x10); VEntry *unk10; };
void func_0002D3B0(S2D3B0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0002D3DC(void) { return 0; }
s32 func_0002D3E4(void) { return 0; }
f32 func_0002D3EC(void) { return 1.0f; }
s32 func_0002D3F8(void) { return 0; }
s32 func_0002D400(void) { return 1; }
s32 func_0002D408(void) { return 0; }
f32 func_0002D410(void) { return 0.0f; }
void func_0002D418(void) {}
s32 func_0002D420(void) { return -1; }
s32 func_0002D428(void) { return 1; }
f32 func_0002D450(void) { return 0.0f; }
void func_0002D458(void) {}
void func_0002D460(void) {}
void func_0002D468(void) {}
void func_0002D470(void) {}
s32 func_0002D478(void) { return 0; }
void func_0002D480(void) {}
void func_0002D488(void) {}
void func_0002D490(void) {}
void func_0002D498(void) {}

struct S2D4A0 { PAD(0, 0x78); f32 unk78; };
f32 func_0002D4A0(S2D4A0 *self) { return self->unk78; }

struct S2D4A8 { PAD(0, 0x7c); f32 unk7C; };
f32 func_0002D4A8(S2D4A8 *self) { return self->unk7C; }

void func_0002D67C(void) {}
void func_0002D684(void) {}
f32 func_0002D6A4(void) { return 0.0f; }
f32 func_0002D6AC(void) { return 0.0f; }

struct S2E13C { PAD(0, 0xa0); s8 unkA0; };
void func_0002E13C(S2E13C *self) { self->unkA0 = 0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D430 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0002D430(S2D430 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2D4B0 {
    PAD(0, 0x80);
    s8 unk80;
};
s32 func_0002D4B0(S2D4B0 *self) {
    return (self->unk80 & 2) != 0;
}

struct S2D68C;
struct S2D68C_1;
struct S2D68C_2;
struct S2D68C {
    f32 unk0;
};
struct S2D68C_1 {
    f32 unk0;
};
struct S2D68C_2 {
    f32 unk0;
};
void func_0002D68C(s32 arg0, S2D68C *arg1, S2D68C_1 *arg2, S2D68C_2 *arg3, f32 fparg0) {
    arg1->unk0 = (arg3->unk0 - arg2->unk0) * fparg0;
}

struct S2D6B4 {
    f32 unk0;
};
s32 func_0002D6B4(s32 arg0, S2D6B4 *arg1) {
    s32 var_a0;

    var_a0 = 0;
    if (arg1->unk0 == 0.0f) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct S2D714 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x48);
    s8 unk48;
    PAD(0x49, 0x90);
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s16 unk9C;
    s16 unk9E;
    s8 unkA0;
};
extern char D_0062B09C[];
s32 func_001ECAB0(void *, s32, f32);
void *func_0002D714(S2D714 *self, s32 arg1, s32 arg2, f32 fparg0) {
    func_001ECAB0(self, arg1, fparg0);
    self->unk10 = (void *)D_0062B09C;
    self->unk9C = 0;
    self->unk9E = 0;
    self->unk98 = 0;
    self->unk94 = arg2;
    self->unkA0 = 0;
    self->unk90 = 0;
    self->unk48 = 0;
    return self;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D6D8;
struct S2D6D8 { f32 unk0; };
void func_0002D6D8(s32 arg0, S2D6D8 *arg1, f32 f0) {
    if (arg1->unk0 < -f0) {
        arg1->unk0 = -f0;
    } else {
        if (!(arg1->unk0 <= f0)) {
            arg1->unk0 = f0;
        }
    }
}

}
