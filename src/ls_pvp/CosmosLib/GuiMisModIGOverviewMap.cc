/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_0044D940(void *);
void *func_pvp_002C74C4(void *self) {
    func_pvp_0044D940(self);
    return self;
}

struct SP2C74EC;
struct SP2C74EC {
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
    PAD(0xC4, 0xD0);
    s32 unkD0;
    void *unkD4;
    s32 unkD8;
    PAD(0xDC, 0xE8);
    s32 unkE8;
    void *unkEC;
    s32 unkF0;
    PAD(0xF4, 0x100);
    s32 unk100;
    void *unk104;
    s32 unk108;
    PAD(0x10C, 0x118);
    s32 unk118;
    void *unk11C;
    s32 unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
    s32 unk160;
    s32 unk164;
    s32 unk168;
    s32 unk16C;
    s32 unk170;
    s32 unk174;
    s32 unk178;
    s32 unk17C;
    s32 unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    s32 unk190;
    s32 unk194;
    s32 unk198;
    s32 unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
};
extern char D_pvp_00618E7C[];
extern char D_pvp_00618E8C[];
extern char D_pvp_00618E9C[];
extern char D_pvp_00618EAC[];
extern char D_pvp_00618EBC[];
extern char D_pvp_00618ECC[];
extern char D_pvp_00618EDC[];
extern char D_pvp_00618EEC[];
extern char D_pvp_00618EF8[];
void *func_pvp_00332384(void *);
void func_pvp_0044DA94(void *, void *);
void func_pvp_002C74EC(SP2C74EC *self) {
    func_pvp_0044DA94((char *)self + 0x4C, func_pvp_00332384(D_pvp_00618E7C));
    self->unk58 = 3;
    self->unk5C = (char *)self + 0x124;
    self->unk60 = 2;
    func_pvp_0044DA94((char *)self + 100, func_pvp_00332384(D_pvp_00618E8C));
    self->unk70 = 4;
    self->unk74 = (char *)self + 0x134;
    self->unk78 = 3;
    func_pvp_0044DA94((char *)self + 0x7C, func_pvp_00332384(D_pvp_00618E9C));
    self->unk88 = 5;
    self->unk8C = (char *)self + 0x14C;
    self->unk90 = 3;
    func_pvp_0044DA94((char *)self + 0x94, func_pvp_00332384(D_pvp_00618EAC));
    self->unkA0 = 6;
    self->unkA4 = (char *)self + 0x164;
    self->unkA8 = 3;
    func_pvp_0044DA94((char *)self + 0xAC, func_pvp_00332384(D_pvp_00618EBC));
    self->unkB8 = 7;
    self->unkBC = (char *)self + 380;
    self->unkC0 = 3;
    func_pvp_0044DA94((char *)self + 0xC4, func_pvp_00332384(D_pvp_00618ECC));
    self->unkD0 = 8;
    self->unkD4 = (char *)self + 0x194;
    self->unkD8 = 1;
    func_pvp_0044DA94((char *)self + 220, func_pvp_00332384(D_pvp_00618EDC));
    self->unkE8 = 9;
    self->unkEC = (char *)self + 0x194;
    self->unkF0 = 0;
    func_pvp_0044DA94((char *)self + 0xF4, func_pvp_00332384(D_pvp_00618EEC));
    self->unk100 = 10;
    self->unk104 = (char *)self + 0x194;
    self->unk108 = 0;
    func_pvp_0044DA94((char *)self + 0x10C, func_pvp_00332384(D_pvp_00618EF8));
    self->unk118 = 0xB;
    self->unk11C = (char *)self + 0x19C;
    self->unk120 = 3;
    self->unk124 = 0;
    self->unk128 = -1;
    self->unk12C = 1;
    self->unk130 = -1;
    self->unk134 = 0;
    self->unk138 = -1;
    self->unk13C = 1;
    self->unk140 = -1;
    self->unk144 = 2;
    self->unk148 = -1;
    self->unk14C = 0;
    self->unk150 = -1;
    self->unk154 = 1;
    self->unk158 = -1;
    self->unk15C = 2;
    self->unk160 = -1;
    self->unk164 = 0;
    self->unk168 = -1;
    self->unk16C = 1;
    self->unk170 = -1;
    self->unk174 = 2;
    self->unk178 = -1;
    self->unk17C = 0;
    self->unk180 = -1;
    self->unk184 = 1;
    self->unk188 = -1;
    self->unk18C = 2;
    self->unk190 = -1;
    self->unk194 = 2;
    self->unk198 = -1;
    self->unk19C = 0;
    self->unk1A0 = -1;
    self->unk1A4 = 1;
    self->unk1A8 = -1;
    self->unk1AC = 2;
    self->unk1B0 = -1;
}

