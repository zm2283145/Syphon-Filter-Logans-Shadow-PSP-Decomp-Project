/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_0049EA98(void *, s32, s32);
void func_pvp_000A22E0(void *self) {
    func_pvp_0049EA98(self, 0, 0x80);
    func_pvp_0049EA98((char *)self + 0x80, 0, 0x20);
    func_pvp_0049EA98((char *)self + 160, 0, 0x10);
    func_pvp_0049EA98((char *)self + 0xB0, 0, 0x39);
}

struct SPA252C;
struct SPA252C { PAD(0, 0xD2); s8 unkD2; };
void func_pvp_000A252C(SPA252C *self, u8 arg1) {
    self->unkD2 = arg1;
}

void func_pvp_0049EEBC(void *, void *, s32);
void func_pvp_000A2538(s32 arg0, void *arg1) {
    func_pvp_0049EEBC((void *)(arg0 + 0x80), arg1, 0x20);
}

void func_pvp_000A2558(s32 arg0, void *arg1) {
    func_pvp_0049EEBC((void *)(arg0 + 160), arg1, 0x10);
}

struct SPA2670;
struct SPA2670 { PAD(0, 0x44); s32 unk44; PAD(0x48, 0x4C); s32 unk4C; PAD(0x50, 0x52); u16 unk52; };
bool func_pvp_000A2670(SPA2670 *self) {
    return self->unk44 == 1 && self->unk4C != self->unk52 && self->unk4C;
}

struct SPA2930_2;
struct SPA2930_1;
struct SPA2930;
struct SPA2930_3;
struct SPA2930_2 { PAD(0, 0x10); s32 unk10; };
struct SPA2930_1 { PAD(0, 0xB0); SPA2930_2 unkB0; };
struct SPA2930 { PAD(0, 0x174); SPA2930_1 unk174; };
struct SPA2930_3 { s32 unk0; };
s32 func_pvp_000A26A8(void *);
bool func_pvp_000A2930(SPA2930 *self, SPA2930_3 *arg1) {
    SPA2930_1 *value2 = &self->unk174;
    SPA2930_2 *value = &value2->unkB0;
    if (arg1 && value->unk10 != arg1->unk0) {
        return 0;
    }
    return !func_pvp_000A26A8(self);
}

struct SPA2AAC;
struct SPA2AAC { PAD(0, 4); s32 unk4; };
extern SPA2AAC D_pvp_00642124[];
s32 func_pvp_000A2AAC(s32 arg0) {
    return D_pvp_00642124[arg0].unk4;
}

