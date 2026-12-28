/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_005BD3DC(void);
void func_00000500(void) { func_005BD3DC(); }

struct SC38 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00000C38(SC38 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00000C54(void) { return 1; }
void func_00000C5C(void) {}
void func_00000C64(void) {}
s32 func_00000C6C(void) { return 1; }
void func_00000C74(void) {}
s32 func_00000C7C(void) { return 0; }
s32 func_00000C84(void) { return 0; }

struct SC8C { PAD(0, 0x28); s8 unk28; };
void func_00000C8C(SC8C *self) { self->unk28 |= 1; }

struct SC9C { PAD(0, 0x28); s8 unk28; };
void func_00000C9C(SC9C *self) { self->unk28 &= ~1; }

struct SCB0 { PAD(0, 0x28); s8 unk28; };
s32 func_00000CB0(SCB0 *self) { return self->unk28 & 1; }

s32 func_00000CBC(void) { return 0; }
void func_00000CC4(void) {}
s32 func_00000CCC(void) { return 0; }
s32 func_00000CD4(void) { return 0; }
s32 func_00000CDC(void) { return 0; }
s32 func_00000CE4(void) { return 0; }
s32 func_00000CEC(void) { return 0; }
s32 func_00000CF4(void) { return 0; }
s32 func_00000CFC(void) { return 0; }
void func_00000D04(void) {}

struct SD0C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00000D0C(SD0C *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct SD68 { PAD(0, 0x38); char *unk38; };
char *func_00000D68(SD68 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct SD88 { PAD(0, 0x10); VEntry *unk10; };
void func_00000D88(SD88 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00000DB4(void) { return 0; }

struct SDBC { PAD(0, 0x10); VEntry *unk10; };
void func_00000DBC(SDBC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SDEC { PAD(0, 0x10); VEntry *unk10; };
void func_00000DEC(SDEC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00000E18(void) { return 0; }
s32 func_00000E20(void) { return 0; }
f32 func_00000E28(void) { return 1.0f; }
s32 func_00000E34(void) { return 0; }
s32 func_00000E3C(void) { return 1; }
s32 func_00000E44(void) { return 0; }
f32 func_00000E4C(void) { return 0.0f; }
void func_00000E54(void) {}
s32 func_00000E5C(void) { return -1; }
s32 func_00000E64(void) { return 1; }
f32 func_00000E8C(void) { return 0.0f; }
void func_00000E94(void) {}
void func_00000E9C(void) {}
void func_00000EA4(void) {}
void func_00000EAC(void) {}
s32 func_00000EB4(void) { return 0; }
void func_00000EBC(void) {}
void func_00000EC4(void) {}

extern char D_005BE3A4[];
char *func_00000ECC(void) { return D_005BE3A4; }

s32 func_00000F78(void) { return 0; }
s32 func_00000F80(void) { return 0; }
s32 func_00000F88(void) { return 0; }
s32 func_00000F90(void) { return 0; }
s32 func_00000F98(void) { return 0; }
s32 func_00000FA0(void) { return 1; }
s32 func_00000FA8(void) { return 0; }
s32 func_00000FB0(void) { return 0; }
s32 func_00000FB8(void) { return 0; }
f32 func_00000FC0(void) { return 0.0f; }
void func_00000FC8(void) {}
void func_00000FD8(void) {}
void func_00000FE0(void) {}
s32 func_00000FE8(void) { return 0; }
s32 func_00000FF0(void) { return 1; }
s32 func_00000FF8(void) { return 1; }
f32 func_00001000(void) { return 0.0f; }
s32 func_0000109C(void) { return 0; }
s32 func_000010A4(void) { return 0; }
s32 func_000010AC(void) { return 0; }
void func_000010B4(void) {}
void func_000010BC(void) {}
void func_000010C4(void) {}

struct S10CC { PAD(0, 0x40); s32 unk40; };
s32 func_000010CC(S10CC *self) { return self->unk40; }

s32 func_000010D4(void) { return 1; }
s32 func_00001170(void) { return 1; }
s32 func_00001178(void) { return 1; }

struct S1180 { PAD(0, 0x13c); f32 unk13C; };
void func_00001180(S1180 *self, f32 value) { self->unk13C = value; }

struct S1188 { PAD(0, 0xd8); u8 unkD8; };
u8 func_00001188(S1188 *self) { return self->unkD8; }

extern char D_0065C3E0[];
void func_003844E4(void *);
struct S1190 { PAD(0, 0x40); void *unk40; };
void func_00001190(S1190 *self, s32 flags) {
    if (self) {
        self->unk40 = D_0065C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00001454(void) {}
void func_0000145C(void) {}

extern char D_0065C3F0[];
struct S14A0 { PAD(0, 0x40); void *unk40; };
void func_000014A0(S14A0 *self, s32 flags) {
    if (self) {
        self->unk40 = D_0065C3F0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0000173C(void) {}
void func_00001744(void) {}

extern char D_0065C400[];
struct S1788 { PAD(0, 0x10); void *unk10; };
void func_00001788(S1788 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065C400;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_000019D4(void) {}
void func_000019DC(void) {}
void *func_00001B10(void *self) { return self; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00001F6C(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_006765C4;
void **func_002DA8AC(void);
void func_003ABC90(void *, void *);
void func_00001F94(void) {
    void *first = D_006765C4;
    func_003ABC90(first, *func_002DA8AC());
}

void *func_00001FC8(void *self) { return self; }
void *func_00001FD0(void *self) { return self; }

void *func_00001B10(void *);
struct S1FD8_0 { PAD(0, 0x28); s32 unk28; };
struct S1FD8 { void *unk0; };
s32 func_00001FD8(S1FD8 *self) { return ((S1FD8_0 *)func_00001B10(self->unk0))->unk28; }

extern char D_00628530[];
void func_00384CF0(void *, s32);
struct S54A204 { PAD(0, 0x24); void *unk24; };
void func_0054A204(S54A204 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00628530;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00628560[];
void func_00226904(void *, s32);
struct S54A260 { void *unk0; };
void func_0054A260(S54A260 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00628560;
        func_00226904(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SD30 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_00000D30(SD30 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct SE6C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_00000E6C(SE6C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct SF48 {
    VEntry *unk0;
};
s32 func_00000F48(SF48 *self) {
    VEntry *entry;

    entry = &self->unk0[1];
    return (s32)*(u8 *)((char *)((void *(*)(void *))entry->func)((char *)self + entry->adjust) + 8);
}

s32 func_00000FD0(s32 arg0, s32 arg1) {
    return arg1;
}

void func_00223C70(s32, s32);
void func_000010DC(s32 arg0) {
    func_00223C70(arg0, 0);
}

struct S1130_1;
struct S1130;
struct S1130_1 {
    s32 unk0;
    s32 unk4;
};
struct S1130 {
    PAD(0, 0x130);
    S1130_1 *unk130;
    s32 unk134;
};
void *func_00001130(S1130 *self) {
    S1130_1 *temp_a1;
    S1130_1 *var_v0;

    temp_a1 = self->unk130;
    var_v0 = 0;
    if (temp_a1 != 0 && ((temp_a1->unk4 ^ 0xBEBAAFDE) | (temp_a1->unk0 ^ self->unk134)) == 0) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

struct S19E4;
struct S19E4_1;
struct S19E4_2;
struct S19E4 {
    f32 unk0;
};
struct S19E4_1 {
    f32 unk0;
};
struct S19E4_2 {
    f32 unk0;
};
void func_000019E4(s32 arg0, S19E4 *arg1, S19E4_1 *arg2, S19E4_2 *arg3, f32 fparg0) {
    arg1->unk0 = (arg3->unk0 - arg2->unk0) * fparg0;
}

extern s32 D_006765BC;
s32 func_00145C20(void);
void func_003ABCB4(s32, s32);
void func_00001AE4(void) {
    func_003ABCB4(*(s32 *)((char *)func_00145C20()), D_006765BC);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S54A118_1;
struct S54A118;
struct S54A118_2;
struct S54A118_1 { f32 unk0; };
struct S54A118 { PAD(0, 0x1C); f32 unk1C; f32 unk20; };
struct S54A118_2 { f32 unk0; };
void func_0054A118(S54A118 *self, S54A118_1 *arg1, S54A118_2 *arg2, f32 f0) {
    arg1->unk0 = self->unk1C;
    arg2->unk0 = self->unk20;
}

}
