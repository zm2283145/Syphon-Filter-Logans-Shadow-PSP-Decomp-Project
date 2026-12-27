/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S7FC18 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0007FC18(S7FC18 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0007FC34(void) { return 1; }
void func_0007FC3C(void) {}
void func_0007FC44(void) {}
void func_0007FC4C(void) {}
void func_0007FC54(void) {}
s32 func_0007FC5C(void) { return 1; }
s32 func_0007FC64(void) { return 0; }

extern char D_0065E5F8[];
extern void *D_00629D14;
void func_003844E4(void *);
struct S80580 { void *unk0; };
void func_00080580(S80580 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065E5F8;
        D_00629D14 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00080750(void) { return 1; }
void func_00084198(void) {}

void func_003A5228(void *);
struct S842C8 { PAD(0, 0x10); void *unk10; };
void func_000842C8(S842C8 *self) { func_003A5228(self->unk10); }

extern s32 D_00622C78;
s32 func_000842E4(void) { return D_00622C78; }

struct S842F0 { PAD(0, 0x10); s32 unk10; };
s32 func_000842F0(S842F0 *self) { return self->unk10; }

void func_000842F8(void *);
struct S84304 { void *unk0; };
s32 func_00084304(S84304 *self) {
    func_000842F8(self->unk0);
    return 0;
}

void func_00084324(void *);
struct S84330 { void *unk0; };
s32 func_00084330(S84330 *self) {
    func_00084324(self->unk0);
    return 0;
}

void func_00084350(void *);
struct S8435C { void *unk0; };
s32 func_0008435C(S8435C *self) {
    func_00084350(self->unk0);
    return 0;
}

void func_0008488C(void) {}
void func_000848B4(void) {}

void func_000858E8(void *);
struct S85928 { void *unk0; };
s32 func_00085928(S85928 *self) {
    func_000858E8(self->unk0);
    return 0;
}

void func_00085948(void *);
struct S85984 { void *unk0; };
s32 func_00085984(S85984 *self) {
    func_00085948(self->unk0);
    return 0;
}

struct S86B40 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00086B40(S86B40 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00086B5C(void) { return 1; }
void func_00086B64(void) {}
void func_00086B6C(void) {}
s32 func_00086B74(void) { return 1; }
void func_00086B7C(void) {}
s32 func_00086B84(void) { return 0; }
s32 func_00086B8C(void) { return 0; }

struct S86B94 { PAD(0, 0x28); s8 unk28; };
s32 func_00086B94(S86B94 *self) { return self->unk28 & 1; }

s32 func_00086BA0(void) { return 0; }
void func_00086BA8(void) {}
s32 func_00086BB0(void) { return 0; }
s32 func_00086BB8(void) { return 0; }
s32 func_00086BC0(void) { return 0; }
s32 func_00086BC8(void) { return 0; }
s32 func_00086BD0(void) { return 0; }
s32 func_00086BD8(void) { return 0; }
s32 func_00086BE0(void) { return 0; }
void func_00086BE8(void) {}

struct S86BF0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00086BF0(S86BF0 *self, u8 value) { self->flag = value; }

extern char D_0065C7A0[];
struct S551060 { PAD(0, 0xc); void *unkC; };
void func_00551060(S551060 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S551094 { PAD(0, 0xc); void *unkC; };
void func_00551094(S551094 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00084388(void);
extern char D_00622CFC[];
extern char D_005C656C[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_0058FB30(void) {
    func_003ACAC8((void *)func_00084388, D_00622CFC, D_005C656C, (void *)1, D_00622CF4);
}

extern char D_005C6580[];
char *func_0058FB6C(void) { return D_005C6580; }

extern char D_005C6590[];
char *func_0058FB78(void) { return D_005C6590; }

extern char D_005C65A4[];
char *func_0058FB84(void) { return D_005C65A4; }

extern char D_005C65C4[];
char *func_0058FB90(void) { return D_005C65C4; }

extern char D_005C65E4[];
char *func_0058FB9C(void) { return D_005C65E4; }

void func_00085A18(void);
extern char D_005C66B0[];
extern char D_00622CEC[];
void func_005900E4(void) {
    func_003ACAC8((void *)func_00085A18, D_00622CFC, D_005C66B0, (void *)1, D_00622CEC);
}

}
