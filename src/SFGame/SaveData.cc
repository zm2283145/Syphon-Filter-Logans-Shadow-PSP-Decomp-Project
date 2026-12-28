/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006609D4[];
extern void *D_00628EE8;
void func_003844E4(void *);
struct S1F058C { void *unk0; };
void func_001F058C(S1F058C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006609D4;
        D_00628EE8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001F5348(void) {}
void func_001F5350(void) {}
void *func_001F5984(char *self) { return self + 0x1C; }
void *func_001F598C(char *self) { return self + 0x1C; }

extern char D_0067C620[];
void func_003EE020(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_001F59C8(void) {
    func_004393B0(D_0067C620, (void *)0x17, (void *)0xC, (void *)func_003EE020, (void *)0, (void *)0);
}

extern char D_005B35D0[];
char *func_005B36F0(void) { return D_005B35D0; }

extern char D_005B35EC[];
char *func_005B36FC(void) { return D_005B35EC; }

extern char D_005B3608[];
char *func_005B3708(void) { return D_005B3608; }

extern char D_005B3624[];
char *func_005B3714(void) { return D_005B3624; }

extern char D_005B3640[];
char *func_005B3720(void) { return D_005B3640; }

extern char D_005B3660[];
char *func_005B372C(void) { return D_005B3660; }

extern char D_005B3688[];
char *func_005B3738(void) { return D_005B3688; }

extern char D_005B36B0[];
char *func_005B3744(void) { return D_005B36B0; }

extern char D_005B36D0[];
char *func_005B3750(void) { return D_005B36D0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005DA380[];
extern void *D_0068B5C0;
void func_001F0148(void) {
    D_0068B5C0 = (void *)D_005DA380;
}

extern s32 D_00610988;
s32 func_001F015C(void) {
    s32 temp_v0;

    temp_v0 = D_00610988;
    D_00610988 = temp_v0 + 1;
    return temp_v0;
}

extern s8 D_00610990;
void func_001F0170(u8 arg0) {
    D_00610990 = arg0;
}

struct S1F0BFC {
    PAD(0, 0x5C4);
    s32 unk5C4;
    s32 unk5C8;
    s32 unk5CC;
};
void func_001F0BFC(S1F0BFC *self, s32 arg1, s32 arg2) {
    self->unk5C4 = arg1;
    self->unk5CC = arg2;
    self->unk5C8 = arg2;
}

struct S1F0CFC;
struct S1F0CFC_1;
struct S1F0CFC {
    s32 unk0;
};
struct S1F0CFC_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern char D_005DA528[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_001F0CFC(s32 arg0, S1F0CFC *arg1, S1F0CFC_1 *arg2) {
    arg2->unk0 = 0;
    arg2->unk4 = 0;
    arg2->unk8 = 0;
    if (arg1->unk0 != 0) {
        func_003841C4(D_005DA528, 0x39D);
        func_003841F4(arg1->unk0);
        arg1->unk0 = 0;
    }
}

struct S1F0CFC;
struct S1F0CFC_1;
void func_001F0CFC(s32, S1F0CFC *, S1F0CFC_1 *);
void func_001F1104(s32 arg0) {
    func_001F0CFC(arg0, (S1F0CFC *)(arg0 + 0x14), (S1F0CFC_1 *)(arg0 + 0xAD4));
    func_001F0CFC(arg0, (S1F0CFC *)(arg0 + 0x18), (S1F0CFC_1 *)(arg0 + 0xAE4));
    func_001F0CFC(arg0, (S1F0CFC *)(arg0 + 0x1C), (S1F0CFC_1 *)(arg0 + 0xAF4));
    func_001F0CFC(arg0, (S1F0CFC *)(arg0 + 0x20), (S1F0CFC_1 *)(arg0 + 0xB04));
    func_001F0CFC(arg0, (S1F0CFC *)(arg0 + 0x24), (S1F0CFC_1 *)(arg0 + 0xB50));
}

s32 func_001F16C4(void *);
u32 func_001F173C(s32 arg0, u32 arg1) {
    u32 temp_v0;
    u32 var_v0;

    temp_v0 = func_001F16C4((void *)arg0);
    var_v0 = arg1 / temp_v0;
    if (arg1 % temp_v0 != 0) {
        var_v0 += 1;
    }
    return var_v0;
}

struct S1F193C {
    PAD(0, 0x28);
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
void func_001F0EA8(void *, s32, s32, s32, s32, s32, s32, s32);
void func_001F1104(s32);
u32 func_001F173C(s32, u32);
u32 func_001F193C(S1F193C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s1_5;

    func_001F0EA8(self, 0, arg2, arg3, arg4, arg5, arg6, arg7);
    temp_s1_2 = (s32)func_001F173C((s32)self, 0x7800) + 2;
    temp_s1_3 = temp_s1_2 + (s32)func_001F173C((s32)self, self->unk28);
    temp_s1_4 = temp_s1_3 + (s32)func_001F173C((s32)self, self->unk2C);
    temp_s1_5 = temp_s1_4 + (s32)func_001F173C((s32)self, self->unk30);
    temp_s1 = temp_s1_5 + (s32)func_001F173C((s32)self, self->unk34);
    func_001F1104((s32)self);
    return (u32)(temp_s1 * func_001F16C4(self)) >> 0xA;
}

struct S1F47F4 {
    PAD(0, 0x58);
    s32 unk58;
};
s32 func_00003A90(s32, s32);
s32 func_001F47F4(S1F47F4 *self, s32 arg1) {
    return func_00003A90(arg1, self->unk58);
}

struct S1F53A8 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_001F53A8(s32 arg0, S1F53A8 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S1F5994 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_001F5994(s32 arg0, S1F5994 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[9];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

}
