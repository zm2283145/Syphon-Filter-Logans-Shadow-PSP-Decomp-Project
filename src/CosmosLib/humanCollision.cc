/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00662D90[];
void func_003844E4(void *);
struct S329E50 { PAD(0, 4); void *unk4; };
void func_00329E50(S329E50 *self, s32 flags) {
    if (self) {
        self->unk4 = D_00662D90;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006765D0[];
char *func_0032A2F8(void) { return D_006765D0; }

extern char D_0066C3F0[];
void func_0032A3DC(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0032A42C(void) {
    func_004393B0(D_0066C3F0, (void *)0xB, (void *)0xA0, (void *)func_0032A3DC, (void *)0, (void *)0);
}

extern char D_0066CAD0[];
void func_0056389C(void);
void func_0032A464(void) {
    func_004393B0(D_0066CAD0, (void *)6, (void *)0xC, (void *)func_0056389C, (void *)0, (void *)0);
}

struct S32A5C4 { f32 unk0; };
f32 func_0032A5C4(S32A5C4 *self) { return self->unk0; }

void *func_0032A5CC(void *self) { return self; }

struct S32A5D4 { PAD(0, 4); f32 unk4; };
f32 func_0032A5D4(S32A5D4 *self) { return self->unk4; }

void *func_0032A5DC(char *self) { return self + 4; }

struct S32A5E4 { PAD(0, 8); f32 unk8; };
f32 func_0032A5E4(S32A5E4 *self) { return self->unk8; }

void *func_0032A5EC(char *self) { return self + 8; }
void *func_0032A904(char *self) { return self + 0x10; }

extern char D_0067A1D0[];
char *func_0032AC18(void) { return D_0067A1D0; }

void *func_0032AD04(void *self) { return self; }
void *func_0032AD0C(char *self) { return self + 0x30; }
void *func_0032AD14(void *self) { return self; }

extern char D_005E6C88[];
char *func_0032AFD0(void) { return D_005E6C88; }

void *func_0032AFDC(char *self) { return self + 0xC; }

struct S32B048 { PAD(0, 4); f32 unk4; };
void func_0032B048(S32B048 *self, f32 value) { self->unk4 = value; }

struct S32B1E4 { PAD(0, 0x9c); f32 unk9C; };
f32 func_0032B1E4(S32B1E4 *self) { return self->unk9C; }

void *func_0032B1EC(char *self) { return self + 0x2A0; }
void func_0032B258(void) {}
void *func_0032B260(char *self) { return self + 0x90; }
void *func_0032B388(void *self) { return self; }
void *func_0032B390(char *self) { return self + 0x10; }
void *func_0032B398(char *self) { return self + 0x10; }
void func_0032B3A0(void) {}

void func_003F99F8(void *);
struct S32B3A8 { PAD(0, 0x2c); void *unk2C; };
void func_0032B3A8(S32B3A8 *self) { func_003F99F8(self->unk2C); }

extern char D_0065140C[];
struct S32CAB4 { void *unk0; };
void func_0032CAB4(S32CAB4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065140C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0032CB08(void) { return 0; }

void func_002A8BC0(void *);
struct S330960 { PAD(0, 0x348); void *unk348; };
void func_00330960(S330960 *self) { func_002A8BC0(self->unk348); }

void func_0033097C(void) {}

void func_002A83CC(void *);
struct S330A5C { PAD(0, 0x348); void *unk348; };
void func_00330A5C(S330A5C *self) { func_002A83CC(self->unk348); }

void func_002A89E4(void *);
struct S330A78 { PAD(0, 0x348); void *unk348; };
void func_00330A78(S330A78 *self) { func_002A89E4(self->unk348); }

struct S3310C8 { PAD(0, 0x10); s32 unk10; };
s32 func_003310C8(S3310C8 *self) { return self->unk10; }

struct S3312DC { PAD(0, 0x10c); f32 unk10C; };
f32 func_003312DC(S3312DC *self) { return self->unk10C; }

void func_002A950C(void *);
struct S3312E4 { PAD(0, 0x348); void *unk348; };
void func_003312E4(S3312E4 *self) { func_002A950C(self->unk348); }

void func_002A9094(void *);
struct S33260C { PAD(0, 0x348); void *unk348; };
void func_0033260C(S33260C *self) { func_002A9094(self->unk348); }

void func_002A90B0(void *);
struct S332628 { PAD(0, 0x348); void *unk348; };
void func_00332628(S332628 *self) { func_002A90B0(self->unk348); }

void func_002A85B8(void *);
struct S332A2C { PAD(0, 0x348); void *unk348; };
void func_00332A2C(S332A2C *self) { func_002A85B8(self->unk348); }

void func_002A89B4(void *);
struct S332A48 { PAD(0, 0x348); void *unk348; };
void func_00332A48(S332A48 *self) { func_002A89B4(self->unk348); }

void func_002A8A48(void *);
struct S332A64 { PAD(0, 0x348); void *unk348; };
void func_00332A64(S332A64 *self) { func_002A8A48(self->unk348); }

void func_002A9B74(void *);
struct S332AA0 { PAD(0, 0x348); void *unk348; };
void func_00332AA0(S332AA0 *self) { func_002A9B74(self->unk348); }

struct S332D68 { PAD(0, 0x101); s8 unk101; };
s32 func_00332D68(S332D68 *self) { return self->unk101 & 1; }

void *func_00335CC8(char *self) { return self + 0x50; }

struct S3366AC { PAD(0, 0x158); s8 bits : 4; s8 flag : 1; };
void func_003366AC(S3366AC *self, u8 value) { self->flag = value; }

struct S3366D0 { PAD(0, 0x158); s8 bits : 7; s8 flag : 1; };
void func_003366D0(S3366D0 *self, u8 value) { self->flag = value; }

void *func_003366F4(char *self) { return self + 0x30; }
void *func_003366FC(char *self) { return self + 0xC0; }
void *func_00336704(char *self) { return self + 0x70; }

struct S33670C { PAD(0, 0x159); s8 unk159; };
s32 func_0033670C(S33670C *self) { return self->unk159 & 1; }

extern s32 D_006A3718;
s32 func_00336B10(void) { return D_006A3718; }

void *func_00336C5C(void *self) { return self; }

void *func_00336C5C(void *);
struct S337704_0 { PAD(0, 0x28); s32 unk28; };
struct S337704 { void *unk0; };
s32 func_00337704(S337704 *self) { return ((S337704_0 *)func_00336C5C(self->unk0))->unk28; }

extern char D_00662DD4[];
void func_00384CF0(void *, s32);
struct S563920 { PAD(0, 0x24); void *unk24; };
void func_00563920(S563920 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00662DD4;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C44C[];
struct S56397C { PAD(0, 0x24); void *unk24; };
void func_0056397C(S56397C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662E04[];
struct S563A48 { PAD(0, 0x24); void *unk24; };
void func_00563A48(S563A48 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00662E04;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005E69B4[];
extern char D_005E69C8[];
extern char D_006147B0[];
extern char D_006147C8[];
extern s32 D_0068701C;
extern s32 D_00687020;
s32 func_003ACBEC(void *, void *, s32);
void func_00329FF8(void) {
    D_00687020 = func_003ACBEC(D_005E69B4, D_006147B0, 2);
    D_0068701C = func_003ACBEC(D_005E69C8, D_006147C8, 6);
}

f32 func_0032A0A0(s32 arg0, f32 fparg0) {
    return fparg0 * fparg0;
}

f32 func_0032A260(f32 fparg0, f32 fparg1, f32 fparg2) {
    return fparg0 + (fparg1 - fparg0) * fparg2;
}

struct S32A5F4 {
    PAD(0, 0xC);
    f32 unkC;
};
void *func_0032A5F4(S32A5F4 *self) {
    self->unkC = 1.0f;
    return self;
}

struct S32A608 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void *func_0032A608(S32A608 *self, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    self->unk0 = fparg0;
    self->unk4 = fparg1;
    self->unk8 = fparg2;
    self->unkC = fparg3;
    return self;
}

struct S32A620 {
    PAD(0, 4);
    f32 unk4;
};
void *func_0032A620(S32A620 *self, s32 arg1, f32 fparg0) {
    self->unk4 = fparg0;
    return self;
}

struct S32A62C {
    PAD(0, 8);
    f32 unk8;
};
void *func_0032A62C(S32A62C *self, f32 fparg0) {
    self->unk8 = fparg0;
    return self;
}

s32 func_0032A824(s32, s32, s32);
void func_0032A90C(s32 arg0, s32 arg1) {
    func_0032A824(arg0, arg1, arg1 + 0x10);
}

struct S32B1F4 {
    PAD(0, 0x70);
    s32 unk70;
};
s32 func_0032B1F4(S32B1F4 *self) {
    return self->unk70 != 0;
}

struct S32B490 {
    PAD(0, 0x284);
    s32 unk284;
};
s32 func_0032B490(S32B490 *self) {
    return self->unk284 == 3;
}

struct S32C9F8 {
    PAD(0, 4);
    s8 unk4;
};
void func_0032C9F8(S32C9F8 *self, u8 arg1) {
    self->unk4 = (s8)arg1;
}

struct S32CA98 {
    PAD(0, 4);
    s8 unk4;
};
void func_0032CA98(S32CA98 *self, u8 arg1) {
    self->unk4 = (s8)arg1;
}

struct S32CAE8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_0032CAE8(s32 arg0, S32CAE8 *arg1) {
    arg1->unk0 = 0.0f;
    arg1->unk4 = 1.0f;
    arg1->unk8 = 0.0f;
    arg1->unkC = 0.0f;
}

extern s8 D_00614830;
void func_003307C0(u8 arg0, s32 arg1) {
    D_00614830 = arg0;
}

extern s8 D_00614831;
void func_003307D0(u8 arg0) {
    D_00614831 = arg0;
}

struct S330984 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x348);
    s32 unk348;
    s32 unk34C;
};
void func_002A8384(s32, s32);
void func_00330984(S330984 *self) {
    if (self->unk34C == 0) {
        func_002A8384(self->unk348, self->unk10 + 0x1C8);
    }
    self->unk34C = self->unk34C + 1;
}

struct S3309C8 {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x348);
    s32 unk348;
    s32 unk34C;
};
void func_002A83A8(s32, s32);
void func_003309C8(S3309C8 *self) {
    s32 temp_a2;

    temp_a2 = self->unk34C - 1;
    self->unk34C = temp_a2;
    if (temp_a2 == 0) {
        func_002A83A8(self->unk348, self->unk10 + 0x1C8);
    }
}

f32 func_00330A54(f32 fparg0) {
    return fparg0;
}

struct S330CD4 {
    PAD(0, 0x30);
    s32 unk30;
};
s32 func_00330CD4(S330CD4 *self, s32 arg1) {
    return self->unk30 == arg1;
}

struct S33110C {
    PAD(0, 0x100);
    s8 unk100;
};
s32 func_0033110C(S33110C *self) {
    return (self->unk100 & 2) != 0;
}

f32 func_003317E0(f32 fparg0) {
    return fparg0;
}

struct S331950;
struct S331950_1;
struct S331950 {
    PAD(0, 0x100);
    s8 unk100;
};
struct S331950_1 {
    s8 unk0;
};
void func_00331950(S331950 *self) {
    S331950_1 *var_a2;
    void *temp_a1;

    var_a2 = (S331950_1 *)((char *)self + 0x3E0);
    temp_a1 = (void *)((char *)self + 0x10F0);
    if ((char *)var_a2 != (char *)temp_a1) {
        do {
            var_a2->unk0 = 0;
            var_a2 = (S331950_1 *)((char *)var_a2 + 0xB0);
        } while ((char *)var_a2 != (char *)temp_a1);
    }
    self->unk100 = (s8)(self->unk100 & ~1);
}

s32 func_00331FA0(s32, s32, s32, s32);
s32 func_00332278(s32 arg0, s32 arg1) {
    return func_00331FA0(arg0, arg1, 0xD, 0x12);
}

s32 func_00332298(s32 arg0, s32 arg1) {
    return func_00331FA0(arg0, arg1, 0xC, 0x11);
}

s32 func_003322B8(s32 arg0, s32 arg1) {
    return func_00331FA0(arg0, arg1, 0xB, 0x10);
}

s32 func_003322D8(s32 arg0, s32 arg1) {
    return func_00331FA0(arg0, arg1, 0xE, 0x13);
}

struct S332A08 {
    PAD(0, 0x19);
    s8 unk19;
};
void func_003327BC(void *, s32);
void func_00332A08(S332A08 *self, u8 arg1) {
    self->unk19 = 1;
    func_003327BC(self, arg1);
}

struct S332A80 {
    PAD(0, 0x348);
    s32 unk348;
};
void func_002A9424(s32, s32);
void func_00332A80(S332A80 *self) {
    func_002A9424(self->unk348, 1);
}

struct S33324C {
    PAD(0, 0x10);
    s32 unk10;
};
s32 func_003E124C(s32, s32);
s32 func_0033324C(S33324C *self) {
    return func_003E124C(self->unk10, 0xE);
}

struct S334244 {
    PAD(0, 0x108);
    s32 unk108;
};
void func_002B7210(s32, s32, s32, s32, s32);
void func_002B7398(s32, s32, s32);
void func_002B805C(s32, s32);
void func_00334244(S334244 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_002B7210(arg1, arg3, arg4, 0, 0);
    func_002B7398(arg1, 0, self->unk108);
    func_002B805C(arg1, arg2);
}

struct S3342B0 {
    PAD(0, 0x158);
    s32 unk158;
};
void func_003342B0(S3342B0 *self, s32 arg1) {
    self->unk158 = (self->unk158 & ~0xF) | (arg1 & 0xF);
}

struct S3342CC {
    PAD(0, 0x140);
    f32 unk140;
    f32 unk144;
    f32 unk148;
    f32 unk14C;
};
void func_003342CC(S3342CC *self, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    self->unk140 = fparg0;
    self->unk144 = fparg1;
    self->unk148 = fparg2;
    self->unk14C = fparg3;
}

struct S3342E0;
struct S3342E0_1;
struct S3342E0 {
    PAD(0, 0x108);
    s32 unk108;
};
struct S3342E0_1 {
    PAD(0, 0x140);
    f32 unk140;
    f32 unk144;
    f32 unk148;
    f32 unk14C;
    PAD(0x150, 0x158);
    s32 unk158;
};
void func_002B8C14(void *, s32, s32, s32, s32, s32, f32);
void func_002BC190(void *, s32, s32);
void func_003342E0(S3342E0 *self, S3342E0_1 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    func_002B8C14(arg1, arg2, arg3, arg4, 0, 0, fparg0);
    arg1->unk140 = 0.05f;
    arg1->unk144 = 0.05f;
    arg1->unk148 = 0.0f;
    arg1->unk14C = fparg0;
    arg1->unk158 = (arg1->unk158 & ~0xF) | 1;
    func_002BC190(arg1, 0, self->unk108);
}

struct S3344C8 {
    s32 unk0;
};
s32 func_003344C8(S3344C8 *self) {
    return self->unk0 != 0;
}

struct S335388 {
    PAD(0, 0x101);
    s8 unk101;
};
s32 func_00335388(S335388 *self) {
    return (((self->unk101 & 2) != 0) & 0xFF) == 0;
}

struct S335CB8 {
    s8 unk0;
    s8 unk1;
};
void *func_00335CB8(S335CB8 *self) {
    self->unk0 = 0;
    self->unk1 = 0;
    return self;
}

extern s32 D_006A3720;
s32 func_002DA8AC(void);
s32 func_00384DA8(void);
void func_003ABC90(s32, s32);
void func_003ABCB4(s32, s32);
void func_00336C0C(void) {
    s32 temp_s1;

    temp_s1 = D_006A3720;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_00384DA8()));
    func_003ABCB4(*(s32 *)((char *)func_002DA8AC()), D_006A3720);
}

extern f32 D_00614914;
s32 func_002B2B88(s32);
s32 func_00336C64(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 1;
    if (*(f32 *)((char *)func_002B2B88(arg2) + 8) < D_00614914) {
        var_s0 = 0;
    }
    return var_s0;
}

struct S33754C {
    f32 unk0;
};
void func_003374AC(void *, void *, void *, s32, f32, f32, f32, f32, f32, f32);
f32 func_0033754C(u8 arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    s32 sp0[1];
    s32 sp4[1];
    S33754C sp8;

    func_003374AC(sp0, sp4, &sp8, arg0, fparg0, fparg1, fparg2, fparg3, fparg4, fparg5);
    return sp8.unk0;
}

struct S337724 {
    s32 unk0;
};
s32 func_00337724(S337724 *self) {
    return *(u8 *)((char *)(s32)func_00336C5C((void *)self->unk0) + 0x2C) & 0xFF;
}

}
