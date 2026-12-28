/* Functions between 0x070000 and 0x080000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"
#include "inline.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S70008_1;
struct S70008;
struct S70008_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S70008 {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x40);
    S70008_1 *unk40;
    u8 unk44;
};
void func_00070008(S70008 *self) {
    VEntry *entry;
    S70008_1 *temp_a0;

    if (self->unk44 == 0) {
        self->unk44 = 1;
        if (((self->unk28 & 7) == 3) & 0xFF) {
            temp_a0 = self->unk40;
            entry = &temp_a0->unkC[15];
            ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
}

struct S70064_1;
struct S70064;
struct S70064_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S70064 {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x40);
    S70064_1 *unk40;
    u8 unk44;
};
void func_00070064(S70064 *self) {
    VEntry *entry;
    S70064_1 *temp_a0;

    if (self->unk44 != 0) {
        self->unk44 = 0;
        if (((self->unk28 & 7) == 3) & 0xFF) {
            temp_a0 = self->unk40;
            entry = &temp_a0->unkC[16];
            ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
}

struct S700C8 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x40);
    s32 unk40;
    s8 unk44;
};
extern char D_00631BCC[];
extern char D_0067C5C0[];
s32 func_001EE18C(void *, s32, s32, void *);
void *func_000700C8(S700C8 *self) {
    func_001EE18C(self, 0, 6, D_0067C5C0);
    self->unk10 = (void *)D_00631BCC;
    self->unk40 = 0;
    self->unk44 = 1;
    return self;
}

void func_001EFF08(s32, s32);
s32 func_001EFF98(s32, s32);
s32 func_00070218(s32 arg0) {
    if (func_001EFF98(arg0, 0xFEEDBABE) != 0) {
        func_001EFF08(arg0, 4);
        return 1;
    }
    return 0;
}

struct S705A4_1;
struct S705A4;
struct S705A4_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S705A4 {
    PAD(0, 0x40);
    S705A4_1 *unk40;
};
void func_002D90C0(void *);
void func_000705A4(S705A4 *self) {
    VEntry *entry;
    S705A4_1 *temp_a0;

    func_002D90C0(self);
    temp_a0 = self->unk40;
    entry = &temp_a0->unkC[15];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S705E4_1;
struct S705E4;
struct S705E4_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S705E4 {
    PAD(0, 0x40);
    S705E4_1 *unk40;
};
void func_002D9110(void *);
void func_000705E4(S705E4 *self) {
    VEntry *entry;
    S705E4_1 *temp_a0;

    func_002D9110(self);
    temp_a0 = self->unk40;
    entry = &temp_a0->unkC[16];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S706A8;
struct S706A8_1;
struct S706A8 {
    s32 unk0;
};
struct S706A8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000701A0(s32);
s32 func_000706A8(S706A8 *self) {
    VEntry *entry;
    S706A8_1 *temp_v0;

    temp_v0 = (S706A8_1 *)func_000701A0(self->unk0);
    entry = &temp_v0->unk10[93];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S706E0;
struct S706E0_1;
struct S706E0 {
    s32 unk0;
};
struct S706E0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000706E0(S706E0 *self) {
    VEntry *entry;
    S706E0_1 *temp_v0;

    temp_v0 = (S706E0_1 *)func_000701A0(self->unk0);
    entry = &temp_v0->unk10[94];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S70718;
struct S70718_1;
struct S70718 {
    s32 unk0;
};
struct S70718_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00070388(s32);
s32 func_00070718(S70718 *self) {
    VEntry *entry;
    S70718_1 *temp_v0;

    temp_v0 = (S70718_1 *)func_00070388(self->unk0);
    entry = &temp_v0->unk10[93];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S70750;
struct S70750_1;
struct S70750 {
    s32 unk0;
};
struct S70750_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00070750(S70750 *self) {
    VEntry *entry;
    S70750_1 *temp_v0;

    temp_v0 = (S70750_1 *)func_00070388(self->unk0);
    entry = &temp_v0->unk10[94];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S70788;
struct S70788_1;
struct S70788 {
    s32 unk0;
};
struct S70788_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000706A0(s32);
s32 func_00070788(S70788 *self) {
    VEntry *entry;
    S70788_1 *temp_v0;

    temp_v0 = (S70788_1 *)func_000706A0(self->unk0);
    entry = &temp_v0->unk10[93];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S707C0;
struct S707C0_1;
struct S707C0 {
    s32 unk0;
};
struct S707C0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000707C0(S707C0 *self) {
    VEntry *entry;
    S707C0_1 *temp_v0;

    temp_v0 = (S707C0_1 *)func_000706A0(self->unk0);
    entry = &temp_v0->unk10[94];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S714D0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000714D0(S714D0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S715F4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_000715F4(S715F4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S71650_2;
struct S71650_1;
struct S71650;
struct S71650_2 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S71650_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    S71650_2 *unk48;
};
struct S71650 {
    PAD(0, 0x4C);
    S71650_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00071650(S71650 *self) {
    VEntry *entry;
    s32 var_v0;
    S71650_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        if ((temp_a0->unk48->unk10 != 0) & 0xFF) {
            entry = &temp_a0->unk10[38];
            var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
    return var_v0;
}

struct S716A8_1;
struct S716A8;
struct S716A8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S716A8 {
    PAD(0, 0x4C);
    S716A8_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_000716A8(S716A8 *self) {
    VEntry *entry;
    s32 var_v0;
    S716A8_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S716E8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000716E8(S716E8 *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

struct S71754 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00071754(S71754 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;

    entry = &self->unk10[24];
    var_s1 = 0;
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        entry2 = &self->unk10[24];
        var_s1 = *(s32 *)((char *)((void *(*)(void *))entry2->func)((char *)self + entry2->adjust) + 0x54);
    }
    return var_s1;
}

extern char D_005C4E40[];
extern char D_006056E0[];
extern s32 D_0067C5E0;
s32 func_003ACBEC(void *, void *, s32);
void func_00071888(void) {
    D_0067C5E0 = func_003ACBEC(D_005C4E40, D_006056E0, 0xD);
}

struct S7259C {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x3C);
    u8 unk3C;
};
s32 func_0007259C(S7259C *self, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 var_v0;

    temp_a1 = self->unk1C == 2;
    switch (arg1) {
    case 4:
        return temp_a1 == 0;
    case 8:
        return temp_a1 == 0;
    case 0x10:
        var_v0 = 0;
        if (self->unk3C != 0) {
            var_v0 = temp_a1 == 0;
        }
        return var_v0;
    default:
        return 0;
    }
}

struct S727B4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_000727B4(S727B4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S7287C {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_00632524[];
s32 func_002D5040(void *, s32, s32);
void *func_0007287C(S7287C *self, s32 arg1, s32 arg2) {
    func_002D5040(self, arg1, arg2);
    self->unk10 = (void *)D_00632524;
    return self;
}

s32 func_00072B10(s32 arg0) {
    if (func_001EFF98(arg0, 0xFEEDBABE) != 0) {
        func_001EFF08(arg0, 4);
        return 1;
    }
    return 0;
}

struct S72FF0;
struct S72FF0_1;
struct S72FF0 {
    PAD(0, 0x200);
    s32 unk200;
};
struct S72FF0_1 {
    PAD(0, 0x204);
    s32 unk204;
    s32 unk208;
};
void func_00072FF0(S72FF0 *self, s32 arg1) {
    S72FF0_1 *temp_a2;

    temp_a2 = (S72FF0_1 *)((char *)self + arg1 * 0xC);
    if (temp_a2->unk208 == 0) {
        temp_a2->unk208 = 1;
        temp_a2->unk204 = temp_a2->unk204 + 1;
        self->unk200 = arg1;
    }
}

extern s32 D_00629E50;
void func_00073738(s32, s32, s32, s32, s32, s32, s32);
void func_00073AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    func_00073738(D_00629E50, arg0, arg1, arg2, arg3, arg4, arg5);
}

void func_00073B28(s32, s32, s32, s32, s32);
void func_00073CC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00073B28(D_00629E50, arg0, arg1, arg2, arg3);
}

void func_00073D90(s32, s32, s32, s32, s32, s32, s32);
void func_00073F7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    func_00073D90(D_00629E50, arg0, arg1, arg2, arg3, arg4, arg5);
}

struct S741A8 {
    PAD(0, 0x1FC);
    s32 unk1FC;
};
void func_000741A8(S741A8 *self) {
    self->unk1FC = self->unk1FC + 1;
}

void func_00074244(s32, s32, s32);
void func_0007434C(s32 arg0) {
    func_00074244(D_00629E50, arg0, 0);
}

void func_00074374(s32 arg0) {
    func_00074244(D_00629E50, arg0, 1);
}

struct S743EC {
    PAD(0, 0x300);
    s32 unk300;
    s32 unk304;
};
void func_000743EC(S743EC *self, s32 arg1) {
    switch (arg1) {
    case 0:
        self->unk300 = self->unk300 + 1;
        return;
    case 1:
        self->unk304 = self->unk304 + 1;
        return;
    }
}

struct S743EC;
void func_000743EC(S743EC *, s32);
void func_00074428(void) {
    func_000743EC((S743EC *)D_00629E50, 1);
}

struct S743EC;
void func_0007444C(void) {
    func_000743EC((S743EC *)D_00629E50, 0);
}

void func_00074470(s32, s32, s32);
void func_000744FC(s32 arg0) {
    func_00074470(D_00629E50, arg0, 1);
}

void func_00074524(s32 arg0) {
    func_00074470(D_00629E50, arg0, 0);
}

void func_0007454C(s32, s32);
void func_000745D4(void) {
    func_0007454C(D_00629E50, 0);
}

void func_000745F8(void) {
    func_0007454C(D_00629E50, 1);
}

void func_0007461C(s32, s32, s32);
void func_00074698(s32 arg0) {
    func_0007461C(D_00629E50, 0, arg0);
}

void func_000746C0(s32 arg0, s32 arg1) {
    func_0007461C(D_00629E50, 1, arg0);
}

void func_000746E8(s32, s32, s32);
void func_000747DC(s32 arg0) {
    func_000746E8(D_00629E50, 0, arg0);
}

void func_00074804(s32 arg0) {
    func_000746E8(D_00629E50, 1, arg0);
}

void func_00074854(s32, s32);
void func_0007490C(void) {
    func_00074854(D_00629E50, 0);
}

void func_00074954(s32 arg0) {
    func_00074854(D_00629E50, 6);
}

void func_0007499C(s32 arg0) {
    func_00074854(D_00629E50, 4);
}

void func_000749C0(void) {
    func_00074854(D_00629E50, 1);
}

void func_000749E4(void) {
    func_00074854(D_00629E50, 2);
}

void func_00074A2C(s32 arg0) {
    func_00074854(D_00629E50, 8);
}

struct S74AB0 {
    PAD(0, 0x338);
    s32 unk338;
    s32 unk33C;
};
void func_00074AB0(S74AB0 *self, s32 arg1) {
    switch (arg1) {
    case 0:
        self->unk338 = self->unk338 + 1;
        return;
    case 1:
        self->unk33C = self->unk33C + 1;
        return;
    }
}

struct S74AB0;
void func_00074AB0(S74AB0 *, s32);
void func_00074AEC(void) {
    func_00074AB0((S74AB0 *)D_00629E50, 0);
}

struct S74AB0;
void func_00074B10(s32 arg0) {
    func_00074AB0((S74AB0 *)D_00629E50, 1);
}

struct S7555C;
struct S7555C_1;
struct S7555C {
    PAD(0, 0x1E4);
    s32 unk1E4;
};
struct S7555C_1 {
    PAD(0, 4);
    s8 unk4;
};
void func_0007555C(S7555C *self) {
    s32 var_a2;
    S7555C_1 *temp_a3;
    S7555C *var_a1;

    var_a2 = 0;
    var_a1 = self;
    do {
        var_a2 += 1;
        temp_a3 = (S7555C_1 *)((char *)self + var_a1->unk1E4);
        temp_a3->unk4 = (s8)(temp_a3->unk4 | 1);
        var_a1 = (S7555C *)((char *)var_a1 + 4);
    } while (var_a2 < 4);
}

s32 func_000757E8(s32, s32);
s32 func_002D91C8(s32);
s32 func_00075808(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_000757E8(arg0, func_002D91C8(arg1));
    }
    return 0;
}

s32 func_00075AB0(s32, s32);
s32 func_00075AD0(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_00075AB0(arg0, func_002D91C8(arg1));
    }
    return 0;
}

struct S75C20 {
    PAD(0, 0x338);
    s32 unk338;
    s32 unk33C;
};
s32 func_00075C20(S75C20 *self, s32 arg1) {
    switch (arg1) {
    case 0:
        return self->unk338;
    case 1:
        return self->unk33C;
    default:
        return -1;
    }
}

extern f32 D_00605790;
extern char D_006057A0[];
extern char D_0067C5F0[];
s32 func_003EE294(void *);
void func_00437838(void *);
void func_00075F94(void) {
    D_00605790 = 32.0f;
    func_003EE294(D_0067C5F0);
    func_00437838(D_006057A0);
}

s32 func_00075754(s32, s32);
s32 func_00076CD0(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_00075754(D_00629E50, arg1);
    }
    return 0;
}

struct S76D80 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00076D80(S76D80 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[49];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S76E60 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00076E60(S76E60 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[51];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S76F40 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00076F40(S76F40 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[53];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S76FD4 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00076FD4(S76FD4 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[55];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

s32 func_00075AD0(s32, s32);
s32 func_0007721C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_00075AD0(D_00629E50, arg1);
    }
    return 0;
}

s32 func_00075850(s32, s32);
s32 func_00077278(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_00075850(D_00629E50, arg1);
    }
    return 0;
}

s32 func_000758C4(s32, s32);
s32 func_000772D4(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_000758C4(D_00629E50, arg1);
    }
    return 0;
}

s32 func_00075938(s32, s32);
s32 func_00077330(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return func_00075938(D_00629E50, arg1);
    }
    return 0;
}

struct S77430 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077430(S77430 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[75];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S774C4 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_000774C4(S774C4 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[77];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77554 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077554(S77554 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[79];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S775E4 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_000775E4(S775E4 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[81];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77674 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077674(S77674 *self, s32 arg1, s32 arg2) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[83];
        return ((s32 (*)(void *, s32, s32, s32))entry->func)((char *)self + entry->adjust, 0, arg2, arg2);
    }
    return 0;
}

struct S777B0 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_000777B0(S777B0 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[85];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77838 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077838(S77838 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[87];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77960 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077960(S77960 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[89];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77AAC {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077AAC(S77AAC *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[91];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77BC4 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077BC4(S77BC4 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[93];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

struct S77CA4 {
    PAD(0, 0x88);
    VEntry *unk88;
};
s32 func_00077CA4(S77CA4 *self, s32 arg1) {
    VEntry *entry;

    if (arg1 != 0) {
        entry = &self->unk88[96];
        return ((s32 (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0);
    }
    return 0;
}

extern s32 D_006058E0;
void func_00077E8C(s32 arg0) {
    D_006058E0 = arg0;
}

struct S780AC {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000780AC(s32 arg0, s32 arg1, S780AC *arg2) {
    VEntry *entry;

    if (arg2 == 0 || (entry = &arg2->unk10[86], arg1 != ((s32 (*)(void *))entry->func)((char *)arg2 + entry->adjust))) {
        return 1;
    }
    return 0;
}

extern s32 D_006058D4;
void func_000782A4(s32 arg0) {
    D_006058D4 = arg0;
}

extern s32 D_006058D8;
void func_000782B0(s32 arg0) {
    D_006058D8 = arg0;
}

extern s32 D_006058DC;
void func_000782BC(s32 arg0) {
    D_006058DC = arg0;
}

extern s32 D_006058D0;
void func_00078304(s32 arg0) {
    D_006058D0 = arg0;
}

extern s32 D_006058CC;
void func_0007831C(s32 arg0) {
    D_006058CC = arg0;
}

struct S784FC_1;
struct S784FC;
struct S784FC_1 {
    PAD(0, 0x298);
    s8 unk298;
};
struct S784FC {
    PAD(0, 0x100);
    S784FC_1 *unk100;
};
extern S784FC D_006765E0;
void func_00078410(void);
void func_000784FC(s32 arg0) {
    D_006765E0.unk100->unk298 = 1;
    func_00078410();
}

struct S7858C {
    s32 unk0;
    s32 unk4;
};
void func_00078550(s32, s32);
s32 func_0007858C(S7858C *self) {
    func_00078550(self->unk0, self->unk4);
    return 0;
}

struct S785EC {
    s32 unk0;
    s32 unk4;
};
void func_000785B0(s32, s32);
s32 func_000785EC(S785EC *self) {
    func_000785B0(self->unk0, self->unk4);
    return 0;
}

struct S79D10 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
};
extern char D_00633130[];
s32 func_00384CB8(void *, void *);
void *func_00079D10(S79D10 *self, s32 arg1) {
    func_00384CB8(self, (void *)arg1);
    self->unk24 = (void *)D_00633130;
    self->unk28 = 0;
    return self;
}

struct S79EF8 {
    void *unk0;
    PAD(4, 0x14);
    void *unk14;
};
extern char D_0062EF88[];
extern char D_00633178[];
extern char D_00633240[];
extern char D_0065E1F8[];
extern char D_0067C618[];
void func_003EE8C4(void *, void *, s32);
void *func_00079EF8(S79EF8 *self) {
    self->unk0 = (void *)D_0065E1F8;
    *(S79EF8 **)D_0062EF88 = self;
    func_003EE8C4((char *)self + 4, D_0067C618, 0);
    self->unk0 = (void *)D_00633178;
    self->unk14 = (void *)D_00633240;
    return self;
}

struct S79F5C {
    void *unk0;
    PAD(4, 0x14);
    void *unk14;
};
s32 func_003844E4(void *);
void func_003EE948(void *, s32);
void func_00079F5C(S79F5C *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00633178;
        self->unk14 = (void *)D_00633240;
        func_003EE948((char *)self + 4, 0);
        self->unk0 = (void *)D_0065E1F8;
        *(s32 *)D_0062EF88 = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S79FE0 {
    PAD(0, 0x18);
    s8 unk18;
    s8 unk19;
    s8 unk1A;
};
void func_00079FE0(S79FE0 *self) {
    self->unk1A = 0;
    self->unk18 = 0;
    self->unk19 = 0;
}

extern char D_005C5DB4[];
extern char D_005C5DC8[];
extern char D_005C5DE0[];
extern char D_006058F4[];
extern char D_00605948[];
extern s32 D_0067A190;
extern s32 D_0067C61C;
void func_0007A0BC(void) {
    *(void **)D_0067C618 = (void *)D_005C5DB4;
    D_0067C61C = func_003ACBEC(D_005C5DC8, D_006058F4, 7);
    D_0067A190 = func_003ACBEC(D_005C5DE0, D_00605948, 7);
}

struct S7A2C8 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0007A2C8(s32 arg0, S7A2C8 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S7A370 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0007A370(s32 arg0, S7A370 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[4];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S7A95C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0007A95C(s32 arg0, S7A95C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[6];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S7B2E0 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0007B2E0(s32 arg0, S7B2E0 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[10];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S7B4D8 {
    PAD(0, 0xD);
    s8 unkD;
};
void func_0007B360(void *, s32, void *);
void func_0007B4D8(S7B4D8 *self, s32 arg1) {
    if (self->unkD & 1) {
        func_0007B360(self, arg1, (char *)self + 0x1C);
    }
}

extern f32 D_006059A0;
void func_0007E3EC(void) {
    D_006059A0 = 32.0f;
}

struct S7E4F8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0007E4F8(S7E4F8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S7E634 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0007E634(S7E634 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S7F8D4;
struct S7F8D4_1;
struct S7F8D4 {
    PAD(0, 0x24);
    void *unk24;
    PAD(0x28, 0x2E5);
    s8 unk2E5;
};
struct S7F8D4_1 {
    PAD(0, 0x29A);
    s8 unk29A;
};
extern char D_0065CF84[];
extern char D_0067C740[];
s32 func_0007FC8C(void *);
void func_00080324(void *, s32, void *, s32, s32, s32, s32, s32);
void *func_0007F8D4(S7F8D4 *self, S7F8D4_1 *arg1, s32 arg2) {
    void *temp_s3;

    func_00384CB8(self, D_0067C740);
    self->unk24 = (void *)D_0065CF84;
    temp_s3 = (void *)((char *)self + 0x30);
    func_0007FC8C(temp_s3);
    self->unk2E5 = 0;
    func_00080324(temp_s3, (s32)arg1->unk29A, (char *)arg1 + 0x18, arg2, 0, 0, 0, 1);
    return self;
}

struct S7F964;
struct S7F964_1;
struct S7F964 {
    PAD(0, 0x24);
    void *unk24;
    PAD(0x28, 0x2E5);
    s8 unk2E5;
};
struct S7F964_1 {
    PAD(0, 0x29A);
    s8 unk29A;
};
void func_00080470(void *, s32, void *, s32, s32, s32, s32, s32);
void *func_0007F964(S7F964 *self, S7F964_1 *arg1, s32 arg2) {
    void *temp_s3;

    func_00384CB8(self, D_0067C740);
    self->unk24 = (void *)D_0065CF84;
    temp_s3 = (void *)((char *)self + 0x30);
    func_0007FC8C(temp_s3);
    self->unk2E5 = 0;
    func_00080470(temp_s3, (s32)arg1->unk29A, (char *)arg1 + 0x18, arg2, 0, 0, 0, 1);
    return self;
}

extern char D_005C60E4[];
extern char D_005C60F4[];
extern char D_005C6104[];
extern char D_005C6114[];
extern void *D_0067C734;
extern void *D_0067C73C;
extern void *D_0067C744;
void func_0007F9F4(void) {
    D_0067C734 = (void *)D_005C60E4;
    D_0067C73C = (void *)D_005C60F4;
    *(void **)D_0067C740 = (void *)D_005C6104;
    D_0067C744 = (void *)D_005C6114;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S701B4_3;
struct S701B4_2;
struct S701B4_1;
struct S701B4;
struct S701B4_3 { s32 unk0; s32 unk4; };
struct S701B4_2 { s32 unk0; };
struct S701B4_1 { s32 unk0; S701B4_2 unk4; };
struct S701B4 { PAD(0, 0xC); S701B4_1 *unkC; };
void func_000701B4(S701B4 *self, S701B4_3 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S701B4_2 *value = &self->unkC->unk4;
    self->unkC = (S701B4_1 *)value;
    arg1->unk4 = value->unk0;
    self->unkC = (S701B4_1 *)((char *)self->unkC + 4);
}

struct S70260_1;
struct S70260;
struct S70260_3;
struct S70260_2;
struct S70260_1 { PAD(0, 1); s8 unk1; s8 unk2; s8 unk3; };
struct S70260 { PAD(0, 0x1200); void *unk1200; };
struct S70260_3 { char unk0[1]; };
struct S70260_2 { PAD(0, 0x80); S70260_3 unk80; PAD(0x81, 0x19C); };
extern S70260 D_00676A40;
void func_002C211C(void *, void *, s32, s32);
void func_002C2518(void *, s32);
void func_003ED7C4(void *, void *, s32);
s32 func_003F1FA4(void *, void *, s32);
S70260_1 *func_0043C160(void *, s32);
s32 func_00070260(s32 arg0, void *arg1, s32 arg2) {
    S70260_2 local;
    func_003ED7C4(&local, arg1, 0x80);
    S70260_1 *value = func_0043C160(&local, 0x2E);
    if (value) {
        value->unk1 = 0x54;
        value->unk2 = 0x44;
        value->unk3 = 0x58;
        func_002C211C(&local.unk80, &local, arg2, 0);
        s32 value2 = func_003F1FA4(D_00676A40.unk1200, &local.unk80, 0);
        func_002C2518(&local.unk80, 2);
        return value2;
    }
    return -1;
}

struct S71A14;
struct S71A14_1;
struct S71A14 { PAD(0, 0x10); u8 unk10; };
struct S71A14_1 {
    PAD(0, 4);
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    PAD(0xA, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    PAD(0x2C, 0x30);
    u8 unk30;
    PAD(0x31, 0x34);
    f32 unk34;
};
extern char D_005C4EA4[];
extern char D_005C4EB4[];
extern char D_005C4EC4[];
extern char D_005C4ED4[];
extern char D_005C4EE4[];
extern char D_005C4EF4[];
extern char D_005C4F00[];
extern char D_005C4F0C[];
extern char D_005C4F14[];
extern char D_005C4F20[];
extern char D_005C4F2C[];
extern char D_005C4F3C[];
extern char D_005C4F4C[];
extern char D_005C4F5C[];
extern char D_005C4F68[];
extern void *D_00628EC8;
extern S71A14 *D_00628ED4;
void func_0000531C(void *, void *, s32);
void func_00005DD0(void *, s32, void *, s32);
s32 func_00071A14(S71A14_1 *self) {
    void *value = D_00628EC8;
    func_0000531C(value, D_005C4EA4, self->unk4);
    func_0000531C(value, D_005C4EB4, self->unk6);
    func_0000531C(value, D_005C4EC4, self->unk5);
    func_0000531C(value, D_005C4ED4, self->unk7);
    func_0000531C(value, D_005C4EE4, self->unk8);
    func_0000531C(value, D_005C4EF4, self->unk9);
    func_0000531C(value, D_005C4F00, (s32)(self->unk10 * 100.0f));
    func_0000531C(value, D_005C4F0C, (s32)(self->unk14 * 100.0f));
    func_0000531C(value, D_005C4F14, (s32)(self->unk18 * 100.0f));
    func_0000531C(value, D_005C4F20, (s32)(self->unk20 * 100.0f));
    func_0000531C(value, D_005C4F2C, (s32)(self->unk24 * 100.0f));
    func_0000531C(value, D_005C4F3C, (s32)(self->unk28 * 100.0f));
    func_0000531C(value, D_005C4F4C, self->unk30);
    func_0000531C(value, D_005C4F5C, (s32)(self->unk34 * 100.0f));
    func_0000531C(value, D_005C4F68, self->unk1C);
    if (!D_00628ED4->unk10) {
        func_00005DD0(value, 0, 0, 0);
    }
    return 1;
}

struct S73678_2;
struct S73678_1;
struct S73678;
struct S73678_2 {
    PAD(0, 0xB);
    s8 unkB;
    bool isSet() { return unkB & 1; }
};
struct S73678_1 { s32 unk0; s32 unk4; PAD(8, 0x18); };
struct S73678 {
    s32 unk0;
    S73678_2 unk4;
    PAD(0x10, 0x2AC);
    s32 unk2AC;
    S73678_1 unk2B0[1];
};
void func_00073678(S73678 *self, s32 index) {
    S73678_2 *flags = &self->unk4;
    if (flags->isSet() && !self->unk2B0[index].unk4) {
        self->unk2B0[index].unk4 = 1;
        self->unk2B0[index].unk0++;
        self->unk2AC = index;
    }
}

struct S73CF0;
struct S73CF0_1;
struct S73CF0 {
    PAD(0, 0x3F8);
    s32 unk3F8;
    PAD(0x3FC, 0x408);
    s32 unk408;
};
struct S73CF0_1 {
    PAD(0, 0x64);
    u16 unk64;
};
void func_00073CF0(S73CF0 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;
    S73CF0_1 *temp_a0;

    temp_v0 = func_002D91C8(arg2);
    if (temp_v0 >= 0 && temp_v0 < self->unk408) {
        temp_a0 = (S73CF0_1 *)((self->unk3F8 + temp_v0 * 0x2100 + arg1 * 2));
        temp_a0->unk64 = (u16)(temp_a0->unk64 + 1);
    }
}

struct S741D8_1;
struct S741D8;
struct S741D8_1 {
    PAD(0, 0x1C);
    s8 unk1C;
    bool isSet() { return unk1C & 1; }
};
class S66CAC_1F4 {
public:
    virtual void v1();
    virtual void v2();
};
struct S741D8 { s32 unk0; S741D8_1 unk4; PAD(0x24, 0x1F4); S66CAC_1F4 *unk1F4; };
void func_000741D8(S741D8 *self) {
    S741D8_1 *flags = &self->unk4;
    if (flags->isSet() && self->unk1F4) {
        self->unk1F4->v2();
    }
}

struct S74B34;
struct S74B34_1;
struct S74B34 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
struct S74B34_1 {
    PAD(0, 0x20BE);
    u16 unk20BE;
};
void func_00074B34(S74B34 *self, s32 arg1) {
    s32 temp_v0;
    S74B34_1 *temp_a0;

    if (arg1 != 0) {
        temp_v0 = func_002D91C8(arg1);
        temp_a0 = (S74B34_1 *)((self->unk3F8 + temp_v0 * 0x2100));
        temp_a0->unk20BE = (u16)(temp_a0->unk20BE + 1);
    }
}

struct S75590 {
    PAD(0, 0x3F8);
    s32 unk3F8;
    PAD(0x3FC, 0x408);
    s32 unk408;
};
s32 func_00075590(S75590 *self, s32 arg1) {
    if (arg1 >= 0 && arg1 < self->unk408) {
        return (s32)*(u8 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x50);
    }
    return 0;
}

struct S755D0 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000755D0(S755D0 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x4C);
}

struct S75620 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075620(S75620 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if (arg1 != 0) {
        temp_v0 = func_002D91C8(arg1);
        return (s32)*(u16 *)((char *)(self->unk3F8 + temp_v0 * 0x2100 + arg2 * 2) + 0x52);
    }
    return 0;
}

struct S75688 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075688(S75688 *self, s32 arg1, s32 arg2) {
    return (s32)*(u16 *)((char *)(self->unk3F8 + arg1 * 0x2100 + arg2 * 2) + 0x52);
}

struct S756B0 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000756B0(S756B0 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u16 var_v0;

    if (arg2 != 0) {
        temp_v0 = func_002D91C8(arg2);
        var_v0 = 0;
        if (temp_v0 != -1) {
            var_v0 = *(u16 *)((char *)(self->unk3F8 + temp_v0 * 0x2100 + arg1 * 2) + 0x64);
        }
        return (s32)var_v0;
    }
    return 0;
}

struct S7572C {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_0007572C(S7572C *self, s32 arg1, s32 arg2) {
    return (s32)*(u16 *)((char *)(self->unk3F8 + arg2 * 0x2100 + arg1 * 2) + 0x64);
}

struct S757A8 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000757A8(S757A8 *self, s32 arg1) {
    return (s32)*(u16 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20BE);
}

struct S757C8 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000757C8(S757C8 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20C0);
}

struct S758A4 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000758A4(S758A4 *self, s32 arg1) {
    return (s32)*(u16 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x62);
}

struct S75918 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075918(S75918 *self, s32 arg1) {
    return (s32)*(u16 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x60);
}

struct S7598C {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_0007598C(S7598C *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20C8);
}

struct S759AC {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000759AC(S759AC *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20E4);
}

struct S759CC {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_000759CC(S759CC *self, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20CC);
    case 2:
        return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20DC);
    case 0:
        return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20D8);
    default:
        return 0;
    }
}

struct S75A50 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075A50(S75A50 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20E8);
}

struct S75A70 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075A70(S75A70 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20EC);
}

struct S75A90 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
void func_00075A90(S75A90 *self, s32 arg1, s32 arg2) {
    *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20EC) = arg2;
}

struct S75B18 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
void func_00075B18(S75B18 *self, s32 arg1, s32 arg2) {
    *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20F0) = arg2;
}

struct S75B38 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075B38(S75B38 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20F4);
}

struct S75B58 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
void func_00075B58(S75B58 *self, s32 arg1, s32 arg2) {
    *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20F4) = arg2;
}

struct S75B78 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075B78(S75B78 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20F8);
}

struct S75B98 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
void func_00075B98(S75B98 *self, s32 arg1, s32 arg2) {
    *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20F8) = arg2;
}

struct S75BB8 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075BB8(S75BB8 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20FC);
}

struct S75BD8 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
void func_00075BD8(S75BD8 *self, s32 arg1, s32 arg2) {
    *(s32 *)((char *)(self->unk3F8 + arg1 * 0x2100) + 0x20FC) = arg2;
}

struct S75BF8 {
    PAD(0, 0x3F8);
    s32 unk3F8;
};
s32 func_00075BF8(S75BF8 *self, s32 arg1) {
    return self->unk3F8 + arg1 * 0x2100 + 0x90;
}

s32 func_003EE784(void *, void *);
void *func_003EE7F8(void *);
void *func_0007A278(void *self, void *arg1) {
    void *value = func_003EE7F8(arg1);
    if (equal(func_003EE784(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S7ACA8_1;
struct S7ACA8_2;
struct S7ACA8;
struct S7ACA8_1 { PAD(0, 0x10); };
struct S7ACA8_2 : Virtuals<S7ACA8_1, 3> { virtual s32 v4(void *); };
struct S7ACA8 : S7ACA8_2 {
    PAD(0x14, 0x34);
    u8 unk34;
    PAD(0x35, 0x38);
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
extern char D_0067C620[];
void func_003A8BD0(void *);
void func_0007ACA8(S7ACA8 *self) {
    if (!self->unk34) {
        self->unk38 = self->v4((char *)D_0067C620 + 60);
        self->unk3C = self->v4((char *)D_0067C620 + 0x48);
        self->unk40 = self->v4((char *)D_0067C620 + 0x60);
        self->unk34 = 1;
    }
    func_003A8BD0(self);
}

struct S7ADBC_1;
struct S7ADBC_2;
struct S7ADBC;
struct S7ADBC_1 { PAD(0, 0x10); };
struct S7ADBC_2 : Virtuals<S7ADBC_1, 3> { virtual s32 v4(void *); };
struct S7ADBC : S7ADBC_2 { PAD(0x14, 0x34); u8 unk34; PAD(0x35, 0x38); s32 unk38; s32 unk3C; };
void func_0007ADBC(S7ADBC *self) {
    if (!self->unk34) {
        self->unk38 = self->v4((char *)D_0067C620 + 0x6C);
        self->unk3C = self->v4((char *)D_0067C620 + 0x60);
        self->unk34 = 1;
    }
    func_003A8BD0(self);
}

}
