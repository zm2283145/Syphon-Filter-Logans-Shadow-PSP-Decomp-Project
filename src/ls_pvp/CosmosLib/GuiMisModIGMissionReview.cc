/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_0044D940(void *);
void *func_pvp_002C56FC(void *self) {
    func_pvp_0044D940(self);
    return self;
}

struct SP2C5724;
struct SP2C5724 {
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
extern char D_pvp_00618570[];
extern char D_pvp_00618580[];
extern char D_pvp_0061858C[];
extern char D_pvp_0061859C[];
extern char D_pvp_006185AC[];
void *func_pvp_00332384(void *);
void func_pvp_0044DA94(void *, void *);
void func_pvp_002C5724(SP2C5724 *self) {
    func_pvp_0044DA94((char *)self + 0x4C, func_pvp_00332384(D_pvp_00618570));
    self->unk58 = 0x17;
    self->unk5C = (char *)self + 0xC4;
    self->unk60 = 4;
    func_pvp_0044DA94((char *)self + 100, func_pvp_00332384(D_pvp_00618580));
    self->unk70 = 0x13;
    self->unk74 = (char *)self + 0xC4;
    self->unk78 = 4;
    func_pvp_0044DA94((char *)self + 0x7C, func_pvp_00332384(D_pvp_0061858C));
    self->unk88 = 20;
    self->unk8C = (char *)self + 0xC4;
    self->unk90 = 4;
    func_pvp_0044DA94((char *)self + 0x94, func_pvp_00332384(D_pvp_0061859C));
    self->unkA0 = 0x15;
    self->unkA4 = (char *)self + 0xC4;
    self->unkA8 = 4;
    func_pvp_0044DA94((char *)self + 0xAC, func_pvp_00332384(D_pvp_006185AC));
    self->unkB8 = 0x16;
    self->unkBC = (char *)self + 0xC4;
    self->unkC0 = 4;
    self->unkC4 = 8;
    self->unkC8 = 0x13;
    self->unkCC = 9;
    self->unkD0 = 20;
    self->unkD4 = 10;
    self->unkD8 = 0x15;
    self->unkDC = 0xB;
    self->unkE0 = 0x16;
}

struct SP2C58DC;
struct SP2C58DC { void *unk0; };
extern char D_pvp_0068ECF0[];
extern char D_pvp_0068F6C8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005BBCE8(void);
void func_pvp_002C58DC(SP2C58DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068ECF0;
        func_pvp_0049BCAC((char *)self + 0x4C, 5, 0x18, (void *)func_pvp_005BBCE8, 0, 0);
        self->unk0 = D_pvp_0068F6C8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002CAFA0(void *);
void func_pvp_002C5964(void *self) {
    func_pvp_002CAFA0(self);
}

void func_pvp_002CAF98(void);
void func_pvp_002C5980(void) {
    func_pvp_002CAF98();
}

void func_pvp_002CAFBC(void *, s32, s32);
void func_pvp_002C599C(void *self, s32 arg1, s32 arg2) {
    func_pvp_002CAFBC(self, arg1, arg2);
}

struct SP2C59B8;
struct SP2C59B8_2;
struct SP2C59B8_1;
struct SP2C59B8_3;
struct SP2C59B8 { PAD(0, 0x78); s32 unk78; };
struct SP2C59B8_2 { void *unk0; };
struct SP2C59B8_1 { PAD(0, 0x130); SP2C59B8_2 *unk130; };
struct SP2C59B8_3 { PAD(0, 0x58); s32 unk58; };
extern SP2C59B8 *D_pvp_00663AE0;
extern SP2C59B8_1 *D_pvp_0066451C;
extern char D_pvp_0068E770[];
void func_pvp_002BD2B0(void *, void *, s32);
void func_pvp_002BDC68(void *, void *);
void *func_pvp_0044DEA4(void *);
s32 func_pvp_0049A690(void *, void *, void *);
void func_pvp_002C59B8(SP2C59B8_3 *self) {
    if (notEqual((s32)D_pvp_00663AE0, 0)) {
        D_pvp_00663AE0->unk78 = self->unk58;
    }
    s32 value = 0;
    if (D_pvp_0066451C->unk130) {
        value = func_pvp_0049A690(D_pvp_0066451C->unk130, D_pvp_0066451C->unk130->unk0, D_pvp_0068E770);
    }
    if (value) {
        func_pvp_002BDC68((void *)value, func_pvp_0044DEA4((char *)self + 0x4C));
        func_pvp_002BD2B0((void *)value, (char *)self + 0x4C, 5);
    }
}

s32 func_pvp_002C5A54(void) {
    return 0;
}

s32 func_pvp_002C5A5C(void) {
    return 1;
}

extern char D_pvp_00618534[];
char *func_pvp_002C5A64(void) {
    return D_pvp_00618534;
}

struct SP2C5B04;
struct SP2C5B04 { void *unk0; };
extern char D_pvp_0068EE18[];
void func_pvp_003467C8(void *);
SP2C5B04 *func_pvp_002C5B04(SP2C5B04 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068EE18;
    return self;
}

struct SP2C5B38;
struct SP2C5B38 { void *unk0; };
void func_pvp_002C5B38(SP2C5B38 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068EE18;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_00347004(void *);
void func_pvp_002C6394(void *self) {
    func_pvp_00347004(self);
}

extern char D_pvp_00618A7C[];
char *func_pvp_002C65FC(void) {
    return D_pvp_00618A7C;
}

extern char D_pvp_00618B74[];
extern void *D_pvp_00669B0C;
void func_pvp_00237A4C(void *, void *, s32);
void func_pvp_00346DD8(void *);
void func_pvp_002C66C8(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_00237A4C(D_pvp_00669B0C, D_pvp_00618B74, 0);
}

s32 func_pvp_002C6DC4(void) {
    return 0;
}

extern char D_pvp_00618C08[];
char *func_pvp_002C6FBC(void) {
    return D_pvp_00618C08;
}

struct SP5BBF2C;
struct SP5BBF2C { void *unk0; };
extern char D_pvp_0068EF28[];
void func_pvp_005BBF2C(SP5BBF2C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068EF28;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
