/* Functions between 0x2C0000 and 0x2D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_0044D940(void *);
void *func_pvp_002C1134(void *self) {
    func_pvp_0044D940(self);
    return self;
}

struct SP2C115C;
struct SP2C115C {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    PAD(0x7C, 0x88);
    s32 unk88;
    void *unk8C;
    s32 unk90;
    PAD(0x94, 0xA0);
    s32 unkA0;
    void *unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
};
extern char D_pvp_00617DD0[];
extern char D_pvp_00617DE0[];
extern char D_pvp_00617DF0[];
extern char D_pvp_00617E00[];
void *func_pvp_00332384(void *);
void func_pvp_0044DA94(void *, void *);
void func_pvp_002C115C(SP2C115C *self) {
    func_pvp_0044DA94((char *)self + 0x4C, func_pvp_00332384(D_pvp_00617DD0));
    self->unk58 = 0x11;
    self->unk5C = (char *)self + 0xAC;
    self->unk60 = 3;
    func_pvp_0044DA94((char *)self + 100, func_pvp_00332384(D_pvp_00617DE0));
    self->unk70 = 0xD;
    self->unk74 = (char *)self + 0xAC;
    self->unk78 = 3;
    func_pvp_0044DA94((char *)self + 0x7C, func_pvp_00332384(D_pvp_00617DF0));
    self->unk88 = 0xE;
    self->unk8C = (char *)self + 0xAC;
    self->unk90 = 3;
    func_pvp_0044DA94((char *)self + 0x94, func_pvp_00332384(D_pvp_00617E00));
    self->unkA0 = 0x10;
    self->unkA4 = (char *)self + 0xAC;
    self->unkA8 = 3;
    self->unkAC = 3;
    self->unkB0 = 0xD;
    self->unkB4 = 4;
    self->unkB8 = 0xE;
    self->unkBC = 6;
    self->unkC0 = 0x10;
}

struct SP2C12D0;
struct SP2C12D0 { void *unk0; };
extern char D_pvp_0068E9A8[];
extern char D_pvp_0068F6C8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005BBCE8(void *self, s32 arg1);
void func_pvp_002C12D0(SP2C12D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068E9A8;
        func_pvp_0049BCAC((char *)self + 0x4C, 4, 0x18, (void *)func_pvp_005BBCE8, 0, 0);
        self->unk0 = D_pvp_0068F6C8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002CAFA0(void *);
void func_pvp_002C1358(void *self) {
    func_pvp_002CAFA0(self);
}

void func_pvp_002CAF98(void);
void func_pvp_002C1374(void) {
    func_pvp_002CAF98();
}

void func_pvp_002CAFBC(void *, s32, s32);
void func_pvp_002C1390(void *self, s32 arg1, s32 arg2) {
    func_pvp_002CAFBC(self, arg1, arg2);
}

struct SP2C13AC;
struct SP2C13AC_2;
struct SP2C13AC_1;
struct SP2C13AC_3;
struct SP2C13AC { PAD(0, 0x78); s32 unk78; };
struct SP2C13AC_2 { void *unk0; };
struct SP2C13AC_1 { PAD(0, 0x130); SP2C13AC_2 *unk130; };
struct SP2C13AC_3 { PAD(0, 0x58); s32 unk58; };
extern SP2C13AC *D_pvp_00663AE0;
extern SP2C13AC_1 *D_pvp_0066451C;
extern char D_pvp_0068E770[];
void func_pvp_002BD2B0(void *, void *, s32);
void func_pvp_002BDC68(void *, void *);
void *func_pvp_0044DEA4(void *);
s32 func_pvp_0049A690(void *, void *, void *);
void func_pvp_002C13AC(SP2C13AC_3 *self) {
    if (notEqual((s32)D_pvp_00663AE0, 0)) {
        D_pvp_00663AE0->unk78 = self->unk58;
    }
    s32 value = 0;
    if (D_pvp_0066451C->unk130) {
        value = func_pvp_0049A690(D_pvp_0066451C->unk130, D_pvp_0066451C->unk130->unk0, D_pvp_0068E770);
    }
    if (value) {
        func_pvp_002BDC68((void *)value, func_pvp_0044DEA4((char *)self + 0x4C));
        func_pvp_002BD2B0((void *)value, (char *)self + 0x4C, 4);
    }
}

s32 func_pvp_002C1448(void) {
    return 0;
}

s32 func_pvp_002C1450(void) {
    return 1;
}

extern char D_pvp_00617E10[];
char *func_pvp_002C1458(void) {
    return D_pvp_00617E10;
}

struct SP2C1768;
struct SP2C1768 { PAD(0, 0x64); s32 unk64; };
extern char D_pvp_00617F34[];
void func_pvp_00346DD8(void *);
void func_pvp_003DCBD4(void *, s32);
void func_pvp_005BBD38(void *arg0, s32 arg1);
void func_pvp_002C1768(SP2C1768 *self) {
    func_pvp_00346DD8(self);
    if (self->unk64) {
        func_pvp_003DCBD4(D_pvp_00617F34, 0x72);
        func_pvp_0049BCAC((void *)self->unk64, -1, 0x1C, (void *)func_pvp_005BBD38, 1, 0);
        self->unk64 = 0;
    }
}

struct SP2C43B4_1;
struct SP2C43B4_2;
struct SP2C43B4;
struct SP2C43B4_1 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct SP2C43B4_2 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct SP2C43B4 { PAD(0, 0x54); SP2C43B4_1 *unk54; SP2C43B4_2 *unk58; };
void func_pvp_002C3C44(SP2C43B4 *self, u8 arg1);
void func_pvp_002C43B4(s32 self) {
    func_pvp_002C3C44((SP2C43B4 *)self, 0);
}

struct SP2C5888;
struct SP2C5888_1;
struct SP2C5888 {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    PAD(0x7C, 0x88);
    s32 unk88;
    void *unk8C;
    s32 unk90;
    PAD(0x94, 0xA0);
    s32 unkA0;
    void *unkA4;
    s32 unkA8;
    PAD(0xAC, 0xB8);
    s32 unkB8;
    void *unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
};
struct SP2C5888_1 { void *unk0; };
extern char D_pvp_0068ECF0[];
void *func_pvp_002C56FC(void *self);
void func_pvp_002C5724(SP2C5888 *self);
void func_pvp_003467C8(void *);
void func_pvp_0049BA28(void *, s32, s32, void *);
SP2C5888_1 *func_pvp_002C5888(SP2C5888_1 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068ECF0;
    func_pvp_0049BA28((char *)self + 0x4C, 5, 0x18, (void *)func_pvp_002C56FC);
    func_pvp_002C5724((SP2C5888 *)self);
    return self;
}

struct SP2C7778;
struct SP2C7778_1;
struct SP2C7778 {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    PAD(0x7C, 0x88);
    s32 unk88;
    void *unk8C;
    s32 unk90;
    PAD(0x94, 0xA0);
    s32 unkA0;
    void *unkA4;
    s32 unkA8;
    PAD(0xAC, 0xB8);
    s32 unkB8;
    void *unkBC;
    s32 unkC0;
    PAD(0xC4, 0xD0);
    s32 unkD0;
    void *unkD4;
    s32 unkD8;
    PAD(0xDC, 0xE8);
    s32 unkE8;
    void *unkEC;
    s32 unkF0;
    PAD(0xF4, 0x100);
    s32 unk100;
    void *unk104;
    s32 unk108;
    PAD(0x10C, 0x118);
    s32 unk118;
    void *unk11C;
    s32 unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
    s32 unk160;
    s32 unk164;
    s32 unk168;
    s32 unk16C;
    s32 unk170;
    s32 unk174;
    s32 unk178;
    s32 unk17C;
    s32 unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    s32 unk190;
    s32 unk194;
    s32 unk198;
    s32 unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
};
struct SP2C7778_1 { void *unk0; };
extern char D_pvp_0068F038[];
void *func_pvp_002C74C4(void *self);
void func_pvp_002C74EC(SP2C7778 *self);
SP2C7778_1 *func_pvp_002C7778(SP2C7778_1 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068F038;
    func_pvp_0049BA28((char *)self + 0x4C, 9, 0x18, (void *)func_pvp_002C74C4);
    func_pvp_002C74EC((SP2C7778 *)self);
    return self;
}

void *func_pvp_002CA090(void *self) {
    func_pvp_0044D940(self);
    return self;
}

struct SP2CA0B8;
struct SP2CA0B8 {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
};
extern char D_pvp_006194CC[];
extern char D_pvp_006194D8[];
void func_pvp_002CA0B8(SP2CA0B8 *self) {
    func_pvp_0044DA94((char *)self + 0x4C, func_pvp_00332384(D_pvp_006194CC));
    self->unk58 = 0;
    self->unk5C = (char *)self + 0x7C;
    self->unk60 = 2;
    func_pvp_0044DA94((char *)self + 100, func_pvp_00332384(D_pvp_006194D8));
    self->unk70 = 1;
    self->unk74 = (char *)self + 140;
    self->unk78 = 1;
    self->unk7C = 0;
    self->unk80 = -1;
    self->unk84 = 1;
    self->unk88 = -1;
    self->unk8C = 2;
    self->unk90 = -1;
}

void func_pvp_002CA240(void *self) {
    func_pvp_002CAFA0(self);
}

void func_pvp_002CA25C(void) {
    func_pvp_002CAF98();
}

void func_pvp_002CA278(void *self, s32 arg1, s32 arg2) {
    func_pvp_002CAFBC(self, arg1, arg2);
}

struct SP2CA294_1;
struct SP2CA294;
struct SP2CA294_1 { s32 unk0; PAD(4, 0x18); };
struct SP2CA294 { PAD(0, 0x58); SP2CA294_1 unk58[1]; };
s32 func_pvp_002CA294(SP2CA294 *self, s32 arg1) {
    for (s32 i = 0; i < 2; i++) {
        if (self->unk58[i].unk0 == arg1) {
            return i;
        }
    }
    return 0;
}

s32 func_pvp_002CA3D8(void) {
    return 2;
}

extern char D_pvp_006194E8[];
char *func_pvp_002CA3E0(void) {
    return D_pvp_006194E8;
}

void *func_pvp_00338E78(void);
void func_pvp_00346ED4(void *, void *, s32, s32, s32);
void func_pvp_00347004(void *);
void func_pvp_002CA698(void *self) {
    func_pvp_00346ED4(self, func_pvp_00338E78(), 0x10, 6, 0);
    func_pvp_00347004(self);
}

s32 func_pvp_002CA6DC(void) {
    return 0;
}

extern char D_pvp_00619620[];
char *func_pvp_002CA764(void) {
    return D_pvp_00619620;
}

void func_pvp_002CADD8(void *self) {
    func_pvp_00347004(self);
}

s32 func_pvp_002CADF4(void) {
    return 0;
}

extern char D_pvp_006197F8[];
char *func_pvp_002CAEB4(void) {
    return D_pvp_006197F8;
}

}
