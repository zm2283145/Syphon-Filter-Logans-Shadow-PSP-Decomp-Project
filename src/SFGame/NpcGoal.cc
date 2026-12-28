/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_00153A90(void *);
struct S16C5F0 { PAD(0, 0xc); void *unkC; };
void func_0016C5F0(S16C5F0 *self) { func_00153A90(self->unkC); }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_0016CB50(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_00687534;
void **func_003EEFA0(void);
void func_003ABC90(void *, void *);
void func_0016CB78(void) {
    void *first = D_00687534;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_0016CBAC(void *self) { return self; }
void *func_0016CBB4(void *self) { return self; }
s32 func_0016CC44(void) { return 1; }
void func_0016CC88(void) {}

void *func_0016CBAC(void *);
struct S16CD34_0 { PAD(0, 0x1c); s32 unk1C; };
struct S16CD34 { void *unk0; };
s32 func_0016CD34(S16CD34 *self) { return ((S16CD34_0 *)func_0016CBAC(self->unk0))->unk1C; }

struct S16CD54_0 { PAD(0, 0x20); s32 unk20; };
struct S16CD54 { void *unk0; };
s32 func_0016CD54(S16CD54 *self) { return ((S16CD54_0 *)func_0016CBAC(self->unk0))->unk20; }

struct S16CD74_0 { PAD(0, 0x24); u8 unk24; };
struct S16CD74 { void *unk0; };
u8 func_0016CD74(S16CD74 *self) { return ((S16CD74_0 *)func_0016CBAC(self->unk0))->unk24; }

extern char D_0063CFE4[];
void func_003EE948(void *, s32);
void func_003844E4(void *);
struct S555C14 { PAD(0, 0x10); void *unk10; };
void func_00555C14(S555C14 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063CFE4;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S555C70 { PAD(0, 0x10); void *unk10; };
void func_00555C70(S555C70 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063CFE4;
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

struct S16C4AC {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x28);
    s32 unk28;
};
extern char D_0063D07C[];
s32 func_0016C1B8(void *, s32, s32, s32, s32);
void *func_0016C4AC(S16C4AC *self, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    func_0016C1B8(self, arg1, 0, arg2, arg3);
    self->unk10 = (void *)D_0063D07C;
    self->unk28 = arg4;
    return self;
}

struct S16C5A0_1;
struct S16C5A0;
struct S16C5A0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S16C5A0 {
    PAD(0, 0x10);
    S16C5A0_1 *unk10;
};
void func_0016BA44(void *);
void func_0016C5A0(S16C5A0 *self, s32 arg1) {
    VEntry *entry;
    S16C5A0_1 *temp_a0;

    temp_a0 = self->unk10;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[17];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        self->unk10 = 0;
    }
    func_0016BA44(self);
}

struct S16C6C4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x18);
    s32 unk18;
    s32 unk1C;
};
extern char D_00687530[];
void func_003EE8C4(void *, void *, s32);
void *func_0016C6C4(S16C6C4 *self, s32 arg1, s32 arg2) {
    func_003EE8C4(self, D_00687530, 0);
    self->unk10 = (void *)D_0063CFE4;
    self->unk18 = arg1;
    self->unk1C = arg2;
    return self;
}

struct S16C6C4;
struct S16C724 {
    PAD(0, 0x10);
    void *unk10;
};
void *func_0016C6C4(S16C6C4 *, s32, s32);
void *func_0016C724(S16C724 *self, s32 arg1) {
    (s32)func_0016C6C4((S16C6C4 *)self, arg1, 0);
    self->unk10 = (void *)D_0063D07C;
    return self;
}

extern char D_005D4C48[];
s32 func_003B28A4(s32, void *, s32, s32, s32, s32, s32, s32);
s32 func_0016C97C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    return func_003B28A4((s32)D_00628A7C, D_005D4C48, arg0, 1, arg4, arg5, arg6, arg7) != 0;
}

extern char D_005D4C54[];
void func_0016C9B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_003B28A4((s32)D_00628A7C, D_005D4C54, arg0, 1, arg4, arg5, arg6, arg7);
}

extern char D_005D4C5C[];
void func_0016C9E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_003B28A4((s32)D_00628A7C, D_005D4C5C, arg0, 1, arg4, arg5, arg6, arg7);
}

struct S16CA10 {
    PAD(0, 0x14);
    s32 unk14;
    PAD(0x18, 0x20);
    s32 unk20;
    u8 unk24;
    s8 unk25;
};
s32 func_00384764(s32, s32);
void func_0016CA10(S16CA10 *self, s32 arg1) {
    func_00384764(arg1, self->unk14);
    func_00384764(arg1, self->unk20);
    func_00384764(arg1, (s32)self->unk24);
    func_00384764(arg1, (self->unk25 & 1) & 0xFF);
    func_00384764(arg1, (((self->unk25 & 2) != 0) & 0xFF) & 0xFF);
}

struct S16CBBC;
struct S16CBBC_1;
struct S16CBBC {
    PAD(0, 0x25);
    s8 unk25;
};
struct S16CBBC_1 {
    PAD(0, 0x28);
    s32 unk28;
};
extern s32 D_00687520;
s32 func_00384D34(void *);
s32 func_0016CBBC(S16CBBC *self, S16CBBC_1 *arg1) {
    s32 temp_s0;
    s32 var_s2;

    var_s2 = 0;
    if (*(s32 *)((char *)func_00384D34(arg1)) == D_00687520 && ((temp_s0 = arg1->unk28, temp_s0 == 6) || temp_s0 == 1 || temp_s0 == 3)) {
        var_s2 = 1;
        self->unk25 = (s8)(self->unk25 | 1);
    }
    return var_s2;
}

struct S16CA10;
struct S16CC90 {
    PAD(0, 0x28);
    s32 unk28;
};
void func_0016CA10(S16CA10 *, s32);
void func_0038481C(s32, s32);
void func_0016CC90(S16CC90 *self, s32 arg1) {
    func_0016CA10((S16CA10 *)self, arg1);
    func_0038481C(arg1, self->unk28);
}

struct S16CCCC {
    PAD(0, 0x28);
    s32 unk28;
};
void func_0016CA90(void *, s32);
s32 func_00384B88(s32);
void func_0016CCCC(S16CCCC *self, s32 arg1) {
    func_0016CA90(self, arg1);
    self->unk28 = func_00384B88(arg1);
}

struct S16CD94 {
    s32 unk0;
};
s32 func_0016CD94(S16CD94 *self) {
    return ((*(s8 *)((char *)(s32)func_0016CBAC((void *)self->unk0) + 0x25) & 1) & 0xFF) & 0xFF;
}

struct S16CDF8;
struct S16CDF8_1;
struct S16CDF8 {
    s32 unk0;
};
struct S16CDF8_1 {
    PAD(0, 0x25);
    s8 unk25;
};
s32 func_0016CDF8(S16CDF8 *self) {
    S16CDF8_1 *temp_v0;

    temp_v0 = (S16CDF8_1 *)(s32)func_0016CBAC((void *)self->unk0);
    temp_v0->unk25 = (s8)(temp_v0->unk25 | 1);
    return 0;
}

}
