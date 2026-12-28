/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005FEB38[];
char *func_pvp_000AFF74(void) {
    return D_pvp_005FEB38;
}

struct SPB01A4;
struct SPB01A4 { PAD(0, 0xC); u16 unkC; };
extern char D_pvp_005FEB44[];
extern SPB01A4 *D_pvp_0066F4E8;
void func_pvp_000AFF80(void *);
void func_pvp_000B01A4(s32 arg0) {
    D_pvp_0066F4E8->unkC = D_pvp_0066F4E8->unkC & -3;
    func_pvp_000AFF80(D_pvp_005FEB44);
}

struct SPB01DC_1;
struct SPB01DC;
struct SPB01DC_1 { char unk0[1]; };
struct SPB01DC { PAD(0, 1); SPB01DC_1 unk1; PAD(2, 0x84); };
extern char D_pvp_005FEB54[];
extern char D_pvp_005FEB60[];
extern void *D_pvp_00663AE4;
void func_pvp_00051828(void *, s32, void *, void *, s32, s32);
void *func_pvp_00332384(void *);
void func_pvp_0044D858(void *, void *);
void func_pvp_000B01DC(s32 arg0) {
    SPB01DC local;
    func_pvp_0044D858(&local, func_pvp_00332384(D_pvp_005FEB54));
    func_pvp_00051828(D_pvp_00663AE4, 5, D_pvp_005FEB60, &local.unk1, arg0, 1);
}

struct SPB0A80;
struct SPB0A80 { PAD(0, 0x1E8); s32 unk1E8; };
void func_pvp_000B09A0(void *, s32, s32);
void func_pvp_000B0A80(SPB0A80 *self, s32 arg1) {
    func_pvp_000B09A0(self, self->unk1E8, 0);
    func_pvp_000B09A0(self, arg1, 1);
    self->unk1E8 = arg1;
}

void func_pvp_000B064C(void *, s32);
void func_pvp_000B214C(void *self, u8 arg1) {
    func_pvp_000B064C(self, arg1);
}

extern char D_pvp_005FEE4C[];
char *func_pvp_000B2168(void) {
    return D_pvp_005FEE4C;
}

struct SPB2208;
struct SPB2208 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    s32 unk50;
    s8 unk54;
    s8 unk55;
    s8 unk56;
    PAD(0x57, 0x70);
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    PAD(0x80, 0x84);
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
};
extern char D_pvp_006708C0[];
extern char D_pvp_006709C0[];
void func_pvp_003467C8(void *);
void func_pvp_0044D940(void *);
SPB2208 *func_pvp_000B2208(SPB2208 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_006708C0;
    self->unk4C = D_pvp_006709C0;
    func_pvp_0044D940((char *)self + 0x58);
    func_pvp_0044D940((char *)self + 100);
    self->unk7C = 0;
    self->unk70 = 0;
    self->unk74 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk8C = 0;
    self->unk94 = 0;
    self->unk84 = 0;
    self->unk78 = 0;
    self->unk54 = 0;
    self->unk55 = 0;
    self->unk56 = 0;
    self->unk50 = 0;
    return self;
}

struct SPB228C;
struct SPB228C { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_004CE328(void *, s32);
void func_pvp_000B228C(SPB228C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006708C0;
        self->unk4C = D_pvp_006709C0;
        func_pvp_0044D708((char *)self + 100, 2);
        func_pvp_0044D708((char *)self + 0x58, 2);
        func_pvp_004CE328((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPB24F0;
struct SPB24F0_1;
struct SPB24F0 { PAD(0, 0x40F); u8 unk40F; };
struct SPB24F0_1 {
    PAD(0, 0x54);
    s8 unk54;
    s8 unk55;
    s8 unk56;
    PAD(0x57, 0x88);
    void *unk88;
    PAD(0x8C, 0x90);
    void *unk90;
    void *unk94;
};
extern char D_pvp_005FF134[];
extern char D_pvp_005FF144[];
extern char D_pvp_005FF154[];
extern SPB24F0 *D_pvp_00664704;
void func_pvp_000A2CA8(void *);
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_000B24F0(SPB24F0_1 *self) {
    self->unk54 = 0;
    self->unk55 = 0;
    self->unk56 = 0;
    void *value = self->unk90;
    func_pvp_00345C10(value, func_pvp_00332384(D_pvp_005FF134), 0);
    void *value2 = self->unk88;
    func_pvp_00345C10(value2, func_pvp_00332384(D_pvp_005FF144), 0);
    void *value3 = self->unk94;
    func_pvp_00345C10(value3, func_pvp_00332384(D_pvp_005FF154), 0);
    D_pvp_00664704->unk40F = 0;
    func_pvp_000A2CA8(D_pvp_00664704);
}

struct SPB26A4_1;
struct SPB26A4;
struct SPB26A4_1 { PAD(0, 0x4C); s32 unk4C; };
struct SPB26A4 { PAD(0, 0x84); SPB26A4_1 *unk84; };
void func_pvp_00347004(void *);
void func_pvp_000B26A4(SPB26A4 *self) {
    self->unk84->unk4C = -1;
    func_pvp_00347004(self);
}

extern char D_pvp_005FF204[];
char *func_pvp_000B2FB0(void) {
    return D_pvp_005FF204;
}

struct SP5AF448;
struct SP5AF448 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_0069D04C[];
extern char D_pvp_0069D434[];
extern char D_pvp_0069D4A4[];
extern char D_pvp_0069D4F4[];
extern char D_pvp_0069D58C[];
extern char D_pvp_0069D634[];
extern char D_pvp_0069D674[];
extern char D_pvp_0069D694[];
extern char D_pvp_0069D6C4[];
void func_pvp_004C7F38(void *, s32);
void func_pvp_005AF448(SP5AF448 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069D04C;
        self->unkC = D_pvp_0069D434;
        self->unk10 = D_pvp_0069D4A4;
        self->unk14 = D_pvp_0069D4F4;
        self->unk18 = D_pvp_0069D58C;
        self->unk1C = D_pvp_0069D634;
        self->unk20 = D_pvp_0069D674;
        self->unk24 = D_pvp_0069D694;
        self->unk28 = D_pvp_0069D6C4;
        func_pvp_0044D708((char *)self + 0x58, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
