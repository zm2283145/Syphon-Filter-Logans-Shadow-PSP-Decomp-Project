/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00662044[];
extern void *D_0062EF6C;
void func_003844E4(void *);
struct S2BC330 { void *unk0; };
void func_002BC330(S2BC330 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00662044;
        D_0062EF6C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_0069EFE4;
extern s32 D_0069EFE8;
s32 func_002BC254(s32 arg0) {
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = (u32)(arg0 + 0xF) >> 4;
    temp_v0 = D_0069EFE4;
    D_0069EFE4 = temp_v0 + temp_a0 * 0x10;
    D_0069EFE8 -= temp_a0;
    return temp_v0;
}

extern s32 D_00613BC8;
extern s32 D_0069FA88;
void func_002BC284(void) {
    D_0069EFE4 = D_0069FA88;
    D_0069EFE8 = D_00613BC8;
}

extern s32 D_00613BDC;
extern s32 D_00613BE0;
void func_002BC964(s32 arg0, s32 arg1, s32 arg2) {
    D_00613BDC = arg1;
    D_00613BE0 = arg2;
}

struct S2BD124 {
    PAD(0, 0x3C);
    s32 unk3C;
    PAD(0x40, 0x42);
    u16 unk42;
};
s32 func_002BD124(S2BD124 *self, s32 arg1) {
    if (arg1 >= 0 && arg1 < (s32)self->unk42) {
        return *(s32 *)((char *)(self->unk3C + arg1 * 4));
    }
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2BCB08;
struct S2BCB08 { char unk0[128]; };
extern char D_005E2674[];
extern char D_0067A170[];
s32 func_002BC978(s32, void *, void *, void *);
void func_003ED944(void *, s32, void *, ...);
s32 func_002BCB08(s32 arg0, void *arg1, s32 arg2) {
    S2BCB08 local;
    func_003ED944(&local, 0x7F, D_005E2674, arg2, arg1);
    return func_002BC978(arg0, &local, arg1, D_0067A170);
}

struct S2BCB68;
struct S2BCB68 { char unk0[128]; };
extern char D_005E2658[];
extern char D_00678900[];
s32 func_002BCB68(s32 arg0, void *arg1) {
    S2BCB68 local;
    func_003ED944(&local, 0x7F, D_005E2658, arg1);
    return func_002BC978(arg0, &local, arg1, D_00678900);
}

}
