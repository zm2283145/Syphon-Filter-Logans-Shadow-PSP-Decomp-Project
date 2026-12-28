/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_0067A1D0[];
char *func_000E0350(void) { return D_0067A1D0; }

void *func_000E035C(char *self) { return self + 8; }

struct SE04D0 { PAD(0, 8); u8 unk8; };
u8 func_000E04D0(SE04D0 *self) { return self->unk8; }

s32 func_000E04D8(void) { return 1; }
void func_000E0558(void) {}
s32 func_000E0560(void) { return 0; }
s32 func_000E0568(void) { return 0; }

struct SE0570 { PAD(0, 0x28); s8 unk28; };
void func_000E0570(SE0570 *self) { self->unk28 |= 1; }

struct SE0580 { PAD(0, 0x28); s8 unk28; };
void func_000E0580(SE0580 *self) { self->unk28 &= ~1; }

struct SE0594 { PAD(0, 0x28); s8 unk28; };
s32 func_000E0594(SE0594 *self) { return self->unk28 & 1; }

s32 func_000E05A0(void) { return 0; }
s32 func_000E05A8(void) { return 0; }
s32 func_000E05B0(void) { return 0; }
s32 func_000E05B8(void) { return 0; }
void func_000E05C0(void) {}

struct SE05C8 { PAD(0, 0x28); s8 bits : 3; s8 flag : 1; };
void func_000E05C8(SE05C8 *self, u8 value) { self->flag = value; }

struct SE05EC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000E05EC(SE05EC *self, u8 value) { self->flag = value; }

struct SE0648 { PAD(0, 0x34); s32 unk34; };
s32 func_000E0648(SE0648 *self) { return self->unk34; }

struct SE0650 { PAD(0, 0x3c); s32 unk3C; };
s32 func_000E0650(SE0650 *self) { return self->unk3C; }

s32 func_000E0658(void) { return 0; }
s32 func_000E0660(void) { return -1; }
s32 func_000E06A8(void) { return 0; }

extern char D_005CF30C[];
char *func_000E0704(void) { return D_005CF30C; }

struct SE071C { PAD(0, 0x1c); s32 unk1C; };
void func_000E071C(SE071C *self, s32 value) { self->unk1C = value; }

struct SE0DA4 { PAD(0, 0x28); s32 unk28; };
s32 func_000E0DA4(SE0DA4 *self) { return self->unk28; }

struct SE1304 { PAD(0, 0x380); s32 unk380; };
s32 func_000E1304(SE1304 *self) { return self->unk380; }

void *func_000E130C(char *self) { return self + 0xD0; }

struct SE1314 { PAD(0, 0x40); s32 unk40; };
s32 func_000E1314(SE1314 *self) { return self->unk40; }

struct SE1678 { PAD(0, 0x1c); s32 unk1C; };
void func_000E1678(SE1678 *self, s32 value) { self->unk1C = value; }

void *func_000E1680(char *self) { return self + 0x120; }

extern s32 D_00624594;
s32 func_000E173C(void) { return D_00624594; }

s32 func_000E1748(void) { return 0; }
void func_000E1BF4(void) {}
void func_000E1E9C(void) {}
s32 func_000E2654(void) { return 1; }
void func_000E265C(void) {}

struct SE2674 { PAD(0, 0x59E); s8 bits : 4; s8 flag : 1; };
void func_000E2674(SE2674 *self, u8 value) { self->flag = value; }

struct SE26A8 { PAD(0, 0x59E); s8 bits : 5; s8 flag : 1; };
void func_000E26A8(SE26A8 *self, u8 value) { self->flag = value; }

struct SE26CC { PAD(0, 0x10); VEntry *unk10; };
void func_000E26CC(SE26CC *self) {
    VEntry *entry = &self->unk10[147];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0x28);
}

struct SE2874 { PAD(0, 0x664); f32 unk664; };
void func_000E2874(SE2874 *self, f32 value) { self->unk664 = value; }

void *func_000E2948(char *self) { return self + 0x7E0; }

struct SE295C { PAD(0, 0x5c4); s32 unk5C4; };
s32 func_000E295C(SE295C *self) { return self->unk5C4; }

