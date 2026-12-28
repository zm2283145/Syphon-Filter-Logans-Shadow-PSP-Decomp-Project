/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPC1C94;
struct SPC1C94_1;
struct SPC1C94 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
struct SPC1C94_1 { void *unk0; };
extern void *D_pvp_0066F4E8;
extern char D_pvp_006B49CC[];
void func_pvp_003DCEF4(void *);
void func_pvp_000C1C94(SPC1C94_1 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B49CC;
        D_pvp_0066F4E8 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPC1E5C;
struct SPC1E5C { PAD(0, 0x7C); s32 unk7C; };
bool func_pvp_000C1E5C(SPC1E5C *self, s32 arg1) {
    return self->unk7C != 0;
}

struct SPC1EEC;
struct SPC1EEC { PAD(0, 0x74); s32 unk74; s32 unk78; };
void func_pvp_000C1CD0(void *, s32);
void func_pvp_000C1EEC(SPC1EEC *self, s32 arg1) {
    self->unk74 = arg1;
    self->unk78 = 300;
    func_pvp_000C1CD0(self, arg1);
}

struct SPC22A0;
struct SPC22A0 { PAD(0, 4); s32 unk4; PAD(8, 0x10); };
extern SPC22A0 D_pvp_00642C20[];
void *func_pvp_00338E84(void);
void func_pvp_00341C40(void *, void *);
void func_pvp_00346DD8(void *);
void func_pvp_000C22A0(void *self) {
    func_pvp_00346DD8(self);
    for (s32 i = 0; (u32)i < 5u; i++) {
        if (D_pvp_00642C20[i].unk4) {
            func_pvp_00341C40(func_pvp_00338E84(), (void *)D_pvp_00642C20[i].unk4);
        }
    }
}

struct SPC242C;
struct SPC242C { PAD(0, 0x412); u8 unk412; };
extern void *D_pvp_00664704;
void func_pvp_000A4EBC(void *, s32);
void func_pvp_000C2308(void *, s32, s32, s32);
void func_pvp_00346E50(void *);
void func_pvp_000C242C(void *self) {
    func_pvp_00346E50(self);
    func_pvp_000A4EBC(((SPC242C *)D_pvp_00664704), 1);
    func_pvp_000C2308(self, 0x2D, 0, 0);
}

void func_pvp_000C1D4C(void *, s32, s32);
void func_pvp_00347004(void *);
void func_pvp_000C2474(void *self) {
    func_pvp_00347004(self);
    func_pvp_000C1D4C(self, -1, 0);
}

struct SPC269C;
struct SPC269C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
bool func_pvp_000C269C(void) {
    if (notEqual((s32)((SPC269C *)D_pvp_0066F4E8), 0)) {
        return notEqual(((SPC269C *)D_pvp_0066F4E8)->unkC & 8, 0) && notEqual(((SPC269C *)D_pvp_0066F4E8)->unkC & 2, 0);
    }
    return 0;
}

void func_pvp_000B01A4(void *);
void func_pvp_000C1E68(void *, s32);
void func_pvp_000C2A48(void *self) {
    func_pvp_000C1E68(self, 0);
    func_pvp_000B01A4(self);
}

struct SPC2BAC;
struct SPC2BAC { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
void func_pvp_000C2BAC(u8 arg0) {
    if (notEqual((s32)((SPC2BAC *)D_pvp_0066F4E8), 0)) {
        ((SPC2BAC *)D_pvp_0066F4E8)->unk80 = arg0 & 0xFF;
    }
}

struct SPC2C50;
struct SPC2C50 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
void func_pvp_000C1F10(void *, s32);
void func_pvp_000C2C50(u8 arg0) {
    if (notEqual((s32)((SPC2C50 *)D_pvp_0066F4E8), 0)) {
        func_pvp_000C1F10(((SPC2C50 *)D_pvp_0066F4E8), arg0);
    }
}

struct SPC2C88;
struct SPC2C88 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
void func_pvp_000C2C88(s32 arg0) {
    if (notEqual((s32)((SPC2C88 *)D_pvp_0066F4E8), 0)) {
        func_pvp_000C1D4C(((SPC2C88 *)D_pvp_0066F4E8), arg0, 1);
    }
}

struct SPC2CC4;
struct SPC2CC4_1;
struct SPC2CC4 { PAD(0, 0x412); u8 unk412; };
struct SPC2CC4_1 { PAD(0, 0x7C); void *unk7C; };
extern char D_pvp_00600C64[];
extern char D_pvp_00600C6C[];
extern char D_pvp_00600C7C[];
extern void *D_pvp_00663AE4;
s32 func_pvp_00051828(void *, s32, void *, void *, s32, s32);
void *func_pvp_00332384(void *);
s32 func_pvp_003466F0(void *, void *);
void func_pvp_000C2CC4(SPC2CC4_1 *self) {
    if (self->unk7C) {
        if (func_pvp_003466F0(self->unk7C, D_pvp_00600C64) && !((SPC2CC4 *)D_pvp_00664704)->unk412) {
            void *value = D_pvp_00663AE4;
            void *value2 = func_pvp_00332384(D_pvp_00600C6C);
            func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_00600C7C), 0, 0);
        }
    }
}

