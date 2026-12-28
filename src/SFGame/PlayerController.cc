/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_001CD4A8(void) {}
s32 func_001CD60C(void) { return 1; }
s32 func_001CD614(void) { return 0; }
void func_001CD78C(void) {}

extern char D_0065C7A0[];
void func_003844E4(void *);
struct S558974 { PAD(0, 0xc); void *unkC; };
void func_00558974(S558974 *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001CE350(void);
extern char D_00622CFC[];
extern char D_005D8DE8[];
extern char D_00622CE8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_005B2DB8(void) {
    func_003ACAC8((void *)func_001CE350, D_00622CFC, D_005D8DE8, (void *)1, D_00622CE8);
}

void func_001CE3C8(void);
extern char D_005D8E04[];
void func_005B2DF4(void) {
    func_003ACAC8((void *)func_001CE3C8, D_00622CFC, D_005D8E04, (void *)1, D_00622CE8);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1CCE4C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x144);
    S1CCE4C *unk144;
    PAD(0x148, 0x270);
    s32 unk270;
    s32 unk274;
    f32 unk278;
    f32 unk27C;
    s32 unk280;
    s32 unk284;
    s32 unk288;
    s8 unk28C;
    PAD(0x28D, 0x290);
    s32 unk290;
    s8 unk294;
    s8 unk295;
    s8 unk296;
    s8 unk297;
    s8 unk298;
};
extern char D_006410F0[];
s32 func_0006D8B4(void *);
s32 func_001CCE00(void *);
s32 func_001D8080(void *);
void *func_001CCE4C(S1CCE4C *self) {
    func_0006D8B4(self);
    self->unk10 = (void *)D_006410F0;
    func_001D8080((char *)self + 0x40);
    self->unk270 = 0;
    self->unk290 = 0;
    self->unk294 = 0;
    func_001CCE00((char *)self + 0x2A0);
    self->unk284 = 0;
    self->unk280 = 0;
    self->unk278 = 0.0f;
    self->unk27C = 0.0f;
    self->unk28C = 0;
    self->unk288 = -1;
    self->unk274 = 0;
    self->unk295 = 0;
    self->unk296 = 0;
    self->unk297 = 1;
    self->unk144 = self;
    self->unk298 = 0;
    return self;
}

struct S1CCF48 {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x270);
    s32 unk270;
};
void func_001D54DC(void *, s32, s32, s32, s32, s32, s32, s32);
void func_001CCF48(S1CCF48 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_001D54DC((char *)self + 0x40, self->unk270, self->unk28, arg3, arg4, arg5, arg6, arg7);
}

struct S1CD470 {
    PAD(0, 0x278);
    f32 unk278;
};
void func_001CD470(S1CD470 *self, f32 fparg0) {
    if (!(fparg0 <= self->unk278)) {
        self->unk278 = fparg0;
    }
}

struct S1CD48C {
    PAD(0, 0x27C);
    f32 unk27C;
};
void func_001CD48C(S1CD48C *self, f32 fparg0) {
    if (!(fparg0 <= self->unk27C)) {
        self->unk27C = fparg0;
    }
}

struct S1CD61C_1;
struct S1CD61C;
struct S1CD61C_2;
struct S1CD61C_1 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x59E);
    s8 unk59E;
};
struct S1CD61C {
    PAD(0, 0x28);
    S1CD61C_1 *unk28;
};
struct S1CD61C_2 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x59E);
    s8 unk59E;
};
extern s32 D_00677EDC;
void func_0006D9A4(void *, void *);
void func_001CD61C(S1CD61C *self, S1CD61C_2 *arg1) {
    S1CD61C_1 *temp_a1;

    temp_a1 = self->unk28;
    if (temp_a1 != 0 && (temp_a1->unk30 == D_00677EDC) & 0xFF) {
        temp_a1->unk59E = (s8)(temp_a1->unk59E & ~1);
    }
    func_0006D9A4(self, arg1);
    if (arg1 != 0 && (arg1->unk30 == D_00677EDC) & 0xFF) {
        arg1->unk59E = (s8)(arg1->unk59E | 1);
    }
}

struct S1CD6E4 {
    PAD(0, 0x148);
    s8 unk148;
};
s32 func_00384764(s32, s32);
s32 func_001CD6E4(S1CD6E4 *self, s32 arg1, u8 arg2) {
    if (arg2) {
        func_00384764(arg1, (((self->unk148 & 0x20) != 0) & 0xFF) & 0xFF);
        return 1;
    }
    return 0;
}

struct S1CD7DC_1;
struct S1CD7DC;
struct S1CD7DC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1CD7DC {
    PAD(0, 0x270);
    S1CD7DC_1 *unk270;
};
void func_001D4D14(void *, void *);
void func_001CD7DC(S1CD7DC *self, S1CD7DC_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    S1CD7DC_1 *temp_a0;

    temp_a0 = self->unk270;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    self->unk270 = arg1;
    if (arg1 != 0) {
        func_001D4D14((char *)self + 0x40, arg1);
        entry2 = &arg1->unk10[25];
        ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
    }
}

