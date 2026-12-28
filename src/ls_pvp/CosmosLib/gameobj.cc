/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP32F994_1;
struct SP32F994;
struct SP32F994_1 { s32 unk0; };
struct SP32F994 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00692278[];
void func_pvp_0032F8E8(void *);
void func_pvp_00333A48(void *, void *, s32, void *);
SP32F994 *func_pvp_0032F994(SP32F994 *self, void *arg1) {
    SP32F994_1 local;
    local.unk0 = 0;
    func_pvp_00333A48(self, arg1, 1, &local);
    self->unk14 = D_pvp_00692278;
    func_pvp_0032F8E8(self);
    return self;
}

struct SP32F9DC;
struct SP32F9DC { PAD(0, 0x14); void *unk14; };
SP32F9DC *func_pvp_0032F9DC(SP32F9DC *self, void *arg1, void *arg2) {
    func_pvp_00333A48(self, arg1, 1, arg2);
    self->unk14 = D_pvp_00692278;
    func_pvp_0032F8E8(self);
    return self;
}

struct SP32FC04_1;
struct SP32FC04_2;
struct SP32FC04_3;
struct SP32FC04;
struct SP32FC04_1 { PAD(0, 4); s32 unk4; };
struct SP32FC04_2 { PAD(0, 0x14); };
struct SP32FC04_3 : Virtuals<SP32FC04_2, 40> { virtual void v41(void *, s32); };
struct SP32FC04 : SP32FC04_3 {
    PAD(0x18, 0x50);
    s32 unk50;
    s32 unk54;
    SP32FC04_1 *unk58;
    s32 unk5C;
    PAD(0x60, 0x68);
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    PAD(0x7C, 0x84);
    s8 unk84;
    s8 unk85;
};
extern char D_pvp_006D6BA0[];
void func_pvp_0032FC04(SP32FC04 *self) {
    SP32FC04_1 *value = self->unk58;
    self->unk50 = 0;
    value->unk4 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk6C = 0;
    self->unk74 = 0;
    self->unk78 = 0;
    self->unk54 = 0;
    self->unk84 = 0;
    self->unk85 = 0;
    self->unk5C = 0;
    self->v41(D_pvp_006D6BA0, 0);
}

void func_pvp_0032FC6C(void) {
}

void func_pvp_00330178(void) {
}

void func_pvp_003305C4(s32 arg0) {
}

void func_pvp_003305CC(void) {
}

s32 func_pvp_003305D4(s32 arg0) {
    return 0;
}

struct SP3305DC;
struct SP3305DC { PAD(0, 0x38); void *unk38; };
void func_pvp_00459494(void *, void *);
void func_pvp_003305DC(SP3305DC *self, void *arg1) {
    if (self->unk38) {
        func_pvp_00459494(self->unk38, arg1);
    }
}

struct SP330648_1;
struct SP330648;
struct SP330648_1 { s32 unk0; };
struct SP330648 { PAD(0, 0x58); SP330648_1 *unk58; };
void func_pvp_00330648(SP330648 *self, s32 arg1) {
    self->unk58->unk0 = arg1;
}

struct SP3309A0;
struct SP3309A0 { PAD(0, 0x4C); void *unk4C; PAD(0x50, 0x61); s8 unk61; };
extern char D_pvp_0061D800[];
void func_pvp_003340C4(void *);
void func_pvp_003DCBD4(void *, s32);
void func_pvp_003FA568(void *, s32);
void func_pvp_003309A0(SP3309A0 *self) {
    self->unk61 = 0;
    if (self->unk4C) {
        func_pvp_003DCBD4(D_pvp_0061D800, 1210);
        func_pvp_003FA568(self->unk4C, 3);
        self->unk4C = 0;
    }
    func_pvp_003340C4(self);
}

struct SP330AF8;
struct SP330AF8 { void *unk0; };
extern s32 D_pvp_006692D4;
void func_pvp_003FE67C(s32, void *, s32);
void func_pvp_00330AF8(s32 arg0, SP330AF8 *arg1) {
    func_pvp_003FE67C(D_pvp_006692D4, arg1->unk0, arg0 + 0x48);
}

}
