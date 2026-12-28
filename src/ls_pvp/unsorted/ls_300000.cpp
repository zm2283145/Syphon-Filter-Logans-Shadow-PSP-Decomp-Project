/* Functions between 0x300000 and 0x310000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00303B80(void *, f32, f32);
void func_pvp_003029C8(s32 arg0, f32 f0, f32 f1) {
    func_pvp_00303B80((void *)(arg0 + 0x1F0), f0, f1);
}

void func_pvp_00303CB4(s32, f32, f32);
void func_pvp_003029E4(s32 arg0, f32 f0, f32 f1) {
    func_pvp_00303CB4(arg0 + 0x1F0, f0, f1);
}

void func_pvp_00303CD8(s32, f32, f32, f32);
void func_pvp_00302A00(s32 arg0, f32 f0, f32 f1, f32 f2) {
    func_pvp_00303CD8(arg0 + 0x1F0, f0, f1, f2);
}

s32 func_pvp_00302A1C(s32 arg0) {
    return arg0 + 0x4D0;
}

s32 func_pvp_00302A24(s32 arg0) {
    return arg0 + 0x400;
}

struct SP307DB4_1;
struct SP307DB4;
struct SP307DB4_2;
struct SP307DB4_1 { s32 unk0; };
struct SP307DB4 { void *unk0; SP307DB4_1 *unk4; };
struct SP307DB4_2 { PAD(0, 0x3C); s32 unk3C; };
void func_pvp_00307B88(s32, void *, void *);
void func_pvp_00307DB4(SP307DB4 *self, SP307DB4_2 *arg1) {
    func_pvp_00307B88(self->unk4->unk0 + arg1->unk3C * 44, self->unk0, arg1);
}

struct SP308788;
struct SP308788 { void *unk0; };
extern char D_pvp_006B8CAC[];
void func_pvp_003DCEF4(void *);
void func_pvp_00308788(SP308788 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B8CAC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_003087BC(void) {
}

void func_pvp_00308920(s32 arg0, s32 arg1) {
}

void func_pvp_00308928(void *, void *);
void func_pvp_003089C8(void *self) {
    func_pvp_00308928(self, 0);
}

struct SP308D04;
struct SP308D04 {
    void *unk0;
    void *unk4;
    PAD(8, 0x1C);
    void *unk1C;
    PAD(0x20, 0x2B0);
    void *unk2B0;
};
extern char D_pvp_00691A9C[];
extern char D_pvp_00691B24[];
extern char D_pvp_00691B68[];
extern char D_pvp_006B8CC4[];
extern char D_pvp_006B8D3C[];
void func_pvp_00400CEC(void *, s32);
void func_pvp_00308D04(SP308D04 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00691A9C;
        self->unk4 = D_pvp_00691B24;
        if ((char *)self + 0x1E8) {
            self->unk2B0 = D_pvp_006B8D3C;
        }
        if ((char *)self + 0x10) {
            self->unk1C = D_pvp_00691B68;
            func_pvp_00400CEC((char *)self + 0x10, 0);
        }
        if ((char *)self + 4) {
            self->unk4 = D_pvp_006B8CAC;
        }
        self->unk0 = D_pvp_006B8CC4;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP308DB4;
struct SP308DB4 { PAD(0, 0x114); s8 unk114; };
void func_pvp_00308DB4(SP308DB4 *self) {
    if (!(self->unk114 & 1)) {
        self->unk114 = self->unk114 | 1;
    }
}

struct SP308DEC;
struct SP308DEC { PAD(0, 0x114); s8 unk114; };
void func_pvp_00308DEC(SP308DEC *self) {
    if (self->unk114 & 1) {
        self->unk114 = self->unk114 & -2;
    }
}

s32 func_pvp_00308EF8(s32 arg0) {
    return arg0 + 80;
}

s32 func_pvp_003091FC(s32 arg0, s32 arg1, s32 arg2) {
    return 1;
}

struct SP309290_1;
struct SP309290;
struct SP309290_2;
struct SP309290_1 { vec4 unk0; };
struct SP309290 { PAD(0, 0x114); s8 unk114; PAD(0x115, 0x1C0); SP309290_1 unk1C0; };
struct SP309290_2 { vec4 unk0; };
void func_pvp_00309290(SP309290 *self, SP309290_2 *arg1) {
    SP309290_1 *value = &self->unk1C0;
    self->unk114 = self->unk114 | 8;
    value->unk0 = arg1->unk0;
}

void func_pvp_0030B11C(void *, void *);
void func_pvp_003092D8(s32 arg0, void *arg1) {
    func_pvp_0030B11C((void *)(arg0 + 0x10), arg1);
}

void func_pvp_0030B134(void *, void *);
void func_pvp_00309344(s32 arg0, void *arg1) {
    func_pvp_0030B134((void *)(arg0 + 0x10), arg1);
}

struct SP309420_2;
struct SP309420_1;
struct SP309420;
struct SP309420_2 { vec4 unk0; };
struct SP309420_1 { vec4 unk0; };
struct SP309420 { PAD(0, 0x150); SP309420_1 unk150; };
void func_pvp_00309420(SP309420 *self, SP309420_2 *arg1) {
    SP309420_1 *value = &self->unk150;
    arg1->unk0 = value->unk0;
}

struct SP30A074_2;
struct SP30A074_1;
struct SP30A074;
struct SP30A074_3;
struct SP30A074_2 { f32 unk0; };
struct SP30A074_1 { vec4 unk0; };
struct SP30A074 { PAD(0, 0x11C); f32 unk11C; PAD(0x120, 0x190); SP30A074_1 unk190; };
struct SP30A074_3 { vec4 unk0; };
void func_pvp_0030A074(SP30A074 *self, SP30A074_2 *arg1, SP30A074_3 *arg2) {
    SP30A074_1 *value = &self->unk190;
    arg1->unk0 = self->unk11C;
    arg2->unk0 = value->unk0;
}

}
