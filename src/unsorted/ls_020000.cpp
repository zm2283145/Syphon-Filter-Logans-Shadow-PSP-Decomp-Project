/* Functions between 0x020000 and 0x030000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2312C_1;
struct S2312C;
struct S2312C_1 {
    PAD(0, 0x67);
    u8 unk67;
};
struct S2312C {
    PAD(0, 4);
    S2312C_1 *unk4;
    PAD(8, 0x14);
    s32 unk14;
};
extern s32 D_00629D18;
s32 func_000D2180(s32, void *, s32, s32, s32);
void func_0036ED00(void *, s32, f32);
void func_0002312C(S2312C *self) {
    S2312C_1 *temp_a0;

    temp_a0 = self->unk4;
    if (temp_a0 != 0) {
        func_0036ED00(temp_a0, 0, 0.5f);
        if (((s32)self->unk4->unk67 < 1) & 0xFF && func_000D2180(D_00629D18, self, self->unk14, 0, 0) == 0) {
            self->unk4 = 0;
        }
    } else {
        func_000D2180(D_00629D18, self, self->unk14, 0, 0);
    }
}

struct S235E8 {
    s32 unk0;
    s32 unk4;
};
void func_0036E438(s32);
s32 func_003844E4(void *);
void func_000235E8(S235E8 *self, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;

    if (self != 0) {
        temp_a0 = self->unk0;
        if (temp_a0 != 0) {
            func_0036E438(temp_a0);
        }
        temp_a0_2 = self->unk4;
        if (temp_a0_2 != 0) {
            func_0036E438(temp_a0_2);
        }
        self->unk0 = 0;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S235E8;
struct S242AC {
    PAD(0, 0x24);
    void *unk24;
};
extern char D_0062A1F4[];
void func_00022DB4(void *, s32);
void func_000235E8(S235E8 *, s32);
void func_000242AC(S242AC *self, s32 arg1) {
    if (self != 0) {
        self->unk24 = (void *)D_0062A1F4;
        func_000235E8((S235E8 *)((char *)self + 0x2C), 2);
        func_00022DB4(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S235E8;
struct S248F8 {
    PAD(0, 0x24);
    void *unk24;
};
extern char D_0062A23C[];
void func_000248F8(S248F8 *self, s32 arg1) {
    if (self != 0) {
        self->unk24 = (void *)D_0062A23C;
        func_000235E8((S235E8 *)((char *)self + 0x38), 2);
        func_00022DB4(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S235E8;
struct S24C90 {
    PAD(0, 0x24);
    void *unk24;
};
extern char D_0062A284[];
void func_00024C90(S24C90 *self, s32 arg1) {
    if (self != 0) {
        self->unk24 = (void *)D_0062A284;
        func_000235E8((S235E8 *)((char *)self + 0x38), 2);
        func_00022DB4(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2312C;
struct S25998_1;
struct S25998;
struct S25998_1 {
    PAD(0, 0x67);
    u8 unk67;
};
struct S25998 {
    PAD(0, 0x28);
    S25998_1 *unk28;
};
void func_0002312C(S2312C *);
void func_00025998(S25998 *self) {
    S25998_1 *temp_a1;

    temp_a1 = self->unk28;
    if (temp_a1 != 0) {
        if (((s32)temp_a1->unk67 < 1) & 0xFF) {
            func_0002312C((S2312C *)self);
        }
    } else {
        func_0002312C((S2312C *)self);
    }
}

struct S235E8;
struct S26098 {
    PAD(0, 0x24);
    void *unk24;
};
extern char D_0062A3EC[];
void func_00026098(S26098 *self, s32 arg1) {
    if (self != 0) {
        self->unk24 = (void *)D_0062A3EC;
        func_000235E8((S235E8 *)((char *)self + 0x2C), 2);
        func_00022DB4(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S28F18 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_0062A5AC[];
extern char D_0064D590[];
void func_002D8C70(void *, s32);
void func_002DD50C(void *);
void func_00028F18(S28F18 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0062A5AC;
        func_002DD50C(self);
        self->unk10 = (void *)D_0064D590;
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2C6AC {
    s32 unk0;
};
s32 func_0002BC10(s32);
s32 func_0002C534(s32);
s32 func_002DA9AC(s32);
void func_0002C6AC(S2C6AC *self) {
    func_0002C534(func_0002BC10(func_002DA9AC(self->unk0)));
}

struct S2C6D8;
struct S2C6D8_1;
struct S2C6D8 {
    s32 unk0;
};
struct S2C6D8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0002C52C(s32);
s32 func_0002C6D8(S2C6D8 *self) {
    VEntry *entry;
    S2C6D8_1 *temp_v0;

    temp_v0 = (S2C6D8_1 *)func_0002C52C(self->unk0);
    entry = &temp_v0->unk10[92];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S2C710;
struct S2C710_1;
struct S2C710 {
    s32 unk0;
};
struct S2C710_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0002C710(S2C710 *self) {
    VEntry *entry;
    S2C710_1 *temp_v0;

    temp_v0 = (S2C710_1 *)func_0002C52C(self->unk0);
    entry = &temp_v0->unk10[93];
    ((void (*)(void *))entry->func)((char *)temp_v0 + entry->adjust);
    return 0;
}

struct S2CE10 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x50);
    s32 unk50;
};
extern char D_005C077C[];
extern char D_0062AD74[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_0002CE10(S2CE10 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0062AD74;
        if (self->unk50 != 0) {
            func_003841C4(D_005C077C, 0x50);
            func_003841F4(self->unk50);
            self->unk50 = 0;
        }
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00604298;
void func_0002D0C4(s32 arg0) {
    D_00604298 = arg0;
}

struct S2E230 {
    PAD(0, 0x48);
    f32 unk48;
};
extern s32 D_0062914C;
void func_00231760(s32, s32, f32);
void func_0002E230(S2E230 *self) {
    self->unk48 = 1.0f;
    func_00231760(D_0062914C, 2, 1.0f);
}

struct S2FBB4 {
    PAD(0, 0x1C);
    s32 unk1C;
};
extern s32 D_00628E60;
extern void *D_00629D80;
s32 func_00139688(s32, s32);
void func_0002FBB4(s32 arg0) {
    if (((S2FBB4 *)D_00629D80)->unk1C == 0) {
        func_00139688(D_00628E60, arg0);
    }
}

struct S2FC84 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_001344E8(s32, s32);
void func_0002FC84(s32 arg0) {
    if (((S2FC84 *)D_00629D80)->unk1C == 0) {
        func_001344E8(D_00628E60, arg0);
    }
}

}
