/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005D12E4[];
char *func_00114F60(void) { return D_005D12E4; }

struct S115CE0 { PAD(0, 0x70); s32 unk70; };
void func_00115CE0(S115CE0 *self, s32 value) { self->unk70 = value; }

struct S1174B8 { PAD(0, 0xa1); s8 unkA1; };
void func_001174B8(S1174B8 *self) { self->unkA1 |= 2; }

extern s32 D_00687000;
s32 func_00119100(void) { return D_00687000; }

extern s32 D_00687004;
s32 func_00119210(void) { return D_00687004; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S5541B0 { PAD(0, 0x24); void *unk24; };
void func_005541B0(S5541B0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55420C { PAD(0, 0x24); void *unk24; };
void func_0055420C(S55420C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S554268 { PAD(0, 0x24); void *unk24; };
void func_00554268(S554268 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00593150[];
char *func_00593280(void) { return D_00593150; }

extern char D_00593160[];
char *func_0059328C(void) { return D_00593160; }

extern char D_00593174[];
char *func_00593298(void) { return D_00593174; }

extern char D_00593188[];
char *func_005932A4(void) { return D_00593188; }

extern char D_0059319C[];
char *func_005932B0(void) { return D_0059319C; }

extern char D_005931B0[];
char *func_005932BC(void) { return D_005931B0; }

extern char D_005931C0[];
char *func_005932C8(void) { return D_005931C0; }

extern char D_005931D4[];
char *func_005932D4(void) { return D_005931D4; }

extern char D_005931E8[];
char *func_005932E0(void) { return D_005931E8; }

extern char D_00593200[];
char *func_005932EC(void) { return D_00593200; }

extern char D_00593218[];
char *func_005932F8(void) { return D_00593218; }

extern char D_00593230[];
char *func_00593304(void) { return D_00593230; }

extern char D_00593248[];
char *func_00593310(void) { return D_00593248; }

extern char D_00593264[];
char *func_0059331C(void) { return D_00593264; }

}
