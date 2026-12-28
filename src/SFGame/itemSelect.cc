/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_0012F098(void) {}
void func_0012F0A0(void) {}
void func_0012F0A8(void) {}

struct S12F178 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0012F178(S12F178 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0012F194(void) { return 1; }
s32 func_0012F19C(void) { return 1; }
void func_0012F1A4(void) {}

struct S12F1AC { PAD(0, 0x28); s8 unk28; };
s32 func_0012F1AC(S12F1AC *self) { return self->unk28 & 1; }

s32 func_0012F1B8(void) { return 0; }
void func_0012F1C0(void) {}
s32 func_0012F1C8(void) { return 0; }
s32 func_0012F1D0(void) { return 0; }
s32 func_0012F1D8(void) { return 0; }
s32 func_0012F1E0(void) { return 0; }
void func_0012F1E8(void) {}

struct S12F1F0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0012F1F0(S12F1F0 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S12F24C { PAD(0, 0x38); char *unk38; };
char *func_0012F24C(S12F24C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S12F26C { PAD(0, 0x10); VEntry *unk10; };
void func_0012F26C(S12F26C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S12F298 { PAD(0, 0x10); VEntry *unk10; };
void func_0012F298(S12F298 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S12F2C8 { PAD(0, 0x10); VEntry *unk10; };
void func_0012F2C8(S12F2C8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0012F2F4(void) { return 0; }
f32 func_0012F2FC(void) { return 1.0f; }
s32 func_0012F308(void) { return 0; }
s32 func_0012F310(void) { return 1; }
s32 func_0012F318(void) { return 0; }
f32 func_0012F320(void) { return 0.0f; }
void func_0012F328(void) {}
s32 func_0012F330(void) { return -1; }
f32 func_0012F358(void) { return 0.0f; }
void func_0012F360(void) {}
void func_0012F368(void) {}

struct S12F370 { PAD(0, 0x28); s8 unk28; };
void func_0012F370(S12F370 *self) { self->unk28 |= 1; }

struct S12F380 { PAD(0, 0x28); s8 unk28; };
void func_0012F380(S12F380 *self) { self->unk28 &= ~1; }

struct S12F468 { PAD(0, 0x50); s32 unk50; };
void func_0012F468(S12F468 *self, s32 value) { self->unk50 = value; }

struct S12F470 { PAD(0, 0x7e); s8 unk7E; };
s8 func_0012F470(S12F470 *self) { return self->unk7E; }

struct S12F478 { PAD(0, 0x7e); s8 unk7E; };
void func_0012F478(S12F478 *self, s32 value) { self->unk7E = value; }

struct S12F480 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0012F480(S12F480 *self) { return self->unk4C; }

struct S12F488 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0012F488(S12F488 *self) { return self->unk4C; }

s32 func_0012F490(void) { return 1; }

extern char D_0063AC5C[];
void func_00064220(void *, s32);
void func_003844E4(void *);
struct S12F544 { PAD(0, 0x10); void *unk10; };
void func_0012F544(S12F544 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063AC5C;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065FA10[];
extern void *D_00629E54;
struct S12F79C { void *unk0; };
void func_0012F79C(S12F79C *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FA10;
        D_00629E54 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S12FFA8 { PAD(0, 4); u8 unk4; };
u8 func_0012FFA8(S12FFA8 *self) { return self->unk4; }

struct S130238 { PAD(0, 0x374); s32 unk374; };
s32 func_00130238(S130238 *self) { return self->unk374; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S12ECA0 {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void *unk14;
};
extern char D_0063AC1C[];
void *func_0012ECA0(S12ECA0 *self, s32 arg1) {
    self->unk14 = (void *)D_0063AC1C;
    self->unk0 = 0;
    self->unk4 = arg1;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk8 = 0;
    return self;
}

struct S12F154 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
};
extern char D_0065D380[];
void *func_0012F154(S12F154 *self) {
    self->unkC = (void *)D_0065D380;
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    return self;
}

struct S12F214 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0012F214(S12F214 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S12F338 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0012F338(S12F338 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S12F394_2;
struct S12F394_1;
struct S12F394;
struct S12F394_2 {
    PAD(0, 0x10);
    s32 unk10;
};
struct S12F394_1 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x48);
    S12F394_2 *unk48;
};
struct S12F394 {
    PAD(0, 0x4C);
    S12F394_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0012F394(S12F394 *self) {
    VEntry *entry;
    s32 var_v0;
    S12F394_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        if ((temp_a0->unk48->unk10 != 0) & 0xFF) {
            entry = &temp_a0->unk10[38];
            var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
    return var_v0;
}

struct S12F3EC_1;
struct S12F3EC;
struct S12F3EC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S12F3EC {
    PAD(0, 0x4C);
    S12F3EC_1 *unk4C;
    PAD(0x50, 0x7F);
    s8 unk7F;
};
s32 func_0012F3EC(S12F3EC *self) {
    VEntry *entry;
    s32 var_v0;
    S12F3EC_1 *temp_a0;

    var_v0 = 0;
    if (self->unk7F & 1) {
        temp_a0 = self->unk4C;
        entry = &temp_a0->unk10[56];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S12F42C {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0012F42C(S12F42C *self) {
    VEntry *entry;

    entry = &self->unk10[79];
    return ((((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 3) & 0xFF) == 0;
}

struct S12F498 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0012F498(S12F498 *self) {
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

struct S12F504 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x7C);
    s16 unk7C;
};
void func_00065860(void *, s32, s32, s32, s32);
void *func_0012F504(S12F504 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00065860(self, arg1, arg2, arg3, 1);
    self->unk10 = (void *)D_0063AC5C;
    self->unk7C = 0x12;
    return self;
}

struct S12F754 {
    PAD(0, 0x78);
    s32 unk78;
};
extern S12F754 *D_00628ED0;
s32 func_0012F754(void) {
    s32 temp_a0;

    temp_a0 = D_00628ED0->unk78;
    if (temp_a0 == 0x17 || temp_a0 == 0x15) {
        return 1;
    }
    return 0;
}

extern f32 D_006093E8;
void func_0012F788(void) {
    D_006093E8 = 16.0f;
}

struct S12F7D8 {
    void *unk0;
    s8 unk4;
    PAD(5, 0x374);
    s32 unk374;
};
extern char D_0065FA20[];
s32 cHogFile_ctor(void *);
void *func_0012F7D8(S12F7D8 *self) {
    self->unk0 = (void *)D_0065FA10;
    D_00629E54 = self;
    self->unk0 = (void *)D_0065FA20;
    self->unk4 = 0;
    cHogFile_ctor((char *)self + 0x1A8);
    self->unk374 = -1;
    return self;
}

struct S12FBE0 {
    PAD(0, 4);
    u8 unk4;
};
void *func_0012FBE0(S12FBE0 *self, s32 arg1) {
    void *var_v0;

    var_v0 = 0;
    if ((arg1 & 0xFF) < (s32)self->unk4) {
        var_v0 = (void *)((char *)((char *)self + arg1 * 0x34) + 8);
    }
    return var_v0;
}

struct S12FC14;
struct S12FC14_1;
struct S12FC14 {
    PAD(0, 4);
    u8 unk4;
};
struct S12FC14_1 {
    PAD(0, 0x38);
    u8 unk38;
};
void *func_0012FC14(S12FC14 *self, s32 arg1, s32 arg2) {
    S12FC14_1 *temp_a0;

    if ((arg1 & 0xFF) < (s32)self->unk4) {
        temp_a0 = (S12FC14_1 *)((char *)self + arg1 * 0x34);
        if (arg2 < (s32)temp_a0->unk38) {
            return (char *)((char *)temp_a0 + arg2 * 8) + 8;
        }
    }
    return 0;
}

struct S12FBE0;
struct S12FFB0 {
    PAD(0, 0x30);
    u8 unk30;
};
void *func_0012FBE0(S12FBE0 *, s32);
s32 func_0012FFB0(s32 arg0, s32 arg1) {
    u8 var_v0;
    S12FFB0 *temp_v0;

    temp_v0 = (S12FFB0 *)(s32)func_0012FBE0((S12FBE0 *)arg0, arg1);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk30;
    }
    return (s32)var_v0;
}

struct S12FBE0;
struct S12FFDC {
    PAD(0, 0x31);
    u8 unk31;
};
s32 func_0012FFDC(s32 arg0, s32 arg1) {
    s32 var_v0;
    S12FFDC *temp_v0;

    temp_v0 = (S12FFDC *)(s32)func_0012FBE0((S12FBE0 *)arg0, arg1);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk31 != 0;
    }
    return var_v0;
}

struct S12FC14;
struct S13000C {
    PAD(0, 4);
    u8 unk4;
};
void *func_0012FC14(S12FC14 *, s32, s32);
s32 func_0013000C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;
    S13000C *temp_v0;

    temp_v0 = (S13000C *)(s32)func_0012FC14((S12FC14 *)arg0, arg1, arg2);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk4 != 0;
    }
    return var_v0;
}

struct S1300C8;
struct S1300C8_1;
struct S1300C8 {
    s32 unk0;
};
struct S1300C8_1 {
    s32 unk0;
};
void func_0013006C(s32, void *, s32, s32, s32, s32, s32, s32);
s32 func_002D8290(void *);
s32 func_001300C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S1300C8 sp0;
    S1300C8_1 sp4;

    func_0013006C(arg0, &sp4, arg1, arg3, arg4, arg5, arg6, arg7);
    if (!((sp4.unk0 + 1 == 0) & 0xFF)) {
        sp0.unk0 = sp4.unk0;
        return func_002D8290(&sp0);
    }
    return 0;
}

struct S1301B0;
struct S1301B0_1;
struct S1301B0 {
    s32 unk0;
};
struct S1301B0_1 {
    s32 unk0;
};
void func_00130118(s32, void *, s32, s32, s32, s32, s32, s32);
s32 func_001301B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S1301B0 sp0;
    S1301B0_1 sp4;

    func_00130118(arg0, &sp4, arg1, arg2, arg4, arg5, arg6, arg7);
    if (!((sp4.unk0 + 1 == 0) & 0xFF)) {
        sp0.unk0 = sp4.unk0;
        return func_002D8290(&sp0);
    }
    return 0;
}

struct S12FC14;
struct S130204 {
    s32 unk0;
};
s32 func_00130204(s32 arg0, s32 arg1, s32 arg2) {
    S130204 *temp_v0;

    temp_v0 = (S130204 *)(s32)func_0012FC14((S12FC14 *)arg0, arg1, arg2);
    if (temp_v0 != 0) {
        return temp_v0->unk0;
    }
    return -1;
}

struct S12F7D8;
extern char D_00609400[];
extern char D_00609778[];
void *func_0012F7D8(S12F7D8 *);
void func_00437838(void *);
void func_00130768(void) {
    (s32)func_0012F7D8((S12F7D8 *)D_00609400);
    func_00437838(D_00609778);
}

}