extern char D_pvp_00600D0C[];
char *func_pvp_000C3244(void) {
    return D_pvp_00600D0C;
}

struct SPC36B0;
struct SPC36B0 { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0xA4); s32 unkA4; };
extern char D_pvp_00600E30[];
extern char D_pvp_00600E44[];
void *func_pvp_00338E78(void);
void func_pvp_0033DA54(void *, void *, s32);
s32 func_pvp_00341BC8(void *, void *, void *);
void func_pvp_000C36B0(s32 arg0) {
    s32 value = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_00600E30, D_pvp_00600E44);
    func_pvp_0033DA54(func_pvp_00338E78(), (void *)arg0, value);
}

struct SPC3EE8;
struct SPC3EE8 { void *unk0; PAD(4, 0x4C); void *unk4C; PAD(0x50, 0x64); s32 unk64; };
extern char D_pvp_0067247C[];
extern char D_pvp_0067258C[];
void func_pvp_003467C8(void *);
SPC3EE8 *func_pvp_000C3EE8(SPC3EE8 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0067247C;
    self->unk4C = D_pvp_0067258C;
    self->unk64 = -1;
    return self;
}

extern char D_pvp_00600E74[];
char *func_pvp_000C3F30(void) {
    return D_pvp_00600E74;
}

void func_pvp_000C4110(void *self) {
    func_pvp_00346DD8(self);
}

struct SPC412C;
struct SPC412C_1;
struct SPC412C { PAD(0, 0x404); s32 unk404; };
struct SPC412C_1 { PAD(0, 0x60); void *unk60; PAD(0x64, 0x158); void *unk158; };
extern void *D_pvp_00663A58;
void func_pvp_0033B6D4(void *);
void func_pvp_0034D098(void *, void *);
void func_pvp_000C412C(SPC412C_1 *self) {
    func_pvp_00347004(self);
    func_pvp_0033B6D4(self->unk60);
    if (self->unk158) {
        if (!((SPC412C *)D_pvp_00664704)->unk404) {
            func_pvp_0034D098(D_pvp_00663A58, self->unk158);
        }
        self->unk158 = 0;
    }
}

struct SPC50D0;
struct SPC50D0_1;
struct SPC50D0 { PAD(0, 0x404); s32 unk404; };
struct SPC50D0_1 { PAD(0, 0xF4); s32 unkF4; };
void func_pvp_000A46F8(void *, s32);
void func_pvp_000C50D0(SPC50D0_1 *self) {
    func_pvp_000A46F8(((SPC50D0 *)D_pvp_00664704), self->unkF4);
}

struct SPC50F4;
struct SPC50F4_1;
struct SPC50F4 { PAD(0, 0x404); s32 unk404; };
struct SPC50F4_1 { PAD(0, 0xF4); s32 unkF4; };
void func_pvp_000A4614(void *, s32);
void func_pvp_000C50F4(SPC50F4_1 *self) {
    func_pvp_000A4614(((SPC50F4 *)D_pvp_00664704), self->unkF4);
}

struct SPC5118;
struct SPC5118_1;
struct SPC5118 { PAD(0, 0x404); s32 unk404; };
struct SPC5118_1 { PAD(0, 0xF4); s32 unkF4; };
void func_pvp_000A4530(void *, s32);
void func_pvp_000C5118(SPC5118_1 *self) {
    func_pvp_000A4530(((SPC5118 *)D_pvp_00664704), self->unkF4);
}

