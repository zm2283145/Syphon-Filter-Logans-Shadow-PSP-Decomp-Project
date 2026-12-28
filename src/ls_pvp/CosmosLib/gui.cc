/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP3395C8_1;
struct SP3395C8;
struct SP3395C8_2;
struct SP3395C8_1 { s32 unk0; };
struct SP3395C8 { PAD(0, 0x4C); s32 unk4C; s32 unk50; };
struct SP3395C8_2 { s32 unk0; };
void func_pvp_003395C8(SP3395C8 *self, SP3395C8_1 *arg1, SP3395C8_2 *arg2) {
    arg1->unk0 = self->unk4C;
    arg2->unk0 = self->unk50;
}

struct SP33975C_1;
struct SP33975C;
struct SP33975C_2;
struct SP33975C_1 { s32 unk0; };
struct SP33975C { PAD(0, 0x54); s32 unk54; s32 unk58; };
struct SP33975C_2 { s32 unk0; };
void func_pvp_0033975C(SP33975C *self, SP33975C_1 *arg1, SP33975C_2 *arg2) {
    arg1->unk0 = self->unk54;
    arg2->unk0 = self->unk58;
}

struct SP3397A0_1;
struct SP3397A0;
struct SP3397A0_2;
struct SP3397A0_1 { s32 unk0; };
struct SP3397A0 { PAD(0, 0x74); s32 unk74; s32 unk78; };
struct SP3397A0_2 { s32 unk0; };
void func_pvp_003397A0(SP3397A0 *self, SP3397A0_1 *arg1, SP3397A0_2 *arg2) {
    arg1->unk0 = self->unk74;
    arg2->unk0 = self->unk78;
}

struct SP3397B4;
struct SP3397B4 { PAD(0, 0x7C); s32 unk7C; s32 unk80; };
void func_pvp_003397B4(SP3397B4 *self, s32 arg1, s32 arg2) {
    self->unk7C = arg1;
    self->unk80 = arg2;
}

struct SP3397C0_1;
struct SP3397C0;
struct SP3397C0_2;
struct SP3397C0_1 { s32 unk0; };
struct SP3397C0 { PAD(0, 0x7C); s32 unk7C; s32 unk80; };
struct SP3397C0_2 { s32 unk0; };
void func_pvp_003397C0(SP3397C0 *self, SP3397C0_1 *arg1, SP3397C0_2 *arg2) {
    arg1->unk0 = self->unk7C;
    arg2->unk0 = self->unk80;
}

struct SP3397D4_1;
struct SP3397D4;
struct SP3397D4_1 { s32 unk0[1]; };
struct SP3397D4 { PAD(0, 0x6C); SP3397D4_1 *unk6C; PAD(0x70, 0x72); u16 unk72; };
void func_pvp_003397D4(SP3397D4 *self, s32 arg1, s32 arg2) {
    if ((u32)arg1 < (u32)self->unk72) {
        self->unk6C->unk0[arg1] = arg2;
    }
}

struct SP3397FC_1;
struct SP3397FC;
struct SP3397FC_1 { s32 unk0[1]; };
struct SP3397FC { PAD(0, 0x6C); SP3397FC_1 *unk6C; PAD(0x70, 0x72); u16 unk72; };
s32 func_pvp_003397FC(SP3397FC *self, s32 arg1) {
    if ((u32)arg1 >= (u32)self->unk72) {
        return -1;
    }
    return self->unk6C->unk0[arg1];
}

}
