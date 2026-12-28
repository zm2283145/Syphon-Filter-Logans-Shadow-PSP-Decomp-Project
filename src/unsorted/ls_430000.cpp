/* Functions between 0x430000 and 0x440000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern f32 D_00624C80;
void func_00434908(void) {
    D_00624C80 = 32.0f;
}

extern f32 D_00624C88;
void func_00434ED0(void) {
    D_00624C88 = 32.0f;
}

struct S434FF8 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
    PAD(0x10, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern s32 D_0066D520;
s32 func_00434FF8(S434FF8 *self, s32 arg1) {
    s32 var_a1;

    var_a1 = arg1;
    if (var_a1 == -1) {
        var_a1 = self->unk1C + D_0066D520;
    }
    self->unk1C = var_a1;
    *(s32 *)((char *)(self->unk8 + self->unkC * 4)) = var_a1;
    self->unk14 = self->unk14 + 1;
    self->unkC = (self->unkC + 1) % self->unk18;
    return 0;
}

struct S435058;
struct S435058_1;
struct S435058 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct S435058_1 {
    s32 unk0;
};
s32 func_00435058(S435058 *self, S435058_1 *arg1) {
    arg1->unk0 = *(s32 *)((char *)(self->unk8 + self->unk10 * 4));
    self->unk14 = self->unk14 - 1;
    self->unk10 = (self->unk10 + 1) % self->unk18;
    return 0;
}

struct S435158 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_00435158(S435158 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    self->unk0 = arg1;
    self->unk8 = arg3;
    self->unk4 = arg2;
    self->unkC = arg4;
    return 0;
}

struct S436180;
struct S436180_1;
struct S436180_2;
struct S436180 {
    s32 unk0;
};
struct S436180_1 {
    s32 unk0;
};
struct S436180_2 {
    PAD(0, 4);
    s32 unk4;
};
s32 func_0043C018(void *, s32, s32);
void func_00436180(S436180 *self) {
    S436180_1 *temp_a4;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    S436180_2 *temp_a1_2;

    temp_a1 = self->unk0;
    temp_a3 = temp_a1 & 0x1FFFFFF0;
    temp_a4 = (S436180_1 *)((char *)self + temp_a3);
    temp_a2 = temp_a3 + (temp_a4->unk0 & 0x1FFFFFF0);
    self->unk0 = (temp_a1 & 0xE000000F) | temp_a2;
    temp_a1_2 = (S436180_2 *)((char *)self + temp_a2);
    temp_a1_2->unk4 = (temp_a1_2->unk4 & 0xE000000F) | temp_a2;
    func_0043C018(temp_a4, 0xF9, 0x10);
}

struct S436374 {
    PAD(0, 0x18);
    void *unk18;
};
extern char D_00664CBC[];
s32 func_00397AA8(void *, s32, s32, s32);
void *func_00436374(S436374 *self, s32 arg1, s32 arg2, u8 arg3) {
    func_00397AA8(self, arg1, arg2, arg3);
    self->unk18 = (void *)D_00664CBC;
    return self;
}

void func_00436450(void *);
void func_00436528(void *);
void func_00436588(s32);
void func_00436620(s32 arg0) {
    func_00436450((void *)arg0);
    func_00436528((void *)arg0);
    func_00436588(arg0);
}

struct S436980 {
    PAD(0, 0x24);
    s32 unk24;
    f32 unk28;
};
void func_00436980(S436980 *self, f32 fparg0) {
    self->unk24 = 2;
    self->unk28 = fparg0 / 3.1415927f;
}

struct S4369A0 {
    PAD(0, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    f32 unk2C;
};
void func_004369A0(S4369A0 *self, f32 fparg0) {
    self->unk2C = fparg0;
    self->unk24 = 0;
    func_00436528(self);
}

struct S4369C0 {
    PAD(0, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    f32 unk2C;
};
void func_004369C0(S4369C0 *self, f32 fparg0) {
    self->unk2C = fparg0;
    self->unk24 = 1;
    func_00436528(self);
}

struct S436C84 {
    PAD(0, 0xC0);
    f32 unkC0;
};
void func_00436C84(S436C84 *self, f32 fparg0) {
    self->unkC0 = fparg0;
    func_00436450(self);
}

struct S436E40 {
    PAD(0, 0xE8);
    s8 unkE8;
};
void func_00436E40(S436E40 *self, u8 arg1) {
    self->unkE8 = (s8)arg1;
}

void func_004379C8(s32 arg0, s32 arg1) {
    func_0043C018((void *)arg0, 0, arg1);
}

void func_0043958C(void);
s32 func_0043AD34(s32);
s32 func_00437F68(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0043AD34(arg0);
    if (temp_v0 == 0) {
        func_0043958C();
    }
    return temp_v0;
}

struct S437FC0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
};
void func_00437FC0(S437FC0 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
}

struct S4381B0;
struct S4381B0_1;
struct S4381B0 {
    S4381B0 *unk0;
    s32 unk4;
};
struct S4381B0_1 {
    PAD(0, 0xC);
    s32 unkC;
};
extern S4381B0_1 *D_00624D24;
extern S4381B0 *D_00624D28;
void func_004381B0(s32 arg0) {
    S4381B0 *temp_a1;

    temp_a1 = D_00624D28;
    D_00624D28 = temp_a1->unk0;
    D_00624D24->unkC = D_00624D24->unkC - temp_a1->unk4 - 0x10;
}

struct S438668 {
    s32 unk0;
};
extern void *D_00624D54;
void func_00438668(void) {
    D_00624D54 = (S438668 *)((S438668 *)D_00624D54)->unk0;
}

struct S4387D8 {
    S4387D8 *unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    s32 unk14;
    s32 unk18;
    PAD(0x1C, 0x2C);
    u8 unk2C;
    PAD(0x2D, 0x2F);
    u8 unk2F;
    PAD(0x30, 0x32);
    u8 unk32;
};
extern void *D_00624D20;
void func_0043867C(s32, s32, s32, s32, s32, s32, s32, s32, void *);
s32 func_00438A14(void);
void func_004387D8(void) {
    S4387D8 *var_s0;

    var_s0 = ((S4387D8 *)D_00624D20);
    if (var_s0 != 0) {
loop_1:
        if (var_s0->unk2F == 0 || var_s0->unk2C != 0) {
            var_s0 = var_s0->unk0;
            if (var_s0 != 0) {
                goto loop_1;
            }
        }
    }
    if (var_s0 == 0) {
        func_0043958C();
    }
    func_0043867C(var_s0->unk4, var_s0->unk8, (s32)var_s0->unkC, var_s0->unk10, var_s0->unk14, (s32)var_s0->unk32, var_s0->unk18, 1, var_s0);
    func_00438A14();
}

struct S438954;
struct S438954_1;
struct S438954_2;
struct S438954_3;
struct S438954 {
    s32 unk0;
};
struct S438954_1 {
    u8 unk0;
};
struct S438954_2 {
    s32 unk0;
};
struct S438954_3 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0xC);
    u8 unkC;
    PAD(0xD, 0x10);
    s32 unk10;
};
void func_00438954(S438954 *self, S438954_1 *arg1, S438954_2 *arg2) {
    self->unk0 = ((S438954_3 *)D_00624D20)->unk4;
    arg1->unk0 = ((S438954_3 *)D_00624D20)->unkC;
    arg2->unk0 = ((S438954_3 *)D_00624D20)->unk10;
}

struct S438E58_1;
struct S438E58;
struct S438E58_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
struct S438E58 {
    S438E58 *unk0;
    s8 unk4;
    PAD(5, 8);
    S438E58_1 *unk8;
};
void func_00438E58(S438E58 *self, S438E58_1 *arg1, s32 arg2) {
    self->unk0 = ((S438E58 *)D_00624D54);
    D_00624D54 = self;
    self->unk4 = 4;
    self->unk8 = arg1;
    arg1->unk0 = 0;
    arg1->unk4 = 0;
    arg1->unk8 = 0;
    arg1->unkC = 0;
    arg1->unk10 = arg2;
    arg1->unk14 = 0;
    arg1->unk18 = 0;
    arg1->unk1C = 0;
    arg1->unk20 = 0;
}

void func_00439244(s32, s32, s32, s32, s32, s32, s32);
void func_004393B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00439244(arg0, arg1, arg2, arg3, arg4, 0, 0);
}

struct S4393EC {
    void *unk0;
    s8 unk4;
    PAD(5, 8);
    void *unk8;
    PAD(0xC, 0x70);
};
extern char D_00624D68[];
s32 func_004379E8(s32);
s32 func_004393EC(s32 arg0) {
    s32 temp_v0;
    S4393EC sp0;

    sp0.unk0 = D_00624D54;
    D_00624D54 = (void *)&sp0;
    sp0.unk4 = 2;
    sp0.unk8 = (void *)D_00624D68;
    temp_v0 = func_004379E8(arg0);
    D_00624D54 = sp0.unk0;
    return temp_v0;
}

struct S43965C;
struct S43965C_1;
struct S43965C {
    void *unk0;
};
struct S43965C_1 {
    void *unk0;
    s8 unk4;
    PAD(5, 8);
    s32 unk8;
    PAD(0xC, 0x70);
};
extern char D_00655C54[];
s32 func_003844E4(void *);
void func_0043965C(S43965C *self, s32 arg1) {
    S43965C_1 sp0;

    sp0.unk0 = D_00624D54;
    D_00624D54 = (void *)&sp0;
    sp0.unk4 = 2;
    sp0.unk8 = 0;
    if (self != 0) {
        self->unk0 = (void *)D_00655C54;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
    D_00624D54 = sp0.unk0;
}

s32 func_0043AB94(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (arg0 < 0) {
        var_v0 = -arg0;
    }
    return var_v0;
}

s32 func_0043D65C(s32, s32);
s32 func_0043AC4C(s32 arg0) {
    return func_0043D65C(arg0, 0);
}

s32 func_00441FCC(s32, s32, s32);
s32 func_0043AC68(s32 arg0) {
    return func_00441FCC(arg0, 0, 0xA);
}

extern s32 D_00625094;
s32 func_0043BD18(s32, s32, s32, s32);
s32 func_0043BECC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0043BD18(D_00625094, arg0, arg1, arg2);
}

struct S43C160 {
    u8 unk0;
};
void *func_0043C160(S43C160 *self, u8 arg1) {
    s32 temp_a1;
    S43C160 *var_v0;
    u8 temp_a0;

    var_v0 = self;
    temp_a1 = arg1;
loop_1:
    temp_a0 = var_v0->unk0;
    if (temp_a0 != 0 && temp_a0 != temp_a1) {
        var_v0 = (S43C160 *)((char *)var_v0 + 1);
        goto loop_1;
    }
    if (temp_a0 != temp_a1) {
        var_v0 = 0;
    }
    return var_v0;
}

}