struct SPC513C;
struct SPC513C_1;
struct SPC513C { PAD(0, 0x404); s32 unk404; };
struct SPC513C_1 { PAD(0, 0xF4); s32 unkF4; };
void func_pvp_000A4404(void *, s32);
void func_pvp_000C513C(SPC513C_1 *self) {
    func_pvp_000A4404(((SPC513C *)D_pvp_00664704), self->unkF4);
}

struct SPC5160;
struct SPC5160_1;
struct SPC5160 { PAD(0, 0x404); s32 unk404; };
struct SPC5160_1 { PAD(0, 0xF4); s32 unkF4; PAD(0xF8, 0x154); s8 unk154; };
void func_pvp_000A48B8(void *, s32);
void func_pvp_000C5160(SPC5160_1 *self) {
    self->unk154 = 0;
    func_pvp_000A48B8(((SPC5160 *)D_pvp_00664704), self->unkF4);
}

struct SPC5188;
struct SPC5188_1;
struct SPC5188 { PAD(0, 0x404); s32 unk404; };
struct SPC5188_1 { PAD(0, 0xF4); s32 unkF4; PAD(0xF8, 0x154); s8 unk154; };
void func_pvp_000A47D8(void *, s32);
void func_pvp_000C5188(SPC5188_1 *self) {
    self->unk154 = 1;
    func_pvp_000A47D8(((SPC5188 *)D_pvp_00664704), self->unkF4);
}

struct SPC51B4;
struct SPC51B4 { PAD(0, 0xF4); s32 unkF4; };
s32 func_pvp_000C4C40(s32);
void *func_pvp_003E40BC(void);
void func_pvp_003E59C4(void *, s32, s32);
void func_pvp_000C51B4(SPC51B4 *self) {
    void *value = func_pvp_003E40BC();
    func_pvp_003E59C4(value, func_pvp_000C4C40(self->unkF4), 0);
}

extern char D_pvp_006010F8[];
extern char D_pvp_00601108[];
void func_pvp_00053890(void *, void *, void *, s32, s32, s32, s32, s32);
void func_pvp_000C51F4(s32 arg0) {
    void *value = D_pvp_00663AE4;
    func_pvp_00053890(value, func_pvp_00332384(D_pvp_006010F8), D_pvp_00601108, arg0, 0x40, 9, 0, 0);
}

extern char D_pvp_00601130[];
char *func_pvp_000C5944(void) {
    return D_pvp_00601130;
}

s32 func_pvp_000C59AC(s32);
s32 func_pvp_000C5A40(void) {
    return func_pvp_000C59AC(3);
}

struct SPC66E0;
struct SPC66E0 { void *unk0; };
extern s32 D_pvp_00672BE4;
extern char D_pvp_006B4A5C[];
void func_pvp_000C66E0(SPC66E0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B4A5C;
        D_pvp_00672BE4 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_000C671C(void) {
    return 0;
}

struct SPC68D4_2;
struct SPC68D4_3;
struct SPC68D4_1;
struct SPC68D4;
struct SPC68D4_2 { char unk0[1]; };
struct SPC68D4_3 { char unk0[1]; };
struct SPC68D4_1 {
    PAD(0, 1);
    SPC68D4_2 unk1;
    PAD(2, 0x84);
    SPC68D4_3 unk84;
    PAD(0x85, 0xE0);
};
struct SPC68D4 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x5C); s32 unk5C; };
extern char D_pvp_006014B0[];
extern char D_pvp_006014BC[];
extern void *D_pvp_00663A68;
void func_pvp_0044D858(void *, void *);
void func_pvp_004E2D68(void *, s32);
void func_pvp_004E2E10(void *, s32);
void func_pvp_004EABC0(void *, void *, void *);
void func_pvp_000C68D4(SPC68D4 *self, s32 arg1) {
    SPC68D4_1 local;
    if (self->unk5C == -1) {
        func_pvp_0044D858(&local, func_pvp_00332384(D_pvp_006014B0));
        self->unk54 = func_pvp_00051828(D_pvp_00663AE4, 0, D_pvp_006014BC, &local.unk1, 0, 0);
        func_pvp_004E2D68(&local.unk84, arg1);
        func_pvp_004EABC0(D_pvp_00663A68, &local.unk84, (char *)self + 0x4C);
        self->unk5C = arg1;
        func_pvp_004E2E10(&local.unk84, 2);
    }
}