struct S1CD854_2;
struct S1CD854_1;
struct S1CD854;
struct S1CD854_2 {
    PAD(0, 0xEC);
    s32 unkEC;
};
struct S1CD854_1 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x8E4);
    S1CD854_2 *unk8E4;
};
struct S1CD854 {
    PAD(0, 0x28);
    S1CD854_1 *unk28;
};
s32 func_0023E500(void *, s32);
s32 func_001CD854(S1CD854 *self) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_v0;
    S1CD854_1 *temp_a0;
    S1CD854_2 *temp_a2;

    temp_a0 = self->unk28;
    var_v0 = -1;
    if (temp_a0 != 0 && (temp_a0->unk30 == D_00677EDC) & 0xFF) {
        temp_a2 = temp_a0->unk8E4;
        temp_a1 = temp_a2->unkEC;
        var_a0 = -1;
        if (temp_a1 != 0x12) {
            var_a0 = func_0023E500(temp_a2, temp_a1);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

struct S1CD930_1;
struct S1CD930;
struct S1CD930_1 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x8E4);
    s32 unk8E4;
};
struct S1CD930 {
    PAD(0, 0x28);
    S1CD930_1 *unk28;
};
s32 func_0023F408(s32, s32);
void func_001CD930(S1CD930 *self, s32 arg1) {
    S1CD930_1 *temp_a1;

    temp_a1 = self->unk28;
    if (temp_a1 != 0 && (temp_a1->unk30 == D_00677EDC) & 0xFF) {
        func_0023F408(temp_a1->unk8E4, arg1);
    }
}

extern s32 D_00610238;
void func_00293C28(s32);
void func_001CDAFC(s32 arg0) {
    if (D_00610238 != 0) {
        func_00293C28(D_00610238);
        D_00610238 = 0;
    }
}

struct S1CDB34_1;
struct S1CDB34;
struct S1CDB34_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1CDB34 {
    PAD(0, 0x274);
    S1CDB34_1 *unk274;
};
void func_002DD50C(void *);
void func_003EEEDC(void *, f32);
void nGobjManager_AddGOBJ(void *);
void func_001CDB34(S1CDB34 *self, S1CDB34_1 *arg1) {
    VEntry *entry;
    VEntry *entry2;
    S1CDB34_1 *temp_a0;

    temp_a0 = self->unk274;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        func_002DD50C(self->unk274);
        func_003EEEDC(self->unk274, 0.1f);
        self->unk274 = 0;
    }
    if (arg1 != 0) {
        self->unk274 = arg1;
        nGobjManager_AddGOBJ(arg1);
        entry2 = &arg1->unk10[25];
        ((void (*)(void *))entry2->func)((char *)arg1 + entry2->adjust);
    }
}

struct S1CE054 {
    PAD(0, 0x270);
    s32 unk270;
};
void func_001AA738(s32, s32);
void func_001CE054(S1CE054 *self, s32 arg1) {
    if (arg1 != 0) {
        func_001AA738(self->unk270, arg1);
    }
}

struct S1CE2F8;
struct S1CE2F8_2;
struct S1CE2F8_1;
struct S1CE2F8 {
    PAD(0, 0x30);
    s32 unk30;
};
struct S1CE2F8_2 {
    PAD(0, 0x28);
    S1CE2F8 *unk28;
};
struct S1CE2F8_1 {
    PAD(0, 0x100);
    S1CE2F8_2 *unk100;
};
extern char D_006765E0[];
void func_000E4A04(void *, s32);
void func_001CE2F8(u8 arg0) {
    S1CE2F8 *temp_a0;

    temp_a0 = ((S1CE2F8_1 *)D_006765E0)->unk100->unk28;
    if (temp_a0 != 0 && (temp_a0->unk30 == D_00677EDC) & 0xFF) {
        func_000E4A04(temp_a0, arg0);
    }
}

struct S1CE378;
struct S1CE378_2;
struct S1CE378_1;
struct S1CE378 {
    PAD(0, 0x30);
    s32 unk30;
    PAD(0x34, 0x678);
    s32 unk678;
};
struct S1CE378_2 {
    PAD(0, 0x28);
    S1CE378 *unk28;
};
struct S1CE378_1 {
    PAD(0, 0x100);
    S1CE378_2 *unk100;
};
void func_001CE378(u8 arg0) {
    S1CE378 *temp_a0;

    temp_a0 = ((S1CE378_1 *)D_006765E0)->unk100->unk28;
    if (temp_a0 != 0 && (temp_a0->unk30 == D_00677EDC) & 0xFF) {
        temp_a0->unk678 = ((arg0 == 0) & 0xFF) & 0xFF;
    }
}

}
