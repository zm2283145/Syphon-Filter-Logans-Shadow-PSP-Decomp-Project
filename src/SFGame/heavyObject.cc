/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct SC40B4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000C40B4(SC40B4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_000C40D0(void) { return 1; }
void func_000C40D8(void) {}
void func_000C40E0(void) {}
s32 func_000C40E8(void) { return 1; }
void func_000C40F0(void) {}
s32 func_000C40F8(void) { return 0; }
s32 func_000C4100(void) { return 0; }

struct SC4108 { PAD(0, 0x28); s8 unk28; };
s32 func_000C4108(SC4108 *self) { return self->unk28 & 1; }

s32 func_000C4114(void) { return 0; }
void func_000C411C(void) {}
s32 func_000C4124(void) { return 0; }
s32 func_000C412C(void) { return 0; }
s32 func_000C4134(void) { return 0; }
s32 func_000C413C(void) { return 0; }
s32 func_000C4144(void) { return 0; }
void func_000C414C(void) {}

struct SC4154 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000C4154(SC4154 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct SC41B0 { PAD(0, 0x38); char *unk38; };
char *func_000C41B0(SC41B0 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct SC41D0 { PAD(0, 0x10); VEntry *unk10; };
void func_000C41D0(SC41D0 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_000C41FC(void) { return 0; }

struct SC4204 { PAD(0, 0x10); VEntry *unk10; };
void func_000C4204(SC4204 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SC4234 { PAD(0, 0x10); VEntry *unk10; };
void func_000C4234(SC4234 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000C4260(void) { return 0; }
s32 func_000C4268(void) { return 0; }
f32 func_000C4270(void) { return 1.0f; }
s32 func_000C427C(void) { return 0; }
s32 func_000C4284(void) { return 1; }
s32 func_000C428C(void) { return 0; }
f32 func_000C4294(void) { return 0.0f; }
void func_000C429C(void) {}
s32 func_000C42A4(void) { return -1; }
s32 func_000C42AC(void) { return 1; }
f32 func_000C42D4(void) { return 0.0f; }
void func_000C42DC(void) {}
void func_000C42E4(void) {}
void func_000C42EC(void) {}
void func_000C42F4(void) {}
s32 func_000C42FC(void) { return 0; }
void func_000C4304(void) {}
void func_000C430C(void) {}
void func_000C4314(void) {}
void func_000C488C(void) {}
void func_000C4894(void) {}
void func_000C489C(void) {}

extern char D_0065F200[];
extern void *D_0062AD00;
void func_003844E4(void *);
struct SC5340 { void *unk0; };
void func_000C5340(SC5340 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065F200;
        D_0062AD00 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SC4178 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_000C4178(SC4178 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct SC42B4 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_000C42B4(SC42B4 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct SC4744_1;
struct SC4744;
struct SC4744_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct SC4744 {
    PAD(0, 0x44);
    SC4744_1 *unk44;
    PAD(0x48, 0x114);
    s8 unk114;
};
extern s32 D_00629D20;
void func_0012D130(s32, void *, s32);
void func_000C4744(SC4744 *self) {
    VEntry *entry;
    SC4744_1 *temp_a0;

    self->unk114 = 0;
    func_0012D130(D_00629D20, self, 0x19);
    temp_a0 = self->unk44;
    entry = &temp_a0->unk10[11];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, -1);
}

struct SC479C_1;
struct SC479C;
struct SC479C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct SC479C {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x44);
    SC479C_1 *unk44;
    PAD(0x48, 0x114);
    s8 unk114;
};
void func_000C479C(SC479C *self) {
    VEntry *entry;
    SC479C_1 *temp_a0;

    if (!(self->unk28 & 0x40)) {
        temp_a0 = self->unk44;
        entry = &temp_a0->unk10[10];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, -1);
        self->unk114 = 1;
    }
}

struct SC47F4 {
    PAD(0, 0x154);
    s32 unk154;
};
extern SC47F4 *D_0062989C;
extern char D_006788B0[];
void *func_000C47F4(void) {
    s32 temp_a0;

    temp_a0 = D_0062989C->unk154;
    if (temp_a0 != 0) {
        return (void *)(temp_a0 + 0x490);
    }
    return D_006788B0;
}

struct SC5178 {
    PAD(0, 0x54);
    f32 unk54;
};
s32 func_000C5178(SC5178 *self) {
    s32 var_a0;

    var_a0 = 0;
    if (!(self->unk54 <= 0.0f)) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

}