extern char D_pvp_0060149C[];
char *func_pvp_000C6E40(void) {
    return D_pvp_0060149C;
}

struct SPC71A0;
struct SPC71A0 { PAD(0, 4); s32 unk4; };
SPC71A0 *func_pvp_000C71A0(SPC71A0 *self) {
    self->unk4 = -1;
    return self;
}

struct SPC71B0;
struct SPC71B0_1;
struct SPC71B0 { s32 unk0; s32 unk4; s32 unk8; };
struct SPC71B0_1 { s32 unk0; s32 unk4; s32 unk8; };
SPC71B0 *func_pvp_000C71B0(SPC71B0 *self, SPC71B0_1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    return self;
}

struct SPC72A4;
struct SPC72A4 { PAD(0, 0xB8); s32 unkB8[1]; };
void func_pvp_000C72A4(SPC72A4 *self) {
    for (s32 i = 0; (u32)i < 0x10u; i++) {
        self->unkB8[i] = -1;
    }
}

struct SPC7AF4;
struct SPC7AF4_1;
struct SPC7AF4 { PAD(0, 0xB8); s32 unkB8[1]; PAD(0xBC, 0x298); s32 unk298; };
struct SPC7AF4_1 { PAD(0, 0x4C); u8 unk4C; };
void func_pvp_000C72C8(SPC7AF4 *self);
void func_pvp_000C74B8(void *);
void func_pvp_000C7AF4(SPC7AF4_1 *self) {
    func_pvp_00346DD8(self);
    if (self->unk4C) {
        func_pvp_000C72C8((SPC7AF4 *)self);
        func_pvp_000C74B8(self);
    }
}

extern char D_pvp_006017A4[];
char *func_pvp_000C7F00(void) {
    return D_pvp_006017A4;
}

s32 func_pvp_000C838C(void) {
    return 0;
}

extern char D_pvp_0060198C[];
extern char D_pvp_00601998[];
extern char D_pvp_006019A0[];
extern char D_pvp_006019B0[];
s32 func_pvp_00053F9C(void *, void *, void *);
void func_pvp_003481EC(void *, f32);
void func_pvp_000C8420(void *self, f32 f0) {
    func_pvp_003481EC(self, f0);
    if (func_pvp_00053F9C(self, D_pvp_0060198C, D_pvp_00601998)) {
        s32 value = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_006019A0, D_pvp_006019B0);
        func_pvp_0033DA54(func_pvp_00338E78(), self, value);
    }
}

extern char D_pvp_006019BC[];
char *func_pvp_000C84A4(void) {
    return D_pvp_006019BC;
}

struct SPC8550;
struct SPC8550 { void *unk0; PAD(4, 0x4C); s32 unk4C; };
extern char D_pvp_00672E08[];
SPC8550 *func_pvp_000C8550(SPC8550 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00672E08;
    self->unk4C = 0;
    return self;
}

extern char D_pvp_00601BCC[];
extern char D_pvp_00601BD8[];
void func_pvp_00346ED4(s32, void *, s32, s32, s32);
void func_pvp_000C8588(s32 arg0) {
    func_pvp_00346ED4(arg0, func_pvp_00338E78(), 0x10, 4, 0);
    s32 value = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_00601BCC, D_pvp_00601BD8);
    func_pvp_0033DA54(func_pvp_00338E78(), (void *)arg0, value);
}

struct SPC8D5C;
struct SPC8D5C { PAD(0, 0x18); void *unk18; PAD(0x1C, 0x4C); void *unk4C; };
extern char D_pvp_00601B24[];
void func_pvp_000535F8(void *, void *);
void func_pvp_0034880C(void *, void *, void *);
void func_pvp_000C8D5C(SPC8D5C *self) {
    func_pvp_00347004(self);
    func_pvp_0034880C(self, D_pvp_00601B24, self->unk18);
    if (self->unk4C) {
        func_pvp_000535F8(D_pvp_00663AE4, self->unk4C);
        self->unk4C = 0;
    }
}

extern char D_pvp_00601BE4[];
char *func_pvp_000C8DB4(void) {
    return D_pvp_00601BE4;
}