struct SPA2C6C;
struct SPA2C6C { void *unk0; };
extern s32 D_pvp_00664704;
extern char D_pvp_006B4700[];
void func_pvp_003DCEF4(void *);
void func_pvp_000A2C6C(SPA2C6C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B4700;
        D_pvp_00664704 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPA352C;
struct SPA352C_3;
struct SPA352C_2;
struct SPA352C_1;
struct SPA352C { PAD(0, 0x18); void *unk18; };
struct SPA352C_3 { char unk0[1]; };
struct SPA352C_2 { PAD(0, 0x70); SPA352C_3 unk70; PAD(0x71, 0xD8); };
struct SPA352C_1 { PAD(0, 0x2F4); s32 unk2F4; };
extern void *D_pvp_00663A68;
void func_pvp_004D1A5C(void *);
void func_pvp_004D1B20(void *, s32);
void func_pvp_004D3F94(void *, s32);
void func_pvp_004D4048(void *, s32);
void func_pvp_004EABC0(void *, void *, void *);
void func_pvp_000A352C(SPA352C_1 *self) {
    SPA352C_2 local;
    if (!notEqual(self->unk2F4 + 1, 0)) {
        func_pvp_004D1A5C(&local);
        func_pvp_004EABC0(((SPA352C *)D_pvp_00663A68), &local, self);
        func_pvp_004D1B20(&local, 2);
    } else {
        func_pvp_004D3F94(&local.unk70, self->unk2F4);
        func_pvp_004EABC0(((SPA352C *)D_pvp_00663A68), &local.unk70, self);
        func_pvp_004D4048(&local.unk70, 2);
    }
}

struct SPA39DC;
struct SPA39DC { PAD(0, 0x408); s8 unk408; };
void func_pvp_0044DA94(void *, void *);
void *func_pvp_0044DEA4(void *);
s32 func_pvp_0049EC18(void *, void *);
void func_pvp_000A39DC(SPA39DC *self, void *arg1) {
    void *value = func_pvp_0044DEA4((char *)self + 0x2E8);
    if (func_pvp_0049EC18(value, arg1)) {
        self->unk408 = 1;
    }
    func_pvp_0044DA94((char *)self + 0x2E8, arg1);
}

struct SPA3A44;
struct SPA3A44 { PAD(0, 0x2E4); s32 unk2E4; };
void func_pvp_000A3A44(SPA3A44 *self, s32 arg1) {
    self->unk2E4 = arg1;
}

struct SPA3AFC;
struct SPA3AFC { PAD(0, 0x2FC); s8 unk2FC; };
void func_pvp_000A3AFC(SPA3AFC *self, u8 arg1) {
    self->unk2FC = arg1;
}

struct SPA3B08;
struct SPA3B08 { PAD(0, 0x2F4); s32 unk2F4; };
void func_pvp_000A3B08(SPA3B08 *self, s32 arg1) {
    self->unk2F4 = arg1;
}

struct SPA3B24;
struct SPA3B24 { s32 unk0; s8 unk4; s8 unk5; s8 unk6; s8 unk7; s32 unk8; };
void func_pvp_000A3B24(SPA3B24 *self) {
    self->unk0 = -1;
    self->unk8 = -1;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk6 = 0;
    self->unk7 = 0;
}

struct SPA3F5C;
struct SPA3F5C { s32 unk0; PAD(4, 0x34); };
extern char D_pvp_006E5D20[];
SPA3F5C *func_pvp_000A3F5C(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        SPA3F5C *value = (SPA3F5C *)D_pvp_006E5D20;
        for (s32 i = 0; (u32)i < 8u; i++) {
            if (value->unk0 == arg1) {
                return value;
            }
            value++;
        }
        return 0;
    }
    return 0;
}

