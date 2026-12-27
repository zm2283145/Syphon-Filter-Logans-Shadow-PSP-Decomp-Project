/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern s32 D_0062EF80;
s32 func_00192A3C(void) { return D_0062EF80; }

struct S192A48 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00192A48(S192A48 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00192A64(void) { return 0; }
s32 func_00192A6C(void) { return 1; }
void func_00192A74(void) {}
void func_00192A7C(void) {}
void func_00192A84(void) {}
void func_00192A8C(void) {}
s32 func_00192A94(void) { return 1; }

struct S192A9C { PAD(0, 0x48); s8 unk48; };
void func_00192A9C(S192A9C *self) { self->unk48 = 1; }

s32 func_00192B5C(void) { return -1; }

extern void *D_00629D18;
void func_000CF56C(void *);
void func_00192B64(void) { func_000CF56C(D_00629D18); }

struct S192DA0 { PAD(0, 0x48); s8 unk48; };
void func_00192DA0(S192DA0 *self) { self->unk48 = 1; }

struct S192DAC { PAD(0, 0x48); s8 unk48; };
void func_00192DAC(S192DAC *self) { self->unk48 = 0; }

struct S192DB4 { PAD(0, 0x48); s8 unk48; };
void func_00192DB4(S192DB4 *self) { self->unk48 = 0; }

s32 func_00192DBC(void) { return 1; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00192F58(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00687610;
void **func_003EEFA0(void);
void func_003ABC90(void *, void *);
void func_00192F80(void) {
    void *first = D_00687610;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_00192FB4(void *self) { return self; }
void *func_00192FBC(void *self) { return self; }

void func_0019402C(void);
void func_00194110(void) { func_0019402C(); }

struct S194628 { PAD(0, 0xac); s32 unkAC; };
s32 func_00194628(S194628 *self) { return self->unkAC; }

void func_00194734(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00687630;
void func_0019475C(void) {
    void *first = D_00687630;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_00194798(void *self) { return self; }

void func_001947A0(void *);
struct S1947AC { void *unk0; };
s32 func_001947AC(S1947AC *self) {
    func_001947A0(self->unk0);
    return 0;
}

void func_001947CC(void *);
struct S1947D8 { void *unk0; };
s32 func_001947D8(S1947D8 *self) {
    func_001947CC(self->unk0);
    return 0;
}

void func_001949D8(void *);
struct S1949FC { void *unk0; };
s32 func_001949FC(S1949FC *self) {
    func_001949D8(self->unk0);
    return 0;
}

void *func_00194790(void *);
void func_001931BC(void *);
struct S194EE4 { void *unk0; };
s32 func_00194EE4(S194EE4 *self) {
    func_001931BC(func_00194790(self->unk0));
    return 0;
}

void *func_00192FB4(void *);
struct S19516C_0 { PAD(0, 0x49); s8 unk49; };
struct S19516C { void *unk0; };
s8 func_0019516C(S19516C *self) { return ((S19516C_0 *)func_00192FB4(self->unk0))->unk49; }

extern char D_0063F92C[];
void func_003EE948(void *, s32);
void func_003844E4(void *);
struct S556F54 { PAD(0, 0x10); void *unk10; };
void func_00556F54(S556F54 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063F92C;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00194A48(void);
extern char D_00622CFC[];
extern char D_005D7538[];
extern char D_00622CF8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_0059C330(void) {
    func_003ACAC8((void *)func_00194A48, D_00622CFC, D_005D7538, (void *)1, D_00622CF8);
}

}
