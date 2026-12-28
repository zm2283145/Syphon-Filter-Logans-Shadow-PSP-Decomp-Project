/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00651694[];
void func_003844E4(void *);
struct S36ACE0 { PAD(0, 8); void *unk8; };
void func_0036ACE0(S36ACE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00651694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0036AEC4(void) {}
s32 func_0036AECC(void) { return 0; }

extern char D_00663384[];
extern void *D_00628A6C;
struct S36BDBC { void *unk0; };
void func_0036BDBC(S36BDBC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663384;
        D_00628A6C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S36ACBC {
    s32 unk0;
    s8 unk4;
    s8 unk5;
    PAD(6, 8);
    void *unk8;
};
void *func_0036ACBC(S36ACBC *self) {
    self->unk8 = (void *)D_00651694;
    self->unk0 = 0x1E;
    self->unk4 = 0;
    self->unk5 = 0;
    return self;
}

struct S36AD14_1;
struct S36AD14;
struct S36AD14_1 {
    s32 unk0;
    S36AD14_1 *unk4;
};
struct S36AD14 {
    PAD(0, 4);
    S36AD14_1 *unk4;
};
s32 func_0036AD14(S36AD14 *self, s32 arg1) {
    S36AD14_1 *var_a0;

    var_a0 = self->unk4;
    if ((var_a0 != 0) & 0xFF) {
loop_1:
        if (var_a0->unk0 != arg1) {
            if (var_a0 != 0) {
                var_a0 = var_a0->unk4;
            }
            if ((var_a0 != 0) & 0xFF) {
                goto loop_1;
            }
        }
    }
    return ((var_a0 == 0) & 0xFF) == 0;
}

struct S36BD58_1;
struct S36BD58_2;
struct S36BD58;
struct S36BD58_1 {
    PAD(0, 0xF8);
    f32 unkF8;
};
struct S36BD58_2 {
    PAD(0, 0xF8);
    f32 unkF8;
};
struct S36BD58 {
    PAD(0, 0x100);
    S36BD58_1 *unk100;
    S36BD58_2 *unk104;
};
void func_0036BCD4(s32, void *, f32);
void func_0036BD58(s32 arg0, S36BD58 *arg1) {
    if (arg1->unk100->unkF8 != 0.0f) {
        func_0036BCD4(arg0, arg1, arg1->unk104->unkF8);
        return;
    }
    func_0036BCD4(arg0, arg1, 0.0f);
}

struct S36C1DC_2;
struct S36C1DC_1;
struct S36C1DC;
struct S36C1DC_2 {
    s32 unk0;
};
struct S36C1DC_1 {
    S36C1DC_2 *unk0;
    S36C1DC_1 *unk4;
};
struct S36C1DC {
    PAD(0, 4);
    S36C1DC_1 *unk4;
};
s32 func_0036C1DC(S36C1DC *self, s32 arg1) {
    S36C1DC_1 *var_a0;

    var_a0 = self->unk4;
    if ((var_a0 != 0) & 0xFF) {
loop_1:
        if (var_a0->unk0->unk0 == arg1) {
            return 1;
        }
        if (var_a0 != 0) {
            var_a0 = var_a0->unk4;
        }
        if (!((var_a0 != 0) & 0xFF)) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S36AD14;
struct S36AD5C {
    PAD(0, 4);
    s8 unk4;
};
void func_0036AD5C(S36AD5C *self, u8 arg1, s32 arg2) {
    if (arg1) {
        if (func_0036AD14((S36AD14 *)(s32)D_00628A6C, (s32)self) != 0) {
            self->unk4 = 1;
        }
    } else {
        self->unk4 = 0;
    }
}

}
