/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00346E50(void *);
void func_pvp_002CAF60(void *self) {
    func_pvp_00346E50(self);
}

void func_pvp_00347004(void *);
void func_pvp_002CAF7C(void *self) {
    func_pvp_00347004(self);
}

s32 func_pvp_002CAF98(void) {
    return 0;
}

void func_pvp_00346D48(void *);
void func_pvp_002CAFA0(void *self) {
    func_pvp_00346D48(self);
}

void func_pvp_002CAFD8(void) {
}

s32 func_pvp_002CAFE0(void) {
    return 1;
}

s32 func_pvp_002CAFE8(void) {
    return 0;
}

extern char D_pvp_00619898[];
char *func_pvp_002CAFF0(void) {
    return D_pvp_00619898;
}

struct SP2CB8A0;
struct SP2CB8A0 { PAD(0, 0x64); void *unk64; void *unk68; PAD(0x6C, 0x80); s32 unk80; s32 unk84; };
extern void *D_pvp_00663AF8;
void *func_pvp_0017A1EC(s32, s32);
void *func_pvp_0017A22C(s32, s32);
s32 func_pvp_0017C520(void *, void *);
void *func_pvp_002CB844(void *, s32);
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_002CB8A0(SP2CB8A0 *self, s32 arg1) {
    if (self->unk80 && self->unk84) {
        void *value = D_pvp_00663AF8;
        s32 value2 = func_pvp_0017C520(value, func_pvp_002CB844(self, arg1));
        if (value2) {
            void *value3 = self->unk64;
            func_pvp_00345C10(value3, func_pvp_0017A22C(value2, 1), 0);
            void *value4 = self->unk68;
            func_pvp_00345C10(value4, func_pvp_0017A1EC(value2, 1), 0);
        }
    }
}

struct SP2CC33C_2;
struct SP2CC33C_1;
struct SP2CC33C;
struct SP2CC33C_2 { u8 unk0; PAD(1, 0x38); };
struct SP2CC33C_1 { PAD(0, 0x34); SP2CC33C_2 unk34[1]; };
struct SP2CC33C { PAD(0, 0x80); SP2CC33C_1 *unk80; s32 unk84; PAD(0x88, 0x8C); s32 unk8C[1]; };
u8 func_pvp_002CC33C(SP2CC33C *self, s32 arg1) {
    if (self->unk84) {
        s32 value = self->unk8C[arg1];
        return self->unk80->unk34[value].unk0;
    }
    return 0;
}

struct SP2CC378_2;
struct SP2CC378_1;
struct SP2CC378;
struct SP2CC378_2 { s8 unk0; PAD(1, 0x38); };
struct SP2CC378_1 { PAD(0, 0x34); SP2CC378_2 unk34[1]; };
struct SP2CC378 { PAD(0, 0x80); SP2CC378_1 *unk80; s32 unk84; PAD(0x88, 0x8C); s32 unk8C[1]; };
void func_pvp_002CC378(SP2CC378 *self, s32 arg1, u8 arg2) {
    if (self->unk84) {
        s32 value = self->unk8C[arg1];
        self->unk80->unk34[value].unk0 = arg2;
    }
}

struct SP2CC490;
struct SP2CC490 { PAD(0, 0x220); f32 unk220; };
void func_pvp_002CC490(SP2CC490 *self) {
    self->unk220 = 1.0f;
}

struct SP2CC704;
struct SP2CC704 { PAD(0, 0x228); s32 unk228[1]; };
void func_pvp_003C72FC(f32);
void func_pvp_002CC704(SP2CC704 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk228[i]) {
            func_pvp_003C72FC(f0);
        }
    }
}

void func_pvp_002CCC48(void *, s32, s32, void *);
void func_pvp_002CD374(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_pvp_002CCC48(arg3, arg0, arg1, arg2);
}

extern char D_pvp_00619ADC[];
char *func_pvp_002CD3A0(void) {
    return D_pvp_00619ADC;
}

void func_pvp_0044D940(void *);
void *func_pvp_002CD3AC(void *self) {
    func_pvp_0044D940(self);
    func_pvp_0044D940((char *)self + 0xC);
    func_pvp_0044D940((char *)self + 0x18);
    func_pvp_0044D940((char *)self + 0x24);
    return self;
}

void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_005BC09C(void *self, s32 arg1) {
    if (self) {
        func_pvp_0044D708((char *)self + 0x24, 2);
        func_pvp_0044D708((char *)self + 0x18, 2);
        func_pvp_0044D708((char *)self + 0xC, 2);
        func_pvp_0044D708(self, 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC110;
struct SP5BC110 { void *unk0; };
extern char D_pvp_0068F7F0[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005BC110(SP5BC110 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F7F0;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
