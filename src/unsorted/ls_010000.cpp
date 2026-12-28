/* Functions between 0x010000 and 0x020000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S16CFC {
    PAD(0, 0x108);
    s8 unk108;
};
void func_00016CFC(S16CFC *self, u8 arg1) {
    self->unk108 = (s8)arg1;
}

struct S16D2C {
    PAD(0, 0x128);
    s32 unk128;
};
extern char D_005BF7A0[];
s32 func_00384190(s32, s32, void *, s32);
void func_003ED7C4(s32, s32, s32);
void func_00016D2C(S16D2C *self, s32 arg1) {
    if (self->unk128 == 0) {
        self->unk128 = func_00384190(0x10, 0, D_005BF7A0, 0x337);
    }
    func_003ED7C4(self->unk128, arg1, 0x10);
}

struct S19E90 {
    s32 unk0;
};
s32 func_00019E88(s32);
s32 func_002DA9B4(s32);
void func_00019E90(S19E90 *self) {
    func_002DA9B4(*(s32 *)((char *)func_00019E88(self->unk0) + 0x28));
}

struct S1AC00 {
    PAD(0, 0x14);
    f32 unk14;
};
extern s32 D_00629D78;
s32 func_0003B520(s32, void *, s32, s32, f32);
s32 func_0020CA80(s32);
s32 func_0001AC00(s32 arg0, S1AC00 *arg1) {
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    temp_a0 = *(s32 *)((char *)func_0020CA80(0x50));
    if (temp_a0 >= 0) {
        var_s1 = func_0003B520(D_00629D78, (char *)arg1 + 0x50, temp_a0, 0, arg1->unk14 * 0.25f);
    }
    return var_s1;
}

struct S1AF50;
struct S1AF50_1;
struct S1AF50 {
    PAD(0, 0x20);
    s8 unk20;
    PAD(0x21, 0x44);
    s32 unk44;
};
struct S1AF50_1 {
    s32 unk0;
};
void func_0001AF50(S1AF50 *self, S1AF50_1 *arg1, u8 arg2) {
    self->unk20 = (s8)(self->unk20 | 0x20);
    self->unk20 = (s8)((self->unk20 & ~0x40) | ((arg2 & 1) << 6));
    self->unk44 = *(s32 *)((char *)func_0020CA80(arg1->unk0));
}

extern s32 D_0062989C;
s32 func_0023B1A0(s32, s32);
s32 func_002D712C(s32);
s32 func_0001B1E0(s32 arg0) {
    s32 temp_v0;

    if (arg0 >= 0) {
        temp_v0 = func_0023B1A0(D_0062989C, arg0);
        if (temp_v0 != 0) {
            return func_002D712C(temp_v0);
        }
    }
    return 0;
}

extern char D_005BFC64[];
void func_0001B2EC(s32, void *, s32, s32, s32, s32);
void func_0001B3AC(s32 arg0, u8 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_0001B2EC(arg0, D_005BFC64, arg1, arg2, arg3, arg4);
}

struct S1BB40 {
    void *unk0;
};
extern char D_005BFBA8[];
extern char D_00629D84[];
extern char D_00678900[];
void func_0001B3DC(void *, s32);
s32 func_00369BC0(void *, s32);
s32 func_0036A398(void *, void *, s32, void *);
void *func_0001BB40(S1BB40 *self) {
    void *temp_s1;

    self->unk0 = (void *)D_00629D84;
    temp_s1 = (void *)((char *)self + 0x70);
    func_00369BC0(temp_s1, 0);
    func_0036A398(temp_s1, D_005BFBA8, 0, D_00678900);
    func_0001B3DC(self, 0);
    return self;
}

struct S1BBB0 {
    PAD(0, 0x1E4);
    s32 unk1E4;
    s32 unk1E8;
};
void func_0001BBB0(S1BBB0 *self) {
    self->unk1E4 = 0;
    self->unk1E8 = 0;
}

struct S1C5DC {
    VEntry *unk0;
};
void *func_0001C5DC(S1C5DC *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unk0[5];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    return (char *)self + 0x58;
}

struct S1CCAC {
    s32 unk0;
};
s32 func_0001CC14(s32);
s32 func_0001CCAC(S1CCAC *self) {
    return func_0001CC14(self->unk0) & 0xFF;
}

extern s32 D_0058B5C0;
extern s32 D_0058B5C4;
extern s32 D_0058B5C8;
extern s32 D_0058B5CC;
extern s32 D_0058B5D0;
extern f32 D_00604118;
s32 func_0058B5D4(void);
s32 func_0058B610(void);
s32 func_0058B64C(void);
s32 func_0058B680(void);
s32 func_0058B6B4(void);
void func_0001D9E4(void) {
    D_00604118 = 32.0f;
    D_0058B5C0 = func_0058B5D4();
    D_0058B5C4 = func_0058B610();
    D_0058B5C8 = func_0058B64C();
    D_0058B5CC = func_0058B680();
    D_0058B5D0 = func_0058B6B4();
}

struct S1DBCC {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0001DBCC(S1DBCC *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