struct SE2964 { PAD(0, 0x5c8); s32 unk5C8; };
s32 func_000E2964(SE2964 *self) { return self->unk5C8; }

struct SE296C { PAD(0, 0x5cc); s32 unk5CC; };
s32 func_000E296C(SE296C *self) { return self->unk5CC; }

void *func_000E2D30(char *self) { return self + 0x468; }
void *func_000E2D38(char *self) { return self + 0x468; }
void *func_000E2D40(void *self) { return self; }
void *func_000E2D48(char *self) { return self + 0xD0; }
void *func_000E2D50(char *self) { return self + 0xD0; }
void *func_000E2D58(char *self) { return self + 0x60; }
void *func_000E2D60(char *self) { return self + 0x60; }

struct SE2D68 { PAD(0, 0x594); s32 unk594; };
s32 func_000E2D68(SE2D68 *self) { return self->unk594; }

struct SE2D70 { PAD(0, 0x594); s32 unk594; };
s32 func_000E2D70(SE2D70 *self) { return self->unk594; }

void func_003E65B8(void);
void func_000E2D78(void) { func_003E65B8(); }

void *func_000E2D94(void *self) { return self; }

struct SE36FC { PAD(0, 8); u8 unk8; };
u8 func_000E36FC(SE36FC *self) { return self->unk8; }

struct SE3994 { s32 unk0; };
s32 func_000E3994(SE3994 *self) { return self->unk0; }

