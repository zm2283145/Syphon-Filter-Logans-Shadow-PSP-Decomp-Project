/* Functions between 0x200000 and 0x210000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S200020 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_001FFF10(s32, s32, s32, s32, s32, s32);
void func_00200020(S200020 *self) {
    func_001FFF10(self->unk0, self->unk4, self->unk8, 0, 0, 0);
}

struct S200050 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_00200050(S200050 *self) {
    func_001FFF10(self->unk0, self->unk4, self->unk8, self->unkC, 0, 0);
}

struct S200090 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void func_00200090(S200090 *self) {
    func_001FFF10(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, 0);
}

struct S2000D4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
void func_002000D4(S2000D4 *self) {
    func_001FFF10(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, self->unk14);
}

struct S200CA8 {
    PAD(0, 0x354);
    u8 unk354;
};
extern s32 D_0062B408;
void func_001FE4B0(s32);
void func_00200C14(void *);
s32 func_0028B628(void *, s32);
void func_00200CA8(S200CA8 *self) {
    if (self->unk354 != 0) {
        if (func_0028B628(self, 0) >= 0x1F5) {
            func_001FE4B0(D_0062B408);
        }
        func_00200C14(self);
    }
}

struct S200E50 {
    PAD(0, 0x360);
    s8 unk360;
    PAD(0x361, 0x370);
    s32 unk370;
};
void func_00289654(void *);
void func_00200E50(S200E50 *self) {
    self->unk360 = 1;
    func_00289654(self);
    self->unk370 = 0;
}

struct S2013B0 {
    PAD(0, 0x2D);
    u8 unk2D;
    PAD(0x2E, 0x380);
    s32 unk380;
};
void func_0037E580(s32, s32);
void func_002013B0(s32 arg0, s32 arg1, S2013B0 *arg2) {
    if (arg2->unk2D == 2) {
        func_0037E580(arg2->unk380, arg1);
    }
}

void func_0028B69C(s32, s32);
s32 func_0020163C(s32 arg0, s32 arg1) {
    func_0028B69C(arg0, arg1);
    return 1;
}

struct S2018D4;
struct S2018D4_1;
struct S2018D4_2;
struct S2018D4 {
    PAD(0, 0x370);
    s32 unk370;
};
struct S2018D4_1 {
    s32 unk0;
};
struct S2018D4_2 {
    s32 unk0;
};
s32 func_00289700(void *, s32);
void *func_002018D4(S2018D4 *self, S2018D4_1 *arg1, s32 arg2) {
    S2018D4_2 *temp_v0;

    temp_v0 = (S2018D4_2 *)func_00289700(self, 0);
    if (arg1->unk0 == temp_v0->unk0) {
        self->unk370 = arg2;
    }
    return temp_v0;
}

struct S201924;
struct S201924_1;
struct S201924 {
    s32 unk0;
};
struct S201924_1 {
    s32 unk0;
};
s32 func_00201924(s32 arg0, S201924 *arg1) {
    S201924_1 *temp_v0;

    temp_v0 = (S201924_1 *)func_00289700((void *)arg0, 0);
    if (temp_v0 != 0 && arg1->unk0 == temp_v0->unk0) {
        return 1;
    }
    return 0;
}

void func_0028B8F4(s32, s32);
void func_00202818(s32 arg0) {
    func_0028B8F4(arg0, 0);
}

struct S2037E0 {
    PAD(0, 0x3F8);
    f32 unk3F8;
};
void func_00202DE8(void *, s32, s32, s32, s32, s32, f32);
void func_002037E0(S2037E0 *self) {
    self->unk3F8 = 0.0f;
    func_00202DE8(self, 5, 0, 1, 3, 0, 0.0f);
}

struct S203998;
struct S203998_1;
struct S203998_2;
struct S203998 {
    s32 unk0;
};
struct S203998_1 {
    s32 unk0;
};
struct S203998_2 {
    s8 unk0;
};
void func_00203998(s32 arg0, s32 arg1, S203998 *arg2, S203998_1 *arg3, S203998_2 *arg4) {
    arg2->unk0 = 0x2CC;
    arg3->unk0 = 0;
    arg4->unk0 = 0;
}

struct S204B2C {
    PAD(0, 0x224);
    void *unk224;
    PAD(0x228, 0x340);
    s32 unk340;
    PAD(0x344, 0x354);
    s8 unk354;
    s8 unk355;
    PAD(0x356, 0x358);
    s32 unk358;
    s32 unk35C;
    s32 unk360;
    s32 unk364;
    s32 unk368;
};
extern char D_005DBC14[];
extern char D_00643880[];
s32 func_0028B31C(void *);
s32 func_0043C1CC(void *, void *);
void *func_00204B2C(S204B2C *self) {
    func_0028B31C(self);
    self->unk224 = (void *)D_00643880;
    self->unk340 = -1;
    func_0043C1CC((char *)self + 0x370, D_005DBC14);
    self->unk360 = 0;
    self->unk364 = 0;
    self->unk368 = 0;
    self->unk35C = 0;
    self->unk358 = 0;
    self->unk354 = 0;
    self->unk355 = 1;
    return self;
}

void func_0028916C(s32, s32);
s32 func_00289940(s32, s32);
void func_00204CB4(s32 arg0) {
    if (func_00289940(arg0, 0) == 0) {
        func_0028916C(arg0, 0);
    }
    func_0028B8F4(arg0, 0);
}

struct S204CFC {
    PAD(0, 0x354);
    u8 unk354;
    u8 unk355;
};
void func_00204CB4(s32);
void func_00204CFC(S204CFC *self) {
    if (self->unk354 != 0 && self->unk355 != 0) {
        if (func_0028B628(self, 0) >= 0x1F5) {
            func_001FE4B0(D_0062B408);
        }
        func_00204CB4((s32)self);
    }
}

struct S204F10;
struct S204F10_1;
struct S204F10 {
    s32 unk0;
};
struct S204F10_1 {
    s32 unk0;
};
s32 func_00204F10(s32 arg0, S204F10 *arg1) {
    S204F10_1 *temp_v0;

    temp_v0 = (S204F10_1 *)func_00289700((void *)arg0, 0);
    if (temp_v0 != 0 && arg1->unk0 == temp_v0->unk0) {
        return 1;
    }
    return 0;
}

s32 func_00205300(s32 arg0, s32 arg1) {
    func_0028B69C(arg0, arg1);
    return 1;
}

struct S205C58 {
    PAD(0, 0x354);
    u8 unk354;
};
void func_00205BC8(void *);
void func_00205C58(S205C58 *self) {
    if (self->unk354 != 0) {
        if (func_0028B628(self, 0) >= 0x1F5) {
            func_001FE4B0(D_0062B408);
        }
        func_00205BC8(self);
    }
}

struct S205D98 {
    PAD(0, 0x360);
    s32 unk360;
    PAD(0x364, 0x370);
    s32 unk370;
};
s32 func_00206E08(void);
void func_00205D98(S205D98 *self) {
    s32 var_a0;

    func_00289654(self);
    self->unk370 = 0;
    if (func_0028B628(self, 0) != 0) {
        var_a0 = func_00206E08() + 0xFA;
    } else {
        var_a0 = func_00206E08() + 0x64;
    }
    self->unk360 = var_a0;
}

struct S206650 {
    PAD(0, 0x2D);
    u8 unk2D;
    PAD(0x2E, 0x380);
    s32 unk380;
};
void func_00206650(s32 arg0, s32 arg1, S206650 *arg2) {
    if (arg2->unk2D == 2) {
        func_0037E580(arg2->unk380, arg1);
    }
}

struct S207684 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00207684(S207684 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2077C0 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002077C0(S2077C0 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S207864_1;
struct S207864;
struct S207864_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S207864 {
    PAD(0, 0x40);
    S207864_1 *unk40;
};
void func_00207864(S207864 *self, s32 arg1) {
    VEntry *entry;
    S207864_1 *temp_a0;

    temp_a0 = self->unk40;
    entry = &temp_a0->unk10[67];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S2078A4 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_00643AB0[];
extern char D_0069AC40[];
s32 func_00045EA0(void *, s32, void *);
void *func_002078A4(S2078A4 *self, s32 arg1) {
    func_00045EA0(self, arg1, D_0069AC40);
    self->unk10 = (void *)D_00643AB0;
    return self;
}

extern char D_005DBDB0[];
extern char D_005DBDD0[];
extern s32 D_0069AC44;
extern s32 D_0069AC48;
extern char func_00207934[];
s32 func_002078E0(void);
s32 func_003AC134(void *, void *, s32, s32);
void func_00207968(void) {
    *(void **)D_0069AC40 = (void *)D_005DBDD0;
    D_0069AC48 = func_003AC134(D_005DBDB0, func_00207934, 0, 1);
    D_0069AC44 = *(s32 *)((char *)func_002078E0());
}

struct S207F00 {
    PAD(0, 0xC4);
    f32 unkC4;
    f32 unkC8;
};
extern f32 D_00611374;
extern f32 D_0069AC4C;
void func_00207F00(S207F00 *self) {
    self->unkC4 = D_00611374;
    self->unkC8 = D_0069AC4C;
}

struct S2083D8 {
    PAD(0, 0xB4);
    s8 unkB4;
};
void func_0020808C(void *);
void func_002083D8(S2083D8 *self) {
    func_0020808C(self);
    self->unkB4 = (s8)(self->unkB4 | 1);
}

struct S208468 {
    PAD(0, 0x10);
    s32 unk10;
};
s32 func_0022E1CC(s32);
s32 func_00208468(S208468 *self) {
    return func_0022E1CC(self->unk10 + 0x90);
}

struct S2089BC {
    PAD(0, 0xC4);
    f32 unkC4;
};
s32 func_002089BC(S2089BC *self) {
    s32 var_a0;

    var_a0 = 0;
    if (self->unkC4 <= 0.0f) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct S2089E0 {
    PAD(0, 8);
    void *unk8;
};
extern char D_00643E48[];
s32 func_002079E0(void *, s32, s32);
void *func_002089E0(S2089E0 *self, s32 arg1, s32 arg2) {
    func_002079E0(self, arg1, arg2);
    self->unk8 = (void *)D_00643E48;
    return self;
}

struct S20D72C {
    s32 unk0;
};
extern char D_005DCC0C[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_0038A3E4(s32, s32);
void func_0020D72C(S20D72C *self, s32 arg1) {
    if (self != 0) {
        if (self->unk0 != 0) {
            func_003841C4(D_005DCC0C, 0x291);
            func_0038A3E4(self->unk0, 3);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S20E34C {
    s32 unk0;
    s32 unk4;
};
void func_0020CD20(s32, s32);
s32 func_002DA9AC(s32);
s32 func_0020E34C(S20E34C *self) {
    s32 temp_s0;

    temp_s0 = func_002DA9AC(self->unk0);
    func_0020CD20(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

}