struct SPCC1B8;
struct SPCC1B8_2;
struct SPCC1B8_1;
struct SPCC1B8 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x50);
    f32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    s32 unk58;
};
struct SPCC1B8_2 {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SPCC1B8_1 { PAD(0, 8); u8 unk8; };
extern s32 D_pvp_0064E580;
extern char D_pvp_006961F4[];
SPCC1B8 *func_pvp_000CB8AC(SPCC1B8 *self, void *arg1, u8 arg2, s32 arg3, f32 f0);
void func_pvp_000CBB78(void *, void *);
void func_pvp_000CBFE0(void *, void *, s32, s32, s32, s32, f32);
void func_pvp_003DD71C(void *, s32);
void func_pvp_000CC1B8(void *self, SPCC1B8_1 *arg1, void *arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, f32 f0) {
    SPCC1B8_2 local;
    if (!arg1 || arg1->unk8) {
        func_pvp_000CBB78(self, arg2);
        func_pvp_000CBFE0(self, arg1, arg3, arg4, arg5, arg6, f0);
    } else {
        (void)func_pvp_000CB8AC((SPCC1B8 *)&local, arg2, arg3, arg4, f0);
        local.unk20 = 8;
        local.unk1C = 0x40;
        ((void (*)(void *, void *, s32))D_pvp_0064E580)(&local, arg1, 0);
        local.unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(&local, 0);
    }
}

struct SPCCB64;
struct SPCCB64_2;
struct SPCCB64_1;
struct SPCCB64 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x50);
    f32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    s32 unk58;
};
struct SPCCB64_2 {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SPCCB64_1 { PAD(0, 8); u8 unk8; };
void func_pvp_000CB72C(void *, void *, s32);
SPCCB64 *func_pvp_000CB818(SPCCB64 *self, void *arg1, s32 arg2, u8 arg3, s32 arg4, f32 f0);
void func_pvp_000CCB64(void *self, SPCCB64_1 *arg1, void *arg2, s32 arg3, u8 arg4, s32 arg5, s32 arg6, s32 arg7, f32 f0) {
    SPCCB64_2 local;
    if (!arg1 || arg1->unk8) {
        func_pvp_000CB72C((char *)self + 0x80, arg2, arg3);
        func_pvp_000CBFE0(self, arg1, arg4, arg5, arg6, arg7, f0);
    } else {
        (void)func_pvp_000CB818((SPCCB64 *)&local, arg2, arg3, arg4, arg5, f0);
        local.unk20 = 8;
        local.unk1C = 0x40;
        ((void (*)(void *, void *, s32))D_pvp_0064E580)(&local, arg1, 0);
        local.unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(&local, 0);
    }
}

struct SPCCD60;
struct SPCCD60_1;
struct SPCCD60 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
};
struct SPCCD60_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x44); };
extern char D_pvp_00673060[];
extern char D_pvp_006E653C[];
void func_pvp_000CB3B4(SPCCD60 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_000CCD60(s32 arg0) {
    SPCCD60_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006E653C);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00673060;
    func_pvp_003EB6EC(&local);
    func_pvp_000CB3B4((SPCCD60 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SPCFAC4;
struct SPCFAC4 { void *unk0; PAD(4, 0x4C); s32 unk4C; PAD(0x50, 0x68); s8 unk68; };
extern char D_pvp_00673428[];
void func_pvp_003F3D90(void *);
SPCFAC4 *func_pvp_000CFAC4(SPCFAC4 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_00673428;
    func_pvp_003F3D90((char *)self + 80);
    func_pvp_003F3D90((char *)self + 0x58);
    func_pvp_003F3D90((char *)self + 0x60);
    self->unk4C = 0;
    self->unk68 = 0;
    return self;
}

struct SPCFB18;
struct SPCFB18 { void *unk0; };
void func_pvp_003469A4(void *, s32);
void func_pvp_003F3DC8(void *, s32);
void func_pvp_000CFB18(SPCFB18 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00673428;
        func_pvp_003F3DC8((char *)self + 0x60, 2);
        func_pvp_003F3DC8((char *)self + 0x58, 2);
        func_pvp_003F3DC8((char *)self + 80, 2);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_00348274(void *, s32, s32, s32, s32);
void func_pvp_000CFB98(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_pvp_00348274(self, arg1, arg2, arg3, arg4);
}

s32 func_pvp_000CFBB4(void) {
    return 0;
}

void func_pvp_000CFBBC(s32 arg0) {
}

extern char D_pvp_00602890[];
char *func_pvp_000CFCA8(void) {
    return D_pvp_00602890;
}

}
