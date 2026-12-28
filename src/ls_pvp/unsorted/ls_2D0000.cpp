/* Functions between 0x2D0000 and 0x2E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_0061A990[];
extern char D_pvp_0061A99C[];
extern char D_pvp_0061A9A4[];
extern char D_pvp_0061A9B0[];
s32 func_pvp_00053F9C(void *, void *, void *);
void *func_pvp_00338E78(void);
void *func_pvp_00338E84(void);
void func_pvp_0033DA54(void *, void *, s32);
s32 func_pvp_00341BC8(void *, void *, void *);
void func_pvp_003481EC(void *, f32);
void func_pvp_002D7444(void *self, f32 f0) {
    func_pvp_003481EC(self, f0);
    if (func_pvp_00053F9C(self, D_pvp_0061A990, D_pvp_0061A99C)) {
        s32 value = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_0061A9A4, D_pvp_0061A9B0);
        func_pvp_0033DA54(func_pvp_00338E78(), self, value);
    }
}

extern char D_pvp_0061A9B8[];
char *func_pvp_002D74C8(void) {
    return D_pvp_0061A9B8;
}

struct SP2D75AC;
struct SP2D75AC { PAD(0, 0x4C); f32 unk4C; };
void func_pvp_002D75AC(SP2D75AC *self) {
    self->unk4C = 1.0f;
}

struct SP2D7844;
struct SP2D7844 { PAD(0, 0x4C); f32 unk4C; };
void func_pvp_00346ED4(void *, void *, s32, s32, s32);
void func_pvp_00347004(void *);
void func_pvp_002D7844(SP2D7844 *self) {
    self->unk4C = 0.0f;
    func_pvp_00347004(self);
    func_pvp_00346ED4(self, func_pvp_00338E78(), 0x11, 0x10, 0);
}

extern char D_pvp_0061AB50[];
char *func_pvp_002D7E60(void) {
    return D_pvp_0061AB50;
}

struct SP2DC35C;
struct SP2DC35C { void *unk0; };
extern char D_pvp_00690290[];
void func_pvp_003467C8(void *);
SP2DC35C *func_pvp_002DC35C(SP2DC35C *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00690290;
    return self;
}

struct SP2DC414;
struct SP2DC414 { PAD(0, 0x54); u8 unk54; };
extern void *D_pvp_0066D048;
void func_pvp_0023FA64(void *);
void func_pvp_0023FAD8(void *);
void func_pvp_002DC414(SP2DC414 *self, u8 arg1) {
    if (arg1 != self->unk54) {
        self->unk54 = arg1;
        void *value = D_pvp_0066D048;
        if (arg1 == 1) {
            func_pvp_0023FA64(value);
        } else {
            func_pvp_0023FAD8(value);
        }
    }
}

extern char D_pvp_0061B864[];
char *func_pvp_002DCE18(void) {
    return D_pvp_0061B864;
}

void func_pvp_002DCEB8(void) {
}

void func_pvp_002DCEC0(void) {
}

s32 func_pvp_002DCEC8(void) {
    return 0;
}

void func_pvp_002DCED0(void) {
}

void func_pvp_002DCED8(void) {
}

extern void *D_pvp_00663A68;
void func_pvp_000B8438(void *);
void func_pvp_004EA3B0(void *, void *);
void func_pvp_002DD430(void *self) {
    func_pvp_000B8438(self);
    func_pvp_00347004(self);
    if (notEqual((s32)D_pvp_00663A68, 0)) {
        func_pvp_004EA3B0(D_pvp_00663A68, (char *)self + 80);
    }
}

extern char D_pvp_0061BAA8[];
char *func_pvp_002DDB34(void) {
    return D_pvp_0061BAA8;
}

}
