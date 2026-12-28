/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005C0748[];
char *func_0002C850(void) { return D_005C0748; }

struct S2C85C { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0002C85C(S2C85C *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0002C878(void) { return 1; }
void func_0002C880(void) {}
void func_0002C888(void) {}
s32 func_0002C890(void) { return 1; }
void func_0002C898(void) {}
s32 func_0002C8A0(void) { return 0; }
s32 func_0002C8A8(void) { return 0; }

struct S2C8B0 { PAD(0, 0x28); s8 unk28; };
void func_0002C8B0(S2C8B0 *self) { self->unk28 |= 1; }

struct S2C8C0 { PAD(0, 0x28); s8 unk28; };
void func_0002C8C0(S2C8C0 *self) { self->unk28 &= ~1; }

struct S2C8D4 { PAD(0, 0x28); s8 unk28; };
s32 func_0002C8D4(S2C8D4 *self) { return self->unk28 & 1; }

s32 func_0002C8E0(void) { return 0; }
void func_0002C8E8(void) {}
s32 func_0002C8F0(void) { return 0; }
s32 func_0002C8F8(void) { return 0; }
s32 func_0002C900(void) { return 0; }
s32 func_0002C908(void) { return 0; }
s32 func_0002C910(void) { return 0; }
s32 func_0002C918(void) { return 0; }
s32 func_0002C920(void) { return 0; }
void func_0002C928(void) {}

struct S2C930 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0002C930(S2C930 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S2C98C { PAD(0, 0x38); char *unk38; };
char *func_0002C98C(S2C98C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2C9AC { PAD(0, 0x10); VEntry *unk10; };
void func_0002C9AC(S2C9AC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0002C9D8(void) { return 0; }

struct S2C9E0 { PAD(0, 0x10); VEntry *unk10; };
void func_0002C9E0(S2C9E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2CA10 { PAD(0, 0x10); VEntry *unk10; };
void func_0002CA10(S2CA10 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0002CA3C(void) { return 0; }
s32 func_0002CA44(void) { return 0; }
f32 func_0002CA4C(void) { return 1.0f; }
s32 func_0002CA58(void) { return 0; }
s32 func_0002CA60(void) { return 1; }
s32 func_0002CA68(void) { return 0; }
f32 func_0002CA70(void) { return 0.0f; }
void func_0002CA78(void) {}
s32 func_0002CA80(void) { return -1; }
s32 func_0002CA88(void) { return 1; }
f32 func_0002CAB0(void) { return 0.0f; }
void func_0002CAB8(void) {}
void func_0002CAC0(void) {}
void func_0002CAC8(void) {}
void func_0002CAD0(void) {}
s32 func_0002CAD8(void) { return 0; }
void func_0002CAE0(void) {}
void func_0002CAE8(void) {}

extern s32 D_00678E90;
s32 func_0002CAF0(void) { return D_00678E90; }

extern char D_00678E9C[];
char *func_0002CBB0(void) { return D_00678E9C; }

extern void *D_00678E98;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_0002CBDC(void) {
    void *first = D_00678E98;
    func_003ABC90(first, *func_00384DA8());
}

extern s32 D_00678EA4;
s32 func_0002CC8C(void) { return D_00678EA4; }

extern char D_00678EB0[];
char *func_0002CD5C(void) { return D_00678EB0; }

extern void *D_00678EAC;
void func_0002CD88(void) {
    void *first = D_00678EAC;
    func_003ABC90(first, *func_00384DA8());
}

void func_0002CE90(void) {}
void func_0002CE98(void) {}
s32 func_0002CFAC(void) { return 0; }

extern char D_00678EBC[];
char *func_0002D03C(void) { return D_00678EBC; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_0002D068(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00678EB8;
void **func_002DA8AC(void);
void func_0002D090(void) {
    void *first = D_00678EB8;
    func_003ABC90(first, *func_002DA8AC());
}

void func_0002D0C4(void *);
struct S2D0D0 { void *unk0; };
s32 func_0002D0D0(S2D0D0 *self) {
    func_0002D0C4(self->unk0);
    return 0;
}

struct S2D1FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0002D1FC(S2D1FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0002D218(void) { return 1; }
void func_0002D220(void) {}
void func_0002D228(void) {}
s32 func_0002D230(void) { return 1; }
void func_0002D238(void) {}
s32 func_0002D240(void) { return 0; }
s32 func_0002D248(void) { return 0; }

struct S2D250 { PAD(0, 0x28); s8 unk28; };
void func_0002D250(S2D250 *self) { self->unk28 |= 1; }

struct S2D260 { PAD(0, 0x28); s8 unk28; };
void func_0002D260(S2D260 *self) { self->unk28 &= ~1; }

struct S2D274 { PAD(0, 0x28); s8 unk28; };
s32 func_0002D274(S2D274 *self) { return self->unk28 & 1; }

s32 func_0002D280(void) { return 0; }
void func_0002D288(void) {}
s32 func_0002D290(void) { return 0; }
s32 func_0002D298(void) { return 0; }
s32 func_0002D2A0(void) { return 0; }
s32 func_0002D2A8(void) { return 0; }
s32 func_0002D2B0(void) { return 0; }
s32 func_0002D2B8(void) { return 0; }
s32 func_0002D2C0(void) { return 0; }
void func_0002D2C8(void) {}

struct S2D2D0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0002D2D0(S2D2D0 *self, u8 value) { self->flag = value; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S54C0CC { PAD(0, 0x24); void *unk24; };
void func_0054C0CC(S54C0CC *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54C128 { PAD(0, 0x24); void *unk24; };
void func_0054C128(S54C128 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with Omega Strain as a guide. See
   docs/tos-comparison.md. */
struct cCheckpoint { PAD(0, 0x4C); f32 unk4C; char *text; };

extern "C" {

extern char D_005C077C[]; /* "../SFGame/Source/Checkpoint.cc" */
extern char D_005C079C[]; /* "Checkpoint" */
void func_003841C4(const char *file, s32 line);
void func_003841F4(void *memory);
const char *func_002D712C(const char *);
char *func_003ED87C(const char *);

/* cCheckpoint::SetString */
void cCheckpoint_SetString(cCheckpoint *self, const char *text) {
    if (self->text) {
        func_003841C4(D_005C077C, 0x5A);
        func_003841F4(self->text);
        self->text = 0;
    }
    if (!text) {
        text = func_002D712C(D_005C079C);
    }
    if (*text) {
        self->text = func_003ED87C(text);
    }
    self->unk4C = 5.0f;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C954 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0002C954(S2C954 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2CA90 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0002CA90(S2CA90 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2CDBC {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x40);
    s32 unk40;
    s32 unk44;
    PAD(0x48, 0x50);
    s32 unk50;
};
extern char D_0062AD74[];
extern char D_00678EB4[];
s32 func_002D8A94(void *, s32, s32, void *);
void *func_0002CDBC(S2CDBC *self) {
    func_002D8A94(self, 0, 0, D_00678EB4);
    self->unk10 = (void *)D_0062AD74;
    self->unk40 = 0x64;
    self->unk44 = 0x64;
    self->unk50 = 0;
    return self;
}

struct S2D2F4 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0002D2F4(S2D2F4 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
