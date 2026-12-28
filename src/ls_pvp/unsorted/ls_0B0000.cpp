/* Functions between 0x0B0000 and 0x0C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPB2598;
struct SPB2598_1;
struct SPB2598_3;
struct SPB2598_4;
struct SPB2598_5;
struct SPB2598_6;
struct SPB2598_2;
struct SPB2598 { PAD(0, 0x40F); u8 unk40F; };
struct SPB2598_1 {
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
struct SPB2598_3 { PAD(0, 0xC); u16 unkC; };
struct SPB2598_4 { PAD(0, 0xC); u16 unkC; };
struct SPB2598_5 { PAD(0, 0xC); u16 unkC; };
struct SPB2598_6 { PAD(0, 0x4C); s32 unk4C; };
struct SPB2598_2 {
    PAD(0, 0x70);
    SPB2598_3 *unk70;
    SPB2598_4 *unk74;
    SPB2598_5 *unk78;
    void *unk7C;
    void *unk80;
    SPB2598_6 *unk84;
    PAD(0x88, 0x8C);
    void *unk8C;
    void *unk90;
};
extern char D_pvp_005FF044[];
extern char D_pvp_005FF054[];
extern char D_pvp_005FF064[];
extern void *D_pvp_00664704;
s32 func_pvp_000A5ACC(void *);
void func_pvp_000B24F0(SPB2598_1 *self);
void *func_pvp_00332384(void *);
void *func_pvp_00338E78(void);
void func_pvp_0033D0FC(void *, void *);
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_00346E50(void *);
void func_pvp_000B2598(SPB2598_2 *self) {
    self->unk70->unkC = self->unk70->unkC & -3;
    self->unk74->unkC = self->unk74->unkC & -3;
    void *value = self->unk7C;
    func_pvp_00345C10(value, func_pvp_00332384(D_pvp_005FF044), 0);
    self->unk78->unkC = self->unk78->unkC & -3;
    void *value2 = self->unk8C;
    func_pvp_00345C10(value2, func_pvp_00332384(D_pvp_005FF054), 0);
    void *value3 = self->unk80;
    func_pvp_00345C10(value3, func_pvp_00332384(D_pvp_005FF064), 0);
    SPB2598_6 *value4 = self->unk84;
    value4->unk4C = func_pvp_000A5ACC(((SPB2598 *)D_pvp_00664704));
    if (((SPB2598 *)D_pvp_00664704)->unk40F) {
        func_pvp_000B24F0((SPB2598_1 *)self);
    }
    func_pvp_00346E50(self);
    func_pvp_0033D0FC(func_pvp_00338E78(), self->unk90);
}

struct SPB3610;
struct SPB3610 { void *unk0; PAD(4, 0x4C); void *unk4C; };
extern char D_pvp_00670BD8[];
extern char D_pvp_00670CF8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_004CE328(void *, s32);
void func_pvp_000B3610(SPB3610 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00670BD8;
        self->unk4C = D_pvp_00670CF8;
        func_pvp_0044D708((char *)self + 100, 2);
        func_pvp_004CE328((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPB3CC8_1;
struct SPB3CC8;
struct SPB3CC8_1 { PAD(0, 0x4C); s32 unk4C; };
struct SPB3CC8 { PAD(0, 0x88); SPB3CC8_1 *unk88; };
void func_pvp_00347004(void *);
void func_pvp_000B3CC8(SPB3CC8 *self) {
    self->unk88->unk4C = -1;
    func_pvp_00347004(self);
}

struct SPB4128;
struct SPB4128_1;
struct SPB4128 { PAD(0, 0x2E4); s32 unk2E4; };
struct SPB4128_1 { PAD(0, 0x50); void *unk50; };
extern char D_pvp_005FF4F4[];
extern char D_pvp_005FF504[];
extern char D_pvp_005FF514[];
extern char D_pvp_005FF524[];
extern void *D_pvp_00663AE4;
void func_pvp_00051828(void *, s32, void *, void *, void *, s32);
void func_pvp_000535F8(void *, void *);
void func_pvp_000A54A4(void *);
s32 func_pvp_004C8308(void *);
void func_pvp_000B4128(SPB4128_1 *self, void *arg1) {
    func_pvp_000535F8(D_pvp_00663AE4, self->unk50);
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_000A54A4(((SPB4128 *)D_pvp_00664704));
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FF4F4);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FF504), self, 3);
    } else {
        void *value3 = D_pvp_00663AE4;
        void *value4 = func_pvp_00332384(D_pvp_005FF514);
        func_pvp_00051828(value3, 2, value4, func_pvp_00332384(D_pvp_005FF524), 0, 0);
    }
}

struct SPB42D8;
struct SPB42D8_1;
struct SPB42D8 { PAD(0, 0x2E4); s32 unk2E4; };
struct SPB42D8_1 { PAD(0, 0x50); void *unk50; };
extern char D_pvp_005FF534[];
extern char D_pvp_005FF544[];
extern char D_pvp_005FF554[];
extern char D_pvp_005FF564[];
void func_pvp_000A51F8(void *);
void func_pvp_000B42D8(SPB42D8_1 *self, void *arg1) {
    func_pvp_000535F8(D_pvp_00663AE4, self->unk50);
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_000A51F8(((SPB42D8 *)D_pvp_00664704));
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FF534);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FF544), self, 7);
    } else {
        void *value3 = D_pvp_00663AE4;
        void *value4 = func_pvp_00332384(D_pvp_005FF554);
        func_pvp_00051828(value3, 2, value4, func_pvp_00332384(D_pvp_005FF564), 0, 0);
    }
}

struct SPB43B8;
struct SPB43B8_1;
struct SPB43B8 { PAD(0, 0x2E4); s32 unk2E4; };
struct SPB43B8_1 { PAD(0, 0x50); void *unk50; };
extern char D_pvp_005FF574[];
extern char D_pvp_005FF584[];
extern char D_pvp_005FF594[];
extern char D_pvp_005FF5A4[];
void func_pvp_000A5354(void *);
void func_pvp_000B43B8(SPB43B8_1 *self, void *arg1) {
    func_pvp_000535F8(D_pvp_00663AE4, self->unk50);
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_000A5354(((SPB43B8 *)D_pvp_00664704));
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FF574);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FF584), self, 7);
    } else {
        void *value3 = D_pvp_00663AE4;
        void *value4 = func_pvp_00332384(D_pvp_005FF594);
        func_pvp_00051828(value3, 2, value4, func_pvp_00332384(D_pvp_005FF5A4), 0, 0);
    }
}

struct SPB4570;
struct SPB4570_4;
struct SPB4570_2;
struct SPB4570_3;
struct SPB4570_5;
struct SPB4570_1;
struct SPB4570 { PAD(0, 0x2E4); s32 unk2E4; };
struct SPB4570_4 { char unk0[1]; };
struct SPB4570_2 { char unk0[1]; };
struct SPB4570_3 { char unk0[1]; };
struct SPB4570_5 { char unk0[1]; };
struct SPB4570_1 {
    PAD(0, 0xC);
    SPB4570_4 unkC;
    PAD(0xD, 0x14);
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    PAD(0x38, 0x60);
    SPB4570_2 unk60;
    PAD(0x61, 0x70);
    SPB4570_3 unk70;
    PAD(0x71, 0x78);
    void *unk78;
    void *unk7C;
    void *unk80;
    void *unk84;
    void *unk88;
    void *unk8C;
    void *unk90;
    void *unk94;
    void *unk98;
    PAD(0x9C, 0xC4);
    SPB4570_5 unkC4;
    PAD(0xC5, 0xD0);
};
extern void *D_pvp_00663A68;
extern char D_pvp_0069DDAC[];
extern char D_pvp_0069E194[];
extern char D_pvp_0069E204[];
extern char D_pvp_0069E254[];
extern char D_pvp_0069E2EC[];
extern char D_pvp_0069E394[];
extern char D_pvp_0069E3D4[];
extern char D_pvp_0069E3F4[];
extern char D_pvp_0069E424[];
extern char D_pvp_0069E45C[];
extern char D_pvp_0069E844[];
extern char D_pvp_0069E8B4[];
extern char D_pvp_0069E904[];
extern char D_pvp_0069E99C[];
extern char D_pvp_0069EA44[];
extern char D_pvp_0069EA84[];
extern char D_pvp_0069EAA4[];
extern char D_pvp_0069EAD4[];
void func_pvp_0044D688(void *, void *);
void *func_pvp_0044DEA4(void *);
void func_pvp_004C7F38(void *, s32);
void func_pvp_004D0CC4(void *, void *);
void func_pvp_004D1084(void *, s32, void *);
void func_pvp_004EABC0(void *, void *, s32);
void func_pvp_000B4570(s32 arg0) {
    SPB4570_1 local;
    s32 value = ((SPB4570 *)D_pvp_00664704)->unk2E4;
    func_pvp_0044D688(&local, func_pvp_0044DEA4((char *)((SPB4570 *)D_pvp_00664704) + 0x2E8));
    if (value >= 0) {
        func_pvp_004D1084(&local.unkC, value, func_pvp_0044DEA4(&local));
        func_pvp_004EABC0(D_pvp_00663A68, &local.unkC, arg0 + 0x4C);
        local.unk14 = D_pvp_0069E45C;
        local.unk18 = D_pvp_0069E844;
        local.unk1C = D_pvp_0069E8B4;
        local.unk20 = D_pvp_0069E904;
        local.unk24 = D_pvp_0069E99C;
        local.unk28 = D_pvp_0069EA44;
        local.unk2C = D_pvp_0069EA84;
        local.unk30 = D_pvp_0069EAA4;
        local.unk34 = D_pvp_0069EAD4;
        func_pvp_0044D708(&local.unk60, 2);
        func_pvp_004C7F38(&local.unkC, 0);
    } else {
        func_pvp_004D0CC4(&local.unk70, func_pvp_0044DEA4(&local));
        func_pvp_004EABC0(D_pvp_00663A68, &local.unk70, arg0 + 0x4C);
        local.unk78 = D_pvp_0069DDAC;
        local.unk7C = D_pvp_0069E194;
        local.unk80 = D_pvp_0069E204;
        local.unk84 = D_pvp_0069E254;
        local.unk88 = D_pvp_0069E2EC;
        local.unk8C = D_pvp_0069E394;
        local.unk90 = D_pvp_0069E3D4;
        local.unk94 = D_pvp_0069E3F4;
        local.unk98 = D_pvp_0069E424;
        func_pvp_0044D708(&local.unkC4, 2);
        func_pvp_004C7F38(&local.unk70, 0);
    }
    func_pvp_0044D708(&local, 2);
}

extern char D_pvp_005FF5D4[];
char *func_pvp_000B4744(void) {
    return D_pvp_005FF5D4;
}

struct SPB4F98;
struct SPB4F98 { void *unk0; PAD(4, 0x4C); void *unk4C; };
extern char D_pvp_00670F10[];
extern char D_pvp_00671018[];
void func_pvp_003467C8(void *);
SPB4F98 *func_pvp_000B4F98(SPB4F98 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00670F10;
    self->unk4C = D_pvp_00671018;
    return self;
}

struct SPB4FD8;
struct SPB4FD8 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_pvp_000B4FD8(SPB4FD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00670F10;
        self->unk4C = D_pvp_00671018;
        func_pvp_004CE328((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_000C2BD8(s32, s32);
void func_pvp_000B5748(void *self) {
    func_pvp_000C2BD8(1, 1);
    func_pvp_00347004(self);
}

extern char D_pvp_005FF88C[];
char *func_pvp_000B5D38(void) {
    return D_pvp_005FF88C;
}

extern s32 D_pvp_0065E8CC;
void func_pvp_00453EAC(void);
s32 func_pvp_000B60D0(void) {
    func_pvp_00453EAC();
    return D_pvp_0065E8CC;
}

s32 func_pvp_000B60F4(void) {
    return 0;
}

extern char D_pvp_005FFACC[];
char *func_pvp_000B60FC(void) {
    return D_pvp_005FFACC;
}

struct SPB6420;
struct SPB6420_1;
struct SPB6420_2;
struct SPB6420 { PAD(0, 0xA); u8 unkA; s8 unkB; };
struct SPB6420_1 { PAD(0, 0x50); s32 unk50; };
struct SPB6420_2 { s16 unk0; };
extern s32 D_pvp_00669B10;
extern void *D_pvp_0066D048;
void func_pvp_000B6108(void *, s32);
void func_pvp_001763E0(s32);
void func_pvp_00210980(s32);
void func_pvp_0023F550(void *);
void func_pvp_000B6420(SPB6420_1 *self, SPB6420_2 *arg1) {
    if (arg1->unk0 > 0) {
        self->unk50 = 7;
        func_pvp_001763E0(D_pvp_00669B10);
        func_pvp_0023F550(D_pvp_0066D048);
    } else {
        func_pvp_00210980(1);
        SPB6420 *value = ((SPB6420 *)D_pvp_00663AE4);
        if (value->unkA) {
            value->unkB = 1;
            self->unk50 = 7;
        } else {
            func_pvp_000B6108(self, 1);
        }
    }
}

struct SPB64A8;
struct SPB64A8 { void *unk0; PAD(4, 0x4C); void *unk4C; s32 unk50; s32 unk54; };
extern char D_pvp_00671230[];
extern char D_pvp_00671330[];
SPB64A8 *func_pvp_000B64A8(SPB64A8 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00671230;
    self->unk4C = D_pvp_00671330;
    self->unk50 = -1;
    self->unk54 = -1;
    return self;
}

extern char D_pvp_005FFBE0[];
char *func_pvp_000B6C34(void) {
    return D_pvp_005FFBE0;
}

extern char D_pvp_005FFBBC[];
char *func_pvp_000B71F4(void) {
    return D_pvp_005FFBBC;
}

}