struct SPA4404;
struct SPA4404_4;
struct SPA4404_3;
struct SPA4404_2;
struct SPA4404_1;
struct SPA4404 { PAD(0, 0x18); void *unk18; };
struct SPA4404_4 { char unk0[1]; };
struct SPA4404_3 { char unk0[1]; };
struct SPA4404_2 {
    PAD(0, 0xC);
    SPA4404_4 unkC;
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
    PAD(0x38, 0x64);
    SPA4404_3 unk64;
    PAD(0x65, 0x70);
};
struct SPA4404_1 { PAD(0, 0x404); s32 unk404; };
extern char D_pvp_006A108C[];
extern char D_pvp_006A1474[];
extern char D_pvp_006A14E4[];
extern char D_pvp_006A1534[];
extern char D_pvp_006A15CC[];
extern char D_pvp_006A1674[];
extern char D_pvp_006A16B4[];
extern char D_pvp_006A16D4[];
extern char D_pvp_006A1704[];
void func_pvp_000A42D0(void *, s32, s32);
void func_pvp_0044D688(void *, void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_004C7F38(void *, s32);
void func_pvp_004D2F48(void *, s32, void *);
void func_pvp_000A4404(SPA4404_1 *self, s32 arg1) {
    SPA4404_2 local;
    if (self->unk404 == 1) {
        func_pvp_0044D688(&local, func_pvp_0044DEA4((char *)self + 0x2CC));
        func_pvp_004D2F48(&local.unkC, arg1, func_pvp_0044DEA4(&local));
        func_pvp_004EABC0(((SPA4404 *)D_pvp_00663A68), &local.unkC, self);
        local.unk14 = D_pvp_006A108C;
        local.unk18 = D_pvp_006A1474;
        local.unk1C = D_pvp_006A14E4;
        local.unk20 = D_pvp_006A1534;
        local.unk24 = D_pvp_006A15CC;
        local.unk28 = D_pvp_006A1674;
        local.unk2C = D_pvp_006A16B4;
        local.unk30 = D_pvp_006A16D4;
        local.unk34 = D_pvp_006A1704;
        func_pvp_0044D708(&local.unk64, 2);
        func_pvp_004C7F38(&local.unkC, 0);
        func_pvp_0044D708(&local, 2);
    } else {
        func_pvp_000A42D0(self, 0, arg1);
    }
}

struct SPA4530;
struct SPA4530_2;
struct SPA4530_1;
struct SPA4530 { PAD(0, 0x18); void *unk18; };
struct SPA4530_2 {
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
    PAD(0x2C, 0x5C);
};
struct SPA4530_1 { PAD(0, 0x2F4); s32 unk2F4; PAD(0x2F8, 0x404); s32 unk404; };
extern char D_pvp_006A09DC[];
extern char D_pvp_006A0DC4[];
extern char D_pvp_006A0E34[];
extern char D_pvp_006A0E84[];
extern char D_pvp_006A0F1C[];
extern char D_pvp_006A0FC4[];
extern char D_pvp_006A1004[];
extern char D_pvp_006A1024[];
extern char D_pvp_006A1054[];
void func_pvp_004D2BA8(void *, s32, s32);
void func_pvp_000A4530(SPA4530_1 *self, s32 arg1) {
    SPA4530_2 local;
    if (self->unk404 == 1) {
        func_pvp_004D2BA8(&local, arg1, self->unk2F4);
        func_pvp_004EABC0(((SPA4530 *)D_pvp_00663A68), &local, self);
        local.unk8 = D_pvp_006A09DC;
        local.unkC = D_pvp_006A0DC4;
        local.unk10 = D_pvp_006A0E34;
        local.unk14 = D_pvp_006A0E84;
        local.unk18 = D_pvp_006A0F1C;
        local.unk1C = D_pvp_006A0FC4;
        local.unk20 = D_pvp_006A1004;
        local.unk24 = D_pvp_006A1024;
        local.unk28 = D_pvp_006A1054;
        func_pvp_004C7F38(&local, 0);
    } else {
        func_pvp_000A42D0(self, 1, arg1);
    }
}

struct SPA4614;
struct SPA4614_2;
struct SPA4614_1;
struct SPA4614 { PAD(0, 0x18); void *unk18; };
struct SPA4614_2 {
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
    PAD(0x2C, 0x5C);
};
struct SPA4614_1 { PAD(0, 0x404); s32 unk404; };
extern char D_pvp_0069C068[];
extern char D_pvp_0069C450[];
extern char D_pvp_0069C4C0[];
extern char D_pvp_0069C510[];
extern char D_pvp_0069C5A8[];
extern char D_pvp_0069C650[];
extern char D_pvp_0069C690[];
extern char D_pvp_0069C6B0[];
extern char D_pvp_0069C6E0[];
void func_pvp_004CDB9C(void *, s32, s32);
void func_pvp_000A4614(SPA4614_1 *self, s32 arg1) {
    SPA4614_2 local;
    if (self->unk404 == 1) {
        func_pvp_004CDB9C(&local, arg1, 2);
        func_pvp_004EABC0(((SPA4614 *)D_pvp_00663A68), &local, self);
        local.unk8 = D_pvp_0069C068;
        local.unkC = D_pvp_0069C450;
        local.unk10 = D_pvp_0069C4C0;
        local.unk14 = D_pvp_0069C510;
        local.unk18 = D_pvp_0069C5A8;
        local.unk1C = D_pvp_0069C650;
        local.unk20 = D_pvp_0069C690;
        local.unk24 = D_pvp_0069C6B0;
        local.unk28 = D_pvp_0069C6E0;
        func_pvp_004C7F38(&local, 0);
    } else {
        func_pvp_000A42D0(self, 2, arg1);
    }
}

struct SPA46F8;
struct SPA46F8_2;
struct SPA46F8_1;
struct SPA46F8 { PAD(0, 0x18); void *unk18; };
struct SPA46F8_2 {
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
    PAD(0x2C, 0x58);
};
struct SPA46F8_1 { PAD(0, 0x404); s32 unk404; };
extern char D_pvp_0069B9B8[];
extern char D_pvp_0069BDA0[];
extern char D_pvp_0069BE10[];
extern char D_pvp_0069BE60[];
extern char D_pvp_0069BEF8[];
extern char D_pvp_0069BFA0[];
extern char D_pvp_0069BFE0[];
extern char D_pvp_0069C000[];
extern char D_pvp_0069C030[];
void func_pvp_004CD818(void *, s32);
void func_pvp_000A46F8(SPA46F8_1 *self, s32 arg1) {
    SPA46F8_2 local;
    if (self->unk404 == 1) {
        func_pvp_004CD818(&local, arg1);
        func_pvp_004EABC0(((SPA46F8 *)D_pvp_00663A68), &local, self);
        local.unk8 = D_pvp_0069B9B8;
        local.unkC = D_pvp_0069BDA0;
        local.unk10 = D_pvp_0069BE10;
        local.unk14 = D_pvp_0069BE60;
        local.unk18 = D_pvp_0069BEF8;
        local.unk1C = D_pvp_0069BFA0;
        local.unk20 = D_pvp_0069BFE0;
        local.unk24 = D_pvp_0069C000;
        local.unk28 = D_pvp_0069C030;
        func_pvp_004C7F38(&local, 0);
    } else {
        func_pvp_000A42D0(self, 3, arg1);
    }
}

struct SPA47D8;
struct SPA47D8_2;
struct SPA47D8_1;
struct SPA47D8 { PAD(0, 0x18); void *unk18; };
struct SPA47D8_2 {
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
    PAD(0x2C, 0x58);
};
struct SPA47D8_1 { PAD(0, 0x404); s32 unk404; };
extern char D_pvp_006AAE4C[];
extern char D_pvp_006AB234[];
extern char D_pvp_006AB2A4[];
extern char D_pvp_006AB2F4[];
extern char D_pvp_006AB38C[];
extern char D_pvp_006AB434[];
extern char D_pvp_006AB474[];
extern char D_pvp_006AB494[];
extern char D_pvp_006AB4C4[];
void func_pvp_004E5CA4(void *, s32);
void func_pvp_000A47D8(SPA47D8_1 *self, s32 arg1) {
    SPA47D8_2 local;
    if (self->unk404 == 1) {
        func_pvp_004E5CA4(&local, arg1);
        func_pvp_004EABC0(((SPA47D8 *)D_pvp_00663A68), &local, self);
        local.unk8 = D_pvp_006AAE4C;
        local.unkC = D_pvp_006AB234;
        local.unk10 = D_pvp_006AB2A4;
        local.unk14 = D_pvp_006AB2F4;
        local.unk18 = D_pvp_006AB38C;
        local.unk1C = D_pvp_006AB434;
        local.unk20 = D_pvp_006AB474;
        local.unk24 = D_pvp_006AB494;
        local.unk28 = D_pvp_006AB4C4;
        func_pvp_004C7F38(&local, 0);
    } else {
        func_pvp_000A42D0(self, 4, arg1);
    }
}

struct SPA48B8;
struct SPA48B8_2;
struct SPA48B8_1;
struct SPA48B8 { PAD(0, 0x18); void *unk18; };
struct SPA48B8_2 {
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
    PAD(0x2C, 0x58);
};
struct SPA48B8_1 { PAD(0, 0x404); s32 unk404; };
extern char D_pvp_006AB4FC[];
extern char D_pvp_006AB8E4[];
extern char D_pvp_006AB954[];
extern char D_pvp_006AB9A4[];
extern char D_pvp_006ABA3C[];
extern char D_pvp_006ABAE4[];
extern char D_pvp_006ABB24[];
extern char D_pvp_006ABB44[];
extern char D_pvp_006ABB74[];
void func_pvp_004E6028(void *, s32);
void func_pvp_000A48B8(SPA48B8_1 *self, s32 arg1) {
    SPA48B8_2 local;
    if (self->unk404 == 1) {
        func_pvp_004E6028(&local, arg1);
        func_pvp_004EABC0(((SPA48B8 *)D_pvp_00663A68), &local, self);
        local.unk8 = D_pvp_006AB4FC;
        local.unkC = D_pvp_006AB8E4;
        local.unk10 = D_pvp_006AB954;
        local.unk14 = D_pvp_006AB9A4;
        local.unk18 = D_pvp_006ABA3C;
        local.unk1C = D_pvp_006ABAE4;
        local.unk20 = D_pvp_006ABB24;
        local.unk24 = D_pvp_006ABB44;
        local.unk28 = D_pvp_006ABB74;
        func_pvp_004C7F38(&local, 0);
    } else {
        func_pvp_000A42D0(self, 5, arg1);
    }
}

struct SPA4998_1;
struct SPA4998;
struct SPA4998_1 { s32 unk0; PAD(4, 8); };
struct SPA4998 { PAD(0, 0x300); s32 unk300; PAD(0x304, 0x308); SPA4998_1 unk308[1]; };
void func_pvp_000A4998(SPA4998 *self) {
    self->unk300 = 0;
    for (s32 i = 0; i < 0x20; i++) {
        self->unk308[i].unk0 = -1;
    }
}

struct SPA4AD0;
struct SPA4AD0_1;
struct SPA4AD0 { PAD(0, 0x18); void *unk18; };
struct SPA4AD0_1 { char unk0[100]; };
void func_pvp_004CC908(void *);
void func_pvp_004CC9AC(void *, s32);
void func_pvp_000A4AD0(void *arg0) {
    SPA4AD0_1 local;
    func_pvp_004CC908(&local);
    func_pvp_004EABC0(((SPA4AD0 *)D_pvp_00663A68), &local, arg0);
    func_pvp_004CC9AC(&local, 2);
}

struct SPA4BBC;
struct SPA4BBC_1;
struct SPA4BBC { PAD(0, 0x18); void *unk18; };
struct SPA4BBC_1 { char unk0[100]; };
void func_pvp_004E63AC(void *);
void func_pvp_004E6450(void *, s32);
void func_pvp_000A4BBC(void *arg0) {
    SPA4BBC_1 local;
    func_pvp_004E63AC(&local);
    func_pvp_004EABC0(((SPA4BBC *)D_pvp_00663A68), &local, arg0);
    func_pvp_004E6450(&local, 2);
}

struct SPA560C_1;
struct SPA560C;
struct SPA560C_1 { s32 unk0; s32 unk4; PAD(8, 0xC); s8 unkC; };
struct SPA560C {
    PAD(0, 0xFC);
    s32 unkFC;
    PAD(0x100, 0x2F4);
    s32 unk2F4;
    PAD(0x2F8, 0x2FC);
    u8 unk2FC;
};
void func_pvp_0044CFF0(void *, s32, void *, ...);
s32 func_pvp_000A560C(SPA560C *self, SPA560C_1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg1 && self->unk2F4 != -1 && self->unk2FC) {
        void *value = func_pvp_0044DEA4((char *)self + 0x2D8);
        if (value) {
            arg1->unk0 = 0x434E464F;
            arg1->unk4 = self->unkFC;
            func_pvp_0044CFF0((char *)arg1 + 8, 5, value);
            arg1->unkC = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct SPA5778;
struct SPA5778_2;
struct SPA5778_1;
struct SPA5778 { PAD(0, 0x18); void *unk18; };
struct SPA5778_2 {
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
    PAD(0x2C, 0x1A8);
};
struct SPA5778_1 { PAD(0, 0x2F4); s32 unk2F4; };
extern char D_pvp_0069FC7C[];
extern char D_pvp_006A0064[];
extern char D_pvp_006A00D4[];
extern char D_pvp_006A0124[];
extern char D_pvp_006A01BC[];
extern char D_pvp_006A0264[];
extern char D_pvp_006A02A4[];
extern char D_pvp_006A02C4[];
extern char D_pvp_006A02F4[];
void func_pvp_004D2334(void *, s32);
void func_pvp_000A5778(SPA5778_1 *self) {
    SPA5778_2 local;
    if (notEqual(self->unk2F4 + 1, 0)) {
        func_pvp_004D2334(&local, self->unk2F4);
        func_pvp_004EABC0(((SPA5778 *)D_pvp_00663A68), &local, self);
        local.unk8 = D_pvp_0069FC7C;
        local.unkC = D_pvp_006A0064;
        local.unk10 = D_pvp_006A00D4;
        local.unk14 = D_pvp_006A0124;
        local.unk18 = D_pvp_006A01BC;
        local.unk1C = D_pvp_006A0264;
        local.unk20 = D_pvp_006A02A4;
        local.unk24 = D_pvp_006A02C4;
        local.unk28 = D_pvp_006A02F4;
        func_pvp_004C7F38(&local, 0);
    }
}

struct SPA5A4C;
struct SPA5A4C { PAD(0, 0x415); u8 unk415; };
u8 func_pvp_000A5A4C(SPA5A4C *self) {
    u8 value = self->unk415;
    self->unk415 = 0;
    return value;
}

struct SPA5A58;
struct SPA5A58 { PAD(0, 0x414); u8 unk414; };
u8 func_pvp_000A5A58(SPA5A58 *self) {
    u8 value = self->unk414;
    self->unk414 = 0;
    return value;
}

struct SPA5A64;
struct SPA5A64 { PAD(0, 0x416); u8 unk416; };
u8 func_pvp_000A5A64(SPA5A64 *self) {
    u8 value = self->unk416;
    self->unk416 = 0;
    return value;
}

struct SPA5A70;
struct SPA5A70 { PAD(0, 0x417); u8 unk417; };
u8 func_pvp_000A5A70(SPA5A70 *self) {
    u8 value = self->unk417;
    self->unk417 = 0;
    return value;
}

struct SPA5ACC;
struct SPA5ACC { PAD(0, 0xC); s32 unkC[1]; PAD(0x10, 0xFC); s32 unkFC; };
s32 func_pvp_000A5ACC(SPA5ACC *self) {
    return self->unkC[self->unkFC];
}

struct SPA6004;
struct SPA6004_2;
struct SPA6004_1;
struct SPA6004 { PAD(0, 0x18); void *unk18; };
struct SPA6004_2 { char unk0[104]; };
struct SPA6004_1 { PAD(0, 0x2F4); s32 unk2F4; };
s32 func_pvp_004C8308(void *);
void func_pvp_000A6004(SPA6004_1 *self, void *arg1) {
    SPA6004_2 local;
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_004D3F94(&local, self->unk2F4);
        func_pvp_004EABC0(((SPA6004 *)D_pvp_00663A68), &local, self);
        func_pvp_004D4048(&local, 2);
    }
}

struct SPA6150;
struct SPA6150_1;
struct SPA6150 { PAD(0, 0x18); void *unk18; };
struct SPA6150_1 { char unk0[100]; };
extern char D_pvp_005FD8D0[];
extern char D_pvp_005FD8E0[];
extern void *D_pvp_00663AE4;
void func_pvp_00051828(void *, s32, void *, void *, s32, s32);
void *func_pvp_00332384(void *);
void func_pvp_000A6150(void *arg0, void *arg1) {
    SPA6150_1 local;
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_004CC908(&local);
        func_pvp_004EABC0(((SPA6150 *)D_pvp_00663A68), &local, arg0);
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FD8D0);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FD8E0), 0, 0);
        func_pvp_004CC9AC(&local, 2);
    }
}

