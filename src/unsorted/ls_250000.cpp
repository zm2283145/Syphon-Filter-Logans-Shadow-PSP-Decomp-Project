/* Functions between 0x250000 and 0x260000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_00251CA8(s32);
s32 func_00251F30(s32 arg0) {
    func_00251CA8(arg0);
    return 1;
}

s32 func_00251F50(s32 arg0) {
    func_00251CA8(arg0);
    return 1;
}

struct S254C44 {
    s8 unk0;
};
void func_00254C44(s32 arg0, S254C44 *arg1) {
    arg1->unk0 = 0;
}

struct S254E84 {
    PAD(0, 0x10);
    u8 unk10;
};
s32 func_00254E84(S254E84 *self) {
    return self->unk10 == 0;
}

struct S2551D4 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    s32 unk18;
};
extern char D_00648118[];
void *func_002551D4(S2551D4 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unk10 = 0;
    self->unkC = (void *)D_00648118;
    self->unk14 = 0;
    self->unk18 = 0;
    return self;
}

extern char D_005E0120[];
extern f32 D_00612B88;
extern s32 D_00612B8C;
extern char D_00612B90[];
extern char D_00622CE8[];
s32 func_003AC588(void *, void *, void *);
void func_00255788(void) {
    D_00612B88 = 32.0f;
    D_00612B8C = func_003AC588(D_005E0120, D_00612B90, D_00622CE8);
}

struct S25586C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0025586C(S25586C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S255990 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00255990(S255990 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2559EC_1;
struct S2559EC;
struct S2559EC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2559EC {
    PAD(0, 0x4C);
    S2559EC_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_002559EC(S2559EC *self) {
    VEntry *entry;
    s32 var_v0;
    S2559EC_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S255A54 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00255A54(S255A54 *self) {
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

struct S255C38 {
    s8 unk0;
};
void func_00255C38(s32 arg0, S255C38 *arg1) {
    arg1->unk0 = 0;
}

extern s32 D_00629144;
void func_000644E8(s32);
s32 func_00215B40(s32, s32, s32);
void func_00255D08(s32 arg0) {
    func_000644E8(arg0);
    func_00215B40(D_00629144, arg0, 0);
}

struct S256318 {
    PAD(0, 0x78);
    s32 unk78;
};
extern S256318 *D_00628ED0;
s32 func_00256318(void) {
    s32 temp_a0;

    temp_a0 = D_00628ED0->unk78;
    if (temp_a0 == 0x11 || temp_a0 == 0xF) {
        return 1;
    }
    return 0;
}

struct S25638C_1;
struct S25638C;
struct S25638C_1 {
    PAD(0, 0x1A4);
    s32 unk1A4;
};
struct S25638C {
    PAD(0, 0x94);
    S25638C_1 *unk94;
};
extern char D_006788B0[];
void *func_0025638C(S25638C *self) {
    s32 temp_a0;

    temp_a0 = self->unk94->unk1A4;
    if (temp_a0 != 0) {
        return (void *)(temp_a0 + 0x490);
    }
    return D_006788B0;
}

struct S256494 {
    PAD(0, 0xAC);
    u8 unkAC;
};
s32 func_00215418(s32, void *);
void func_002DD50C(void *);
void func_003EEEDC(void *, f32);
void func_00256494(S256494 *self) {
    if (self->unkAC == 0) {
        func_00215418(D_00629144, self);
        func_002DD50C(self);
        func_003EEEDC(self, 1.0f);
        self->unkAC = 1;
    }
}

struct S2565B8;
struct S2565B8_1;
struct S2565B8 {
    PAD(0, 0x10);
    void *unk10;
};
struct S2565B8_1 {
    PAD(0, 0xD0);
    s32 unkD0;
};
extern S2565B8_1 *D_00629D18;
extern char D_006486A0[];
void func_000DE99C(s32, void *);
s32 func_00255D40(void *, s32, s32, s32, s32, s32, s32);
void *func_002565B8(S2565B8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_00255D40(self, arg1, arg2, arg3, arg4, arg5, arg6);
    self->unk10 = (void *)D_006486A0;
    func_000DE99C(D_00629D18->unkD0, self);
    return self;
}

struct S256668_2;
struct S256668_1;
struct S256668;
struct S256668_2 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S256668_1 {
    PAD(0, 0x3C);
    S256668_2 *unk3C;
};
struct S256668 {
    S256668_1 *unk0;
};
s32 func_002DA474(s32, void *);
s32 func_00256668(s32 arg0, S256668 *arg1) {
    VEntry *entry;
    s32 var_s2;
    S256668_2 *temp_a0;
    S256668_1 *temp_s2;

    temp_s2 = arg1->unk0;
    if (temp_s2 != 0) {
        temp_a0 = temp_s2->unk3C;
        var_s2 = 0;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk10[22];
            if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
                var_s2 = 1;
            }
        }
        if (!(var_s2 & 0xFF)) {
            goto block_5;
        }
        return 0;
    }
block_5:
    return func_002DA474(arg0, arg1);
}

struct S2567D4 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_002567D4(S2567D4 *self) {
    return self->unk1C > 0;
}

struct S256940 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E01D0[];
void func_003ED944(s32, s32, void *, ...);
void func_00256940(S256940 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E01D0, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S2569C4 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_002569C4(S2569C4 *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S256B10 {
    PAD(0, 0xC);
    VEntry *unkC;
    PAD(0x10, 0x1C);
    s32 unk1C;
};
s32 func_00256B10(S256B10 *self) {
    VEntry *entry;
    s32 temp_v0;

    entry = &self->unkC[38];
    temp_v0 = ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
    if (temp_v0 > 0) {
        self->unk1C = self->unk1C + temp_v0;
    }
    return temp_v0 > 0;
}

struct S256B64 {
    void *unk0;
};
extern char D_005E01D4[];
s32 func_002D712C(void *);
s32 func_00439B78(s32, s32, ...);
void func_00256B64(S256B64 *self, s32 arg1) {
    s32 temp_s0;

    temp_s0 = func_002D712C(D_005E01D4);
    func_00439B78(arg1, temp_s0, func_002D712C(self->unk0));
}

struct S256C20 {
    s32 unk0;
    PAD(4, 0xC);
    VEntry *unkC;
};
s32 func_00256C20(S256C20 *self, s32 arg1, s32 arg2) {
    VEntry *entry;

    if (arg1 == self->unk0) {
        entry = &self->unkC[44];
        return ((s32 (*)(void *, s32, void *))entry->func)((char *)self + entry->adjust, arg2, self);
    }
    return 0;
}

extern char D_005E0200[];
extern f32 D_00612BC0;
extern void *D_0069CB3C;
void func_00257430(void) {
    D_00612BC0 = 32.0f;
    D_0069CB3C = (void *)D_005E0200;
}

struct S2577EC {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002577EC(S2577EC *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S257910 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00257910(S257910 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S257D90_1;
struct S257D90;
struct S257D90_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S257D90 {
    PAD(0, 0x4C);
    S257D90_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_00257D90(S257D90 *self) {
    VEntry *entry;
    s32 var_v0;
    S257D90_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S257DF8 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00257DF8(S257DF8 *self) {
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

struct S2583A8 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_002583A8(S2583A8 *self) {
    return self->unk1C > 0;
}

struct S258514 {
    PAD(0, 0xC);
    VEntry *unkC;
};
extern char D_005E02D4[];
void func_00258514(S258514 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a2;

    temp_a2 = self->unkC;
    entry = &temp_a2[50];
    func_003ED944(arg1, 0x18, D_005E02D4, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
}

struct S258598 {
    PAD(0, 0x18);
    s8 unk18;
};
void func_00258598(S258598 *self, u8 arg1) {
    self->unk18 = (s8)arg1;
}

struct S2586C0 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_002586C0(s32 arg0, S2586C0 *arg1) {
    VEntry *entry;

    entry = &arg1->unk10[281];
    ((void (*)(void *))entry->func)((char *)arg1 + entry->adjust);
}

struct S258D7C {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x18);
    s8 unk18;
};
extern char D_00649214[];
s32 func_002566F8(void *, s32, s32, s32);
void *func_00258D7C(S258D7C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_002566F8(self, arg1, arg2, arg3);
    self->unkC = (void *)D_00649214;
    self->unk18 = 0;
    return self;
}

struct S258EFC_1;
struct S258EFC;
struct S258EFC_1 {
    PAD(0, 8);
    u8 unk8;
};
struct S258EFC {
    PAD(0, 0x10);
    S258EFC_1 *unk10;
    PAD(0x14, 0x20);
    f32 unk20;
};
extern s32 D_00629D20;
void func_0012D410(s32, s32, f32);
s32 func_00258EFC(S258EFC *self, f32 fparg0) {
    self->unk20 = self->unk20 + fparg0;
    if (self->unk10->unk8 != 0) {
        func_0012D410(D_00629D20, 0, 0.5f);
    }
    return 0;
}

struct S25B2C4 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0025B2C4(S25B2C4 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S254ABC_1;
struct S254ABC;
struct S254ABC_1 { PAD(0, 0xB8); s32 unkB8; };
struct S254ABC { S254ABC_1 *unk0; };
void func_002476A0(void *, s32);
void func_00254ABC(S254ABC *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0(self, arg1);
    }
}

struct S2569F0_2;
struct S2569F0_1;
struct S2569F0_3;
struct S2569F0_4;
struct S2569F0_5;
struct S2569F0;
struct S2569F0_2 { PAD(0, 0x1C); s32 unk1C; };
struct S2569F0_1 { PAD(0, 0xA14); S2569F0_2 *unkA14; };
struct S2569F0_3 { PAD(0, 0xC); };
struct S2569F0_4 : Virtuals<S2569F0_3, 40> { virtual void v41(s32); };
struct S2569F0_5 : Virtuals<S2569F0_4, 26> { virtual void v68(s32); };
struct S2569F0 : S2569F0_5 { S2569F0_1 *unk10; };
void func_002569F0(S2569F0 *self, u8 arg1) {
    func_002476A0(self, arg1);
    if (self->unk10->unkA14->unk1C == 3) {
        self->v68(0);
        self->v41(1);
    }
}

struct S256A68_1;
struct S256A68;
struct S256A68_1 : Virtuals<void, 21> { virtual void v22(s32, s32); };
struct S256A68 { s32 unk0; S256A68_1 *unk4; PAD(8, 0x1C); s32 unk1C; };
void func_00256A68(S256A68 *self) {
    if (self->unk1C > 0) {
        self->unk4->v22(self->unk0, 0);
    }
}

}
