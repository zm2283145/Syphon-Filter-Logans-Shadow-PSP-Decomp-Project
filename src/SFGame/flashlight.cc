/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_0004A49C(void);
void func_0004A5F4(void) { func_0004A49C(); }

s32 func_0004A63C(void) { return -1; }
void func_0004A644(void) {}
void func_0004A64C(void) {}

struct S4A654 { PAD(0, 8); s16 unk8; };
void func_0004A654(S4A654 *self) { self->unk8 = 0x80; }

void func_0004A660(void) {}
s32 func_0004A668(void) { return 0; }
s32 func_0004A670(void) { return 0; }
void func_0004A678(void) {}
f32 func_0004A680(void) { return 1.0f; }
s32 func_0004A68C(void) { return 1; }

struct S4A818 { PAD(0, 0xc); VEntry *unkC; };
void func_0004A818(S4A818 *self) {
    VEntry *entry = &self->unkC[15];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S4A844 { PAD(0, 0xc); VEntry *unkC; };
void func_0004A844(S4A844 *self) {
    VEntry *entry = &self->unkC[16];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S4A870 { PAD(0, 0x74); f32 unk74; };
f32 func_0004A870(S4A870 *self) { return self->unk74; }

struct S4C3E0 { PAD(0, 0x80); f32 unk80; };
f32 func_0004C3E0(S4C3E0 *self) { return self->unk80; }

s32 func_0004C3E8(void) { return 0; }

extern f32 D_00604F30;
f32 func_0004C3F0(void) { return D_00604F30; }

extern char D_00651EE8[];
void func_003775F0(void *, s32);
void func_00377E28(void *);
struct S54D6E0 { PAD(0, 0xc); void *unkC; };
void func_0054D6E0(S54D6E0 *self, s32 flags) {
    if (self) {
        self->unkC = D_00651EE8;
        func_003775F0(self, 0);
        if (flags & 1) {
            func_00377E28(self);
        }
    }
}

extern char D_005C2088[];
char *func_0058D51C(void) { return D_005C2088; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4BF9C {
    u8 unk0;
};
void func_0004B844(void *, s32);
s32 func_00384A50(s32);
void func_0004BF9C(S4BF9C *self, s32 arg1) {
    s32 temp_v0;
    u8 temp_s1;

    temp_s1 = self->unk0;
    temp_v0 = func_00384A50(arg1);
    if (temp_s1 != temp_v0) {
        func_0004B844(self, temp_v0);
    }
}

}
