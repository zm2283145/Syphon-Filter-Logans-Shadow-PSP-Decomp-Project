/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_004002C0(void);
void func_003E328C(void) { func_004002C0(); }

void func_003E32A8(void) {}
void func_003E32B0(void) {}
void func_003E32B8(void) {}
void func_003E32C0(void) {}
s32 func_003E32C8(void) { return 0; }
s32 func_003E32D0(void) { return 0; }
s32 func_003E32D8(void) { return 0; }
s32 func_003E32E0(void) { return 0; }
s32 func_003E32E8(void) { return 0; }
void func_003E32F0(void) {}
void func_003E4FB8(void) {}

void func_003E41E4(void);
void func_003E5DE0(void) { func_003E41E4(); }

extern char D_006649B8[];
extern void *D_00629148;
void func_003844E4(void *);
struct S3E5DFC { void *unk0; };
void func_003E5DFC(S3E5DFC *self, s32 flags) {
    if (self) {
        self->unk0 = D_006649B8;
        D_00629148 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S3E5EEC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003E5EEC(S3E5EEC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_003E5F08(void) { return 1; }
void func_003E5F10(void) {}
void func_003E5F18(void) {}
s32 func_003E5F20(void) { return 1; }
void func_003E5F28(void) {}
s32 func_003E5F30(void) { return 0; }
s32 func_003E5F38(void) { return 0; }

struct S3E5F40 { PAD(0, 0x28); s8 unk28; };
void func_003E5F40(S3E5F40 *self) { self->unk28 |= 1; }

struct S3E5F50 { PAD(0, 0x28); s8 unk28; };
void func_003E5F50(S3E5F50 *self) { self->unk28 &= ~1; }

struct S3E5F64 { PAD(0, 0x28); s8 unk28; };
s32 func_003E5F64(S3E5F64 *self) { return self->unk28 & 1; }

s32 func_003E5F70(void) { return 0; }
void func_003E5F78(void) {}
s32 func_003E5F80(void) { return 0; }
s32 func_003E5F88(void) { return 0; }
s32 func_003E5F90(void) { return 0; }
s32 func_003E5F98(void) { return 0; }
s32 func_003E5FA0(void) { return 0; }
s32 func_003E5FA8(void) { return 0; }
void func_003E5FB0(void) {}

struct S3E5FB8 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_003E5FB8(S3E5FB8 *self, u8 value) { self->flag = value; }

extern char D_006540F4[];
void func_004008C4(void *, s32);
struct S574FC4 { PAD(0, 0x18); void *unk18; };
void func_00574FC4(S574FC4 *self, s32 flags) {
    if (self) {
        self->unk18 = D_006540F4;
        func_004008C4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S575020 { void *unk0; };
void func_00575020(S575020 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006649B8;
        D_00629148 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3E4210_1;
struct S3E4210;
struct S3E4210_2;
struct S3E4210_1 {
    PAD(0, 0x2C);
    u32 unk2C;
};
struct S3E4210 {
    PAD(0, 0x1C);
    S3E4210_1 *unk1C;
    u32 unk20;
};
struct S3E4210_2 {
    PAD(0, 0x30);
    s8 unk30;
};
void func_003E4210(S3E4210 *self, u32 arg1) {
    s32 var_a3;
    S3E4210_2 *temp_a4;

    if (arg1 < self->unk1C->unk2C) {
        var_a3 = 0;
        if (arg1 != self->unk20) {
            do {
                temp_a4 = (S3E4210_2 *)((char *)self + var_a3);
                var_a3 += 1;
                temp_a4->unk30 = 1;
            } while (var_a3 < 2);
        }
        self->unk20 = arg1;
    }
}

struct S3E4920 {
    PAD(0, 0x18);
    void *unk18;
    PAD(0x1C, 0x48);
    s32 unk48;
    s16 unk4C;
    s16 unk4E;
};
extern char D_00654184[];
void func_003E4578(void *);
s32 func_003E47C4(void *, s32);
void func_00400898(void *);
void *func_003E4920(S3E4920 *self, s32 arg1) {
    func_00400898(self);
    self->unk18 = (void *)D_00654184;
    self->unk4C = 0;
    self->unk4E = 0;
    self->unk48 = 0;
    func_003E4578(self);
    func_003E47C4(self, arg1);
    return self;
}

struct S3E5028 {
    PAD(0, 0x1450);
    s32 unk1450;
};
extern s32 D_00622EFC;
extern S3E5028 *D_00628A80;
void func_00400870(s32, s32);
void func_003E5028(s32 arg0, s32 arg1) {
    if (D_00622EFC == 0) {
        D_00628A80->unk1450 = D_00628A80->unk1450 - 1;
    }
    func_00400870(arg0, arg1);
}

struct S3E521C;
struct S3E521C_1;
struct S3E521C {
    PAD(0, 0x38);
    s32 unk38;
};
struct S3E521C_1 {
    PAD(0, 0x30);
    s8 unk30;
};
void func_003E521C(S3E521C *self, s32 arg1) {
    s32 var_a2;
    S3E521C_1 *temp_a3;

    if (self->unk38 != arg1) {
        self->unk38 = arg1;
        var_a2 = 0;
        do {
            temp_a3 = (S3E521C_1 *)((char *)self + var_a2);
            var_a2 += 1;
            temp_a3->unk30 = 1;
        } while (var_a2 < 2);
    }
}

void func_003E4258(s32);
void func_003E5D9C(s32 arg0) {
    func_003E4258(arg0);
    D_00622EFC = arg0;
}

void func_003E5DC8(void) {
    D_00622EFC = 0;
}

struct S3E5DD4 {
    PAD(0, 0x1C);
    s32 unk1C;
};
s32 func_003E5DD4(S3E5DD4 *self) {
    return self->unk1C + 0x40;
}

struct S3E5E38 {
    s32 unk0;
    PAD(4, 0x60);
    s8 unk60;
};
void *func_003E5E38(S3E5E38 *self) {
    self->unk0 = 0;
    self->unk60 = 0;
    return self;
}

struct S3E5FDC {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_003E5FDC(S3E5FDC *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