struct SPA64A4;
struct SPA64A4_1;
struct SPA64A4 { PAD(0, 0x18); void *unk18; };
struct SPA64A4_1 { char unk0[100]; };
extern char D_pvp_005FD930[];
extern char D_pvp_005FD940[];
void func_pvp_000A64A4(void *arg0, void *arg1) {
    SPA64A4_1 local;
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_004E63AC(&local);
        func_pvp_004EABC0(((SPA64A4 *)D_pvp_00663A68), &local, arg0);
        func_pvp_004E6450(&local, 2);
    } else {
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FD930);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FD940), 0, 0);
    }
}

struct SPA654C;
struct SPA654C_1;
struct SPA654C { PAD(0, 0x18); void *unk18; };
struct SPA654C_1 { char unk0[100]; };
extern char D_pvp_005FD950[];
extern char D_pvp_005FD960[];
void func_pvp_000A654C(void *arg0, void *arg1) {
    SPA654C_1 local;
    if (func_pvp_004C8308(arg1) == 100) {
        func_pvp_004E63AC(&local);
        func_pvp_004EABC0(((SPA654C *)D_pvp_00663A68), &local, arg0);
        func_pvp_004E6450(&local, 2);
    } else {
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FD950);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FD960), 0, 0);
    }
}

extern char D_pvp_005FDA30[];
extern char D_pvp_005FDA40[];
void func_pvp_000A7024(s32 arg0, void *arg1) {
    if (func_pvp_004C8308(arg1) != 100) {
        void *value = D_pvp_00663AE4;
        void *value2 = func_pvp_00332384(D_pvp_005FDA30);
        func_pvp_00051828(value, 2, value2, func_pvp_00332384(D_pvp_005FDA40), 0, 0);
    }
}

