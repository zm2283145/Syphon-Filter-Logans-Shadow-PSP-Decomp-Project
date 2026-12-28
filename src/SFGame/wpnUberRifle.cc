/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_00281EE8(void) { return 0; }
s32 func_00281EF0(void) { return 0; }
void func_00281EF8(void) {}
s32 func_00281F00(void) { return 1; }
s32 func_00281F08(void) { return 1; }
s32 func_00281F10(void) { return 1; }
s32 func_00281F18(void) { return 0; }
s32 func_00281F20(void) { return 0; }
s32 func_00281F28(void) { return 0; }
s32 func_00281F30(void) { return 0; }
s32 func_00281F38(void) { return 0; }
s32 func_00281F40(void) { return 0; }
s32 func_00281F48(void) { return 0; }
s32 func_00281F50(void) { return 0; }
s32 func_00281F58(void) { return 0; }
s32 func_00281F60(void) { return 0; }
s32 func_00281F68(void) { return 0; }
s32 func_00281F70(void) { return 0; }
s32 func_00281F78(void) { return 0; }
s32 func_00281F90(void) { return 1; }

struct S281FA8 { PAD(0, 0x10); s32 unk10; };
void func_00281FA8(S281FA8 *self, s32 value) { self->unk10 = value; }

struct S281FB0 { PAD(0, 0x54); s32 unk54; };
s32 func_00281FB0(S281FB0 *self) { return self->unk54; }

struct S281FB8 { PAD(0, 0x58); s32 unk58; };
s32 func_00281FB8(S281FB8 *self) { return self->unk58; }

extern char D_0064CC30[];
void func_00247E58(void *, s32);
void func_003844E4(void *);
struct S282170 { PAD(0, 0xc); void *unkC; };
void func_00282170(S282170 *self, s32 flags) {
    if (self) {
        self->unkC = D_0064CC30;
        func_00247E58(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B97F8[];
char *func_005B999C(void) { return D_005B97F8; }

extern char D_005B9814[];
char *func_005B99A8(void) { return D_005B9814; }

extern char D_005B9830[];
char *func_005B99B4(void) { return D_005B9830; }

extern char D_005B984C[];
char *func_005B99C0(void) { return D_005B984C; }

extern char D_005B9868[];
char *func_005B99CC(void) { return D_005B9868; }

extern char D_005B9884[];
char *func_005B99D8(void) { return D_005B9884; }

extern char D_005B98A0[];
char *func_005B99E4(void) { return D_005B98A0; }

extern char D_005B98BC[];
char *func_005B99F0(void) { return D_005B98BC; }

extern char D_005B98D8[];
char *func_005B99FC(void) { return D_005B98D8; }

extern char D_005B98F4[];
char *func_005B9A08(void) { return D_005B98F4; }

extern char D_005B9910[];
char *func_005B9A14(void) { return D_005B9910; }

extern char D_005B992C[];
char *func_005B9A20(void) { return D_005B992C; }

extern char D_005B9948[];
char *func_005B9A2C(void) { return D_005B9948; }

extern char D_005B9964[];
char *func_005B9A38(void) { return D_005B9964; }

extern char D_005B9980[];
char *func_005B9A44(void) { return D_005B9980; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S281F80 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_00281F80(S281F80 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S281F98 {
    PAD(0, 0x14);
    s32 unk14;
};
void func_00281F98(S281F98 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

extern char D_006133A8[];
s32 func_00282430(s32 arg0, s32 arg1) {
    return *(s32 *)((char *)((char *)D_006133A8 + arg1 * 4));
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S281EB0_1;
struct S281EB0;
struct S281EB0_1 { PAD(0, 0xB8); s32 unkB8; };
struct S281EB0 { S281EB0_1 *unk0; };
void func_002476A0(void *, s32);
void func_00281EB0(S281EB0 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0(self, arg1);
    }
}

struct S282448;
struct S282448 { char unk0[16]; };
extern char D_005E1514[];
extern char D_00613388[];
void func_002D712C(void *);
void func_003ED944(void *, s32, void *, ...);
void func_00282448(s32 arg0, s32 arg1) {
    S282448 local;
    func_003ED944(&local, 0x10, D_005E1514, arg1 * 6 + (s32)((char *)D_00613388 - 6));
    func_002D712C(&local);
}

}
