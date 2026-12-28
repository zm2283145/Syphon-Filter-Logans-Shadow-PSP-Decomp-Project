/* Functions between 0x130000 and 0x140000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00628A64;
void func_003F4DD8(s32);
s32 func_0013A0F8(void) {
    func_003F4DD8(D_00628A64);
    return 1;
}

extern s32 D_00616770;
extern s32 D_0062B094;
void func_0013AF48(s32 arg0) {
    D_00616770 = *(s32 *)((char *)(D_0062B094 + arg0 * 4) + 0x40);
}

struct S13AFAC {
    s32 unk0;
};
void func_0013AF88(s32);
s32 func_0013AFAC(S13AFAC *self) {
    func_0013AF88((self->unk0 != 0) & 0xFF);
    return 0;
}

extern s32 D_00595C20;
extern s32 D_00595C24;
extern char D_005D2E70[];
extern f32 D_00609870;
extern char D_00609874[];
extern char D_006098E8[];
extern char D_00609918[];
extern s32 D_00678EC0;
s32 func_00139FC0(void *);
s32 func_003ACBEC(void *, void *, s32);
void func_00437838(void *);
s32 func_00595C28(void);
s32 func_00595C64(void);
void func_0013B2D0(void) {
    D_00609870 = 32.0f;
    func_00139FC0(D_00609874);
    func_00437838(D_00609918);
    D_00678EC0 = func_003ACBEC(D_005D2E70, D_006098E8, 2);
    D_00595C20 = func_00595C28();
    D_00595C24 = func_00595C64();
}

struct S13B380_1;
struct S13B380;
struct S13B380_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S13B380 {
    S13B380_1 *unk0;
};
s32 func_0013B380(S13B380 *self) {
    VEntry *entry;
    S13B380_1 *temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk4[3];
        return ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return -1;
}

struct S13B4F8 {
    PAD(0, 0xF);
    u8 unkF;
};
extern S13B4F8 *D_00628ED4;
extern char D_006765E0[];
void func_0004F4BC(void *, s32);
void func_0005030C(void *);
void func_0013B378(void);
void func_0013B4F8(void) {
    func_0013B378();
    func_0005030C(D_006765E0);
    if (D_00628ED4->unkF != 0) {
        func_0004F4BC(D_006765E0, 0xE);
        return;
    }
    func_0004F4BC(D_006765E0, 0xB);
}

struct S13C3FC {
    PAD(0, 0xC);
    f32 unkC;
    PAD(0x10, 0x14);
    s8 unk14;
};
extern S13C3FC *D_0062914C;
void func_0013C204(s32);
void func_0013C3FC(s32 arg0) {
    s32 var_a0;

    D_0062914C->unk14 = 0;
    var_a0 = 0;
    if (D_0062914C->unkC == 0.0f) {
        var_a0 = 1;
    }
    if (var_a0 & 0xFF) {
        func_0004F4BC(D_006765E0, 0x16);
    }
    func_0013C204(arg0);
}

s32 func_0004F904(void *);
void func_0013C658(void) {
    func_0004F4BC(D_006765E0, func_0004F904(D_006765E0));
}

extern char D_005D3340[];
extern s8 D_0060514E;
s32 func_0043C294(s32, void *, s32);
s32 func_0013CAC8(s32 arg0) {
    if (func_0043C294(arg0, D_005D3340, 0xA) == 0) {
        D_0060514E = 1;
        return 1;
    }
    return 0;
}

s32 func_0013CAC8(s32);
s32 func_0013CB04(s32 arg0, s32 arg1) {
    if (func_0013CAC8(arg1 - 1) != 0) {
        return 1;
    }
    return 0;
}

struct S13CE98 {
    void *unk0;
};
extern S13CE98 *D_00632CCC;
extern char D_0065FAB4[];
extern char D_0065FAC4[];
void *func_0013CE98(S13CE98 *self) {
    self->unk0 = (void *)D_0065FAB4;
    D_00632CCC = self;
    self->unk0 = (void *)D_0065FAC4;
    return self;
}

struct S13CE98;
extern char D_00609940[];
extern char D_00609948[];
void *func_0013CE98(S13CE98 *);
void func_0013D17C(void) {
    (s32)func_0013CE98((S13CE98 *)D_00609940);
    func_00437838(D_00609948);
}

struct S13D9EC {
    s32 unk0;
};
s32 func_0013D9E4(s32);
s32 func_002DA9B4(s32);
void func_0013D9EC(S13D9EC *self) {
    func_002DA9B4(*(s32 *)((char *)func_0013D9E4(self->unk0) + 0x28));
}

struct S13DC34;
struct S13DC34_1;
struct S13DC34 {
    s32 unk0;
};
struct S13DC34_1 {
    PAD(0, 0x1200);
    s32 unk1200;
};
extern S13DC34_1 D_00676A40;
s32 func_003844E4(void *);
void func_003F23EC(s32, s32, s32);
void func_0013DC34(S13DC34 *self, s32 arg1) {
    s32 temp_a0;

    if (self != 0) {
        temp_a0 = self->unk0;
        if (temp_a0 >= 0) {
            func_003F23EC(D_00676A40.unk1200, temp_a0, 1);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S13EF88 {
    PAD(0, 0x184);
    s32 unk184;
};
s32 func_0013EF88(S13EF88 *self) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = self->unk184;
    var_v0 = 0;
    if (temp_a0 >= 0 && temp_a0 < 6) {
        var_v0 = temp_a0;
    }
    return var_v0;
}

extern char D_005D3840[];
extern void *D_00687070;
void func_0013EFAC(void) {
    D_00687070 = (void *)D_005D3840;
}

struct S13EFFC {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
extern S13EFFC *D_0062CF94;
extern char D_0063B834[];
extern char D_0065FB10[];
extern s32 D_00687220;
void *func_0013EFFC(S13EFFC *self) {
    self->unk0 = (void *)D_0065FB10;
    D_0062CF94 = self;
    self->unk0 = (void *)D_0063B834;
    self->unkC = 0;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk10 = 0;
    self->unk1C = 0x80000000;
    D_00687220 = 0;
    self->unk20 = -1;
    return self;
}

struct S13EFFC;
extern char D_006099B0[];
extern char D_006099D4[];
extern char D_00687078[];
s32 func_0013EEF0(void *);
void *func_0013EFFC(S13EFFC *);
void func_0013F1E4(void) {
    (s32)func_0013EFFC((S13EFFC *)D_006099B0);
    func_00437838(D_006099D4);
    func_0013EEF0(D_00687078);
}

extern char D_005D3A74[];
extern void *D_00687224;
void func_0013F21C(void) {
    D_00687224 = (void *)D_005D3A74;
}

extern char D_005D3ABC[];
extern void *D_00687228;
void func_0013F230(void) {
    D_00687228 = (void *)D_005D3ABC;
}

extern char D_005D3AC8[];
extern char D_005D3B2C[];
extern void *D_0068722C;
extern void *D_00687230;
void func_0013F244(void) {
    D_0068722C = (void *)D_005D3AC8;
    D_00687230 = (void *)D_005D3B2C;
}

extern char D_005D3B78[];
extern f32 D_006099E0;
extern void *D_00687234;
void func_0013F268(void) {
    D_006099E0 = 32.0f;
    D_00687234 = (void *)D_005D3B78;
}

extern char D_005D3B88[];
extern void *D_00687238;
void func_0013F28C(void) {
    D_00687238 = (void *)D_005D3B88;
}

extern char D_005D3B98[];
extern void *D_0068723C;
void func_0013F2A0(void) {
    D_0068723C = (void *)D_005D3B98;
}

extern char D_005D3BEC[];
extern void *D_00687240;
void func_0013F2B4(void) {
    D_00687240 = (void *)D_005D3BEC;
}

extern char D_005D3C34[];
extern void *D_00687244;
void func_0013F2C8(void) {
    D_00687244 = (void *)D_005D3C34;
}

extern char D_005D3C48[];
extern void *D_00687248;
void func_0013F2DC(void) {
    D_00687248 = (void *)D_005D3C48;
}

struct S13F43C {
    s32 unk0;
    s32 unk4;
};
void *func_0013F43C(S13F43C *self) {
    self->unk4 = -2;
    self->unk0 = 0;
    return self;
}

struct S13F4C8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0013F4C8(S13F4C8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S13F690 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0013F690(S13F690 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S13FBCC_1;
struct S13FBCC;
struct S13FBCC_1 {
    PAD(0, 4);
    f32 unk4;
};
struct S13FBCC {
    S13FBCC_1 *unk0;
    PAD(4, 6);
    u16 unk6;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
};
void func_0013FBCC(S13FBCC *self) {
    self->unk10 = 0.0f;
    if ((s32)self->unk6 > 0) {
        self->unk8 = self->unk0->unk4;
    }
}

struct S13FFB0 {
    PAD(0, 0xC);
    s32 unkC;
    f32 unk10;
    s8 unk14;
};
s32 func_0013FD58(void *, f32);
void func_0013FFB0(S13FFB0 *self, f32 fparg0) {
    self->unk14 = 0;
    self->unk10 = 0.0f;
    if (self->unkC == -1) {
        func_0013FD58(self, fparg0);
    }
}

}
