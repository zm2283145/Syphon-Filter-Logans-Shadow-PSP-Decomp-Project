/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005CA1B4[];
char *func_000A6A00(void) { return D_005CA1B4; }

extern char D_005CA1F0[];
char *func_000A7248(void) { return D_005CA1F0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA5888 {
    PAD(0, 0xCC);
    s8 unkCC;
    PAD(0xCD, 0xD0);
    s32 unkD0;
};
void func_000A535C(void *, s32);
s32 func_002DE1D8(void);
s32 func_002EBF30(void *, s32, s32, s32, s32);
void func_000A5888(SA5888 *self, u8 arg1) {
    s32 temp_a0;
    s32 temp_s1;

    temp_s1 = arg1;
    func_002EBF30(self, func_002DE1D8(), 0x10, 0xC, 0);
    temp_a0 = self->unkD0;
    if (temp_a0 & 1) {
        func_000A535C(self, temp_a0 & ~1);
        if (temp_s1 == 0) {
            self->unkCC = 0;
        }
    } else {
        func_000A535C(self, temp_a0 | 1);
        if (temp_s1 == 0) {
            self->unkCC = 1;
        }
    }
}

struct SA6500;
struct SA6500_1;
struct SA6500 {
    PAD(0, 0xC4);
    s32 unkC4;
};
struct SA6500_1 {
    PAD(0, 0xA4);
    s32 unkA4;
};
void func_002EC060(void *);
void func_000A6500(SA6500 *self) {
    SA6500_1 *temp_v0;

    func_002EC060(self);
    *(s32 *)((char *)func_002DE1D8() + 0xA4) = 0;
    temp_v0 = (SA6500_1 *)func_002DE1D8();
    temp_v0->unkA4 = temp_v0->unkA4 | self->unkC4;
}

void func_000A6544(s32);
void func_002ED248(s32, f32);
void func_000A67BC(s32 arg0, f32 fparg0) {
    func_002ED248(arg0, fparg0);
    func_000A6544(arg0);
}

struct SA7254 {
    void *unk0;
};
extern char D_005CA200[];
extern char D_00635318[];
s32 func_002E4038(void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_000A7254(void) {
    SA7254 *temp_v0;
    SA7254 *var_s1;

    var_s1 = 0;
    temp_v0 = (SA7254 *)operator_new_tracked(0x100, 0, D_005CA200, 0x3A);
    if (temp_v0 != 0) {
        func_002E4038(temp_v0);
        temp_v0->unk0 = (void *)D_00635318;
        var_s1 = temp_v0;
    }
    return var_s1;
}

s32 func_000A72BC(s32);
s32 func_000A75D8(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0xD8, 0, D_005CA200, 0x3A);
    if (temp_v0 != 0) {
        func_000A72BC(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA6A0C_1;
struct SA6A0C;
struct SA6A0C_1 { char unk0[1]; };
struct SA6A0C { PAD(0, 0xC); SA6A0C_1 unkC; PAD(0xD, 0x18); };
extern char D_005CA180[];
void *func_002E3248(void *, void *);
void func_002E3324(void *, s32);
void func_002E3F8C(void *, void *);
s32 func_002E410C(void *);
void func_003EDFA0(void *, void *);
void func_003EE020(void *, s32);
s32 func_000A6A0C(void *self) {
    SA6A0C local;
    func_003EDFA0(&local.unkC, D_005CA180);
    func_002E3F8C(self, func_002E3248(&local, &local.unkC));
    func_002E3324(&local, 2);
    s32 value = func_002E410C(self);
    func_003EE020(&local.unkC, 2);
    return value;
}

}
