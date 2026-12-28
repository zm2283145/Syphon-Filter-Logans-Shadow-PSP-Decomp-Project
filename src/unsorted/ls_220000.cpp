/* Functions between 0x220000 and 0x230000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern f32 D_0069C7C4;
void func_002214F4(void) {
    D_0069C7C4 = 0.5f;
}

struct S2226C4 {
    PAD(0, 0x104);
    s32 unk104;
};
extern char D_005DD9D4[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(s32);
s32 func_003ED87C(s32);
void func_002226C4(S2226C4 *self, s32 arg1) {
    if (arg1 != 0) {
        if (self->unk104 != 0) {
            func_003841C4(D_005DD9D4, 0x181);
            func_003844E4(self->unk104);
        }
        self->unk104 = func_003ED87C(arg1);
    }
}

struct S227F4C {
    PAD(0, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xC5);
    s8 unkC5;
    s8 unkC6;
};
void func_00227F4C(S227F4C *self) {
    self->unkC5 = 1;
    self->unkC0 = 1;
    self->unkC6 = 0;
}

extern s32 D_0069C7E0;
s32 func_002DA8AC(void);
s32 func_00384DA8(void);
void func_003ABC90(s32, s32);
void func_003ABCB4(s32, s32);
void func_00228CA4(void) {
    s32 temp_s1;

    temp_s1 = D_0069C7E0;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_00384DA8()));
    func_003ABCB4(*(s32 *)((char *)func_002DA8AC()), D_0069C7E0);
}

extern s32 D_0069C7EC;
void func_00228DDC(void) {
    s32 temp_s1;

    temp_s1 = D_0069C7EC;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_00384DA8()));
    func_003ABCB4(*(s32 *)((char *)func_002DA8AC()), D_0069C7EC);
}

extern s32 D_0069C7FC;
s32 func_001286C4(void);
void func_00228F24(void) {
    s32 temp_s1;

    temp_s1 = D_0069C7FC;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_00384DA8()));
    func_003ABCB4(*(s32 *)((char *)func_001286C4()), D_0069C7FC);
}

struct S228F7C {
    s32 unk0;
};
s32 func_00228F74(s32);
s32 func_00228F7C(S228F7C *self) {
    return *(u8 *)((char *)func_00228F74(self->unk0) + 0x28) & 0xFF;
}

struct S228FA0 {
    s32 unk0;
};
s32 func_00145CF0(s32);
void func_00228FA0(S228FA0 *self) {
    func_00145CF0(*(s32 *)((char *)func_00228F74(self->unk0) + 0x2C));
}

struct S22E1CC {
    PAD(0, 2);
    u8 unk2;
    u8 unk3;
};
s32 func_0022E1CC(S22E1CC *self) {
    s32 var_a1;

    var_a1 = 0;
    if (self->unk3 != 0 || self->unk2 != 0) {
        var_a1 = 1;
    }
    return var_a1 & 0xFF;
}

struct S22E1F0 {
    f32 unk0;
    f32 unk4;
};
f32 func_003B8EB4(f32);
void func_0022E1F0(S22E1F0 *self, f32 fparg0, f32 fparg1) {
    self->unk0 = func_003B8EB4(fparg0);
    self->unk4 = func_003B8EB4(fparg1);
}

extern f32 D_00611D78;
void func_0022E570(void) {
    D_00611D78 = 0.034906585f;
}

struct S22EDC0;
struct S22EDC0_2;
struct S22EDC0_1;
struct S22EDC0 {
    PAD(0, 0x1C);
    s32 unk1C;
    f32 unk20;
    f32 unk24;
    PAD(0x28, 0x2C);
    s32 unk2C;
};
struct S22EDC0_2 {
    PAD(0, 0x14);
    s32 unk14;
};
struct S22EDC0_1 {
    PAD(0, 0x1200);
    S22EDC0_2 *unk1200;
};
extern char D_00676A40[];
void func_0022EDC0(S22EDC0 *self, s32 arg1) {
    s32 temp_a1;

    self->unk1C = arg1;
    self->unk2C = 0;
    temp_a1 = arg1 * 4;
    self->unk20 = (f32)*(u16 *)((char *)*(void **)((char *)*(s32 *)((char *)(((S22EDC0_1 *)D_00676A40)->unk1200->unk14 + temp_a1)) + 0x54) + 4);
    self->unk24 = (f32)*(u16 *)((char *)*(void **)((char *)*(s32 *)((char *)(((S22EDC0_1 *)D_00676A40)->unk1200->unk14 + temp_a1)) + 0x54) + 6);
}

struct S22F9F8 {
    PAD(0, 0x3B0);
    void *unk3B0;
    void *unk3B4;
};
void func_0022F834(void *);
void func_0022F9F8(S22F9F8 *self) {
    func_0022F834(self);
    self->unk3B0 = (void *)((char *)D_00676A40 + 0x13A0);
    self->unk3B4 = (void *)((char *)D_00676A40 + 0x13D0);
}

}
