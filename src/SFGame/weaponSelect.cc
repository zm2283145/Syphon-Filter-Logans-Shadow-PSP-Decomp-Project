/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S243A34 { PAD(0, 0x10); u8 unk10; };
u8 func_00243A34(S243A34 *self) { return self->unk10; }

extern char D_00645D68[];
void func_0012EDE0(void *, s32);
void func_003844E4(void *);
struct S55CBF4 { PAD(0, 0x14); void *unk14; };
void func_0055CBF4(S55CBF4 *self, s32 flags) {
    if (self) {
        self->unk14 = D_00645D68;
        func_0012EDE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D380[];
struct S55CC50 { PAD(0, 0xc); void *unkC; };
void func_0055CC50(S55CC50 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065D380;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2436FC_1;
struct S2436FC;
struct S2436FC_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S2436FC {
    PAD(0, 0x100);
    S2436FC_1 *unk100;
};
extern S2436FC D_006765E0;
s32 func_002436FC(void) {
    if (D_006765E0.unk100 != 0) {
        return D_006765E0.unk100->unk28;
    }
    return 0;
}

struct S243A3C_2;
struct S243A3C_1;
struct S243A3C;
struct S243A3C_3;
struct S243A3C_2 {
    PAD(0, 0xC);
    u16 unkC;
};
struct S243A3C_1 {
    PAD(0, 0x14);
    S243A3C_2 *unk14;
};
struct S243A3C {
    PAD(0, 4);
    S243A3C_1 *unk4;
};
struct S243A3C_3 {
    PAD(0, 0xE8);
    s32 unkE8;
    s32 unkEC;
};
extern S243A3C_3 *D_00629D18;
void func_000C2D98(void *, s32, s32, f32);
void func_0036942C(s32, s32);
void func_00243A3C(S243A3C *self) {
    S243A3C_2 *temp_a0;

    func_000C2D98(self->unk4->unk14, -1, 1, 1.0f);
    temp_a0 = self->unk4->unk14;
    temp_a0->unkC = (u16)(temp_a0->unkC & ~4);
    func_0036942C(D_00629D18->unkE8, 1);
    func_0036942C(D_00629D18->unkEC, 1);
}

extern f32 D_00612830;
void func_00244D40(void) {
    D_00612830 = 32.0f;
}

}
