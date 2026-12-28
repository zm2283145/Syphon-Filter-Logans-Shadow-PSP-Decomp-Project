/* Functions between 0x040000 and 0x050000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S40520 {
    PAD(0, 0x90);
    s32 unk90;
};
void func_00040504(void *, s32);
void func_00042CF4(s32, s32);
s32 func_00040520(S40520 *self, s32 arg1, u8 arg2) {
    if (arg1 == -1) {
        func_00040504(self, arg2);
    } else {
        func_00042CF4(self->unk90, arg1);
    }
    return 1;
}

struct S42A9C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    PAD(0x18, 0x1C);
    void *unk1C;
};
extern char D_0062DCCC[];
void *func_00042A9C(S42A9C *self, s32 arg1) {
    self->unk1C = (void *)D_0062DCCC;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = arg1;
    self->unk10 = 1;
    self->unk14 = 0;
    return self;
}

extern char D_005C1B88[];
extern void *D_00679FE4;
void func_00042F98(void) {
    D_00679FE4 = (void *)D_005C1B88;
}

struct S43160 {
    s32 unk0;
};
void func_000430DC(s32, s32);
s32 func_002DA9AC(s32);
s32 func_00043160(S43160 *self) {
    func_000430DC(func_002DA9AC(self->unk0), 1);
    return 0;
}

struct S4318C {
    s32 unk0;
    s32 unk4;
};
s32 func_0004318C(S4318C *self) {
    func_000430DC(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

struct S43344 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00043344(S43344 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S43480 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00043480(S43480 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S43778 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void *func_00043778(S43778 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 1.0f;
    self->unk8 = 10.0f;
    self->unkC = 100.0f;
    return self;
}

struct S43818_1;
struct S43818;
struct S43818_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S43818 {
    PAD(0, 0xC0);
    S43818_1 *unkC0;
};
void func_00043818(S43818 *self) {
    VEntry *entry;
    S43818_1 *temp_a0;

    temp_a0 = self->unkC0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S43850_1;
struct S43850;
struct S43850_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S43850 {
    PAD(0, 0xC0);
    S43850_1 *unkC0;
};
void func_00043850(S43850 *self) {
    VEntry *entry;
    S43850_1 *temp_a0;

    temp_a0 = self->unkC0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[25];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

void func_001EFF08(s32, s32);
s32 func_001EFF98(s32, s32);
s32 func_00043A40(s32 arg0) {
    if (func_001EFF98(arg0, 0xFEEDBABE) != 0) {
        func_001EFF08(arg0, 4);
        return 1;
    }
    return 0;
}

struct S45724 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00045724(S45724 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S45938 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_0062E0B8[];
void func_000458C0(void *);
void func_002D8C70(void *, s32);
s32 func_003844E4(void *);
void func_00045938(S45938 *self, s32 arg1) {
    VEntry *entry;

    if (self != 0) {
        self->unk10 = (void *)D_0062E0B8;
        entry = &((VEntry *)D_0062E0B8)[29];
        if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
            func_000458C0(self);
        }
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0058D0E0;
extern s32 D_0058D0E4;
extern s32 D_0058D0E8;
extern char D_005C1E28[];
extern char D_005C1E54[];
extern void *D_0067A080;
extern s32 D_0067A084;
extern s32 D_0067A088;
extern char func_000474F0[];
s32 func_0004749C(void);
s32 func_003AC134(void *, void *, s32, s32);
s32 func_0058D0EC(void);
s32 func_0058D13C(void);
s32 func_0058D184(void);
void func_000475C0(void) {
    D_0067A080 = (void *)D_005C1E54;
    D_0067A088 = func_003AC134(D_005C1E28, func_000474F0, 0, 1);
    D_0067A084 = *(s32 *)((char *)func_0004749C());
    D_0058D0E0 = func_0058D0EC();
    D_0058D0E4 = func_0058D13C();
    D_0058D0E8 = func_0058D184();
}

struct S47868 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00047868(S47868 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S478C8 {
    PAD(0, 0x40);
    s32 unk40;
};
extern s32 D_00604E04;
void func_000478C8(S478C8 *self, f32 fparg0) {
    self->unk40 = (s32)((f32)D_00604E04 * fparg0 / 100.0f);
}

struct S47D3C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0xD3);
    u8 unkD3;
};
extern char D_0062E6F8[];
void func_0019F020(void *);
void func_00047D3C(S47D3C *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0062E6F8;
        if (self->unkD3 != 0) {
            func_0019F020((char *)self + 0x70);
            self->unkD3 = 0;
        }
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S47DEC {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0xD3);
    u8 unkD3;
};
void func_00047DEC(S47DEC *self) {
    self->unk28 = (s8)(self->unk28 & ~1);
    if (self->unkD3 != 0) {
        func_0019F020((char *)self + 0x70);
        self->unkD3 = 0;
    }
}

struct S47E54 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0xD3);
    u8 unkD3;
};
s32 func_00384764(s32, s32);
void func_003848BC(s32, void *);
s32 func_00047E54(S47E54 *self, s32 arg1) {
    func_00384764(arg1, (self->unk28 & 1) & 0xFF);
    func_00384764(arg1, self->unkD3 & 0xFF);
    func_003848BC(arg1, (char *)self + 0x70);
    func_003848BC(arg1, (char *)self + 0x80);
    return 1;
}

struct S483F8;
struct S483F8_1;
struct S483F8 {
    s32 unk0;
};
struct S483F8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000483F0(s32);
s32 func_000483F8(S483F8 *self) {
    VEntry *entry;
    S483F8_1 *temp_v0;

    temp_v0 = (S483F8_1 *)func_000483F0(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S48434;
struct S48434_1;
struct S48434 {
    s32 unk0;
};
struct S48434_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00048434(S48434 *self) {
    VEntry *entry;
    S48434_1 *temp_v0;

    temp_v0 = (S48434_1 *)func_000483F0(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S493A8 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000493A8(S493A8 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S494E4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_000494E4(S494E4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S49AF4_1;
struct S49AF4;
struct S49AF4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S49AF4 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x84);
    S49AF4_1 *unk84;
};
void func_00045FB8(void *, f32);
void func_0004967C(void *, f32);
void func_00049AF4(S49AF4 *self, f32 fparg0) {
    VEntry *entry;
    VEntry *entry2;
    S49AF4_1 *temp_a0_2;

    entry = &self->unk10[29];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) != 0) {
        temp_a0_2 = self->unk84;
        if (temp_a0_2 != 0) {
            entry2 = &temp_a0_2->unk10[29];
            if (((s32 (*)(void *))entry2->func)((char *)temp_a0_2 + entry2->adjust) != 0) {
                func_0004967C(self, fparg0);
            }
        }
    }
    func_00045FB8(self, fparg0);
}

struct S4A18C;
struct S4A18C_1;
struct S4A18C {
    s32 unk0;
};
struct S4A18C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0004A184(s32);
s32 func_0004A18C(S4A18C *self) {
    VEntry *entry;
    S4A18C_1 *temp_v0;

    temp_v0 = (S4A18C_1 *)func_0004A184(self->unk0);
    entry = &temp_v0->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S4A1C8;
struct S4A1C8_1;
struct S4A1C8 {
    s32 unk0;
};
struct S4A1C8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0004A1C8(S4A1C8 *self) {
    VEntry *entry;
    S4A1C8_1 *temp_v0;

    temp_v0 = (S4A1C8_1 *)func_0004A184(self->unk0);
    entry = &temp_v0->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, -1);
    return 0;
}

struct S4D348 {
    void *unk0;
    s32 unk4;
};
extern char D_0062EDE0[];
extern char D_0062EE08[];
extern char D_0065D35C[];
void *func_0004D348(S4D348 *self) {
    self->unk0 = (void *)D_0065D35C;
    *(S4D348 **)D_0062EE08 = self;
    self->unk0 = (void *)D_0062EDE0;
    self->unk4 = 0;
    return self;
}

struct S4D504 {
    void *unk0;
};
s32 func_0004D428(void *, s32);
void func_0004D504(S4D504 *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_0062EDE0;
        func_0004D428(self, 1);
        self->unk0 = (void *)D_0065D35C;
        *(s32 *)D_0062EE08 = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S4D348;
extern char D_00604F48[];
extern char D_00604FBC[];
void *func_0004D348(S4D348 *);
void func_00437838(void *);
void func_0004D86C(void) {
    (s32)func_0004D348((S4D348 *)D_00604F48);
    func_00437838(D_00604FBC);
}

struct S4DF90 {
    PAD(0, 0x14);
    void *unk14;
};
extern char D_0062EE60[];
s32 func_0012ECA0(void *, s32);
void *func_0004DF90(S4DF90 *self, s32 arg1) {
    func_0012ECA0(self, arg1);
    self->unk14 = (void *)D_0062EE60;
    return self;
}

struct S4DFCC {
    PAD(0, 0xC);
    void *unkC;
    s32 unk10;
    s32 unk14;
    s8 unk18;
};
extern char D_0062EE18[];
s32 func_0012F154(void *);
void *func_0004DFCC(S4DFCC *self, s32 arg1, s32 arg2) {
    func_0012F154(self);
    self->unkC = (void *)D_0062EE18;
    self->unk10 = arg1;
    self->unk14 = arg2;
    self->unk18 = 0;
    return self;
}

struct S4E024_1;
struct S4E024;
struct S4E024_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S4E024 {
    PAD(0, 0x100);
    S4E024_1 *unk100;
};
extern S4E024 D_006765E0;
s32 func_0004E024(void) {
    if (D_006765E0.unk100 != 0) {
        return D_006765E0.unk100->unk28;
    }
    return 0;
}

struct S4E1BC {
    PAD(0, 0xE8);
    s32 unkE8;
};
extern S4E1BC *D_00629D18;
void func_0036942C(s32, s32);
void func_0004E1BC(void) {
    func_0036942C(D_00629D18->unkE8, 1);
}

extern f32 D_00604FC8;
void func_0004E808(void) {
    D_00604FC8 = 32.0f;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S4D898;
struct S4D898 { s32 *unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0004D898(S4D898 *self) {
    for (s32 i = 0; i < self->unk8; i++) {
        self->unk0[i] = 0;
    }
    self->unkC = 0;
}

void func_0004D92C(void *);
void func_00293E2C(void);
void func_002DD56C(void);
s32 func_003849FC(s32);
void func_0004DD3C(void *self, s32 arg1) {
    func_0004D92C(self);
    func_002DD56C();
    func_00293E2C();
    func_002DD56C();
    func_00293E2C();
    s32 value = func_003849FC(arg1);
    for (s32 i = 0; i < value; i++) {
        ((void (*)(s32))func_003849FC(arg1))(arg1);
    }
}

}
