/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005DAD70[];
char *func_001F8274(void) { return D_005DAD70; }

void func_001F8480(void) {}
void *func_001F8494(void *self) { return self; }
void *func_001F849C(void *self) { return self; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_001F84E8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0069AB9C;
void **func_003EEFA0(void);
void func_003ABC90(void *, void *);
void func_001F8510(void) {
    void *first = D_0069AB9C;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_001F8544(void *self) { return self; }
void *func_001F854C(void *self) { return self; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S1F8554 { PAD(0, 0x24); void *unk24; };
void func_001F8554(S1F8554 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0069ABA4;
s32 func_001F85B0(void) { return D_0069ABA4; }

void func_001F8688(void) {}

void func_001F8688(void);
s32 func_001F8690(void) {
    func_001F8688();
    return 0;
}

void func_001F89C4(void) {}

void *func_001F8250(void);
void func_0043BCD4(void *);
void func_001F8B98(void) { func_0043BCD4(func_001F8250()); }

void func_001F8B98(void);
s32 func_001F8BBC(void) {
    func_001F8B98();
    return 0;
}

void *func_001F8494(void *);
struct S1F8DF8_0 { PAD(0, 8); s32 unk8; };
struct S1F8DF8 { void *unk0; };
s32 func_001F8DF8(S1F8DF8 *self) { return ((S1F8DF8_0 *)func_001F8494(self->unk0))->unk8; }

struct S1F9218_0 { PAD(0, 8); s32 unk8; };
struct S1F9218 { void *unk0; };
s32 func_001F9218(S1F9218 *self) { return ((S1F9218_0 *)func_001F8494(self->unk0))->unk8; }

void func_001F96B4(void *);
struct S1F96E4 { void *unk0; };
void func_001F96E4(S1F96E4 *self) { func_001F96B4(self->unk0); }

void func_001F9798(void *);
struct S1F97CC { void *unk0; };
s32 func_001F97CC(S1F97CC *self) {
    func_001F9798(self->unk0);
    return 0;
}

void func_001F9848(void *);
struct S1F9878 { void *unk0; };
s32 func_001F9878(S1F9878 *self) {
    func_001F9848(self->unk0);
    return 0;
}

void func_001F9898(void *);
struct S1F98CC { void *unk0; };
s32 func_001F98CC(S1F98CC *self) {
    func_001F9898(self->unk0);
    return 0;
}

void func_001F9C70(void *);
struct S1F9C98 { void *unk0; };
s32 func_001F9C98(S1F9C98 *self) {
    func_001F9C70(self->unk0);
    return 0;
}

void *func_002DA9AC(void *);
void func_001FA6AC(void *);
struct S1FA6DC { void *unk0; };
s32 func_001FA6DC(S1FA6DC *self) {
    func_001FA6AC(func_002DA9AC(self->unk0));
    return 0;
}

void func_001FADB4(void *);
struct S1FADE4 { void *unk0; };
void func_001FADE4(S1FADE4 *self) { func_001FADB4(self->unk0); }

extern char D_0069ABD0[];
char *func_001FAF68(void) { return D_0069ABD0; }

extern char D_0066649C[];
void func_0043C018(void *, void *, void *);
void func_001FAF74(void) {
    func_0043C018(D_0066649C, (void *)0, (void *)0x80);
}

extern char D_0066651C[];
void func_001FAF9C(void) {
    func_0043C018(D_0066651C, (void *)0, (void *)0x80);
}

char *func_001FAFC4(void) { return D_0066651C; }

extern char D_006434E8[];
void func_003EE948(void *, s32);
struct S55B65C { PAD(0, 0x10); void *unk10; };
void func_0055B65C(S55B65C *self, s32 flags) {
    if (self) {
        self->unk10 = D_006434E8;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1F84A4 {
    s8 unk0;
};
void *func_001F84A4(S1F84A4 *self) {
    self->unk0 &= ~1;
    return self;
}

s32 func_0043BCE4(void);
f32 func_001F89EC(f32 fparg0) {
    return (f32)func_0043BCE4() * 4.656613e-10f * fparg0;
}

f32 func_001F8A4C(f32 fparg0, f32 fparg1) {
    return fparg0 + (f32)func_0043BCE4() * 4.656613e-10f * (fparg1 - fparg0);
}

s32 func_001F8BDC(f32 fparg0) {
    f32 temp_f14;
    s32 var_v0;

    var_v0 = (s32)fparg0;
    temp_f14 = (f32)var_v0;
    if (fparg0 < 0.0f) {
        if (!(temp_f14 - fparg0 < 0.5f)) {
            return var_v0 - 1;
        }
        return var_v0;
    }
    if (!(fparg0 - temp_f14 < 0.5f)) {
        var_v0 += 1;
    }
    return var_v0;
}

s32 func_001F8C5C(f32 fparg0) {
    s32 var_v0;

    var_v0 = (s32)fparg0;
    if (fparg0 < 0.0f && !((f32)var_v0 - fparg0 <= 0.0f)) {
        var_v0 -= 1;
    }
    return var_v0;
}

s32 func_001F8CBC(f32 fparg0) {
    s32 var_v0;

    var_v0 = (s32)fparg0;
    if (!(fparg0 <= 0.0f) && !(fparg0 - (f32)var_v0 <= 0.0f)) {
        var_v0 += 1;
    }
    return var_v0;
}

void func_001F9668(s32 arg0, s32 arg1) {
    if (arg0 >= 0 && (u32)arg0 < 0x20) {
        *(s32 *)((char *)((char *)D_0066651C + arg0 * 4)) = arg1;
    }
}

struct S1F9690 {
    s32 unk0;
    s32 unk4;
};
void func_001F9668(s32, s32);
s32 func_001F9690(S1F9690 *self) {
    func_001F9668(self->unk0, self->unk4);
    return 0;
}

struct S1F97EC {
    s8 unk0;
    PAD(1, 4);
    f32 unk4;
};
extern char D_0069ABD8[];
f32 func_001F97EC(s32 arg0) {
    f32 var_f0;
    S1F97EC *temp_a0;

    var_f0 = 0.0f;
    if (arg0 >= 0 && (u32)arg0 < 8) {
        temp_a0 = (S1F97EC *)((char *)D_0069ABD8 + arg0 * 8);
        if (temp_a0->unk0 & 1) {
            var_f0 = temp_a0->unk4;
        }
    }
    return var_f0;
}

extern s32 D_00628A78;
void func_0037F728(void *, s32, s32, s32, void *, s32, f32, f32);
s32 func_00380178(s32, s32, s32, void *);
void func_003EE020(void *, s32);
s32 func_001F98EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    s32 temp_s0;
    s32 sp0[5];
    s32 sp14[3];
    s32 sp20[7];

    func_0037F728(sp0, arg2, arg3, arg4, (void *)arg5, arg6, fparg0, 12.69f);
    temp_s0 = func_00380178(D_00628A78, arg0, arg1, sp0);
    func_003EE020(sp20, 2);
    func_003EE020(sp14, 2);
    func_003EE020(sp0, 2);
    return temp_s0;
}

struct S1F9984 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
s32 func_001F98EC(s32, s32, s32, s32, s32, s32, s32, f32);
s32 func_001F9984(S1F9984 *self) {
    return func_001F98EC(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, self->unk14, 0, 0.2f) & 0xFF;
}

extern char D_005DB000[];
s32 func_001F9A94(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_s0;
    s32 sp0[5];
    s32 sp14[3];
    s32 sp20[7];

    func_0037F728(sp0, arg1, 0, arg2, D_005DB000, 0, 0.2f, fparg0);
    temp_s0 = func_00380178(D_00628A78, arg0, 1, sp0);
    func_003EE020(sp20, 2);
    func_003EE020(sp14, 2);
    func_003EE020(sp0, 2);
    return temp_s0;
}

struct S1F9C08 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_001F9B60(s32, s32, s32, s32);
s32 func_001F9C08(S1F9C08 *self) {
    func_001F9B60(self->unk0, self->unk4, self->unk8, self->unkC);
    return 0;
}

struct S1F9C44 {
    s32 unk0;
    s32 unk4;
};
s32 func_001F9C44(S1F9C44 *self) {
    func_001F9B60(self->unk0, self->unk4, 0, 0);
    return 0;
}

struct S1F9D98 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_001F9CB8(s32, s32, s32, s32);
s32 func_001F9D98(S1F9D98 *self) {
    func_001F9CB8((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, 0);
    return 0;
}

struct S1F9DD8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001F9DD8(S1F9DD8 *self) {
    func_001F9CB8((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

struct S1F9F60 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_001F9E20(s32, s32, s32, s32);
s32 func_001F9F60(S1F9F60 *self) {
    func_001F9E20((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, 0);
    return 0;
}

struct S1F9FA0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001F9FA0(S1F9FA0 *self) {
    func_001F9E20((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

struct S1FA0C8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_001F9FE8(s32, s32, s32, s32);
s32 func_001FA0C8(S1FA0C8 *self) {
    func_001F9FE8((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, 0);
    return 0;
}

struct S1FA108 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001FA108(S1FA108 *self) {
    func_001F9FE8((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

struct S1FA290 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_001FA150(s32, s32, s32, s32);
s32 func_001FA290(S1FA290 *self) {
    func_001FA150((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, 0);
    return 0;
}

struct S1FA2D0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_001FA2D0(S1FA2D0 *self) {
    func_001FA150((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8, (self->unkC != 0) & 0xFF);
    return 0;
}

struct S1FA3F8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_001FA318(s32, s32, s32, s32, s32);
s32 func_001FA3F8(S1FA3F8 *self) {
    s32 temp_s1;

    temp_s1 = (s32)func_002DA9AC((void *)self->unk0);
    func_001FA318(temp_s1, (s32)func_002DA9AC((void *)self->unk4), self->unk8, self->unkC, 0);
    return 0;
}

struct S1FA450 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_001FA450(S1FA450 *self) {
    s32 temp_s1;

    temp_s1 = (s32)func_002DA9AC((void *)self->unk0);
    func_001FA318(temp_s1, (s32)func_002DA9AC((void *)self->unk4), self->unk8, self->unkC, (self->unk10 != 0) & 0xFF);
    return 0;
}

struct S1FA5F4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_001FA4B0(s32, s32, s32, s32, s32);
s32 func_001FA5F4(S1FA5F4 *self) {
    s32 temp_s1;

    temp_s1 = (s32)func_002DA9AC((void *)self->unk0);
    func_001FA4B0(temp_s1, (s32)func_002DA9AC((void *)self->unk4), self->unk8, self->unkC, 0);
    return 0;
}

struct S1FA64C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 func_001FA64C(S1FA64C *self) {
    s32 temp_s1;

    temp_s1 = (s32)func_002DA9AC((void *)self->unk0);
    func_001FA4B0(temp_s1, (s32)func_002DA9AC((void *)self->unk4), self->unk8, self->unkC, (self->unk10 != 0) & 0xFF);
    return 0;
}

extern s32 D_00629D18;
void func_000D20B0(s32, s32, s32, s32);
void func_001FA704(s32 arg0, s32 arg1) {
    func_000D20B0(D_00629D18, arg0, arg1, 0x28);
}

struct S1FA730 {
    s32 unk0;
    s32 unk4;
};
void func_001FA704(s32, s32);
s32 func_001FA730(S1FA730 *self) {
    func_001FA704((s32)func_002DA9AC((void *)self->unk0), self->unk4);
    return 0;
}

struct S1FA9F8 {
    PAD(0, 8);
    u8 unk8;
};
void func_000D106C(s32, s32, s32);
void func_001FA9F8(S1FA9F8 *self, s32 arg1) {
    if (self->unk8 != 0) {
        func_000D106C(D_00629D18, 1, arg1);
    }
}

struct S1FA9F8;
struct S1FAA2C {
    s32 unk0;
};
s32 func_001A47D8(s32);
void func_001FA9F8(S1FA9F8 *, s32);
s32 func_001FAA2C(S1FAA2C *self) {
    func_001FA9F8((S1FA9F8 *)(func_001A47D8(self->unk0)), 0);
    return 0;
}

struct S1FA9F8;
struct S1FAA58 {
    s32 unk0;
    s32 unk4;
};
s32 func_001FAA58(S1FAA58 *self) {
    func_001FA9F8((S1FA9F8 *)(func_001A47D8(self->unk0)), self->unk4);
    return 0;
}

struct S1FAA90 {
    PAD(0, 8);
    u8 unk8;
};
void func_001FAA90(S1FAA90 *self, s32 arg1) {
    if (self->unk8 != 0) {
        func_000D106C(D_00629D18, 0, arg1);
    }
}

struct S1FAA90;
struct S1FAAC4 {
    s32 unk0;
};
void func_001FAA90(S1FAA90 *, s32);
s32 func_001FAAC4(S1FAAC4 *self) {
    func_001FAA90((S1FAA90 *)(func_001A47D8(self->unk0)), 0);
    return 0;
}

struct S1FAA90;
struct S1FAAF0 {
    s32 unk0;
    s32 unk4;
};
s32 func_001FAAF0(S1FAAF0 *self) {
    func_001FAA90((S1FAA90 *)(func_001A47D8(self->unk0)), self->unk4);
    return 0;
}

struct S1FAB28_1;
struct S1FAB28;
struct S1FAB28_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1FAB28 {
    PAD(0, 0x3C);
    S1FAB28_1 *unk3C;
};
void func_001FA838(void *, s32, f32, f32);
void func_001FAB28(S1FAB28 *self, s32 arg1, f32 fparg0, f32 fparg1) {
    VEntry *entry;
    s32 var_s2;
    S1FAB28_1 *temp_a0;

    temp_a0 = self->unk3C;
    var_s2 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[21];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s2 = 1;
        }
    }
    if (var_s2 & 0xFF) {
        func_001FA838(self, arg1, fparg0, fparg1);
    }
}

struct S1FAC98_1;
struct S1FAC98;
struct S1FAC98_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S1FAC98 {
    PAD(0, 0x3C);
    S1FAC98_1 *unk3C;
};
void func_001FAC98(S1FAC98 *self, s32 arg1, f32 fparg0) {
    VEntry *entry;
    s32 var_s2;
    S1FAC98_1 *temp_a0;

    temp_a0 = self->unk3C;
    var_s2 = 0;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[21];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
            var_s2 = 1;
        }
    }
    if (var_s2 & 0xFF) {
        func_001FA838(self, arg1, fparg0, -1.0f);
    }
}

struct S1FAD68 {
    s32 unk0;
};
void func_002D82C0(void *, s32);
s32 func_001FAD68(s32 arg0) {
    S1FAD68 sp0;

    func_002D82C0(&sp0, arg0);
    return sp0.unk0 + 1 != 0;
}

struct S1FAD94 {
    s32 unk0;
};
s32 func_001FAD68(s32);
s32 func_001FAD94(S1FAD94 *self) {
    return func_001FAD68(self->unk0) & 0xFF;
}

}
