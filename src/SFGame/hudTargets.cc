/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct SDC100 { PAD(0, 0x38); char *unk38; };
char *func_000DC100(SDC100 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct SDC120 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC120(SDC120 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_000DC14C(void) { return 0; }

struct SDC154 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC154(SDC154 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SDC184 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC184(SDC184 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000DC1B0(void) { return 0; }
s32 func_000DC1B8(void) { return 0; }
f32 func_000DC1C0(void) { return 1.0f; }
s32 func_000DC1CC(void) { return 0; }
s32 func_000DC1D4(void) { return 1; }
s32 func_000DC1DC(void) { return 0; }
f32 func_000DC1E4(void) { return 0.0f; }
void func_000DC1EC(void) {}
s32 func_000DC1F4(void) { return -1; }
s32 func_000DC1FC(void) { return 1; }
f32 func_000DC224(void) { return 0.0f; }
void func_000DC22C(void) {}
void func_000DC234(void) {}
void func_000DC23C(void) {}
void func_000DC244(void) {}
s32 func_000DC24C(void) { return 0; }
void func_000DC254(void) {}
void func_000DC25C(void) {}

extern char D_00638A98[];
void func_002D8C70(void *, s32);
void func_003844E4(void *);
struct SDC2C8 { PAD(0, 0x10); void *unk10; };
void func_000DC2C8(SDC2C8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00638A98;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct SDDA90 { PAD(0, 0x34); s32 unk34; };
s32 func_000DDA90(SDDA90 *self) { return self->unk34; }

extern f32 D_00608BE4;
f32 func_000DDBAC(void) { return D_00608BE4; }

void func_000DF140(void);
extern char D_00622CFC[];
extern char D_005CF02C[];
extern char D_00622CF0[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *, void *, void *, void *);
void func_0059209C(void) {
    func_003ACAC8((void *)func_000DF140, D_00622CFC, D_005CF02C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF1A8(void);
extern char D_005CF03C[];
void func_005920E8(void) {
    func_003ACAC8((void *)func_000DF1A8, D_00622CFC, D_005CF03C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF210(void);
extern char D_005CF04C[];
void func_00592134(void) {
    func_003ACAC8((void *)func_000DF210, D_00622CFC, D_005CF04C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF278(void);
extern char D_005CF060[];
void func_00592180(void) {
    func_003ACAC8((void *)func_000DF278, D_00622CFC, D_005CF060, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF2E0(void);
extern char D_005CF074[];
void func_005921CC(void) {
    func_003ACAC8((void *)func_000DF2E0, D_00622CFC, D_005CF074, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

void func_000DF348(void);
extern char D_005CF08C[];
void func_00592218(void) {
    func_003ACAC8((void *)func_000DF348, D_00622CFC, D_005CF08C, (void *)4, D_00622CF0, D_00622CF0, D_00622CF0, D_00622CF4);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SDC204 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_000DC204(SDC204 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct SDC264;
struct SDC264_1;
struct SDC264 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x28);
    s8 unk28;
    PAD(0x29, 0x2E);
    s16 unk2E;
    PAD(0x30, 0x40);
    s32 unk40;
    s32 unk44;
};
struct SDC264_1 {
    s32 unk0;
};
s32 func_002D8A94(void *, s32, s32, void *);
void *func_000DC264(SDC264 *self) {
    SDC264_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, 0, 3, &sp0);
    self->unk10 = (void *)D_00638A98;
    self->unk40 = 0;
    self->unk44 = 0x1A;
    self->unk28 = (s8)(self->unk28 | 8);
    self->unk2E = 2;
    return self;
}

struct SDC324 {
    PAD(0, 0x40);
    s32 unk40;
    s32 unk44;
};
extern s32 D_0062989C;
s32 func_000DC324(SDC324 *self) {
    s32 temp_a0;
    s32 var_v0;

    var_v0 = self->unk40;
    if (var_v0 == 0) {
        temp_a0 = self->unk44;
        if (temp_a0 != 0x1A) {
            var_v0 = *(s32 *)((char *)(D_0062989C + temp_a0 * 4) + 0x124);
        }
    }
    return var_v0;
}

extern f32 D_00608AA0;
void func_000DC690(void) {
    D_00608AA0 = 32.0f;
}

extern char D_005CEC90[];
extern void *D_00686E70;
void func_000DC6A4(void) {
    D_00686E70 = (void *)D_005CEC90;
}

struct SDC6B8 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    s8 unkC;
    s8 unkD;
    s8 unkE;
    s8 unkF;
    PAD(0x10, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x38);
    s32 unk38;
};
s32 func_003EE294(void *);
void *func_000DC6B8(SDC6B8 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unkD = 0;
    self->unkE = 0;
    self->unkF = 0;
    self->unk14 = 0;
    self->unk1C = -2;
    self->unk18 = 0;
    func_003EE294((char *)self + 0x20);
    func_003EE294((char *)self + 0x2C);
    self->unk38 = -1;
    return self;
}

struct SDCC5C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    s32 unk20;
    s16 unk24;
    s16 unk26;
    f32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
extern s8 D_00608ADC;
void *func_000DCC5C(SDCC5C *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unk14 = 0;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    self->unk24 = 0;
    self->unk26 = 0;
    self->unk20 = 0;
    self->unk28 = 1.0f;
    self->unk30 = -2;
    self->unk2C = 0;
    self->unk34 = 0;
    D_00608ADC = 1;
    return self;
}

struct SDD95C_1;
struct SDD95C;
struct SDD95C_1 {
    s32 unk0;
    s32 unk4;
};
struct SDD95C {
    PAD(0, 0x2C);
    SDD95C_1 *unk2C;
    s32 unk30;
};
void *func_000DD95C(SDD95C *self) {
    SDD95C_1 *temp_a1;
    SDD95C_1 *var_v0;

    temp_a1 = self->unk2C;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk30)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct SDDBB8;
struct SDDBB8_1;
struct SDDBB8_2;
struct SDDBB8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct SDDBB8_1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct SDDBB8_2 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_000DDBB8(SDDBB8 *self, SDDBB8_1 *arg1, SDDBB8_2 *arg2, f32 fparg0) {
    f32 temp_f13;

    temp_f13 = 1.0f - fparg0;
    self->unk0 = arg1->unk0 * temp_f13 + arg2->unk0 * fparg0;
    self->unk4 = arg1->unk4 * temp_f13 + arg2->unk4 * fparg0;
    self->unk8 = arg1->unk8 * temp_f13 + arg2->unk8 * fparg0;
    self->unkC = arg1->unkC * temp_f13 + arg2->unkC * fparg0;
}

s32 func_000DEB68(s32, s32, s32);
void func_000DEE90(s32 arg0, s32 arg1) {
    func_000DEB68(arg0, arg1, 1);
}

struct SDF0D4 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
void func_000DF0D4(SDF0D4 *self, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    self->unkC = fparg0;
    self->unk0 = (f32)arg1 / 255.0f;
    self->unk4 = (f32)arg2 / 255.0f;
    self->unk8 = (f32)arg3 / 255.0f;
}

struct SDF0D4;
extern char D_006866D0[];
void func_000DF0D4(SDF0D4 *, s32, s32, s32, f32);
void func_000DF114(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_000DF0D4((SDF0D4 *)D_006866D0, arg0, arg1, arg2, fparg0);
}

struct SDF0D4;
extern char D_00686730[];
void func_000DF17C(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_000DF0D4((SDF0D4 *)D_00686730, arg0, arg1, arg2, fparg0);
}

struct SDF0D4;
extern char D_00686720[];
void func_000DF1E4(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_000DF0D4((SDF0D4 *)D_00686720, arg0, arg1, arg2, fparg0);
}

struct SDF0D4;
extern char D_00686750[];
void func_000DF24C(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_000DF0D4((SDF0D4 *)D_00686750, arg0, arg1, arg2, fparg0);
}

struct SDF0D4;
extern char D_00686740[];
void func_000DF2B4(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_000DF0D4((SDF0D4 *)D_00686740, arg0, arg1, arg2, fparg0);
}

struct SDF0D4;
extern char D_00686760[];
void func_000DF31C(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_000DF0D4((SDF0D4 *)D_00686760, arg0, arg1, arg2, fparg0);
}

void func_000DF384(s32, s32, s32, s32, s32);
void func_000DF458(s32 arg0, s32 arg1, s32 arg2) {
    func_000DF384(arg0, arg1, arg2, -1, 0);
}

struct SDF478 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_000DF458(s32, s32, s32);
s32 func_002DA9AC(s32);
s32 func_000DF478(SDF478 *self) {
    func_000DF458(func_002DA9AC(self->unk0), self->unk4, self->unk8);
    return 0;
}

void func_000DF4B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000DF384(arg0, arg1, arg2, arg3, 0);
}

struct SDF4D0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_000DF4B4(s32, s32, s32, s32);
s32 func_000DF4D0(SDF4D0 *self) {
    func_000DF4B4(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC);
    return 0;
}

void func_000DD62C(s32, s32, s32, s32, s32, s32, s32, s32);
void func_000DF510(s32 arg0, s32 arg1, u8 arg2) {
    func_000DD62C(arg0, arg1, 0, -1, 0, -1, arg2, 0);
}

struct SDF540 {
    s32 unk0;
    s32 unk4;
};
void func_000DF510(s32, s32, u8);
s32 func_000DF540(SDF540 *self) {
    func_000DF510(func_002DA9AC(self->unk0), self->unk4, 1);
    return 0;
}

struct SDF57C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_000DF57C(SDF57C *self) {
    func_000DF510(func_002DA9AC(self->unk0), self->unk4, (self->unk8 != 0) & 0xFF);
    return 0;
}

void func_000DF5C0(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    func_000DD62C(arg0, arg1, 0, -1, arg2, -1, arg3, 0);
}

struct SDF5F0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_000DF5C0(s32, s32, s32, u8);
s32 func_000DF5F0(SDF5F0 *self) {
    func_000DF5C0(func_002DA9AC(self->unk0), self->unk4, self->unk8, 1);
    return 0;
}

struct SDF630 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_000DF630(SDF630 *self) {
    func_000DF5C0(func_002DA9AC(self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

void func_000DF678(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    func_000DD62C(arg0, arg1, arg2, -1, 0, -1, arg3, 0);
}

struct SDF6A4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_000DF678(s32, s32, s32, u8);
s32 func_000DF6A4(SDF6A4 *self) {
    func_000DF678(func_002DA9AC(self->unk0), self->unk4, self->unk8, 1);
    return 0;
}

struct SDF6E4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_000DF6E4(SDF6E4 *self) {
    func_000DF678(func_002DA9AC(self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

void func_000DF72C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_000DD62C(arg0, arg1, arg2, -1, arg3, -1, arg4, 0);
}

struct SDF758 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_000DF72C(s32, s32, s32, s32, u8);
s32 func_000DF758(SDF758 *self) {
    func_000DF72C(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, 1);
    return 0;
}

struct SDF79C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_000DF79C(SDF79C *self) {
    func_000DF72C(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, (self->unk10 != 0) & 0xFF);
    return 0;
}

void func_000DF7E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    func_000DD62C(arg0, arg1, arg2, -1, arg3, arg4, arg5, 0);
}

struct SDF814 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void func_000DF7E8(s32, s32, s32, s32, s32, u8);
s32 func_000DF814(SDF814 *self) {
    func_000DF7E8(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, self->unk10, 1);
    return 0;
}

struct SDF85C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_000DF85C(SDF85C *self) {
    func_000DF7E8(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, self->unk10, (self->unk14 != 0) & 0xFF);
    return 0;
}

void func_000DF8AC(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    func_000DD62C(arg0, arg2, 0, arg1, 0, -1, arg3, 0);
}

struct SDF8E0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_000DF8AC(s32, s32, s32, u8);
s32 func_000DF8E0(SDF8E0 *self) {
    func_000DF8AC(func_002DA9AC(self->unk0), self->unk4, self->unk8, 1);
    return 0;
}

struct SDF920 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_000DF920(SDF920 *self) {
    func_000DF8AC(func_002DA9AC(self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

void func_000DF968(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_000DD62C(arg0, arg2, 0, arg1, arg3, -1, arg4, 0);
}

struct SDF99C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_000DF968(s32, s32, s32, s32, u8);
s32 func_000DF99C(SDF99C *self) {
    func_000DF968(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, 1);
    return 0;
}

struct SDF9E0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_000DF9E0(SDF9E0 *self) {
    func_000DF968(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, (self->unk10 != 0) & 0xFF);
    return 0;
}

void func_000DFA2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_000DD62C(arg0, arg2, arg3, arg1, 0, -1, arg4, 0);
}

struct SDFA64 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_000DFA2C(s32, s32, s32, s32, u8);
s32 func_000DFA64(SDFA64 *self) {
    func_000DFA2C(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, 1);
    return 0;
}

struct SDFAA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_000DFAA8(SDFAA8 *self) {
    func_000DFA2C(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, (self->unk10 != 0) & 0xFF);
    return 0;
}

void func_000DFAF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    func_000DD62C(arg0, arg2, arg3, arg1, arg4, -1, arg5, 0);
}

struct SDFB28 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void func_000DFAF4(s32, s32, s32, s32, s32, u8);
s32 func_000DFB28(SDFB28 *self) {
    func_000DFAF4(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, self->unk10, 1);
    return 0;
}

struct SDFB70 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_000DFB70(SDFB70 *self) {
    func_000DFAF4(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, self->unk10, (self->unk14 != 0) & 0xFF);
    return 0;
}

void func_000DFBC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_000DD62C(arg0, arg2, arg3, arg1, arg4, arg5, arg6, 0);
}

struct SDFBF0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
void func_000DFBC0(s32, s32, s32, s32, s32, s32, u8);
s32 func_000DFBF0(SDFBF0 *self) {
    func_000DFBC0(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, self->unk10, self->unk14, 1);
    return 0;
}

struct SDFC3C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
s32 func_000DFC3C(SDFC3C *self) {
    func_000DFBC0(func_002DA9AC(self->unk0), self->unk4, self->unk8, self->unkC, self->unk10, self->unk14, (self->unk18 != 0) & 0xFF);
    return 0;
}

struct SDFC90 {
    PAD(0, 0xD0);
    s32 unkD0;
};
extern SDFC90 *D_00629D18;
s32 func_000782C8(void);
void func_000DEE90(s32, s32);
void func_000DFC90(s32 arg0, s32 arg1) {
    if (func_000782C8() != 3) {
        func_000DEE90(D_00629D18->unkD0, arg0);
    }
}

struct SDFCD0 {
    s32 unk0;
};
void func_000DFC90(s32, s32);
s32 func_000DFCD0(SDFCD0 *self) {
    func_000DFC90(func_002DA9AC(self->unk0), 0);
    return 0;
}

struct SDFCFC {
    s32 unk0;
    s32 unk4;
};
s32 func_000DFCFC(SDFCFC *self) {
    func_000DFC90(func_002DA9AC(self->unk0), (self->unk4 != 0) & 0xFF);
    return 0;
}

f32 func_000DFFA8(f32 fparg0) {
    return fparg0 * 0.017453292f;
}

}