struct SP2C77CC;
struct SP2C77CC { void *unk0; };
extern char D_pvp_0068F038[];
extern char D_pvp_0068F6C8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005BBCE8(void);
void func_pvp_002C77CC(SP2C77CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F038;
        func_pvp_0049BCAC((char *)self + 0x4C, 9, 0x18, (void *)func_pvp_005BBCE8, 0, 0);
        self->unk0 = D_pvp_0068F6C8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002CAFA0(void *);
void func_pvp_002C7854(void *self) {
    func_pvp_002CAFA0(self);
}

void func_pvp_002CAF98(void);
void func_pvp_002C7870(void) {
    func_pvp_002CAF98();
}

void func_pvp_002CAFBC(void *, s32, s32);
void func_pvp_002C788C(void *self, s32 arg1, s32 arg2) {
    func_pvp_002CAFBC(self, arg1, arg2);
}

struct SP2C78A8_1;
struct SP2C78A8;
struct SP2C78A8_1 { s32 unk0; PAD(4, 0x18); };
struct SP2C78A8 { PAD(0, 0x58); SP2C78A8_1 unk58[1]; };
s32 func_pvp_002C78A8(SP2C78A8 *self, s32 arg1) {
    for (s32 i = 0; i < 9; i++) {
        if (self->unk58[i].unk0 == arg1) {
            return i;
        }
    }
    return 0;
}

s32 func_pvp_002C7A60(void) {
    return 9;
}

extern char D_pvp_00618E3C[];
char *func_pvp_002C7A68(void) {
    return D_pvp_00618E3C;
}

void func_pvp_002C7B08(void) {
}

s32 func_pvp_002C7B10(void) {
    return 0;
}

struct SP2C7B18;
struct SP2C7B18 { void *unk0; PAD(4, 0x4C); s32 unk4C; s8 unk50; };
extern char D_pvp_0068F160[];
void func_pvp_003467C8(void *);
SP2C7B18 *func_pvp_002C7B18(SP2C7B18 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068F160;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

struct SP2C7B54;
struct SP2C7B54 { void *unk0; };
void func_pvp_002C7B54(SP2C7B54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F160;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2C7F04_1;
struct SP2C7F04_2;
struct SP2C7F04;
struct SP2C7F04_1 { char unk0[1]; };
struct SP2C7F04_2 { char unk0[1]; };
struct SP2C7F04 {
    PAD(0, 0x2A0);
    SP2C7F04_1 unk2A0;
    PAD(0x2A1, 0x2C0);
    s32 unk2C0;
    PAD(0x2C4, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    SP2C7F04_2 unk2D0;
    PAD(0x2D1, 0x590);
};
extern s32 D_pvp_0064E580;
extern s32 D_pvp_00664514;
extern char D_pvp_0066D578[];
extern char D_pvp_006961F4[];
void func_pvp_00078C60(void *, void *);
void func_pvp_0007B10C(void *, s32, void *, void *, s32, s32, s32, s32);
void func_pvp_0007B400(void *, s32);
void func_pvp_003DD71C(void *, s32);
void func_pvp_002C7F04(s32 arg0, void *arg1) {
    SP2C7F04 local;
    func_pvp_0007B10C(&local, 1, arg1, 0, 0, 0, 0, 1);
    func_pvp_00078C60(&local.unk2A0, &local);
    local.unk2C0 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local.unk2A0, D_pvp_00664514, 1);
    local.unk2C8 = D_pvp_0066D578;
    func_pvp_0007B400(&local.unk2D0, 2);
    local.unk2C8 = D_pvp_006961F4;
    func_pvp_003DD71C(&local.unk2A0, 0);
    func_pvp_0007B400(&local, 2);
}

struct SP2C83A4_1;
struct SP2C83A4_2;
struct SP2C83A4;
struct SP2C83A4_1 { char unk0[1]; };
struct SP2C83A4_2 { char unk0[1]; };
struct SP2C83A4 {
    PAD(0, 0x2A0);
    SP2C83A4_1 unk2A0;
    PAD(0x2A1, 0x2C0);
    s32 unk2C0;
    PAD(0x2C4, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    SP2C83A4_2 unk2D0;
    PAD(0x2D1, 0x590);
};
extern char D_pvp_0066D5D8[];
void func_pvp_0007A1F4(void *, void *, s32);
void func_pvp_002C83A4(s32 arg0, void *arg1) {
    SP2C83A4 local;
    func_pvp_0007B10C(&local, 1, arg1, 0, 0, 0, 0, 1);
    func_pvp_0007A1F4(&local.unk2A0, &local, 0);
    local.unk2C0 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local.unk2A0, D_pvp_00664514, 1);
    local.unk2C8 = D_pvp_0066D5D8;
    func_pvp_0007B400(&local.unk2D0, 2);
    local.unk2C8 = D_pvp_006961F4;
    func_pvp_003DD71C(&local.unk2A0, 0);
    func_pvp_0007B400(&local, 2);
}

extern char D_pvp_00619110[];
char *func_pvp_002C8B6C(void) {
    return D_pvp_00619110;
}

struct SP2C8BD4;
struct SP2C8BD4 { PAD(0, 8); void *unk8; };
extern char D_pvp_006B8550[];
void func_pvp_003C3940(void *, s32);
void func_pvp_002C8BD4(SP2C8BD4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006B8550;
        func_pvp_003C3940(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern char D_pvp_006192B4[];
char *func_pvp_002C9CEC(void) {
    return D_pvp_006192B4;
}

struct SP5BBF88;
struct SP5BBF88 { void *unk0; };
extern char D_pvp_0068F270[];
void func_pvp_005BBF88(SP5BBF88 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F270;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
