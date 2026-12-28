/* Functions between 0x290000 and 0x2A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP29D15C;
struct SP29D15C_2;
struct SP29D15C_3;
struct SP29D15C_1;
struct SP29D15C { f32 unk0; f32 unk4; f32 unk8; };
struct SP29D15C_2 { s32 unk0; };
struct SP29D15C_3 { char unk0[1]; };
struct SP29D15C_1 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    s32 unk2C;
    SP29D15C_2 *unk30;
    void *unk34;
    s32 unk38;
    s32 unk3C;
    SP29D15C_3 unk40;
    PAD(0x41, 0x50);
    s32 unk50;
    s32 unk54;
};
void func_pvp_0029B8B4(void *);
void func_pvp_0029CDA8(SP29D15C *self);
void func_pvp_003EB1C0(void *);
void func_pvp_0029D15C(SP29D15C_1 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk38);
    writeLong(self->unk3C);
    writeLong(self->unk30->unk0);
    func_pvp_003EB1C0(self->unk34);
    func_pvp_0029CDA8((SP29D15C *)((char *)self + 0x40));
    writeLong(self->unk50);
    writeLong(self->unk54);
    if (self->unk38 == self->unk3C) {
        func_pvp_0029B8B4(self->unk30);
    }
    self->unk1C = 80;
}

struct SP29DC9C;
struct SP29DC9C_1;
struct SP29DC9C { PAD(0, 0x28); void *unk28; };
struct SP29DC9C_1 { char unk0[96]; };
void func_pvp_0029CFD8(void *);
void func_pvp_0029D100(SP29DC9C *self, s32 arg1);
void func_pvp_0029D5F4(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0029DC9C(s32 arg0) {
    SP29DC9C_1 local;
    func_pvp_0029CFD8(&local);
    func_pvp_003EB6EC(&local);
    func_pvp_0029D5F4(&local, arg0);
    func_pvp_0029D100((SP29DC9C *)&local, 2);
}

struct SP29F1B0;
struct SP29F1B0_1;
struct SP29F1B0_2;
struct SP29F1B0 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
};
struct SP29F1B0_1 { PAD(0, 0x34); s32 unk34; };
struct SP29F1B0_2 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
extern char D_pvp_006961F4[];
SP29F1B0 *func_pvp_0029E898(SP29F1B0 *self, s32 arg1, s32 arg2);
void func_pvp_0029ECDC(SP29F1B0_1 *self, s32 arg1);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0029F1B0(s32 arg0) {
    SP29F1B0_2 local;
    (void)func_pvp_0029E898((SP29F1B0 *)&local, -1, 0);
    func_pvp_003EB6EC(&local);
    func_pvp_0029ECDC((SP29F1B0_1 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP29F20C;
struct SP29F20C_1;
struct SP29F20C_2;
struct SP29F20C {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct SP29F20C_1 { PAD(0, 0x38); s32 unk38; };
struct SP29F20C_2 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
SP29F20C *func_pvp_0029EE8C(SP29F20C *self, s32 arg1, s32 arg2, s32 arg3);
void func_pvp_0029EFE8(SP29F20C_1 *self, s32 arg1);
void func_pvp_0029F20C(s32 arg0) {
    SP29F20C_2 local;
    (void)func_pvp_0029EE8C((SP29F20C *)&local, -1, 0, 0);
    func_pvp_003EB6EC(&local);
    func_pvp_0029EFE8((SP29F20C_1 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
