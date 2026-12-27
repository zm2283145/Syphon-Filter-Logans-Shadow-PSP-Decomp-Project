/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00660F40[];
extern void *D_006298A0;
void func_003844E4(void *);
struct S234080 { void *unk0; };
void func_00234080(S234080 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660F40;
        D_006298A0 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern f32 D_0069C8A0;
f32 func_00234FD8(void) { return D_0069C8A0; }

extern u8 D_0069C89E;
u8 func_00236EB0(void) { return D_0069C89E; }

struct S237610 { PAD(0, 0x584); s32 unk584; };
s32 func_00237610(S237610 *self) { return self->unk584; }

void func_00237CB8(void);
void func_00237D08(void) { func_00237CB8(); }

struct S237E98 { PAD(0, 0x58c); s32 unk58C; };
s32 func_00237E98(S237E98 *self) { return self->unk58C; }

void func_002382C4(void *);
void func_002382FC(void) {
    func_002382C4((void *)0);
}

void func_00238378(void *);
void func_002383E0(void) {
    func_00238378((void *)0);
}

void func_002385FC(void *);
void func_00238634(void) {
    func_002385FC((void *)0);
}

void func_002386B0(void *);
void func_002386E8(void) {
    func_002386B0((void *)0);
}

void func_00238764(void *);
void func_0023879C(void) {
    func_00238764((void *)0);
}

void func_00238818(void *);
void func_00238850(void) {
    func_00238818((void *)0);
}

void func_002388CC(void *);
void func_00238904(void) {
    func_002388CC((void *)0);
}

void func_00238980(void *);
void func_002389B8(void) {
    func_00238980((void *)0);
}

void func_00238A34(void *);
void func_00238A6C(void) {
    func_00238A34((void *)0);
}

void func_00238AE8(void *);
void func_00238B20(void) {
    func_00238AE8((void *)0);
}

void func_00238C20(void);
s32 func_00238C50(void) {
    func_00238C20();
    return 0;
}

void func_00238E70(void *);
void func_00238ED8(void) {
    func_00238E70((void *)0);
}

extern u8 D_0069C89C;
u8 func_00238F74(void) { return D_0069C89C; }

extern u8 D_0069C89D;
u8 func_00238F80(void) { return D_0069C89D; }

extern f32 D_006245F8;
f32 func_00238FF4(void) { return D_006245F8; }

void func_00237F58(void);
extern char D_00622CFC[];
extern char D_005DE7E0[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *, void *, void *);
void func_005B7F64(void) {
    func_003ACAC8((void *)func_00237F58, D_00622CFC, D_005DE7E0, (void *)4, D_00622CF4, D_00622CF4, D_00622CF4, D_00622CF4);
}

void func_0023804C(void);
extern char D_005DE7F8[];
void func_005B7FAC(void) {
    func_003ACAC8((void *)func_0023804C, D_00622CFC, D_005DE7F8, (void *)4, D_00622CF4, D_00622CF4, D_00622CF4, D_00622CF4);
}

extern char D_005DE9BC[];
char *func_005B89F0(void) { return D_005DE9BC; }

extern char D_005DE9DC[];
char *func_005B89FC(void) { return D_005DE9DC; }

}