void *func_000E3D24(char *self) { return self + 0xF0; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct SE3D90 { PAD(0, 0x24); void *unk24; };
void func_000E3D90(SE3D90 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_002D8FF0(void);
void func_000E3E84(void) { func_002D8FF0(); }

struct SE4870 { PAD(0, 0xa); s16 unkA; };
void func_000E4870(SE4870 *self, s32 value) { self->unkA = value; }

struct SE4AD4 { PAD(0, 0x8cc); f32 unk8CC; };
void func_000E4AD4(SE4AD4 *self, f32 value) { self->unk8CC = value; }

extern s32 D_00629D14;
s32 func_000E4B28(void) { return D_00629D14; }

s32 func_000E4B5C(void) { return 0; }
s32 func_000E4B64(void) { return 0; }
s32 func_000E4B6C(void) { return 0; }
s32 func_000E4B74(void) { return 0; }
s32 func_000E4B7C(void) { return 0; }
s32 func_000E4B84(void) { return 0; }
s32 func_000E4B8C(void) { return 0; }
s32 func_000E4B94(void) { return 0; }
void func_000E4B9C(void) {}
void func_000E4BA4(void) {}
void func_000E4BAC(void) {}
void func_000E4BB4(void) {}
void func_000E4BBC(void) {}
void func_000E4BC4(void) {}
void func_000E4BCC(void) {}
void func_000E4BD4(void) {}

extern char D_005CF390[];
char *func_000E4BDC(void) { return D_005CF390; }

void func_000E4BE8(void) {}
void func_000E4BF0(void) {}
s32 func_000E4BF8(void) { return 1; }

struct SE4C00 { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000E4C00(SE4C00 *self) { return self->unk8E4; }

extern s32 D_0062989C;
s32 func_000E4C08(void) { return D_0062989C; }

struct SE5064 { s32 unk0; };
s32 func_000E5064(SE5064 *self) { return self->unk0; }

s32 func_000E52C4(void) { return 0; }
void *func_000E5C30(void *self) { return self; }
void func_000E945C(void) {}
s32 func_000E9898(void) { return 1; }
void func_000E98A0(void) {}
s32 func_000E9A5C(void) { return 1; }
void func_000E9A64(void) {}
void func_000E9B40(void) {}
s32 func_000E9B48(void) { return 0; }
void func_000E9B50(void) {}
void func_000E9B58(void) {}

struct SE9EB0 { PAD(0, 0xa1c); s32 unkA1C; };
void func_000E9EB0(SE9EB0 *self, s32 value) { self->unkA1C = value; }

struct SE9EB8 { PAD(0, 0x5c); s32 unk5C; };
s32 func_000E9EB8(SE9EB8 *self) { return self->unk5C; }

void func_0010B870(void *);
struct SEA058 { PAD(0, 0xa10); void *unkA10; };
void func_000EA058(SEA058 *self) { func_0010B870(self->unkA10); }

void func_0010BB60(void *);
struct SEA074 { PAD(0, 0xa10); void *unkA10; };
void func_000EA074(SEA074 *self) { func_0010BB60(self->unkA10); }

void func_0010D550(void *);
struct SEA090 { PAD(0, 0xa10); void *unkA10; };
void func_000EA090(SEA090 *self) { func_0010D550(self->unkA10); }

void func_0010C398(void *);
struct SEA0AC { PAD(0, 0xa10); void *unkA10; };
void func_000EA0AC(SEA0AC *self) { func_0010C398(self->unkA10); }

void func_00113D64(void *);
struct SEA0C8 { PAD(0, 0xa10); void *unkA10; };
void func_000EA0C8(SEA0C8 *self) { func_00113D64(self->unkA10); }

void func_0010C3A0(void *);
struct SEA0E4 { PAD(0, 0xa10); void *unkA10; };
void func_000EA0E4(SEA0E4 *self) { func_0010C3A0(self->unkA10); }

void func_0010A7F0(void *);
struct SEA100 { PAD(0, 0xa10); void *unkA10; };
void func_000EA100(SEA100 *self) { func_0010A7F0(self->unkA10); }

void func_003098EC(void);
void func_000EA468(void) { func_003098EC(); }

void func_000EA51C(void) {}
void func_000EA524(void) {}
void func_000EA52C(void) {}
void func_000EA534(void) {}

void func_000E9B50(void);
void func_000EA53C(void) { func_000E9B50(); }

void func_000E9B58(void);
void func_000EA558(void) { func_000E9B58(); }

void func_000EA574(void) {}
void func_000EA57C(void) {}

struct SEA584 { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000EA584(SEA584 *self) { return self->unk8E4; }

struct SEA58C { PAD(0, 0x8e4); s32 unk8E4; };
s32 func_000EA58C(SEA58C *self) { return self->unk8E4; }

void func_000EAB60(void) {}

struct SEAB68 { PAD(0, 0x8e0); s32 unk8E0; };
s32 func_000EAB68(SEAB68 *self) { return self->unk8E0; }

extern s32 D_00628A6C;
s32 func_000EC5FC(void) { return D_00628A6C; }

struct SEC618 { PAD(0, 0x5c); s32 unk5C; };
void func_000EC618(SEC618 *self, s32 value) { self->unk5C = value; }

extern s32 D_00629D20;
s32 func_000EC620(void) { return D_00629D20; }

extern char D_0065F374[];
struct S553B34 { PAD(0, 0x24); void *unk24; };
void func_00553B34(S553B34 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065F374;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C7A0[];
struct S553B90 { PAD(0, 0xc); void *unkC; };
void func_00553B90(S553B90 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S553D34 { PAD(0, 0xc); void *unkC; };
void func_00553D34(S553D34 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SE0518_1;
struct SE0518;
struct SE0518_1 {
    s32 unk0;
    s32 unk4;
};
struct SE0518 {
    SE0518_1 *unk0;
    s32 unk4;
};
void *func_000E0518(SE0518 *self, s32 arg1) {
    SE0518_1 *temp_a1;
    SE0518_1 *var_v0;

    temp_a1 = self->unk0;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk4)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct SE0610 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000E0610(SE0610 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct SE0668 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000E0668(SE0668 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

struct SE06F8 {
    s32 unk0;
};
void *func_000E06F8(SE06F8 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk0 = arg1;
    return self;
}

struct SE0710 {
    PAD(0, 0x20);
    s32 unk20;
};
void *func_000E0710(SE0710 *self, s32 arg1, s32 arg2) {
    self->unk20 = arg1;
    return self;
}

struct SE0DAC {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void *func_000E0DAC(SE0DAC *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    self->unk8 = 3.4028235e38f;
    self->unkC = 3.4028235e38f;
    return self;
}

struct SE131C {
    f32 unk0;
};
extern f32 D_005E18B0;
s32 func_000E131C(SE131C *self) {
    s32 var_a0;

    var_a0 = 0;
    if (self->unk0 != D_005E18B0) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct SE1BFC {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000E1BFC(SE1BFC *self) {
    VEntry *entry;

    entry = &self->unk10[139];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) + 0x40;
}

struct SE24DC_1;
struct SE24DC;
struct SE24DC_1 {
    PAD(0, 0x174);
    u8 unk174;
};
struct SE24DC {
    PAD(0, 0x5D0);
    SE24DC_1 *unk5D0;
};
void *func_000E24DC(SE24DC *self) {
    SE24DC_1 *temp_a0;
    void *var_v0;

    temp_a0 = self->unk5D0;
    var_v0 = 0;
    if (temp_a0 != 0 && temp_a0->unk174 != 0) {
        var_v0 = (void *)((char *)temp_a0 + 0x190);
    }
    return var_v0;
}

struct SE25F8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000E25F8(SE25F8 *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_s0;

    entry = &self->unk10[79];
    var_s0 = 2;
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) {
        var_s0 = 0;
    }
    return var_s0;
}

struct SE2664 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_000E2664(SE2664 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct SE2698 {
    PAD(0, 0x59E);
    s8 unk59E;
};
s32 func_000E2698(SE2698 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct SE2914 {
    PAD(0, 0x5D0);
    s32 unk5D0;
};
extern char D_006765D0[];
s32 func_00332A48(s32);
void *func_000E2914(SE2914 *self) {
    s32 temp_a0;

    temp_a0 = self->unk5D0;
    if (temp_a0 != 0) {
        return (void *)func_00332A48(temp_a0);
    }
    return D_006765D0;
}

struct SE29CC_1;
struct SE29CC;
struct SE29CC_1 {
    s32 unk0;
    s32 unk4;
};
struct SE29CC {
    SE29CC_1 *unk0;
    s32 unk4;
};
void *func_000E29CC(SE29CC *self, f32 fparg0) {
    SE29CC_1 *temp_a1;
    SE29CC_1 *var_v0;

    temp_a1 = self->unk0;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk4)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct SE2A50 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0039AC58(s32, s32);
void func_003E23A4(s32, s32, f32);
void func_000E2A50(SE2A50 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
    entry2 = &self->unk10[140];
    func_0039AC58(((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x274, arg1);
}

struct SE2AC8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_000E2AC8(SE2AC8 *self) {
    VEntry *entry;

    entry = &self->unk10[140];
    func_003E23A4(((s32 (*)(void *))entry->func)((char *)self + entry->adjust), 3, 0.0f);
}

struct SE33FC {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_000E33FC(SE33FC *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct SE3704 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000E3704(SE3704 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unk10[79];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    return (temp_v0 == 3) | (temp_v0 == 2);
}

f32 func_000E3888(f32 fparg0) {
    return fparg0;
}

f32 func_000E3890(f32 fparg0) {
    return fparg0;
}

struct SE3988 {
    s32 unk0;
};
void *func_000E3988(SE3988 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

struct SE3B44 {
    VEntry *unk0;
};
s32 func_000E3B44(SE3B44 *self) {
    VEntry *entry;

    entry = &self->unk0[1];
    return (s32)*(u8 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8);
}

struct SE3FD0;
struct SE3FD0_1;
struct SE3FD0 {
    PAD(0, 0x8EC);
    s32 unk8EC;
};
struct SE3FD0_1 {
    PAD(0, 0x1494);
    VEntry *unk1494;
};
extern SE3FD0_1 *D_00628A80;
void func_0030498C(void *);
void func_000E3FD0(SE3FD0 *self) {
    VEntry *entry;
    VEntry *entry2;

    if (self->unk8EC != 0) {
        entry = &D_00628A80->unk1494[8];
        ((void (*)(void *, void *))entry->func)((char *)D_00628A80 + entry->adjust, &self->unk8EC);
        func_0030498C(self);
        entry2 = &D_00628A80->unk1494[10];
        ((void (*)(void *))entry2->func)((char *)D_00628A80 + entry2->adjust);
        return;
    }
    func_0030498C(self);
}

struct SE4860 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_000E4860(SE4860 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct SE49B4 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_000E49B4(SE49B4 *self, s32 arg1) {
    VEntry *entry;
    s32 var_a0;

    if (arg1 >= 0) {
        var_a0 = 0;
        do {
            var_a0 += 1;
        } while (var_a0 < 1);
        return;
    }
    entry = &self->unk10[26];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SE4A04 {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x59E);
    s8 unk59E;
    PAD(0x59F, 0xA18);
    s32 unkA18;
};
s32 func_00305DB0(void *);
void func_000E4A04(SE4A04 *self, u8 arg1) {
    self->unk59E = (s8)((self->unk59E & ~0x40) | ((arg1 & 1) << 6));
    if (self->unk8 != 0 && self->unkA18 != 0) {
        func_00305DB0(self);
    }
}

struct SE4A54 {
    PAD(0, 8);
    u8 unk8;
    PAD(9, 0x59E);
    s8 unk59E;
    PAD(0x59F, 0xA18);
    s32 unkA18;
};
void func_000E4A54(SE4A54 *self, u8 arg1) {
    self->unk59E = (s8)((self->unk59E & ~0x80) | ((arg1 & 1) << 7));
    if (self->unk8 != 0 && self->unkA18 != 0) {
        func_00305DB0(self);
    }
}

struct SE4C14_1;
struct SE4C14;
struct SE4C14_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct SE4C14 {
    PAD(0, 0x8E0);
    SE4C14_1 *unk8E0;
    s32 unk8E4;
};
s32 func_0023B1A0(s32, s32);
s32 func_0023F6D8(s32);
s32 func_000E4C14(SE4C14 *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_v0;
    SE4C14_1 *temp_a0;

    temp_a0 = self->unk8E0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[76];
        temp_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        var_v0 = 0;
        if (temp_v0 >= 0) {
            var_v0 = func_0023B1A0(D_0062989C, temp_v0);
        }
        return var_v0;
    }
    return func_0023F6D8(self->unk8E4);
}

struct SE4E0C_1;
struct SE4E0C;
struct SE4E0C_1 {
    s32 unk0;
    s32 unk4;
};
struct SE4E0C {
    SE4E0C_1 *unk0;
    s32 unk4;
};
void *func_000E4E0C(SE4E0C *self, s32 arg1) {
    SE4E0C_1 *temp_a1;
    SE4E0C_1 *var_v0;

    temp_a1 = self->unk0;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk4)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct SE4F80_1;
struct SE4F80;
struct SE4F80_1 {
    PAD(0, 0x10C);
    s8 unk10C;
};
struct SE4F80 {
    PAD(0, 0x8E4);
    SE4F80_1 *unk8E4;
};
void func_000E4F80(SE4F80 *self, u8 arg1) {
    SE4F80_1 *temp_a0;

    temp_a0 = self->unk8E4;
    temp_a0->unk10C = (s8)((temp_a0->unk10C & ~4) | ((arg1 & 0xFF) & 1) * 4);
}

struct SE527C {
    PAD(0, 0x59E);
    s8 unk59E;
};
void func_002DA788(void *);
void func_000E527C(SE527C *self) {
    if (self->unk59E & 8) {
        func_002DA788(self);
        self->unk59E = (s8)(self->unk59E & ~8);
    }
}

struct SE5C38 {
    PAD(0, 0x2E);
    u16 unk2E;
};
s32 func_000E5C38(SE5C38 *self) {
    return self->unk2E != 0x80;
}

struct SE5C48 {
    PAD(0, 0x3E4);
    s32 unk3E4;
};
s32 func_000E5C48(SE5C48 *self) {
    return self->unk3E4 == 3;
}

struct SE5C58 {
    PAD(0, 0x8C4);
    s8 unk8C4;
};
s32 func_000E5C58(SE5C58 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct SE5C68 {
    PAD(0, 0x8C5);
    s8 unk8C5;
};
s32 func_000E5C68(SE5C68 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct SE5C78 {
    PAD(0, 0x8E0);
    s32 unk8E0;
};
s32 func_000E5C78(SE5C78 *self) {
    return self->unk8E0 != 0;
}

struct SE5E14 {
    PAD(0, 0x10);
    VEntry *unk10;
};
extern s32 D_0062EE0C;
s32 func_0037ACB4(s32, s32);
void func_000E5E14(SE5E14 *self, s32 arg1) {
    VEntry *entry;
    s32 temp_v0;

    temp_v0 = func_0037ACB4(D_0062EE0C, arg1);
    if (temp_v0 != 0) {
        entry = &self->unk10[17];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, temp_v0);
    }
}

struct SE98A8 {
    PAD(0, 0xA18);
    s32 unkA18;
};
s32 func_000E98A8(SE98A8 *self) {
    if (self->unkA18 != 0) {
        return 0x61;
    }
    return 0;
}

struct SE98C8 {
    PAD(0, 0xA18);
    s32 unkA18;
};
s32 func_000E98C8(SE98C8 *self) {
    if (self->unkA18 != 0) {
        return 1;
    }
    return 0;
}

struct SE9B18 {
    PAD(0, 0x5A0);
    s8 unk5A0;
};
s32 func_000E9B18(SE9B18 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct SE9B28 {
    PAD(0, 0xA18);
    s32 unkA18;
};
s32 func_000E9B28(SE9B28 *self) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = self->unkA18;
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = temp_a0 + 0x10;
    }
    return var_v0;
}

struct SE9B60_1;
struct SE9B60;
struct SE9B60_1 {
    PAD(0, 0x1C);
    s32 unk1C;
};
struct SE9B60 {
    PAD(0, 0xA14);
    SE9B60_1 *unkA14;
};
s32 func_000E9B60(SE9B60 *self) {
    SE9B60_1 *temp_a0;

    temp_a0 = self->unkA14;
    if (temp_a0 != 0 && temp_a0->unk1C != 0) {
        return 1;
    }
    return 0;
}

struct SE9B8C_1;
struct SE9B8C;
struct SE9B8C_1 {
    PAD(0, 0xC);
    s8 unkC;
    PAD(0xD, 0x58);
    s32 unk58;
};
struct SE9B8C {
    PAD(0, 0xA10);
    SE9B8C_1 *unkA10;
};
s32 func_000E9B8C(SE9B8C *self) {
    s32 var_a0;
    SE9B8C_1 *temp_a1;

    temp_a1 = self->unkA10;
    var_a0 = 0;
    if (temp_a1->unkC & 0x20 && temp_a1->unk58 < 3) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct SE9BBC_2;
struct SE9BBC_1;
struct SE9BBC;
struct SE9BBC_2 {
    PAD(0, 0x14);
    s32 unk14;
};
struct SE9BBC_1 {
    PAD(0, 0xC);
    s8 unkC;
    PAD(0xD, 0x58);
    s32 unk58;
    SE9BBC_2 *unk5C;
};
struct SE9BBC {
    PAD(0, 0xA10);
    SE9BBC_1 *unkA10;
};
s32 func_000E9BBC(SE9BBC *self) {
    s32 var_a0;
    SE9BBC_1 *temp_a1;
    SE9BBC_2 *temp_a2;

    temp_a1 = self->unkA10;
    var_a0 = 0;
    if (temp_a1->unk58 == 0 && ((temp_a2 = temp_a1->unk5C, temp_a2 == 0) || (temp_a2->unk14 == 0) & 0xFF) && !(temp_a1->unkC & 0x80)) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct SE9C08_1;
struct SE9C08;
struct SE9C08_1 {
    VEntry *unk0;
};
struct SE9C08 {
    PAD(0, 0x8E4);
    SE9C08_1 *unk8E4;
};
s32 func_0023E500(void *, s32);
s32 func_000E9C08(SE9C08 *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_v0;
    SE9C08_1 *temp_a0;

    temp_a0 = self->unk8E4;
    entry = &temp_a0->unk0[3];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    var_v0 = -1;
    if (temp_v0 != 0x18) {
        var_v0 = func_0023E500(self->unk8E4, temp_v0);
    }
    return var_v0;
}

struct SE9C60_1;
struct SE9C60;
struct SE9C60_1 {
    VEntry *unk0;
};
struct SE9C60 {
    PAD(0, 0x8E4);
    SE9C60_1 *unk8E4;
};
void func_00329054(void *, s32);
void func_000E9C60(SE9C60 *self) {
    VEntry *entry;
    SE9C60_1 *temp_a0;

    temp_a0 = self->unk8E4;
    entry = &temp_a0->unk0[15];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    func_00329054(self, 0);
}

struct SE9CA8_1;
struct SE9CA8;
struct SE9CA8_1 {
    VEntry *unk0;
};
struct SE9CA8 {
    PAD(0, 0x8E4);
    SE9CA8_1 *unk8E4;
};
s32 func_0023E554(s32);
s32 func_0023EBC0(void *, s32);
void func_000E9CA8(SE9CA8 *self, s32 arg1) {
    VEntry *entry;
    s32 temp_v0;
    SE9CA8_1 *temp_a0;

    if (arg1 >= 0) {
        temp_v0 = func_0023E554(arg1);
        if (temp_v0 != 0x18) {
            func_0023EBC0(self->unk8E4, temp_v0);
        }
    } else {
        temp_a0 = self->unk8E4;
        entry = &temp_a0->unk0[15];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct SE9D14_1;
struct SE9D14;
struct SE9D14_1 {
    VEntry *unk0;
};
struct SE9D14 {
    PAD(0, 0x8E4);
    SE9D14_1 *unk8E4;
};
void func_000E9D14(SE9D14 *self) {
    VEntry *entry;
    SE9D14_1 *temp_a0;

    temp_a0 = self->unk8E4;
    entry = &temp_a0->unk0[16];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct SE9E40 {
    PAD(0, 0x8E4);
    s32 unk8E4;
};
void func_0023E32C(s32, s32, s32, s32, s32);
void func_000E9E40(SE9E40 *self, s32 arg1) {
    s32 temp_v0;

    if (arg1 >= 0) {
        temp_v0 = func_0023E554(arg1);
        if (temp_v0 != 0x18) {
            func_0023E32C(self->unk8E4, temp_v0, 0, 0, 0);
        }
    }
}

struct SE9EC0_1;
struct SE9EC0;
struct SE9EC0_1 {
    PAD(0, 0x5C);
    s32 unk5C;
};
struct SE9EC0 {
    PAD(0, 0xA0C);
    SE9EC0_1 *unkA0C;
};
s32 func_000E9EC0(SE9EC0 *self) {
    SE9EC0_1 *temp_a0;

    temp_a0 = self->unkA0C;
    if (temp_a0 != 0) {
        return temp_a0->unk5C + 1 != 0;
    }
    return 0;
}

struct SEA11C_1;
struct SEA11C;
struct SEA11C_1 {
    PAD(0, 0xC);
    s8 unkC;
    PAD(0xD, 0x34);
    s32 unk34;
};
struct SEA11C {
    PAD(0, 0xA10);
    SEA11C_1 *unkA10;
};
s32 func_000EA11C(SEA11C *self) {
    s32 var_a0;
    SEA11C_1 *temp_a1;

    temp_a1 = self->unkA10;
    var_a0 = 0;
    if (temp_a1->unk34 == 3 && temp_a1->unkC & 2) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct SEA2B8_1;
struct SEA2B8;
struct SEA2B8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct SEA2B8 {
    PAD(0, 0x3C);
    SEA2B8_1 *unk3C;
};
extern s32 D_0062B408;
void func_001FD318(s32, void *, f32, f32);
void func_00312BC4(void *, s32, s32, s32);
void func_000EA2B8(SEA2B8 *self, s32 arg1, u8 arg2, u8 arg3) {
    VEntry *entry;
    s32 temp_s1;
    s32 var_s1;
    SEA2B8_1 *temp_a0;

    temp_s1 = arg2;
    func_00312BC4(self, arg1, temp_s1, arg3);
    if (temp_s1 != 0) {
        temp_a0 = self->unk3C;
        var_s1 = 0;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk10[22];
            if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
                var_s1 = 1;
            }
        }
        if (var_s1 & 0xFF) {
            func_001FD318(D_0062B408, self, 0.5f, 0.0f);
        }
    }
}

void func_0020C824(s32, s32);
void func_000EA5F8(s32 arg0, s32 arg1, s32 arg2) {
    func_0020C824(arg1, arg2);
}

struct SEAA70;
struct SEAA70_1;
struct SEAA70 {
    PAD(0, 0x10);
    s32 unk10;
};
struct SEAA70_1 {
    PAD(0, 0x8C);
    s32 unk8C;
};
extern char D_00631894[];
s32 func_00437D94(void *, s32, void *);
s32 func_000EAA70(s32 arg0, SEAA70 *arg1) {
    s32 var_s0;
    SEAA70_1 *temp_v0;

    var_s0 = 0;
    if (arg1 != 0) {
        temp_v0 = (SEAA70_1 *)func_00437D94(arg1, arg1->unk10, D_00631894);
        if (temp_v0 != 0) {
            var_s0 = temp_v0->unk8C;
        }
    }
    return var_s0;
}

struct SEAB70_1;
struct SEAB70;
struct SEAB70_1 {
    VEntry *unk0;
};
struct SEAB70 {
    PAD(0, 0x8E4);
    SEAB70_1 *unk8E4;
};
void func_000EAB70(SEAB70 *self) {
    VEntry *entry;
    SEAB70_1 *temp_a0;

    temp_a0 = self->unk8E4;
    entry = &temp_a0->unk0[2];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct SEAC50 {
    PAD(0, 0x66);
    u8 unk66;
};
extern SEAC50 *D_00629D80;
s32 func_0030CB8C(s32);
s32 func_000EAC50(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (D_00629D80->unk66 == 0) {
        var_v0 = func_0030CB8C(arg0);
    }
    return var_v0;
}

struct SEC5E8 {
    s32 unk0;
    s32 unk4;
};
void *func_000EC5E8(SEC5E8 *self) {
    self->unk4 = -2;
    self->unk0 = 0;
    return self;
}

s32 func_000EC608(s32 arg0, s32 arg1) {
    return *(s32 *)((char *)(arg0 + arg1 * 4) + 0x124);
}

struct SEC798 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
void *func_000EC798(SEC798 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SE0364;
struct SE0364_1;
struct SE0364 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct SE0364_1 { f32 unk0; f32 unk4; f32 unk8; };
SE0364 *func_000E0364(SE0364 *self, SE0364_1 *arg1, f32 f0) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unkC = f0;
    self->unk8 = value;
    return self;
}

struct SE2950_1;
struct SE2950;
struct SE2950_1 { s32 unk0; };
struct SE2950 { PAD(0, 0x5C4); SE2950_1 unk5C4; };
s32 func_000E2950(SE2950 *self) {
    SE2950_1 *value = &self->unk5C4;
    return value->unk0;
}

struct SE4FAC_1;
struct SE4FAC;
struct SE4FAC_1 { s32 unk0; s32 unk4; };
struct SE4FAC { PAD(0, 0x8AC); SE4FAC_1 *unk8AC; s32 unk8B0; };
bool func_000E4FAC(SE4FAC *self) {
    SE4FAC_1 *value = 0;
    if (self->unk8AC && !((self->unk8AC->unk4 ^ -0x41455022) | self->unk8AC->unk0 ^ self->unk8B0)) {
        value = self->unk8AC;
    }
    return value != 0;
}

struct SE4FEC_1;
struct SE4FEC;
struct SE4FEC_1 { s32 unk0; s32 unk4; };
struct SE4FEC { PAD(0, 0x8B4); SE4FEC_1 *unk8B4; s32 unk8B8; };
bool func_000E4FEC(SE4FEC *self) {
    SE4FEC_1 *value = 0;
    if (self->unk8B4 && !((self->unk8B4->unk4 ^ -0x41455022) | self->unk8B4->unk0 ^ self->unk8B8)) {
        value = self->unk8B4;
    }
    return value != 0;
}

void func_000EB190(void *, void *, s32);
void func_00553BC4(void *self, void *arg1) {
    func_000EB190(self, arg1, 0);
}

void func_00553BE0(void *self, void *arg1) {
    func_000EB190(self, arg1, 1);
}

}
