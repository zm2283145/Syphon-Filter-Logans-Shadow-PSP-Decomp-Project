/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_002724CC(void) { return 0; }
s32 func_002724D4(void) { return 0; }
s32 func_002724DC(void) { return 1; }
s32 func_002724E4(void) { return 0; }
s32 func_002724EC(void) { return 0; }
void func_002724F4(void) {}
s32 func_002724FC(void) { return 0; }
s32 func_00272504(void) { return 0; }
s32 func_0027250C(void) { return 0; }
void func_00272514(void) {}
s32 func_0027251C(void) { return 0; }
s32 func_00272524(void) { return 0; }
s32 func_0027252C(void) { return 0; }
s32 func_00272534(void) { return 0; }
s32 func_0027253C(void) { return 0; }
s32 func_00272544(void) { return 0; }
s32 func_0027254C(void) { return 0; }
s32 func_00272554(void) { return 0; }
s32 func_0027255C(void) { return 0; }
s32 func_00272564(void) { return 0; }
s32 func_0027256C(void) { return 0; }
s32 func_00272574(void) { return 0; }
void func_0027257C(void) {}
s32 func_00272584(void) { return 0; }
s32 func_0027258C(void) { return 0; }
s32 func_00272594(void) { return 0; }
void func_0027259C(void) {}
s32 func_002725A4(void) { return 0; }
void func_002725AC(void) {}
void func_002725B4(void) {}
s32 func_002725BC(void) { return 0; }
s32 func_002725C4(void) { return 0; }
void func_002725CC(void) {}
void func_002725D4(void) {}
s32 func_002725DC(void) { return 0; }
s32 func_002725E4(void) { return 0; }
s32 func_002725EC(void) { return 0; }
s32 func_002725F4(void) { return 0; }
void func_002725FC(void) {}
void func_00272604(void) {}
s32 func_0027260C(void) { return 0; }
s32 func_00272614(void) { return 0; }
void func_0027261C(void) {}

struct S27262C { PAD(0, 0xc); VEntry *unkC; };
void func_0027262C(S27262C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00272658(void) { return 0; }
f32 func_00272660(void) { return 0.0f; }
void func_00272668(void) {}
s32 func_002726A4(void) { return 0; }
s32 func_00274090(void) { return 0; }
void func_00274098(void) {}
s32 func_002741D4(void) { return 1; }
s32 func_002741DC(void) { return 0; }
s32 func_002741E4(void) { return 0; }
s32 func_002741EC(void) { return 0; }

void func_00274270(void);
void func_00274318(void) { func_00274270(); }

struct S277444 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00277444(S277444 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00277460(void) { return 1; }
s32 func_00277468(void) { return 1; }
void func_00277470(void) {}

struct S277478 { PAD(0, 0x28); s8 unk28; };
s32 func_00277478(S277478 *self) { return self->unk28 & 1; }

s32 func_00277484(void) { return 0; }
void func_0027748C(void) {}
s32 func_00277494(void) { return 0; }
s32 func_0027749C(void) { return 0; }
s32 func_002774A4(void) { return 0; }
s32 func_002774AC(void) { return 0; }
void func_002774B4(void) {}

struct S2774BC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002774BC(S2774BC *self, u8 value) { self->flag = value; }

extern char D_0064B558[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S55CF20 { PAD(0, 8); void *unk8; };
void func_0055CF20(S55CF20 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0064B558;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CF7C { PAD(0, 8); void *unk8; };
void func_0055CF7C(S55CF7C *self, s32 flags) {
    if (self) {
        self->unk8 = D_0064B558;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B9534[];
char *func_005B963C(void) { return D_005B9534; }

extern char D_005B954C[];
char *func_005B9648(void) { return D_005B954C; }

extern char D_005B9560[];
char *func_005B9654(void) { return D_005B9560; }

extern char D_005B9578[];
char *func_005B9660(void) { return D_005B9578; }

extern char D_005B9590[];
char *func_005B966C(void) { return D_005B9590; }

extern char D_005B95AC[];
char *func_005B9678(void) { return D_005B95AC; }

extern char D_005B95C4[];
char *func_005B9684(void) { return D_005B95C4; }

extern char D_005B95DC[];
char *func_005B9690(void) { return D_005B95DC; }

extern char D_005B95F0[];
char *func_005B969C(void) { return D_005B95F0; }

extern char D_005B9608[];
char *func_005B96A8(void) { return D_005B9608; }

extern char D_005B9624[];
char *func_005B96B4(void) { return D_005B9624; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S271CEC_1;
struct S271CEC;
struct S271CEC_1 {
    PAD(0, 0x140);
    s32 unk140;
};
struct S271CEC {
    S271CEC_1 *unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
};
extern char D_0065F5A8[];
void *func_00271CEC(S271CEC *self, s32 arg1, S271CEC_1 *arg2) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = (void *)D_0065F5A8;
    self->unk10 = arg2->unk140;
    return self;
}

struct S271D14 {
    PAD(0, 0x10);
    s32 unk10;
};
s32 func_00271D14(S271D14 *self, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 temp_a2;

    temp_a2 = self->unk10;
    temp_a1 = temp_a2 - arg1;
    if (temp_a2 > 0) {
        self->unk10 = temp_a1;
        if (temp_a1 < 0) {
            self->unk10 = 0;
            return 1;
        }
    }
    return 0;
}

struct S272624 {
    s8 unk0;
};
void func_00272624(s32 arg0, S272624 *arg1) {
    arg1->unk0 = 0;
}

struct S273D64;
struct S273D64_2;
struct S273D64_1;
struct S273D64 {
    s32 unk0;
    void *unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
struct S273D64_2 {
    PAD(0, 0x5C);
    s32 unk5C;
};
struct S273D64_1 {
    PAD(0, 0xA10);
    S273D64_2 *unkA10;
};
extern char D_0064B350[];
void *func_00273D64(S273D64 *self, S273D64_1 *arg1, s32 arg2) {
    void *var_a3;

    var_a3 = 0;
    if (arg1 != 0) {
        var_a3 = (void *)((char *)arg1 + 0x800);
    }
    self->unk0 = arg2;
    self->unk4 = var_a3;
    self->unk8 = 0;
    self->unkC = (void *)D_0064B350;
    self->unk10 = 0;
    arg1->unkA10->unk5C = 0;
    self->unk14 = 0;
    self->unk15 = 0;
    return self;
}

void func_002476A0(s32, s32);
void func_0027413C(s32 arg0, u8 arg1) {
    func_002476A0(arg0, arg1);
}

struct S2774E0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002774E0(S2774E0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
