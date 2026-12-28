/* Functions between 0x1F0000 and 0x200000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1F6BA8 {
    PAD(0, 0x10C0);
    s32 unk10C0;
    s8 unk10C4;
};
extern S1F6BA8 D_00676A40;
void func_001F6BA8(s32 arg0) {
    D_00676A40.unk10C0 = D_00676A40.unk10C0 - 1;
    D_00676A40.unk10C4 = 1;
}

struct S1F6EE8 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern char D_005DA848[];
extern char D_00610AB0[];
extern S1F6EE8 D_00610AB4;
extern s32 D_00610AC4;
extern char D_00610AC8[];
extern char D_00622CF4[];
extern void *D_00628E64;
extern char D_00660A6C[];
s32 func_003AC588(void *, void *, void *);
void func_00437838(void *);
void func_001F6EE8(void) {
    D_00610AC4 = func_003AC588(D_005DA848, D_00610AB0, D_00622CF4);
    D_00628E64 = (void *)&D_00610AB4;
    D_00610AB4.unk0 = (void *)D_00660A6C;
    D_00610AB4.unkC = 0;
    D_00610AB4.unk8 = 0;
    D_00610AB4.unk4 = 0;
    func_00437838(D_00610AC8);
}

struct S1F70B4;
struct S1F70B4_1;
struct S1F70B4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct S1F70B4_1 {
    s32 unk0;
};
s32 func_005BD03C(s32, void *);
s32 func_001F70B4(s32 arg0, S1F70B4 *arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a0;
    S1F70B4_1 sp0;

    arg1->unk0 = arg2;
    temp_v0 = func_005BD03C(8, &sp0);
    var_a0 = 1;
    if (temp_v0 == 0) {
        var_a0 = sp0.unk0;
    }
    arg1->unk4 = var_a0;
    arg1->unk8 = 1;
    arg1->unkC = 0x2F;
    arg1->unk10 = 0x31;
    arg1->unk14 = 0x30;
    arg1->unk18 = 0x2E;
    return temp_v0;
}

struct S1F7894 {
    PAD(0, 0x90);
    void *unk90;
    PAD(0x94, 0x96);
    u16 unk96;
};
extern char D_005DA890[];
void func_001F7484(void *, void *, void *);
void *func_001F7894(S1F7894 *self) {
    func_001F7484(self, &self->unk90, (char *)self + 0x88);
    if (self->unk96 != 0) {
        return self->unk90;
    }
    return D_005DA890;
}

struct S1F78E4 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    f32 unk3C;
};
extern char D_00643450[];
extern char D_0069AB5C[];
s32 func_00384CB8(void *, void *);
void *func_001F78E4(S1F78E4 *self, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    func_00384CB8(self, D_0069AB5C);
    self->unk24 = (void *)D_00643450;
    self->unk28 = 1;
    self->unk2C = 0;
    self->unk30 = arg2;
    self->unk34 = arg1;
    self->unk38 = arg3;
    self->unk3C = fparg0;
    return self;
}

struct S1F796C {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    f32 unk3C;
};
void *func_001F796C(S1F796C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00384CB8(self, D_0069AB5C);
    self->unk24 = (void *)D_00643450;
    self->unk28 = 2;
    self->unk2C = arg2;
    self->unk30 = arg1;
    self->unk34 = 0;
    self->unk38 = arg3;
    self->unk3C = 0.0f;
    return self;
}

struct S1F79EC {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    f32 unk3C;
};
void *func_001F79EC(S1F79EC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00384CB8(self, D_0069AB5C);
    self->unk24 = (void *)D_00643450;
    self->unk28 = 3;
    self->unk2C = arg2;
    self->unk30 = arg1;
    self->unk34 = arg3;
    self->unk38 = arg4;
    self->unk3C = 0.0f;
    return self;
}

struct S1F7C8C {
    s32 unk0;
};
s32 func_001F7C24(s32);
s32 func_002DA9B4(s32);
void func_001F7C8C(S1F7C8C *self) {
    func_002DA9B4(*(s32 *)((char *)func_001F7C24(self->unk0) + 0x34));
}

struct S1F7CB0 {
    s32 unk0;
};
void func_001F7CB0(S1F7CB0 *self) {
    func_002DA9B4(*(s32 *)((char *)func_001F7C24(self->unk0) + 0x38));
}

struct S1F7E0C {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
extern char D_006434A0[];
extern char D_0069AB74[];
void *func_001F7E0C(S1F7E0C *self, s32 arg1, s32 arg2) {
    func_00384CB8(self, D_0069AB74);
    self->unk24 = (void *)D_006434A0;
    self->unk28 = 1;
    self->unk2C = arg2;
    self->unk30 = arg1;
    self->unk34 = 0;
    return self;
}

struct S1F7E74 {
    PAD(0, 0x24);
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
void *func_001F7E74(S1F7E74 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00384CB8(self, D_0069AB74);
    self->unk24 = (void *)D_006434A0;
    self->unk28 = 2;
    self->unk2C = arg2;
    self->unk30 = arg1;
    self->unk34 = arg3;
    return self;
}

struct S1F80E0 {
    s32 unk0;
};
s32 func_001F8078(s32);
void func_001F80E0(S1F80E0 *self) {
    func_002DA9B4(*(s32 *)((char *)func_001F8078(self->unk0) + 0x34));
}

extern s32 D_0062458C;
s32 func_003F4F74(void);
s32 func_001F8250(void) {
    func_003F4F74();
    return D_0062458C;
}

struct S1F877C {
    s32 unk0;
};
s32 func_001F8544(s32);
void func_003B4A98(s32);
s32 func_001F877C(S1F877C *self) {
    func_003B4A98(*(s32 *)((char *)func_001F8544(self->unk0) + 0x14));
    return 0;
}

struct S1F8834 {
    s32 unk0;
};
s32 func_001F8834(S1F8834 *self) {
    return (s32)*(u16 *)((char *)*(void **)((char *)func_001F8544(self->unk0) + 0x14) + 6);
}

struct S1F8998 {
    s32 unk0;
};
s32 func_001F854C(s32);
s32 func_001F888C(s32);
s32 func_003B4B7C(s32);
void func_001F8998(S1F8998 *self) {
    func_001F854C(func_001F888C(func_003B4B7C(self->unk0)));
}

struct S1F95A4 {
    s32 unk0;
};
s32 func_001F849C(s32);
s32 func_001F9494(s32);
void func_001F95A4(S1F95A4 *self) {
    func_001F849C(func_001F9494(self->unk0));
}

extern char D_0066651C[];
s32 func_001F96B4(s32 arg0) {
    if (arg0 >= 0 && (u32)arg0 < 0x20) {
        return *(s32 *)((char *)((char *)D_0066651C + arg0 * 4));
    }
    return 0;
}

struct S1F9798 {
    s8 unk0;
};
extern char D_0069ABD8[];
void func_001F9798(s32 arg0) {
    S1F9798 *temp_a0;

    if (arg0 >= 0 && (u32)arg0 < 8) {
        temp_a0 = (S1F9798 *)((char *)D_0069ABD8 + arg0 * 8);
        temp_a0->unk0 &= ~1;
    }
}

struct S1F9848 {
    s8 unk0;
};
void func_001F9848(s32 arg0) {
    S1F9848 *temp_a0;

    if (arg0 >= 0 && (u32)arg0 < 8) {
        temp_a0 = (S1F9848 *)((char *)D_0069ABD8 + arg0 * 8);
        temp_a0->unk0 |= 2;
    }
}

struct S1F9898 {
    s8 unk0;
};
void func_001F9898(s32 arg0) {
    S1F9898 *temp_a0;

    if (arg0 >= 0 && (u32)arg0 < 8) {
        temp_a0 = (S1F9898 *)((char *)D_0069ABD8 + arg0 * 8);
        temp_a0->unk0 &= ~2;
    }
}

extern char D_0069ABD0[];
s32 func_0043C43C(void *, s32, s32);
void func_001F9C70(s32 arg0) {
    func_0043C43C(D_0069ABD0, arg0, 8);
}

extern s32 D_00629D18;
s32 func_000D2180(s32, s32, s32, s32, s32);
void func_001FA6AC(s32 arg0) {
    func_000D2180(D_00629D18, arg0, 0x28, 0, 1);
}

s32 func_002D712C(s32);
s32 func_001FADB4(s32 arg0) {
    s32 var_s0;

    var_s0 = arg0;
    if (func_002D712C(arg0) == 0) {
        var_s0 = 0;
    }
    return var_s0;
}

struct S1FBAFC {
    PAD(0, 0x14);
    s32 unk14;
    s32 unk18;
};
s32 func_003EE294(void *);
void *func_001FBAFC(S1FBAFC *self) {
    func_003EE294((char *)self + 8);
    self->unk18 = -2;
    self->unk14 = 0;
    return self;
}

struct S1FBCD0 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    PAD(0x1D, 0x1E);
    u8 unk1E;
};
void func_00200CA8(s32);
void func_00203428(s32);
void func_00204CFC(s32);
void func_00205C58(s32);
void func_001FBCD0(S1FBCD0 *self) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s0;

    if (self->unk1C != 0 && self->unk1E != 0) {
        temp_a0 = self->unk18;
        if (temp_a0 != 0) {
            func_00200CA8(temp_a0);
        }
        temp_a0_2 = self->unkC;
        if (temp_a0_2 != 0) {
            func_00204CFC(temp_a0_2);
        }
        temp_a0_3 = self->unk10;
        if (temp_a0_3 != 0) {
            func_00203428(temp_a0_3);
        }
        temp_s0 = self->unk14;
        if (temp_s0 != 0) {
            func_00205C58(temp_s0);
        }
    }
}

struct S1FC93C;
struct S1FC93C_1;
struct S1FC93C {
    PAD(0, 8);
    s32 unk8;
};
struct S1FC93C_1 {
    s8 unk0;
};
s32 func_0055B9B8(s32, void *, s32);
s32 func_001FC93C(S1FC93C *self, S1FC93C_1 *arg1, s32 arg2) {
    S1FC93C_1 *var_a4;
    s8 var_a3;

    var_a4 = arg1;
    var_a3 = var_a4->unk0;
    if (var_a3 != 0) {
        do {
            if (var_a3 >= 0x61 && var_a3 < 0x7B) {
                var_a4->unk0 = var_a3 - 0x20;
            }
            var_a4 = (S1FC93C_1 *)((char *)var_a4 + 1);
            var_a3 = var_a4->unk0;
        } while (var_a3 != 0);
    }
    if (func_0055B9B8(self->unk8, arg1, arg2) != 0) {
        return 1;
    }
    return 0;
}

struct S1FCD1C {
    PAD(0, 0x618);
    s32 unk618;
};
s32 func_001FEB7C(void);
void func_001FCD1C(S1FCD1C *self) {
    self->unk618 = func_001FEB7C() + 0xFA;
}

struct S1FD3D8 {
    PAD(0, 0x1F);
    s8 unk1F;
    s32 unk20;
};
void func_001FD3D8(S1FD3D8 *self) {
    self->unk1F = 1;
    self->unk20 = 0;
}

struct S1FD3E8 {
    PAD(0, 0x1F);
    s8 unk1F;
    s32 unk20;
};
void func_001FD3E8(S1FD3E8 *self) {
    self->unk1F = 0;
    self->unk20 = 0;
}

struct S1FD598;
struct S1FD598_1;
struct S1FD598 {
    PAD(0, 0x20);
    s32 unk20;
};
struct S1FD598_1 {
    PAD(0, 0x6E);
    s8 unk6E;
    PAD(0x6F, 0x70);
    s32 unk70;
};
extern f32 D_00611244;
extern f32 D_00611248;
void func_0006D670(s32, f32, f32);
void func_003ED7C4(void *, s32, s32);
void func_001FD598(S1FD598 *self, u8 arg1, s32 arg2, s32 arg3) {
    S1FD598_1 *temp_a0;

    func_0006D670(arg3, D_00611244, D_00611248);
    temp_a0 = (S1FD598_1 *)((char *)self + self->unk20 * 0x24);
    temp_a0->unk70 = arg3;
    temp_a0->unk6E = (s8)arg1;
    func_003ED7C4((char *)temp_a0 + 0x50, arg2, 0x1E);
    self->unk20 = self->unk20 + 1;
}

struct S1FDFC0_1;
struct S1FDFC0;
struct S1FDFC0_1 {
    PAD(0, 0x355);
    s8 unk355;
};
struct S1FDFC0 {
    PAD(0, 0x14);
    S1FDFC0_1 *unk14;
};
void func_001FDFC0(S1FDFC0 *self) {
    S1FDFC0_1 *temp_a0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        temp_a0->unk355 = 1;
    }
}

struct S1FE020 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x610);
    s32 unk610;
};
void func_001FCD48(void *);
void func_001FD62C(void *);
void func_001FD664(void *);
void func_001FE020(S1FE020 *self) {
    func_001FCD48(self);
    func_001FD62C(self);
    func_001FD664(self);
    self->unk610 = 3;
    self->unk28 = 0;
}

struct S1FE1F4 {
    PAD(0, 0x608);
    s32 unk608;
};
void func_001FE1F4(S1FE1F4 *self) {
    self->unk608 = func_001FEB7C();
}

struct S1FE21C {
    PAD(0, 0x10);
    s32 unk10;
};
void func_00203784(s32, s32);
void func_001FE21C(S1FE21C *self, u8 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        func_00203784(temp_a0, arg1);
    }
}

struct S1FE30C {
    PAD(0, 0x10);
    s32 unk10;
};
void func_00203920(s32, s32);
void func_001FE30C(S1FE30C *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk10;
    if (temp_a1 != 0) {
        func_00203920(temp_a1, arg1);
    }
}

struct S1FE340 {
    PAD(0, 0x10);
    s32 unk10;
};
void func_00202DE8(s32, s32, s32, s32, s32, s32, f32);
void func_001FE340(S1FE340 *self, u16 arg1, s32 arg2, u8 arg3, f32 fparg0) {
    s32 temp_a1;

    temp_a1 = self->unk10;
    if (temp_a1 != 0) {
        func_00202DE8(temp_a1, arg1, arg2, arg3, 1, 0, fparg0);
    }
}

struct S1FE400 {
    PAD(0, 0x10);
    s32 unk10;
};
void func_00203DEC(s32, f32);
void func_001FE400(S1FE400 *self, f32 fparg0) {
    s32 temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        func_00203DEC(temp_a0, fparg0);
    }
}

struct S1FE4B0 {
    PAD(0, 4);
    s32 unk4;
};
void func_001FE4B0(S1FE4B0 *self) {
    self->unk4 = func_001FEB7C();
}

struct S1FE4D8 {
    PAD(0, 0x18);
    s32 unk18;
};
void func_002018D4(s32, s32, s32);
void func_001FE4D8(S1FE4D8 *self, s32 arg1, s32 arg2) {
    s32 temp_a2;

    temp_a2 = self->unk18;
    if (temp_a2 != 0) {
        func_002018D4(temp_a2, arg1, arg2);
    }
}

struct S1FE898_1;
struct S1FE898;
struct S1FE898_1 {
    PAD(0, 0x30);
    u8 unk30;
};
struct S1FE898 {
    PAD(0, 0x108);
    S1FE898_1 *unk108;
};
extern S1FE898 D_006765E0;
s32 func_001FE898(s32 arg0) {
    return (s32)D_006765E0.unk108->unk30;
}

struct S1FE918 {
    PAD(0, 0x10);
    s32 unk10;
};
void func_00203B74(s32, s32, s32);
void func_001FE918(S1FE918 *self, s32 arg1, s32 arg2) {
    s32 temp_a2;

    temp_a2 = self->unk10;
    if (temp_a2 != 0) {
        func_00203B74(temp_a2, arg1, arg2);
    }
}

struct S1FE94C {
    PAD(0, 0x10);
    s32 unk10;
};
s32 func_00203C34(s32, s32);
void func_001FE94C(S1FE94C *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk10;
    if (temp_a1 != 0) {
        func_00203C34(temp_a1, arg1);
    }
}

struct S1FE980 {
    PAD(0, 0x10);
    s32 unk10;
};
void func_00203CD0(s32, s32);
void func_001FE980(S1FE980 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk10;
    if (temp_a1 != 0) {
        func_00203CD0(temp_a1, arg1);
    }
}

struct S1FD598;
extern s32 D_0062B408;
void func_001FD598(S1FD598 *, u8, s32, s32);
void func_001FEC08(s32 arg0) {
    func_001FD598((S1FD598 *)D_0062B408, 1, arg0, 0);
}

struct S1FD598;
void func_001FEC54(s32 arg0, s32 arg1) {
    func_001FD598((S1FD598 *)D_0062B408, 1, arg0, arg1);
}

struct S1FEC80 {
    s32 unk0;
    s32 unk4;
};
void func_001FEC54(s32, s32);
s32 func_002DA9AC(s32);
s32 func_001FEC80(S1FEC80 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_001FEC54(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S1FD598;
void func_001FECB8(s32 arg0, s32 arg1) {
    func_001FD598((S1FD598 *)D_0062B408, 0, arg0, arg1);
}

struct S1FECE4 {
    s32 unk0;
    s32 unk4;
};
void func_001FECB8(s32, s32);
s32 func_001FECE4(S1FECE4 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_001FECB8(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

void func_001FCD80(s32, s32, s32, s32, s32, s32, s32, s32);
void func_001FED1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_001FCD80(D_0062B408, 0, arg0, arg1, arg2, arg3, arg4, arg5);
}

struct S1FED58 {
    s32 unk0;
};
void func_001FED1C(s32, s32, s32, s32, s32, s32);
s32 func_001FED58(S1FED58 *self) {
    func_001FED1C(self->unk0, 0, 0, 0, 0, 0);
    return 0;
}

struct S1FED8C {
    s32 unk0;
    s32 unk4;
};
s32 func_001FED8C(S1FED8C *self) {
    func_001FED1C(self->unk0, self->unk4, 0, 0, 0, 0);
    return 0;
}

struct S1FEDC0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_001FEDC0(S1FEDC0 *self) {
    func_001FED1C(self->unk0, self->unk4, self->unk8, 0, 0, 0);
    return 0;
}

struct S1FEDF4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001FEDF4(S1FEDF4 *self) {
    func_001FED1C(self->unk0, self->unk4, self->unk8, self->unkC, 0, 0);
    return 0;
}

struct S1FEE38 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_001FEE38(S1FEE38 *self) {
    func_001FED1C(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, 0);
    return 0;
}

struct S1FEE80 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_001FEE80(S1FEE80 *self) {
    func_001FED1C(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, self->unk14);
    return 0;
}

void func_001FEECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_001FCD80(D_0062B408, 1, arg0, arg1, arg2, arg3, arg4, arg5);
}

struct S1FEF08 {
    s32 unk0;
};
void func_001FEECC(s32, s32, s32, s32, s32, s32);
s32 func_001FEF08(S1FEF08 *self) {
    func_001FEECC(self->unk0, 0, 0, 0, 0, 0);
    return 0;
}

struct S1FEF3C {
    s32 unk0;
    s32 unk4;
};
s32 func_001FEF3C(S1FEF3C *self) {
    func_001FEECC(self->unk0, self->unk4, 0, 0, 0, 0);
    return 0;
}

struct S1FEF70 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_001FEF70(S1FEF70 *self) {
    func_001FEECC(self->unk0, self->unk4, self->unk8, 0, 0, 0);
    return 0;
}

struct S1FEFA4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001FEFA4(S1FEFA4 *self) {
    func_001FEECC(self->unk0, self->unk4, self->unk8, self->unkC, 0, 0);
    return 0;
}

struct S1FEFE8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_001FEFE8(S1FEFE8 *self) {
    func_001FEECC(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, 0);
    return 0;
}

struct S1FF030 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_001FF030(S1FF030 *self) {
    func_001FEECC(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, self->unk14);
    return 0;
}

struct S1FF138 {
    s32 unk0;
    s32 unk4;
};
void func_001FF07C(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_001FF138(S1FF138 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_001FF07C(temp_s0, func_002DA9AC(self->unk4), 0, 0, 0, 0, 0, 0);
    return 0;
}

struct S1FF188 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001FF188(S1FF188 *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = self->unk0;
    temp_s2 = func_002DA9AC(self->unk4);
    temp_s0 = self->unk8;
    func_001FF07C(temp_s1, temp_s2, temp_s0, func_002DA9AC(self->unkC), 0, 0, 0, 0);
    return 0;
}

struct S1FF1FC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_001FF1FC(S1FF1FC *self) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;

    temp_s1 = self->unk0;
    temp_s2 = func_002DA9AC(self->unk4);
    temp_s3 = self->unk8;
    temp_s4 = func_002DA9AC(self->unkC);
    temp_s0 = self->unk10;
    func_001FF07C(temp_s1, temp_s2, temp_s3, temp_s4, temp_s0, func_002DA9AC(self->unk14), 0, 0);
    return 0;
}

void func_001FD044(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_001FF344(s32 arg0, s32 arg1) {
    func_001FD044(D_0062B408, 1, arg0, arg1, 0, 0, 0, 0, 0, 0);
}

struct S1FF388 {
    s32 unk0;
    s32 unk4;
};
void func_001FF344(s32, s32);
s32 func_001FF388(S1FF388 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_001FF344(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S1FF3E8 {
    s32 unk0;
    s32 unk4;
};
void func_001FF3C0(s32, s32);
s32 func_001FF3E8(S1FF3E8 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_001FF3C0(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S1FF49C {
    s32 unk0;
};
void func_001FF464(s32, s32, f32);
s32 func_001FF49C(S1FF49C *self) {
    func_001FF464(self->unk0, -1, 0.0f);
    return 0;
}

struct S1FF554 {
    s32 unk0;
};
void func_001FF51C(s32, s32, f32);
s32 func_001FF554(S1FF554 *self) {
    func_001FF51C(self->unk0, -1, 0.0f);
    return 0;
}

void func_001FE3DC(s32, s32);
void func_001FFB7C(u8 arg0) {
    func_001FE3DC(D_0062B408, arg0 == 0);
}

struct S1FFBA4 {
    s32 unk0;
};
void func_001FFB7C(u8);
s32 func_001FFBA4(S1FFBA4 *self) {
    func_001FFB7C((self->unk0 != 0) & 0xFF);
    return 0;
}

struct S1FFC5C {
    s32 unk0;
    s32 unk4;
};
void func_001FFC34(s32, s32);
s32 func_001FFC5C(S1FFC5C *self) {
    s32 temp_s0;

    temp_s0 = func_002DA9AC(self->unk0);
    func_001FFC34(temp_s0, func_002DA9AC(self->unk4));
    return 0;
}

struct S1FFCC4 {
    s32 unk0;
};
s32 func_001FFCA0(s32);
s32 func_001FFCC4(S1FFCC4 *self) {
    return func_001FFCA0(func_002DA9AC(self->unk0)) & 0xFF;
}

struct S1FFD14 {
    s32 unk0;
    s32 unk4;
};
void func_001FFCEC(s32, s32);
s32 func_001FFD14(S1FFD14 *self) {
    func_001FFCEC(self->unk0, self->unk4);
    return 0;
}

struct S1FFD60 {
    s32 unk0;
    s32 unk4;
};
void func_001FFD38(s32, s32);
s32 func_001FFD60(S1FFD60 *self) {
    func_001FFD38(self->unk0, self->unk4);
    return 0;
}

void func_001FEA04(s32, s32, f32, f32);
void func_001FFD84(s32 arg0, s32 arg1, s32 arg2) {
    func_001FEA04(D_0062B408, arg0, (f32)arg1, (f32)arg2);
}

struct S1FFDBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_001FFD84(s32, s32, s32);
s32 func_001FFDBC(S1FFDBC *self) {
    func_001FFD84(self->unk0, self->unk4, self->unk8);
    return 0;
}

void func_001FC9B4(s32, s32, s32, s32);
void func_001FFE84(s32 arg0) {
    func_001FC9B4(D_0062B408, arg0, 0, 1);
}

struct S1FFFC0 {
    s32 unk0;
};
s32 func_001FFF10(s32, s32, s32, s32, s32, s32);
void func_001FFFC0(S1FFFC0 *self) {
    func_001FFF10(self->unk0, 0, 0, 0, 0, 0);
}

struct S1FFFF0 {
    s32 unk0;
    s32 unk4;
};
void func_001FFFF0(S1FFFF0 *self) {
    func_001FFF10(self->unk0, self->unk4, 0, 0, 0, 0);
}

}