extern s32 D_pvp_0065E8D4;
s32 func_pvp_000A77C4(void) {
    return D_pvp_0065E8D4;
}

extern char D_pvp_006421B0[];
extern char D_pvp_00642844[];
void func_pvp_000A3030(void *);
void func_pvp_0049A134(void *);
void func_pvp_000A77D0(void) {
    func_pvp_000A3030(D_pvp_006421B0);
    func_pvp_0049A134(D_pvp_00642844);
}

struct SP5AE514;
struct SP5AE514 { PAD(0, 0x70); void *unk70; };
extern char D_pvp_006B4710[];
void func_pvp_003C2718(void *, s32);
void func_pvp_005AE514(SP5AE514 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_pvp_006B4710;
        func_pvp_003C2718(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AE570;
struct SP5AE570 {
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
void func_pvp_005AE570(SP5AE570 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A108C;
        self->unkC = D_pvp_006A1474;
        self->unk10 = D_pvp_006A14E4;
        self->unk14 = D_pvp_006A1534;
        self->unk18 = D_pvp_006A15CC;
        self->unk1C = D_pvp_006A1674;
        self->unk20 = D_pvp_006A16B4;
        self->unk24 = D_pvp_006A16D4;
        self->unk28 = D_pvp_006A1704;
        func_pvp_0044D708((char *)self + 0x58, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AE638;
struct SP5AE638 {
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
void func_pvp_005AE638(SP5AE638 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A09DC;
        self->unkC = D_pvp_006A0DC4;
        self->unk10 = D_pvp_006A0E34;
        self->unk14 = D_pvp_006A0E84;
        self->unk18 = D_pvp_006A0F1C;
        self->unk1C = D_pvp_006A0FC4;
        self->unk20 = D_pvp_006A1004;
        self->unk24 = D_pvp_006A1024;
        self->unk28 = D_pvp_006A1054;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AE6F4;
struct SP5AE6F4 {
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
void func_pvp_005AE6F4(SP5AE6F4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069C068;
        self->unkC = D_pvp_0069C450;
        self->unk10 = D_pvp_0069C4C0;
        self->unk14 = D_pvp_0069C510;
        self->unk18 = D_pvp_0069C5A8;
        self->unk1C = D_pvp_0069C650;
        self->unk20 = D_pvp_0069C690;
        self->unk24 = D_pvp_0069C6B0;
        self->unk28 = D_pvp_0069C6E0;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AE7B0;
struct SP5AE7B0 {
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
void func_pvp_005AE7B0(SP5AE7B0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069B9B8;
        self->unkC = D_pvp_0069BDA0;
        self->unk10 = D_pvp_0069BE10;
        self->unk14 = D_pvp_0069BE60;
        self->unk18 = D_pvp_0069BEF8;
        self->unk1C = D_pvp_0069BFA0;
        self->unk20 = D_pvp_0069BFE0;
        self->unk24 = D_pvp_0069C000;
        self->unk28 = D_pvp_0069C030;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AE86C;
struct SP5AE86C {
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
void func_pvp_005AE86C(SP5AE86C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006AB4FC;
        self->unkC = D_pvp_006AB8E4;
        self->unk10 = D_pvp_006AB954;
        self->unk14 = D_pvp_006AB9A4;
        self->unk18 = D_pvp_006ABA3C;
        self->unk1C = D_pvp_006ABAE4;
        self->unk20 = D_pvp_006ABB24;
        self->unk24 = D_pvp_006ABB44;
        self->unk28 = D_pvp_006ABB74;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AE928;
struct SP5AE928 {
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
void func_pvp_005AE928(SP5AE928 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006AAE4C;
        self->unkC = D_pvp_006AB234;
        self->unk10 = D_pvp_006AB2A4;
        self->unk14 = D_pvp_006AB2F4;
        self->unk18 = D_pvp_006AB38C;
        self->unk1C = D_pvp_006AB434;
        self->unk20 = D_pvp_006AB474;
        self->unk24 = D_pvp_006AB494;
        self->unk28 = D_pvp_006AB4C4;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AEB54;
struct SP5AEB54 {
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
extern char D_pvp_006A032C[];
extern char D_pvp_006A0714[];
extern char D_pvp_006A0784[];
extern char D_pvp_006A07D4[];
extern char D_pvp_006A086C[];
extern char D_pvp_006A0914[];
extern char D_pvp_006A0954[];
extern char D_pvp_006A0974[];
extern char D_pvp_006A09A4[];
void func_pvp_005AEB54(SP5AEB54 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A032C;
        self->unkC = D_pvp_006A0714;
        self->unk10 = D_pvp_006A0784;
        self->unk14 = D_pvp_006A07D4;
        self->unk18 = D_pvp_006A086C;
        self->unk1C = D_pvp_006A0914;
        self->unk20 = D_pvp_006A0954;
        self->unk24 = D_pvp_006A0974;
        self->unk28 = D_pvp_006A09A4;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AEC10;
struct SP5AEC10 {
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
void func_pvp_005AEC10(SP5AEC10 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069FC7C;
        self->unkC = D_pvp_006A0064;
        self->unk10 = D_pvp_006A00D4;
        self->unk14 = D_pvp_006A0124;
        self->unk18 = D_pvp_006A01BC;
        self->unk1C = D_pvp_006A0264;
        self->unk20 = D_pvp_006A02A4;
        self->unk24 = D_pvp_006A02C4;
        self->unk28 = D_pvp_006A02F4;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AECCC;
struct SP5AECCC {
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
extern char D_pvp_006A173C[];
extern char D_pvp_006A1B24[];
extern char D_pvp_006A1B94[];
extern char D_pvp_006A1BE4[];
extern char D_pvp_006A1C7C[];
extern char D_pvp_006A1D24[];
extern char D_pvp_006A1D64[];
extern char D_pvp_006A1D84[];
extern char D_pvp_006A1DB4[];
void func_pvp_005AECCC(SP5AECCC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A173C;
        self->unkC = D_pvp_006A1B24;
        self->unk10 = D_pvp_006A1B94;
        self->unk14 = D_pvp_006A1BE4;
        self->unk18 = D_pvp_006A1C7C;
        self->unk1C = D_pvp_006A1D24;
        self->unk20 = D_pvp_006A1D64;
        self->unk24 = D_pvp_006A1D84;
        self->unk28 = D_pvp_006A1DB4;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
