/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S7910 { PAD(0, 0x3c); s32 unk3C; };
void func_00007910(S7910 *self, s32 value) { self->unk3C = value; }

extern char D_00628EEC[];
void func_0006D900(void *, s32);
void func_003844E4(void *);
struct S7990 { PAD(0, 0x10); void *unk10; };
void func_00007990(S7990 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00628EEC;
        func_0006D900(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S7BFC { PAD(0, 0x3c); s32 unk3C; };
s32 func_00007BFC(S7BFC *self) { return self->unk3C; }

struct S7C10 { PAD(0, 0x40); f32 unk40; };
void func_00007C10(S7C10 *self, f32 value) { self->unk40 = value; }

extern f32 D_00603F08;
f32 func_00007F90(void) { return D_00603F08; }

extern f32 D_00603F0C;
f32 func_00007F9C(void) { return D_00603F0C; }

extern f32 D_00603F10;
f32 func_00007FA8(void) { return D_00603F10; }

extern char D_0065C634[];
extern void *D_00629138;
struct S9F28 { void *unk0; };
void func_00009F28(S9F28 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065C634;
        D_00629138 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0000A508(void) { return 0; }

void func_003A5190(void *);
struct SA6AC { PAD(0, 0x10); void *unk10; };
void func_0000A6AC(SA6AC *self) { func_003A5190(self->unk10); }

extern s32 D_00622C80;
s32 func_0000A6C8(void) { return D_00622C80; }

struct SA6D4 { PAD(0, 0x10); s32 unk10; };
s32 func_0000A6D4(SA6D4 *self) { return self->unk10; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00629134;
void func_0015607C(void);
void func_00197E2C(s32);
void func_00007BD4(s32 arg0) {
    func_0015607C();
    func_00197E2C(D_00629134);
}

struct S7C04 {
    PAD(0, 0x46);
    s8 unk46;
};
void func_00007C04(S7C04 *self, u8 arg1) {
    self->unk46 = (s8)arg1;
}

struct S8AA4 {
    PAD(0, 0x79);
    s8 unk79;
};
s32 func_000089B0(s32, s32);
void *func_00008AA4(s32 arg0, s32 arg1) {
    S8AA4 *var_v0;

    var_v0 = (S8AA4 *)func_000089B0(arg0, arg1);
    if (var_v0 != 0 && !(var_v0->unk79 & 0x20)) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S9FCC {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    f32 unk30;
    f32 unk34;
};
extern char D_0065C574[];
extern char D_00677ED4[];
s32 func_00384CB8(void *, void *);
void *func_00009FCC(S9FCC *self, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    func_00384CB8(self, D_00677ED4);
    self->unk24 = (void *)D_0065C574;
    self->unk28 = arg1;
    self->unk2C = arg2;
    self->unk30 = fparg0;
    self->unk34 = fparg1;
    return self;
}

struct S9FCC;
struct SA11C;
struct SA11C_1;
struct SA11C {
    PAD(0, 0x24);
    void *unk24;
    PAD(0x28, 0x38);
    s32 unk38;
};
struct SA11C_1 {
    s32 unk0;
};
extern char D_0065C5A4[];
void *func_00009FCC(S9FCC *, s32, s32, f32, f32);
void *func_0000A11C(SA11C *self, SA11C_1 *arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    (s32)func_00009FCC((S9FCC *)self, 0, arg2, fparg0, fparg1);
    self->unk24 = (void *)D_0065C5A4;
    self->unk38 = arg1->unk0;
    return self;
}

struct SA11C;
struct SA11C_1;
struct SA3A4;
struct SA3A4_1;
struct SA3A4 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    PAD(0x2C, 0x3C);
    s32 unk3C;
};
struct SA3A4_1 {
    s32 unk0;
};
extern char D_0065C604[];
void *func_0000A11C(SA11C *, SA11C_1 *, s32, f32, f32);
void *func_0000A3A4(SA3A4 *self, s32 arg1, SA3A4_1 *arg2, s32 arg3) {
    (s32)func_0000A11C((SA11C *)self, (SA11C_1 *)arg1, arg3, 0.0f, 0.0f);
    self->unk24 = (void *)D_0065C604;
    self->unk3C = arg2->unk0;
    self->unk28 = 2;
    return self;
}

struct SA668 {
    PAD(0, 0xC);
    VEntry *unkC;
    s32 unk10;
};
void func_003A5134(s32, s32);
void func_0000A668(SA668 *self, s32 arg1) {
    VEntry *entry;

    func_003A5134(self->unk10, arg1);
    entry = &self->unkC[6];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, self->unk10);
}

struct SA6DC_1;
struct SA6DC;
struct SA6DC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct SA6DC {
    PAD(0, 0x3C);
    SA6DC_1 *unk3C;
    PAD(0x40, 0x3D4);
    f32 unk3D4;
};
void func_0000A6DC(SA6DC *self, f32 fparg0) {
    VEntry *entry;
    VEntry *entry2;
    SA6DC_1 *temp_a0;
    SA6DC_1 *temp_a0_2;

    temp_a0 = self->unk3C;
    if (temp_a0 != 0 && ((entry = &temp_a0->unk10[21], ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) || (temp_a0_2 = self->unk3C, entry2 = &temp_a0_2->unk10[22], ((s32 (*)(void *))entry2->func)((char *)temp_a0_2 + entry2->adjust) != 0))) {
        self->unk3D4 = fparg0;
    }
}

}
