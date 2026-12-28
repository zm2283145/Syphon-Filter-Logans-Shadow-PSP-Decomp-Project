/* Functions between 0x050000 and 0x060000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00050C58(void) {
}

struct SP50C60_1;
struct SP50C60;
struct SP50C60_1 { PAD(0, 4); };
struct SP50C60 : Virtuals<SP50C60_1, 3> { virtual void v4(s32); };
void func_pvp_00050C60(s32 arg0, SP50C60 *arg1) {
    arg1->v4(arg0);
}

struct SP59EE8_2;
struct SP59EE8_1;
struct SP59EE8;
struct SP59EE8_2 { PAD(0, 0x14); };
struct SP59EE8_1 : Virtuals<SP59EE8_2, 23> { virtual void v24(); };
struct SP59EE8 { PAD(0, 0x54); SP59EE8_1 *unk54; };
void func_pvp_00057AA8(SP59EE8 *self);
void func_pvp_00059EE8(s32 self) {
    func_pvp_00057AA8((SP59EE8 *)self);
}

struct SP59F04_2;
struct SP59F04_1;
struct SP59F04_3;
struct SP59F04_4;
struct SP59F04;
struct SP59F04_2 { PAD(0, 0x14); };
struct SP59F04_1 : Virtuals<SP59F04_2, 22> { virtual void v23(); };
struct SP59F04_3 { PAD(0, 0x14); };
struct SP59F04_4 : Virtuals<SP59F04_3, 56> { virtual void v57(); };
struct SP59F04 : SP59F04_4 { PAD(0x18, 0x54); SP59F04_1 *unk54; };
void func_pvp_00057B04(SP59F04 *self);
void func_pvp_00059F04(s32 self) {
    func_pvp_00057B04((SP59F04 *)self);
}

struct SP59F20_2;
struct SP59F20_1;
struct SP59F20;
struct SP59F20_2 { PAD(0, 0x14); };
struct SP59F20_1 : Virtuals<SP59F20_2, 23> { virtual void v24(); };
struct SP59F20 { PAD(0, 0x54); SP59F20_1 *unk54; };
void func_pvp_00057B68(SP59F20 *self);
void func_pvp_00059F20(s32 self) {
    func_pvp_00057B68((SP59F20 *)self);
}

struct SP59F3C_2;
struct SP59F3C_1;
struct SP59F3C;
struct SP59F3C_2 { PAD(0, 0x14); };
struct SP59F3C_1 : Virtuals<SP59F3C_2, 22> { virtual void v23(); };
struct SP59F3C { PAD(0, 0x54); SP59F3C_1 *unk54; };
void func_pvp_00057BC4(SP59F3C *self);
void func_pvp_00059F3C(s32 self) {
    func_pvp_00057BC4((SP59F3C *)self);
}

struct SP5ACE8;
struct SP5ACE8_1;
struct SP5ACE8 { s32 unk0; s32 unk4; };
struct SP5ACE8_1 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x8C);
    s32 unk8C;
    s16 unk90;
    s16 unk92;
    PAD(0x94, 0x9C);
    s8 unk9C;
    PAD(0x9D, 0xB0);
    s32 unkB0;
    s8 unkB4;
    PAD(0xB5, 0xB8);
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
};
extern char D_pvp_0066A404[];
void func_pvp_00058E8C(void *, s32, void *, void *, s32);
SP5ACE8 *func_pvp_0005ACD8(SP5ACE8 *self);
void func_pvp_0049BA28(void *, s32, s32, void *);
SP5ACE8_1 *func_pvp_0005ACE8(SP5ACE8_1 *self, s32 arg1, void *arg2, void *arg3) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, 1);
    self->unk14 = D_pvp_0066A404;
    self->unk90 = 0;
    self->unk92 = 0;
    self->unk8C = 0;
    func_pvp_0049BA28((char *)self + 160, 2, 8, (void *)func_pvp_0005ACD8);
    self->unkB0 = 0;
    self->unk9C = 0;
    self->unkB4 = 1;
    self->unkBC = 20.0f;
    self->unkB8 = -1.0f;
    self->unkC0 = 0.0f;
    return self;
}

struct SP5BA78_2;
struct SP5BA78_1;
struct SP5BA78;
struct SP5BA78_5;
struct SP5BA78_6;
struct SP5BA78_4;
struct SP5BA78_3;
struct SP5BA78_2 { PAD(0, 0x14); };
struct SP5BA78_1 : Virtuals<SP5BA78_2, 15> { virtual void v16(f32); };
struct SP5BA78 { PAD(0, 0x54); SP5BA78_1 *unk54; };
struct SP5BA78_5 { PAD(0, 0x10); };
struct SP5BA78_6 : Virtuals<SP5BA78_5, 1> { virtual void v2(f32); };
struct SP5BA78_4 : SP5BA78_6 { s32 unk14; };
struct SP5BA78_3 { PAD(0, 0xA8); SP5BA78_4 *unkA8; };
void func_pvp_00058228(SP5BA78 *self, f32 f0);
void func_pvp_0005BA78(SP5BA78_3 *self, f32 f0) {
    if (self->unkA8) {
        if (!equal(self->unkA8->unk14, 3)) {
            self->unkA8->v2(f0);
        }
    }
    func_pvp_00058228((SP5BA78 *)self, f0);
}

struct SP5D194;
struct SP5D194_1;
struct SP5D194_2;
struct SP5D194_3;
struct SP5D194 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
struct SP5D194_1 { s32 unk0; };
struct SP5D194_2 { s32 unk0; };
struct SP5D194_3 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
extern char D_pvp_006961F4[];
SP5D194 *func_pvp_00056B4C(SP5D194 *self, s32 arg1, s32 arg2, SP5D194_1 *arg3, SP5D194_2 *arg4);
void func_pvp_00057368(void *, s32);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0005D194(s32 arg0) {
    SP5D194_3 local;
    (void)func_pvp_00056B4C((SP5D194 *)&local, 0, 0, 0, 0);
    func_pvp_003EB6EC(&local);
    func_pvp_00057368(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
