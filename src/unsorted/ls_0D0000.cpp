/* Functions between 0x0D0000 and 0x0E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "inline.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00629D18;
f32 func_000CD948(void *);
s32 func_000D00B4(s32 arg0) {
    if (func_000CD948((void *)D_00629D18) <= 0.0f) {
        return 1;
    }
    return 0;
}

struct SD159C {
    PAD(0, 0x150);
    s32 unk150;
};
void func_000D1500(s32, f32);
void func_000D159C(SD159C *self, s32 arg1, f32 fparg0) {
    s32 var_s1;

    var_s1 = self->unk150;
    if (var_s1 != 0) {
        func_000D1500(var_s1, func_000CD948(self));
        var_s1 = self->unk150;
    }
    func_000D1500(var_s1, func_000CD948(self));
}

struct SD1660 {
    PAD(0, 0x150);
    s32 unk150;
};
void func_000D15F8(s32, f32);
void func_000D1660(SD1660 *self, s32 arg1, f32 fparg0) {
    s32 var_s1;

    var_s1 = self->unk150;
    if (var_s1 != 0) {
        func_000D15F8(var_s1, func_000CD948(self));
        var_s1 = self->unk150;
    }
    func_000D15F8(var_s1, func_000CD948(self));
}

struct SD4050 {
    s32 unk0;
};
void func_000D4028(s32, s32);
s32 func_000D4050(SD4050 *self) {
    func_000D4028(self->unk0, 0);
    return 0;
}

struct SD4074 {
    s32 unk0;
    s32 unk4;
};
s32 func_002DA9AC(s32);
s32 func_000D4074(SD4074 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_000D4028(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

extern s32 D_00608898;
void func_000D40AC(s32 arg0) {
    D_00608898 = arg0;
}

void func_000CEAF8(s32);
void func_000CEC70(s32, s32);
void func_000D4220(s32 arg0) {
    func_000CEC70(D_00629D18, arg0);
    func_000CEAF8(D_00629D18);
}

struct SD4294 {
    s32 unk0;
};
void func_000D4274(s32);
s32 func_000D4294(SD4294 *self) {
    func_000D4274((self->unk0 != 0) & 0xFF);
    return 0;
}

struct SD42EC {
    s32 unk0;
};
void func_000D42BC(s32);
s32 func_000D42EC(SD42EC *self) {
    func_000D42BC((self->unk0 != 0) & 0xFF);
    return 0;
}

void func_000CF5BC(s32, s32, s32);
void func_000D4314(u8 arg0) {
    if (D_00629D18 != 0) {
        func_000CF5BC(D_00629D18, arg0, 1);
    }
}

struct SD4344 {
    s32 unk0;
};
void func_000D4314(u8);
s32 func_000D4344(SD4344 *self) {
    func_000D4314((self->unk0 != 0) & 0xFF);
    return 0;
}

void func_000D08D0(s32, s32);
void func_000D436C(s32 arg0) {
    if (D_00629D18 != 0) {
        func_000D08D0(D_00629D18, arg0);
    }
}

struct SD88B0 {
    void *unk0;
};
extern char D_00638490[];
void *func_000D88B0(SD88B0 *self) {
    self->unk0 = (void *)D_00638490;
    return self;
}

extern f32 D_006088F8;
void func_000D8CB8(void) {
    D_006088F8 = 32.0f;
}

struct SD9580 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x40);
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    f32 unk58;
};
extern char D_006386F8[];
s32 func_000D8F28(void *, s32);
void *func_000D9580(SD9580 *self, s32 arg1) {
    func_000D8F28(self, arg1);
    self->unk4 = (void *)D_006386F8;
    self->unk40 = 0;
    self->unk4C = 0;
    self->unk44 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0.0f;
    return self;
}

struct SDA604 {
    PAD(0, 0x50);
    s32 unk50;
    u8 unk54;
    PAD(0x55, 0x58);
    f32 unk58;
};
extern char D_005CEB28[];
s32 func_000DAA90(void);
void func_003F3360(s32, void *);
void func_003F34B4(s32, f32, f32);
void func_000DA604(SDA604 *self) {
    f32 var_f12;
    s32 temp_v0;

    if (self->unk54 == 0 && self->unk50 != 0) {
        temp_v0 = func_000DAA90();
        var_f12 = (f32)temp_v0;
        if (temp_v0 < 0) {
            var_f12 += 4294967296.0f;
        }
        self->unk58 = var_f12 + 3000.0f;
        func_003F3360(self->unk50, D_005CEB28);
        func_003F34B4(self->unk50, 1.0f, 0.5f);
    }
}

struct SDA750 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000DA750(SDA750 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct SDA88C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_000DA88C(SDA88C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct SDA8EC {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x44);
    u8 unk44;
};
void func_000DA8EC(SDA8EC *self) {
    VEntry *entry;

    if (self->unk44 != 0) {
        entry = &self->unk10[92];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct SDA924 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x84);
    s8 unk84;
    s8 unk85;
    s8 unk86;
    s8 unk87;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
    s8 unk8B;
    s8 unk8C;
    PAD(0x8D, 0x90);
    s32 unk90;
    s32 unk94;
    PAD(0x98, 0x9C);
    s32 unk9C;
};
extern char D_00638770[];
s32 func_0036F540(void *, s32, s32, s32);
void *func_000DA924(SDA924 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0036F540(self, arg1, arg2, 0);
    self->unk10 = (void *)D_00638770;
    self->unk84 = 0;
    self->unk85 = 0;
    self->unk86 = 0;
    self->unk87 = 0;
    self->unk88 = 0;
    self->unk89 = 0;
    self->unk8A = 0;
    self->unk8B = 0;
    self->unk8C = 1;
    self->unk90 = 0;
    self->unk94 = arg3;
    self->unk9C = arg4;
    if (arg4 != 0) {
        self->unk8A = 1;
    }
    return self;
}

struct SDAA0C;
struct SDAA0C_1;
struct SDAA0C {
    PAD(0, 0x84);
    u8 unk84;
    s8 unk85;
};
struct SDAA0C_1 {
    PAD(0, 0x18);
    f32 unk18;
};
void func_00022E8C(void *);
s32 func_000D203C(s32, s32, s32);
s32 func_002DD79C(void *);
void func_000DAA0C(SDAA0C *self) {
    s32 temp_v0;
    SDAA0C_1 *temp_v0_2;

    if (self->unk84 != 0) {
        temp_v0 = func_002DD79C((char *)self + 0x48);
        if (temp_v0 != 0) {
            temp_v0_2 = (SDAA0C_1 *)func_000D203C(D_00629D18, temp_v0, 0x70);
            if (temp_v0_2 != 0) {
                func_00022E8C(temp_v0_2);
                temp_v0_2->unk18 = 1.0f;
                self->unk85 = 1;
            }
        }
    }
}

struct SDAA9C {
    s32 unk0;
    s32 unk4;
};
void func_000D8CCC(s32, s32);
s32 func_000DAA9C(SDAA9C *self) {
    func_000D8CCC(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

struct SDAADC {
    s32 unk0;
    s32 unk4;
};
void func_000D8D14(s32, s32);
s32 func_000DAADC(SDAADC *self) {
    func_000D8D14(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

extern char D_00608950[];
void func_000DBC08(void *, s32, s32, s32, s32, f32);
void func_000DBC5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    func_000DBC08(D_00608950, arg0, arg1, arg2, arg3, fparg0);
}

extern char D_006089F0[];
extern s8 D_00608A90;
void func_000DBCCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    D_00608A90 = 1;
    func_000DBC08(D_006089F0, arg0, arg1, arg2, arg3, fparg0);
}

extern s8 D_00608A9C;
void func_000DBD48(u8 arg0) {
    D_00608A9C = arg0;
}

struct SDC0C8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000DC0C8(SDC0C8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct SDC720 {
    PAD(0, 4);
    s32 unk4;
};
extern u8 D_00608ADC;
void func_0036FAEC(s32, f32);
s32 func_003844E4(void *);
void func_003EE020(void *, s32);
void func_000DC720(SDC720 *self, s32 arg1) {
    if (self != 0) {
        if (D_00608ADC != 0) {
            func_0036FAEC(self->unk4, 0.0f);
        }
        func_003EE020((char *)self + 0x2C, 2);
        func_003EE020((char *)self + 0x20, 2);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SD0AE8_2;
struct SD0AE8;
struct SD0AE8_1;
struct SD0AE8_2 { s32 unk0; };
struct SD0AE8 {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
    void *unk28;
};
struct SD0AE8_1 {
    u8 unk0;
    PAD(1, 4);
    s32 unk4;
    u8 unk8;
    PAD(9, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
    void *unk28;
};
extern char D_005CE470[];
s32 func_002D8290(void *);
void func_0036E62C(void *, void *);
void func_0036EB04(void *, void *);
void func_000D0AE8(SD0AE8 *self, SD0AE8_1 *arg1) {
    SD0AE8_2 local;
    if (arg1) {
        self->unk0 = arg1->unk0;
        self->unk4 = arg1->unk4;
        self->unk8 = arg1->unk8;
        self->unkC = arg1->unkC;
        self->unk10 = arg1->unk10;
        self->unk14 = arg1->unk14;
        self->unk18 = arg1->unk18;
        void *value = self->unk24;
        self->unk1C = arg1->unk1C;
        self->unk20 = arg1->unk20;
        func_0036EB04(value, arg1->unk24);
        void *value3 = self->unk24;
        void *value2;
        if (notEqual(self->unk4 + 1, 0)) {
            local.unk0 = self->unk4;
            value2 = (void *)func_002D8290(&local);
        } else {
            value2 = (void *)D_005CE470;
        }
        func_0036E62C(value3, value2);
        func_0036EB04(self->unk28, arg1->unk28);
    }
}

}
