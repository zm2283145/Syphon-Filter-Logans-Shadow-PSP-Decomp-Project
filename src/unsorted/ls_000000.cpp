/* Functions between 0x000000 and 0x010000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern void *D_00603E08;
extern char D_00603E20[];
extern void *D_00628A84;
extern char D_0065C4F4[];
void func_00437838(void *);
void func_00003FE0(void) {
    D_00628A84 = (void *)&D_00603E08;
    D_00603E08 = (void *)D_0065C4F4;
    func_00437838(D_00603E20);
}

struct S40F0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000040F0(S40F0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S4C70 {
    s32 unk0;
};
s32 func_00004B1C(s32);
s32 func_00004B58(s32);
s32 func_0017A588(s32);
void func_00004C70(S4C70 *self) {
    func_0017A588(func_00004B1C(func_00004B58(self->unk0)));
}

s32 func_00402018(s32, s32, s32, s32, s32, s32);
void func_00005134(s32 arg0, s32 arg1) {
    func_00402018(arg0 + 0x84, 0x10, arg1, 0, 0, 0);
}

struct S5164 {
    PAD(0, 0x7C);
    s32 unk7C;
    s32 unk80;
    PAD(0x84, 0x94);
    s8 unk94;
};
extern char D_005BE7E0[];
void func_00005134(s32, s32);
void func_00369C8C(void *);
void func_00005164(S5164 *self) {
    func_00369C8C(self);
    func_00005134((s32)self, (s32)D_005BE7E0);
    self->unk7C = -1;
    self->unk80 = -1;
    self->unk94 = (s8)(self->unk94 & ~4);
}

struct S5274 {
    PAD(0, 0x70);
    void *unk70;
    void *unk74;
};
extern char D_00628E68[];
extern char D_00628E98[];
extern s32 D_00628EC8;
extern char D_0065C550[];
void func_00369CB8(void *, s32);
s32 func_003844E4(void *);
void func_00005274(S5274 *self, s32 arg1) {
    if (self != 0) {
        self->unk70 = (void *)D_00628E68;
        self->unk74 = (void *)D_00628E98;
        if (&self->unk74 != 0) {
            self->unk74 = (void *)D_0065C550;
            D_00628EC8 = 0;
        }
        func_00369CB8(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S531C {
    PAD(0, 0x94);
    s8 unk94;
};
s32 func_00369E10(void *, void *, s32);
s32 func_00369EE8(void *, s32);
void func_0036AAD4(void *, s32, s32, s32);
void func_0000531C(S531C *self, s32 arg1, s32 arg2) {
    if (func_00369EE8(self, arg1) != 0 || arg2 != func_00369E10(self, (void *)arg1, 0)) {
        self->unk94 = (s8)(self->unk94 | 4);
    }
    func_0036AAD4(self, arg1, arg2, 1);
}

struct S541C {
    PAD(0, 0x100);
    s32 unk100;
};
extern char D_005BE7EC[];
extern s32 D_00628ED8;
extern S541C D_006765E0;
void func_00005394(s32);
s32 func_000782C8(void);
s32 func_000782F8(void);
s32 func_001CD794(s32);
void func_00241964(s32);
void func_0000541C(s32 arg0) {
    if (func_000782C8() == 0 && func_000782F8() == 0 && func_00369E10((void *)D_00628ED8, D_005BE7EC, 0) == 0) {
        func_00241964(*(s32 *)((char *)func_001CD794(D_006765E0.unk100) + 0x8E4));
    }
    func_00005394(arg0);
}

struct S5900 {
    PAD(0, 0x94);
    s8 unk94;
};
extern s32 D_00628EE4;
void func_00005490(void *, s32);
void func_003F7C34(s32);
void func_00005900(S5900 *self) {
    s8 temp_a0;

    self->unk94 = (s8)(self->unk94 & ~0x80);
    func_00005490(self, 3);
    temp_a0 = self->unk94;
    if (temp_a0 & 0x20) {
        self->unk94 = (s8)(temp_a0 & ~0x20);
        func_003F7C34(D_00628EE4);
    }
}

struct S5164;
struct S69E4 {
    PAD(0, 0x7C);
    s32 unk7C;
};
extern s32 D_00628EE8;
void func_00005164(S5164 *);
s32 func_001F1170(s32, s32, s32);
s32 func_001F151C(s32, s32);
s32 func_000069E4(S69E4 *self, u8 arg1) {
    s32 temp_a0;
    s32 temp_s1;
    s32 var_a0;

    temp_s1 = D_00628EE8;
    var_a0 = 2;
    if (arg1) {
        var_a0 = 1;
    }
    func_001F1170(temp_s1, var_a0, 2);
    temp_a0 = self->unk7C;
    if (temp_a0 != -1 && func_001F151C(temp_s1, temp_a0) == 0) {
        func_00005164((S5164 *)self);
    }
    return 1;
}

struct S6A60 {
    PAD(0, 0x94);
    s8 unk94;
};
s32 func_00369D38(void *, s32);
s32 func_0036AA48(void *, s32, s32, s32);
s32 func_0043C198(s32, s32);
void func_00006A60(S6A60 *self, s32 arg1, s32 arg2) {
    if (func_00369EE8(self, arg1) != 0 || func_0043C198(arg2, func_00369D38(self, arg1)) != 0) {
        self->unk94 = (s8)(self->unk94 | 4);
    }
    func_0036AA48(self, arg1, arg2, 1);
}

extern s32 D_0062458C;
s32 func_003F4F74(void);
s32 func_00006B7C(void) {
    func_003F4F74();
    return D_0062458C;
}

extern char D_00603E30[];
extern char D_00603EC8[];
s32 func_000051B4(void *);
void func_00006BA0(void) {
    func_000051B4(D_00603E30);
    func_00437838(D_00603EC8);
}

s32 func_00006E58(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00384504(s32, s32, s32);
void func_00006EB4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 != 0) {
        var_a2 = arg1 + 0x3C;
    }
    func_00384504(arg0, var_a2, 4);
}

void func_00006EE0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 != 0) {
        var_a2 = arg1 + 0x3C;
    }
    func_00384504(var_a2, arg0, 4);
}

struct SD810 {
    s32 unk0;
};
extern s32 D_00677F14;
s32 func_0000D59C(s32, s32, void *, s32, s32, s32, s32);
s32 func_0000D810(s32 arg0, s32 arg1, SD810 *arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6) {
    s32 var_s1;

    var_s1 = -1;
    if (arg5 >= 0xC && arg6 != 0) {
        func_0000D59C(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        if (arg2 != 0) {
            var_s1 = 0xC;
            arg2->unk0 = D_00677F14;
        }
    }
    return var_s1;
}

struct SD9A8 {
    s32 unk0;
};
extern s32 D_00677F20;
s32 func_00384D3C(s32, s32, void *, s32, s32, s32, s32);
s32 func_0000D9A8(s32 arg0, s32 arg1, SD9A8 *arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6) {
    s32 var_s1;

    var_s1 = -1;
    if (arg5 >= 8 && arg6 != 0) {
        func_00384D3C(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        if (arg2 != 0) {
            var_s1 = 8;
            arg2->unk0 = D_00677F20;
        }
    }
    return var_s1;
}

struct SDDD0 {
    s32 unk0;
};
extern s32 D_00677F48;
s32 func_0000D66C(s32, s32, void *, s32, s32, s32, s32);
s32 func_0000DDD0(s32 arg0, s32 arg1, SDDD0 *arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6) {
    s32 var_s1;

    var_s1 = -1;
    if (arg5 >= 0x10 && arg6 != 0) {
        func_0000D66C(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        if (arg2 != 0) {
            var_s1 = 0x10;
            arg2->unk0 = D_00677F48;
        }
    }
    return var_s1;
}

struct SDF8C {
    s32 unk0;
};
extern s32 D_00677F58;
s32 func_0000DF8C(s32 arg0, s32 arg1, SDF8C *arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6) {
    s32 var_s1;

    var_s1 = -1;
    if (arg5 >= 0x10 && arg6 != 0) {
        func_0000D66C(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        if (arg2 != 0) {
            var_s1 = 0x10;
            arg2->unk0 = D_00677F58;
        }
    }
    return var_s1;
}

struct SE308 {
    s32 unk0;
};
extern s32 D_00677F70;
s32 func_0000E308(s32 arg0, s32 arg1, SE308 *arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6) {
    s32 var_s1;

    var_s1 = -1;
    if (arg5 >= 0xC && arg6 != 0) {
        func_0000D59C(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        if (arg2 != 0) {
            var_s1 = 0xC;
            arg2->unk0 = D_00677F70;
        }
    }
    return var_s1;
}

struct SE428 {
    PAD(0, 0x20);
    s32 unk20;
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s8 unk34;
};
extern char D_00629330[];
extern char D_00677F8C[];
s32 func_00384CB8(void *, void *);
void *func_0000E428(SE428 *self, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    func_00384CB8(self, D_00677F8C);
    self->unk28 = arg1;
    self->unk20 = 2;
    self->unk24 = (void *)D_00629330;
    self->unk30 = arg4;
    self->unk34 = (s8)arg3;
    self->unk2C = arg2;
    return self;
}

struct SE5E8 {
    PAD(0, 0x20);
    s32 unk20;
    void *unk24;
    s32 unk28;
};
extern char D_00629360[];
extern char D_00677F98[];
void *func_0000E5E8(SE5E8 *self, s32 arg1) {
    func_00384CB8(self, D_00677F98);
    self->unk28 = arg1;
    self->unk20 = 2;
    self->unk24 = (void *)D_00629360;
    return self;
}

struct SED1C {
    s32 unk0;
};
extern s32 D_00677FDC;
s32 func_0000ED1C(s32 arg0, s32 arg1, SED1C *arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6) {
    s32 var_s1;

    var_s1 = -1;
    if (arg5 >= 0xC && arg6 != 0) {
        func_0000D59C(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        if (arg2 != 0) {
            var_s1 = 0xC;
            arg2->unk0 = D_00677FDC;
        }
    }
    return var_s1;
}

struct SEE14 {
    s32 unk0;
};
s32 func_0000DC10(s32);
s32 func_002DA9B4(s32);
void func_0000EE14(SEE14 *self) {
    func_002DA9B4(*(s32 *)((char *)func_0000DC10(self->unk0) + 0x28));
}

struct SEE58 {
    s32 unk0;
};
s32 func_0000D664(s32);
void func_0000EE58(SEE58 *self) {
    func_002DA9B4(*(s32 *)((char *)func_0000D664(self->unk0) + 0x28));
}

struct SEE7C {
    s32 unk0;
};
void func_0000EE7C(SEE7C *self) {
    func_002DA9B4(*(s32 *)((char *)func_0000D664(self->unk0) + 0x28));
}

struct SEEA0 {
    s32 unk0;
};
s32 func_0000D740(s32);
s32 func_0015270C(s32);
void func_0000EEA0(SEEA0 *self) {
    func_0015270C(*(s32 *)((char *)func_0000D740(self->unk0) + 0x28));
}

struct SEEC4 {
    s32 unk0;
};
s32 func_0000DEB4(s32);
void func_0000EEC4(SEEC4 *self) {
    func_0015270C(*(s32 *)((char *)func_0000DEB4(self->unk0) + 0x2C));
}

struct SEF68 {
    s32 unk0;
};
s32 func_0000E5E0(s32);
s32 func_0000EF68(SEF68 *self) {
    return *(u8 *)((char *)func_0000E5E0(self->unk0) + 0x34) & 0xFF;
}

struct SEF8C {
    s32 unk0;
};
s32 func_0000E920(s32);
s32 func_0000EF8C(SEF8C *self) {
    return *(u8 *)((char *)func_0000E920(self->unk0) + 0x2C) & 0xFF;
}

struct SEFB0 {
    s32 unk0;
};
s32 func_0000EC18(s32);
void func_0000EFB0(SEFB0 *self) {
    func_002DA9B4(*(s32 *)((char *)func_0000EC18(self->unk0) + 0x28));
}

struct SEFF4 {
    s32 unk0;
};
s32 func_0000EE0C(s32);
void func_0000EFF4(SEFF4 *self) {
    func_002DA9B4(*(s32 *)((char *)func_0000EE0C(self->unk0) + 0x28));
}

struct SF954 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0000F954(SF954 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S6684;
struct S6684_1;
struct S6684 { s32 unk0[1]; };
struct S6684_1 { char unk0[12]; };
extern char D_005BE82C[];
s32 func_00006668(s32 arg0, void *arg1, s32 arg2);
S6684 *func_001FAFC4(void);
void func_003ED944(void *, s32, void *, ...);
void func_00006684(s32 arg0) {
    S6684_1 local;
    S6684 *value = func_001FAFC4();
    if (value) {
        for (s32 i = 0; (u32)i < 0x20u; i++) {
            func_003ED944(&local, 9, D_005BE82C, i);
            value->unk0[i] = func_00006668(arg0, &local, 0);
        }
    }
}

}
