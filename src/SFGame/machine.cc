/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065FA90[];
extern void *D_0062B094;
void func_003844E4(void *);
struct S139F84 { void *unk0; };
void func_00139F84(S139F84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FA90;
        D_0062B094 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S13A0BC { void *unk0; };
void func_0013A0BC(S13A0BC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FA90;
        D_0062B094 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0013A0F8(void);
void func_0013A11C(void) { func_0013A0F8(); }

void func_0013A830(void) {}
void cMachine_ShowLoadingMessage(void) {}

void func_0013AF48(void *);
struct S13AF68 { void *unk0; };
s32 func_0013AF68(S13AF68 *self) {
    func_0013AF48(self->unk0);
    return 0;
}

void func_0013AFAC(void);
extern char D_00622CFC[];
extern char D_005D2DA8[];
extern char D_00622CE8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00595C64(void) {
    func_003ACAC8((void *)func_0013AFAC, D_00622CFC, D_005D2DA8, (void *)1, D_00622CE8);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S13A2A8 {
    PAD(0, 0x70);
    s8 unk70;
};
void func_003ED7C4(void *, s32, s32);
s32 func_0043C04C(s32, void *);
void func_0013A2A8(S13A2A8 *self, s32 arg1) {
    void *temp_s2;

    temp_s2 = (void *)((char *)self + 0x4C);
    if (func_0043C04C(arg1, temp_s2) != 0) {
        func_003ED7C4(temp_s2, arg1, 0x20);
        self->unk70 = 1;
    }
}

extern s32 D_0062F758;
void func_00374748(s32);
void func_003747EC(s32, s32, s32, s32);
void func_0013A664(s32 arg0) {
    s32 temp_s0;

    temp_s0 = D_0062F758;
    func_00374748(temp_s0);
    func_003747EC(temp_s0, 0, 0, 0x32);
}

extern s32 D_0062913C;
extern char D_006765E0[];
void func_000549BC(void *);
void func_0021DC0C(s32);
void func_0013A970(s32 arg0) {
    func_0021DC0C(D_0062913C);
    func_000549BC(D_006765E0);
}

extern s32 D_00687054;
void func_0013AEF8(s32 arg0, s32 arg1) {
    D_00687054 += 1;
}

extern s32 D_0062CF84;
void func_002EE7A8(s32, s32);
void func_0013AF88(u8 arg0) {
    func_002EE7A8(D_0062CF84, arg0);
}

}
