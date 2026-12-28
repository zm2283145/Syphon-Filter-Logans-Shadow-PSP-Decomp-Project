/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_002DBF64(void) {}
void func_002DBFC0(void) {}
void func_002DBFC8(void) {}
void func_002DBFD0(void) {}
s32 func_002DBFD8(void) { return 0; }
s32 func_002DBFE0(void) { return 0; }
f32 func_002DC100(void) { return 0.5f; }
f32 func_002DC10C(void) { return 3.0f; }
f32 func_002DC118(void) { return 1.0f; }
s32 func_002DC124(void) { return 1; }
s32 func_002DC12C(void) { return -1; }
s32 func_002DC134(void) { return 0; }
s32 func_002DC13C(void) { return 0; }
s32 func_002DC144(void) { return 0; }
void func_002DC1A8(void) {}
void func_002DC1B0(void) {}
void func_002DC1B8(void) {}
void func_002DC1C0(void) {}
s32 func_002DC1D0(void) { return 0; }

struct S2DC1D8 { PAD(0, 0x28); s32 unk28; };
void func_002DC1D8(S2DC1D8 *self, s32 value) { self->unk28 = value; }

s32 func_002DC1E0(void) { return 0; }
s32 func_002DC1E8(void) { return 0; }
void func_002DC1F0(void) {}
void func_002DC1F8(void) {}
s32 func_002DC200(void) { return 0; }
void func_002DC208(void) {}

extern s32 D_006143F0;
s32 func_002DD248(void) { return D_006143F0; }

extern s32 D_006143F8;
s32 func_002DD254(void) { return D_006143F8; }

extern s32 D_006143F4;
s32 func_002DD260(void) { return D_006143F4; }

void func_002DD4B0(void);
void func_002DD50C(void) { func_002DD4B0(); }

void func_002DD550(void) { func_002DD4B0(); }

void func_002DC61C(void);
void func_002DD56C(void) { func_002DC61C(); }

extern s32 D_006A0020;
s32 func_002DDD60(void) { return D_006A0020; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2DBF6C_1;
struct S2DBF6C;
struct S2DBF6C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2DBF6C {
    PAD(0, 0x28);
    S2DBF6C_1 *unk28;
};
s32 func_002DBF6C(S2DBF6C *self) {
    VEntry *entry;
    s32 temp_v0;
    s32 var_v0;
    S2DBF6C_1 *temp_a0;

    temp_a0 = self->unk28;
    var_v0 = 1;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[79];
        temp_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        var_v0 = (((temp_v0 == 3) | (temp_v0 == 2)) & 0xFF) == 0;
    }
    return var_v0;
}

struct S2DC0C0_1;
struct S2DC0C0;
struct S2DC0C0_1 {
    s32 unk0;
    s32 unk4;
};
struct S2DC0C0 {
    PAD(0, 0x1C);
    S2DC0C0_1 *unk1C;
    s32 unk20;
};
void *func_002DC0C0(S2DC0C0 *self) {
    S2DC0C0_1 *temp_a1;
    S2DC0C0_1 *var_v0;

    temp_a1 = self->unk1C;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk20)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

s32 func_002DC1C8(s32 arg0, s32 arg1) {
    return arg1;
}

extern char D_005E3260[];
extern void *D_006A0008;
void func_002DC210(void) {
    D_006A0008 = (void *)D_005E3260;
}

struct S2DD488 {
    PAD(0, 0xC);
    s32 unkC;
};
s32 func_002DCC9C(s32, void *);
void func_002DD488(S2DD488 *self) {
    self->unkC = D_006143F0;
    func_002DCC9C(D_006143F0, self);
}

struct S2DD4E4 {
    PAD(0, 0xC);
    s32 unkC;
};
void nGobjManager_AddGOBJ(S2DD4E4 *self) {
    self->unkC = D_006143F8;
    func_002DCC9C(D_006143F8, self);
}

struct S2DD528 {
    PAD(0, 0xC);
    s32 unkC;
};
void func_002DD528(S2DD528 *self) {
    self->unkC = D_006143F4;
    func_002DCC9C(D_006143F4, self);
}

}
