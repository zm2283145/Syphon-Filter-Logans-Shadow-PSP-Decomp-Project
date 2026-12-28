/* Functions between 0x2C0000 and 0x2D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2C127C;
struct SP2C127C_1;
struct SP2C127C {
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
struct SP2C127C_1 { void *unk0; };
extern char D_pvp_0068E9A8[];
void *func_pvp_002C1134(void *self);
void func_pvp_002C115C(SP2C127C *self);
void func_pvp_003467C8(void *);
void func_pvp_0049BA28(void *, s32, s32, void *);
SP2C127C_1 *func_pvp_002C127C(SP2C127C_1 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068E9A8;
    func_pvp_0049BA28((char *)self + 0x4C, 4, 0x18, (void *)func_pvp_002C1134);
    func_pvp_002C115C((SP2C127C *)self);
    return self;
}

struct SP2C47A8;
struct SP2C47A8_2;
struct SP2C47A8_3;
struct SP2C47A8_1;
struct SP2C47A8_6;
struct SP2C47A8_5;
struct SP2C47A8_4;
struct SP2C47A8 { PAD(0, 0x184); s32 unk184; };
struct SP2C47A8_2 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct SP2C47A8_3 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct SP2C47A8_1 { PAD(0, 0x54); SP2C47A8_2 *unk54; SP2C47A8_3 *unk58; };
struct SP2C47A8_6 { s32 unk0; PAD(4, 0x14); };
struct SP2C47A8_5 { PAD(0, 0xC); SP2C47A8_6 unkC[1]; };
struct SP2C47A8_4 { PAD(0, 0x88); SP2C47A8_5 *unk88; };
extern void *D_pvp_00663DF8;
SP2C47A8 *func_pvp_00246000(void *, s32);
void func_pvp_002A03EC(void *, s32);
void *func_pvp_002A07AC(void);
void func_pvp_002C3C44(SP2C47A8_1 *self, u8 arg1);
void func_pvp_002C3CFC(void *, s32, s32);
void func_pvp_002C47A8(SP2C47A8_4 *self, s32 arg1) {
    func_pvp_002C3CFC(self, 0, 6);
    s32 value = func_pvp_00246000(D_pvp_00663DF8, self->unk88->unkC[arg1].unk0)->unk184;
    void *value2 = func_pvp_002A07AC();
    if (value2) {
        func_pvp_002A03EC(value2, value);
    }
    func_pvp_002C3C44((SP2C47A8_1 *)self, 0);
}

struct SP2CA164;
struct SP2CA164_1;
struct SP2CA164 {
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
struct SP2CA164_1 { void *unk0; };
extern char D_pvp_0068F380[];
void *func_pvp_002CA090(void *self);
void func_pvp_002CA0B8(SP2CA164 *self);
SP2CA164_1 *func_pvp_002CA164(SP2CA164_1 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068F380;
    func_pvp_0049BA28((char *)self + 0x4C, 2, 0x18, (void *)func_pvp_002CA090);
    func_pvp_002CA0B8((SP2CA164 *)self);
    return self;
}

struct SP2CA1B8;
struct SP2CA1B8 { void *unk0; };
extern char D_pvp_0068F6C8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005BBCE8(void);
void func_pvp_002CA1B8(SP2CA1B8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F380;
        func_pvp_0049BCAC((char *)self + 0x4C, 2, 0x18, (void *)func_pvp_005BBCE8, 0, 0);
        self->unk0 = D_pvp_0068F6C8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
