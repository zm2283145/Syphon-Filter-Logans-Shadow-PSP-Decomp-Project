/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPDB888;
struct SPDB888 : Virtuals<void, 30> { virtual void v31(s32, s32); };
void func_pvp_00339228(void *, s32, s32);
void func_pvp_000DB888(s32 arg0, SPDB888 *arg1) {
    arg1->v31(2, 1);
    func_pvp_00339228(arg1, 0, 0xBC);
    func_pvp_00339228(arg1, 1, 100);
}

struct SPDB8E8;
struct SPDB8E8_1;
struct SPDB8E8 { PAD(0, 0x9C); s8 unk9C; };
struct SPDB8E8_1 { PAD(0, 0x114); u8 unk114; };
SPDB8E8 *func_pvp_003E40BC(void);
void func_pvp_003E8054(void *, s32);
void func_pvp_000DB8E8(SPDB8E8_1 *self, s32 arg1) {
    if (!self->unk114) {
        func_pvp_003E8054(func_pvp_003E40BC(), arg1);
    }
}

struct SPDC2EC;
struct SPDC2EC { PAD(0, 0xC0); void *unkC0; };
void func_pvp_00088520(void *, void *, void *, s32);
void func_pvp_000DC2EC(SPDC2EC *self, s32 arg1, void *arg2, void *arg3) {
    if (self->unkC0) {
        func_pvp_00088520(self->unkC0, arg2, arg3, 1);
    }
}

extern char D_pvp_00603A48[];
extern char D_pvp_00603BAC[];
extern void *D_pvp_00663AE4;
void func_pvp_00053890(void *, void *, void *, s32, s32, s32, s32, s32);
void *func_pvp_00332384(void *);
void func_pvp_000DC9AC(s32 arg0) {
    void *value = D_pvp_00663AE4;
    func_pvp_00053890(value, func_pvp_00332384(D_pvp_00603BAC), D_pvp_00603A48, arg0, 0x40, 1, 0, 0);
}

extern char D_pvp_00603A70[];
char *func_pvp_000DCA94(void) {
    return D_pvp_00603A70;
}

struct SPDCAA0;
struct SPDCAA0 { PAD(0, 0xC); void *unkC; s32 unk10; };
extern char D_pvp_00674028[];
void func_pvp_000CAB98(void *, s32, s32, s32, s32);
SPDCAA0 *func_pvp_000DCAA0(SPDCAA0 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_pvp_000CAB98(self, arg1, 1, 2, 0);
    self->unkC = D_pvp_00674028;
    self->unk10 = arg1;
    return self;
}

struct SPDCAF0;
struct SPDCAF0_5;
struct SPDCAF0_4;
struct SPDCAF0_3;
struct SPDCAF0_6;
struct SPDCAF0_2;
struct SPDCAF0_1;
struct SPDCAF0 { PAD(0, 0xA4); s32 unkA4; };
struct SPDCAF0_5 { PAD(0, 0xC); u16 unkC; };
struct SPDCAF0_4 { PAD(0, 0x8C); SPDCAF0_5 *unk8C; };
struct SPDCAF0_3 { PAD(0, 8); s32 unk8; s32 unkC; };
struct SPDCAF0_6 : Virtuals<void, 34> { virtual void v35(s32, s32); };
struct SPDCAF0_2 : SPDCAF0_6 {
    PAD(4, 0xA0);
    SPDCAF0_4 *unkA0;
    PAD(0xA4, 0x19C);
    SPDCAF0_3 *unk19C;
};
struct SPDCAF0_1 { PAD(0, 0x10); SPDCAF0_2 *unk10; };
SPDCAF0 *func_pvp_00338E78(void);
void func_pvp_0033D0FC(void *, void *);
void func_pvp_000DCAF0(SPDCAF0_1 *self, s32 arg1, s32 arg2) {
    SPDCAF0_2 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unkA0) {
            if (value->unkA0->unk8C) {
                value->unkA0->unk8C->unkC = value->unkA0->unk8C->unkC | 2;
            }
            func_pvp_0033D0FC(func_pvp_00338E78(), self->unk10->unkA0);
        }
    } else {
        value->v35(value->unk19C->unk8, value->unk19C->unkC);
        func_pvp_0033D0FC(func_pvp_00338E78(), self->unk10);
    }
}

struct SPDCB9C_4;
struct SPDCB9C_3;
struct SPDCB9C_2;
struct SPDCB9C_5;
struct SPDCB9C_1;
struct SPDCB9C;
struct SPDCB9C_4 { PAD(0, 0xC); u16 unkC; };
struct SPDCB9C_3 { PAD(0, 0x8C); SPDCB9C_4 *unk8C; };
struct SPDCB9C_2 { PAD(0, 8); s32 unk8; s32 unkC; };
struct SPDCB9C_5 : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct SPDCB9C_1 : SPDCB9C_5 {
    PAD(4, 0xA0);
    SPDCB9C_3 *unkA0;
    PAD(0xA4, 0x19C);
    SPDCB9C_2 *unk19C;
};
struct SPDCB9C { PAD(0, 0x10); SPDCB9C_1 *unk10; };
void func_pvp_000DCB9C(SPDCB9C *self, s32 arg1, s32 arg2) {
    SPDCB9C_1 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unkA0 && value->unkA0->unk8C) {
            value->unkA0->unk8C->unkC = value->unkA0->unk8C->unkC & -3;
        }
    } else {
        value->v36(value->unk19C->unk8, value->unk19C->unkC);
    }
}

s32 func_pvp_000DCE78(s32);
s32 func_pvp_000DCF0C(void) {
    s32 value = 0;
    for (s32 i = 0; i < 8; i++) {
        value = value + func_pvp_000DCE78(i);
    }
    return value;
}

extern void *D_pvp_00667358;
void func_pvp_00349CD8(void *, s32, s32);
void func_pvp_000DCF54(u8 arg0) {
    if (notEqual((s32)D_pvp_00667358, 0)) {
        func_pvp_00349CD8(D_pvp_00667358, arg0, 0);
    }
}

struct SPDCF8C;
struct SPDCF8C { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
extern char D_pvp_00673E20[];
extern char D_pvp_006961F4[];
extern char D_pvp_006E663C[];
void func_pvp_000DAE0C(void *, s32);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_000DCF8C(s32 arg0) {
    SPDCF8C local;
    func_pvp_003DD6AC(&local, D_pvp_006E663C);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00673E20;
    func_pvp_003EB6EC(&local);
    func_pvp_000DAE0C(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
