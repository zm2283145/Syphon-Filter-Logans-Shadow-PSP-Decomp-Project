/* Functions between 0x0E0000 and 0x0F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_006042B4[];
char *func_pvp_000E2D34(void) {
    return D_pvp_006042B4;
}

struct SPE2D40;
struct SPE2D40 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s8 unk38; s8 unk39; };
void func_pvp_000E2D40(SPE2D40 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeByte(self->unk38);
    writeByte(self->unk39);
}

extern s32 D_pvp_006E6654;
s32 func_pvp_000E331C(void) {
    return D_pvp_006E6654;
}

void func_pvp_000E36DC(s32 arg0) {
}

struct SPE36E4;
struct SPE36E4_1;
struct SPE36E4 { PAD(0, 0xCA); u8 unkCA; };
struct SPE36E4_1 { PAD(0, 0x6C); void *unk6C; };
extern char D_pvp_00604318[];
extern char D_pvp_00604324[];
extern SPE36E4 D_pvp_006D5320;
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_000E36E4(SPE36E4_1 *self) {
    void *value2 = self->unk6C;
    if (value2) {
        void *value;
        if (D_pvp_006D5320.unkCA == 1) {
            value = (void *)D_pvp_00604318;
        } else {
            value = (void *)D_pvp_00604324;
        }
        func_pvp_00345C10(value2, value, 0);
    }
}

struct SPE3990_1;
struct SPE3990;
struct SPE3990_2;
struct SPE3990_1 { PAD(0, 0xC); u16 unkC; };
struct SPE3990 { PAD(0, 0xF0); void *unkF0; };
struct SPE3990_2 { PAD(0, 8); s32 unk8; };
extern char D_pvp_00604330[];
extern SPE3990 *D_pvp_0066451C;
void *func_pvp_00338E84(void);
SPE3990_1 *func_pvp_00341B28(void *, void *);
void func_pvp_00347004(void *);
void func_pvp_003C1E8C(void *, s32);
void func_pvp_000E3990(SPE3990_2 *self) {
    func_pvp_003C1E8C(D_pvp_0066451C->unkF0, 1);
    func_pvp_00347004(self);
    self->unk8 = -1;
    SPE3990_1 *value = func_pvp_00341B28(func_pvp_00338E84(), D_pvp_00604330);
    if (value) {
        value->unkC = value->unkC | 2;
    }
}

struct SPE4A0C;
struct SPE4A0C : Virtuals<void, 30> { virtual void v31(s32, s32); };
extern char D_pvp_00604384[];
void func_pvp_00339228(void *, s32, s32);
void func_pvp_003392D0(void *, s32);
void func_pvp_00343C04(void *, void *);
void func_pvp_00343C70(void *, s32);
void func_pvp_00343CEC(void *, s32, s32, s32);
s32 func_pvp_00343DD0(void *);
s32 func_pvp_000E4A0C(SPE4A0C *self) {
    if (!func_pvp_00343DD0(self)) {
        return 0;
    }
    self->v31(2, 4);
    func_pvp_00339228(self, 0, 60);
    func_pvp_00339228(self, 1, 10);
    func_pvp_00343C04(self, D_pvp_00604384);
    func_pvp_00343C70(self, 0);
    for (s32 i = 0; (u32)i < 4u; i++) {
        func_pvp_00343CEC(self, 0, i, 1);
        func_pvp_00343CEC(self, 1, i, 2);
    }
    func_pvp_003392D0(self, 0xF);
    return 1;
}

struct SPEA0CC;
struct SPEA0CC { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
extern char D_pvp_00604938[];
void func_pvp_00348D88(void *, s32, void *, s32);
void func_pvp_000EA0CC(SPEA0CC *self) {
    if (!self->unk4C) {
        func_pvp_00348D88(self, 6, D_pvp_00604938, 0);
    }
    self->unkC = self->unkC | 2;
    self->unk4C = 2;
}

void func_pvp_000EB554(void) {
}

s32 func_pvp_000EB55C(void) {
    return 0;
}

struct SPEDA74;
struct SPEDA74_1;
struct SPEDA74_3;
struct SPEDA74_4;
struct SPEDA74_2;
struct SPEDA74 { f32 unk0; f32 unk4; f32 unk8; };
struct SPEDA74_1 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x54); void *unk54; void *unk58; f32 unk5C; };
struct SPEDA74_3 { s32 unk0; };
struct SPEDA74_4 { char unk0[1]; };
struct SPEDA74_2 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    s32 unk2C;
    SPEDA74_3 *unk30;
    void *unk34;
    s32 unk38;
    PAD(0x3C, 0x40);
    SPEDA74_4 unk40;
};
void func_pvp_000EBE28(SPEDA74 *self);
void func_pvp_000ED0B4(SPEDA74_1 *self);
void func_pvp_003EB1C0(void *);
void func_pvp_000EDA74(SPEDA74_2 *self) {
    writeByte(self->unk2C);
    writeByte(self->unk38);
    writeLong(self->unk30->unk0);
    func_pvp_003EB1C0(self->unk34);
    func_pvp_000EBE28((SPEDA74 *)((char *)self + 0x40));
    if (self->unk2C == 3 || !self->unk2C || self->unk2C == 6 || self->unk2C == 7) {
        func_pvp_000ED0B4((SPEDA74_1 *)self->unk30);
    }
    self->unk1C = 0x40;
}

}
