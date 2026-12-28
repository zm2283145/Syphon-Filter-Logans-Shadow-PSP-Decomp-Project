/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S4128 { PAD(0, 0x38); char *unk38; };
char *func_00004128(S4128 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S4148 { PAD(0, 0x10); VEntry *unk10; };
void func_00004148(S4148 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00004174(void) { return 0; }

struct S417C { PAD(0, 0x10); VEntry *unk10; };
void func_0000417C(S417C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S41AC { PAD(0, 0x10); VEntry *unk10; };
void func_000041AC(S41AC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000041D8(void) { return 0; }
s32 func_000041E0(void) { return 0; }
f32 func_000041E8(void) { return 1.0f; }
s32 func_000041F4(void) { return 0; }
s32 func_000041FC(void) { return 1; }
s32 func_00004204(void) { return 0; }
f32 func_0000420C(void) { return 0.0f; }
void func_00004214(void) {}
s32 func_0000421C(void) { return -1; }
s32 func_00004224(void) { return 1; }
f32 func_0000424C(void) { return 0.0f; }
void func_00004254(void) {}
void func_0000425C(void) {}
void func_00004264(void) {}
void func_0000426C(void) {}
s32 func_00004274(void) { return 0; }
void func_0000427C(void) {}
void func_00004284(void) {}

extern char D_005BE6AC[];
char *func_0000428C(void) { return D_005BE6AC; }

void func_0000438C(void) {}
void func_00004394(void) {}

void func_002D9110(void);
void func_0000439C(void) { func_002D9110(); }

void func_002D90C0(void);
void func_000043B8(void) { func_002D90C0(); }

void func_000043D4(void) {}
void func_000043DC(void) {}

struct S4598 { PAD(0, 0x28); s8 unk28; };
void func_00004598(S4598 *self) { self->unk28 &= ~1; }

struct S45AC { PAD(0, 0x5c); s32 unk5C; };
s32 func_000045AC(S45AC *self) { return self->unk5C; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00004A94(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern char D_00677EC8[];
char *func_00004ABC(void) { return D_00677EC8; }

void *func_00004B14(void *self) { return self; }

struct S4B1C { PAD(0, 0x28); s32 unk28; };
s32 func_00004B1C(S4B1C *self) { return self->unk28; }

extern char D_00677EBC[];
char *func_00004B24(void) { return D_00677EBC; }

void func_00004B50(void) {}
void *func_00004B58(void *self) { return self; }

void *func_00004B14(void *);
void func_000045B4(void *, s32);
s32 func_00004C9C(ScriptArgs2 *args) {
    func_000045B4(func_00004B14(args->unk0), args->unk4);
    return 0;
}

extern char D_00628DB0[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S54AFE4 { PAD(0, 0x24); void *unk24; };
void func_0054AFE4(S54AFE4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00628DB0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54B040 { PAD(0, 0x24); void *unk24; };
void func_0054B040(S54B040 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00628DB0;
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

struct S422C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0000422C(S422C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S4510 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
    PAD(0x2C, 0x60);
    s8 unk60;
};
void func_000043E4(void *);
void func_00004510(S4510 *self) {
    VEntry *entry;
    s8 temp_a0;

    temp_a0 = self->unk60;
    if (temp_a0 & 1) {
        if (!(temp_a0 & 2)) {
            func_000043E4(self);
        }
    } else if (!(((self->unk28 & 7) == 3) & 0xFF)) {
        entry = &self->unk10[25];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
    self->unk28_s8 = (s8)(self->unk28_s8 | 1);
}

}
