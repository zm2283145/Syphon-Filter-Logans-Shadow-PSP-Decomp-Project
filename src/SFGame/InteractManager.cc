/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065F9EC[];
extern void *D_00629D20;
void func_003844E4(void *);
struct S12CAEC { void *unk0; };
void func_0012CAEC(S12CAEC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065F9EC;
        D_00629D20 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063ABC8[];
void func_0036ACE0(void *, s32);
struct S55444C { PAD(0, 8); void *unk8; };
void func_0055444C(S55444C *self, s32 flags) {
    if (self) {
        self->unk8 = D_0063ABC8;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S12C77C {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
};
extern s32 D_00628A6C;
s32 func_0036ACBC(void *);
void func_0036C160(s32, void *);
s32 func_0043C018(void *, s32, s32);
void *func_0012C77C(S12C77C *self) {
    func_0036ACBC(self);
    self->unk8 = (void *)D_0063ABC8;
    self->unk0 = 0x18;
    func_0036C160(D_00628A6C, self);
    func_0043C018((char *)self + 0xC, 0, 0x14);
    func_0043C018((char *)self + 0x20, 0, 5);
    return self;
}

struct S12D3EC {
    PAD(0, 0x2A);
    s8 unk2A;
    PAD(0x2B, 0x6C);
    s32 unk6C;
    f32 unk70;
};
void func_0012D3EC(S12D3EC *self, s32 arg1, u8 arg2, f32 fparg0) {
    self->unk6C = arg1;
    if (!(fparg0 <= self->unk70)) {
        self->unk70 = fparg0;
    }
    self->unk2A = (s8)arg2;
}

struct S12D3EC;
void func_0012D3EC(S12D3EC *, s32, u8, f32);
void func_0012D410(s32 arg0, u8 arg1, f32 fparg0) {
    func_0012D3EC((S12D3EC *)arg0, 7, arg1, fparg0);
}

extern char D_005D20F8[];
extern char D_005D2174[];
extern char D_005D2188[];
extern char D_006093D0[];
extern s32 D_006093D4;
extern char D_00622CF4[];
extern void *D_006788AC;
extern void *D_0068704C;
s32 func_003AC588(void *, void *, void *);
void func_0012DCBC(void) {
    D_006788AC = (void *)D_005D20F8;
    D_0068704C = (void *)D_005D2174;
    D_006093D4 = func_003AC588(D_005D2188, D_006093D0, D_00622CF4);
}

}
