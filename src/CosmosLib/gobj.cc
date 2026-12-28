/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S2D87C0 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002D87C0(S2D87C0 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002D87DC(void) { return 1; }
void func_002D87E4(void) {}
void func_002D87EC(void) {}
s32 func_002D87F4(void) { return 1; }
void func_002D8CE4(void) {}
void func_002D8CEC(void) {}
void func_002D8CF4(void) {}
void func_002D90A0(void) {}
void func_002D90A8(void) {}
s32 func_002D90B0(void) { return 0; }
s32 func_002D90B8(void) { return 0; }

struct S2D9158 { PAD(0, 0x28); s8 unk28; };
void func_002D9158(S2D9158 *self) { self->unk28 |= 1; }

struct S2D9168 { PAD(0, 0x28); s8 unk28; };
void func_002D9168(S2D9168 *self) { self->unk28 &= ~1; }

struct S2D917C { PAD(0, 0x28); s8 unk28; };
s32 func_002D917C(S2D917C *self) { return self->unk28 & 1; }

s32 func_002D9188(void) { return 0; }
void func_002D9190(void) {}
s32 func_002D9198(void) { return 0; }
s32 func_002D91A0(void) { return 0; }
s32 func_002D91A8(void) { return 0; }
s32 func_002D91B0(void) { return 0; }
s32 func_002D91B8(void) { return 0; }
s32 func_002D91C0(void) { return 0; }
s32 func_002D91C8(void) { return 0; }
s32 func_002D91D0(void) { return 0; }
void func_002D91D8(void) {}

struct S2D9374 { PAD(0, 0x28); s8 bits : 5; s8 flag : 1; };
void func_002D9374(S2D9374 *self, u8 value) { self->flag = value; }

struct S2D9398 { PAD(0, 0x28); s8 bits : 6; s8 flag : 1; };
void func_002D9398(S2D9398 *self, u8 value) { self->flag = value; }

struct S2D93BC { PAD(0, 0x28); s8 bits : 7; s8 flag : 1; };
void func_002D93BC(S2D93BC *self, u8 value) { self->flag = value; }

struct S2D942C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_002D942C(S2D942C *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S2D9BA8 { PAD(0, 0x38); char *unk38; };
char *func_002D9BA8(S2D9BA8 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S2D9BC8 { PAD(0, 0x10); VEntry *unk10; };
void func_002D9BC8(S2D9BC8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_002D9BF4(void) { return 0; }

struct S2D9BFC { PAD(0, 0x10); VEntry *unk10; };
void func_002D9BFC(S2D9BFC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D9C2C { PAD(0, 0x10); VEntry *unk10; };
void func_002D9C2C(S2D9C2C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002D9C58(void) { return 0; }
s32 func_002D9C60(void) { return 0; }
f32 func_002D9C68(void) { return 1.0f; }
s32 func_002D9C74(void) { return 0; }
s32 func_002D9C7C(void) { return 1; }
s32 func_002DA0E8(void) { return 0; }
f32 func_002DA0F0(void) { return 0.0f; }
void func_002DA0F8(void) {}
s32 func_002DA18C(void) { return -1; }
s32 func_002DA1B4(void) { return 1; }
f32 func_002DA674(void) { return 0.0f; }
void func_002DA67C(void) {}
void func_002DA684(void) {}
void func_002DA68C(void) {}
void func_002DA694(void) {}
s32 func_002DA69C(void) { return 0; }
void func_002DA6DC(void) {}
void func_002DA84C(void) {}

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_002DA8D8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_002DA9AC(void *self) { return self; }
void *func_002DA9B4(void *self) { return self; }
void func_002DAB18(void) {}
void func_002DAB20(void) {}
void func_002DAB54(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_002DABA4(void *self) { return self; }

extern char D_005E30CC[];
char *func_002DABAC(void) { return D_005E30CC; }

extern void *D_006A0000;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_002DACB4(void) {
    void *first = D_006A0000;
    func_003ABC90(first, *func_00384DA8());
}

void *func_002DACE8(void *self) { return self; }

void *func_002DACE8(void *);
struct S2DAD6C_0 { PAD(0, 0x28); s32 unk28; };
struct S2DAD6C { void *unk0; };
s32 func_002DAD6C(S2DAD6C *self) { return ((S2DAD6C_0 *)func_002DACE8(self->unk0))->unk28; }

struct S2DBE30 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002DBE30(S2DBE30 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002DBE4C(void) { return 0; }
s32 func_002DBE54(void) { return 1; }
void func_002DBE5C(void) {}
void func_002DBE64(void) {}
void func_002DBE6C(void) {}
void func_002DBE74(void) {}
s32 func_002DBE7C(void) { return 1; }

extern char D_0064F3D8[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S56135C { PAD(0, 0x24); void *unk24; };
void func_0056135C(S56135C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064F3D8;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064F0F8[];
void func_002D8C70(void *, s32);
struct S5613B8 { PAD(0, 0x10); void *unk10; };
void func_005613B8(S5613B8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0064F0F8;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2D8B54_1;
struct S2D8B54;
struct S2D8B54_1 {
    PAD(0, 0x50);
    VEntry *unk50;
};
struct S2D8B54 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x34);
    S2D8B54_1 *unk34;
};
extern char D_005E30AC[];
s32 func_003841C4(void *, s32);
void func_002D8B54(S2D8B54 *self) {
    VEntry *entry;
    S2D8B54_1 *temp_a0;

    if (self->unk34 != 0) {
        if (self->unk28 & 0x10) {
            func_003841C4(D_005E30AC, 0x25B);
            temp_a0 = self->unk34;
            if (temp_a0 != 0) {
                entry = &temp_a0->unk50[2];
                ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
            }
            self->unk28 = (s8)(self->unk28 & ~0x10);
        }
        self->unk34 = 0;
    }
}

struct S2D8BD4_1;
struct S2D8BD4;
struct S2D8BD4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2D8BD4 {
    PAD(0, 0x3C);
    S2D8BD4_1 *unk3C;
};
void func_002D8BD4(S2D8BD4 *self) {
    VEntry *entry;
    S2D8BD4_1 *temp_a0;

    temp_a0 = self->unk3C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[39];
        ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 0);
        self->unk3C = 0;
    }
}

struct S2D8FF0_1;
struct S2D8FF0;
struct S2D8FF0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2D8FF0 {
    PAD(0, 0x3C);
    S2D8FF0_1 *unk3C;
};
void func_002D8FF0(S2D8FF0 *self) {
    VEntry *entry;
    S2D8FF0_1 *temp_a0;

    temp_a0 = self->unk3C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[15];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
}

struct S2D9450 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002D9450(S2D9450 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S2D8B54;
struct S2D95A8 {
    PAD(0, 0x28);
    s8 unk28;
    PAD(0x29, 0x34);
    s32 unk34;
};
void func_002D8B54(S2D8B54 *);
void func_002D95A8(S2D95A8 *self, s32 arg1) {
    func_002D8B54((S2D8B54 *)self);
    self->unk28 = (s8)(self->unk28 & ~0x10);
    self->unk34 = arg1;
}

struct S2D95EC;
struct S2D95EC_1;
struct S2D95EC {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x34);
    s32 unk34;
};
struct S2D95EC_1 {
    PAD(0, 0x34);
    s32 unk34;
};
extern char D_00678000[];
void func_003F9FA0(s32, s32, s32, s32);
void func_002D95EC(S2D95EC *self, S2D95EC_1 *arg1) {
    VEntry *entry;
    s32 temp_s0;
    VEntry *temp_a0;

    if (arg1 != 0) {
        if (self->unk34 == 0) {
            temp_a0 = self->unk10;
            entry = &temp_a0[43];
            ((s32 (*)(void *, void *, s32))entry->func)((char *)self + entry->adjust, D_00678000, 1);
        }
        temp_s0 = arg1->unk34;
        if (temp_s0 != 0) {
            func_003F9FA0(self->unk34, temp_s0, 0, 0);
        }
    }
}

struct S2D966C {
    PAD(0, 0x34);
    s32 unk34;
};
void func_003F929C(s32, s32);
void func_002D966C(S2D966C *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk34;
    if (temp_a1 != 0) {
        func_003F929C(temp_a1, arg1);
    }
}

struct S2D96A0 {
    PAD(0, 0x34);
    s32 unk34;
};
void func_003F98F8(s32, s32);
void func_002D96A0(S2D96A0 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk34;
    if (temp_a1 != 0) {
        func_003F98F8(temp_a1, arg1);
    }
}

struct S2D96D4 {
    PAD(0, 0x34);
    s32 unk34;
};
void func_003F99F8(s32, s32);
void func_002D96D4(S2D96D4 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk34;
    if (temp_a1 != 0) {
        func_003F99F8(temp_a1, arg1);
    }
}

struct S2D9708 {
    PAD(0, 0x34);
    s32 unk34;
};
void func_003F9B14(s32, s32);
void func_002D9708(S2D9708 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk34;
    if (temp_a1 != 0) {
        func_003F9B14(temp_a1, arg1);
    }
}

struct S2D9790 {
    PAD(0, 0x34);
    s32 unk34;
};
void func_003F9BD8(s32, s32);
void func_002D9790(S2D9790 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk34;
    if (temp_a1 != 0) {
        func_003F9BD8(temp_a1, arg1);
    }
}

struct S2DA194 {
    PAD(0, 0x1C);
    f32 unk1C;
    s32 unk20;
};
void func_002DA194(S2DA194 *self, s32 arg1, s32 arg2) {
    self->unk1C = (f32)arg1;
    if (self->unk20 < 0) {
        self->unk20 = arg1;
    }
}

struct S2DA654 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002DA654(S2DA654 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2DA6A4_1;
struct S2DA6A4;
struct S2DA6A4_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2DA6A4 {
    PAD(0, 0x3C);
    S2DA6A4_1 *unk3C;
};
s32 func_002DA6A4(S2DA6A4 *self) {
    VEntry *entry;
    s32 var_v0;
    S2DA6A4_1 *temp_a0;

    temp_a0 = self->unk3C;
    var_v0 = -1;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[29];
        var_v0 = ((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    return var_v0;
}

struct S2DA748 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_002DA748(S2DA748 *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unk10[86];
    return arg1 != ((s32 (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2DA788_1;
struct S2DA788;
struct S2DA788_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2DA788 {
    PAD(0, 0x3C);
    S2DA788_1 *unk3C;
};
void func_002DA788(S2DA788 *self) {
    VEntry *entry;
    S2DA788_1 *temp_a0;

    if (self->unk3C != 0) {
        func_003841C4(D_005E30AC, 0x387);
        temp_a0 = self->unk3C;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk10[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        self->unk3C = 0;
    }
}

struct S2DA788;
struct S2DA7EC_1;
struct S2DA7EC;
struct S2DA7EC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S2DA7EC {
    PAD(0, 0x3C);
    S2DA7EC_1 *unk3C;
};
void func_002DA788(S2DA788 *);
void func_002DA7EC(S2DA7EC *self, S2DA7EC_1 *arg1) {
    VEntry *entry;

    if (self->unk3C != 0) {
        func_002DA788((S2DA788 *)self);
    }
    self->unk3C = arg1;
    if (arg1 != 0) {
        entry = &arg1->unk10[39];
        ((void (*)(void *, void *))entry->func)((char *)arg1 + entry->adjust, self);
    }
}

struct S2DA9BC;
struct S2DA9BC_1;
struct S2DA9BC {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x40);
    s32 unk40;
    s8 unk44;
    PAD(0x45, 0x48);
    s32 unk48;
};
struct S2DA9BC_1 {
    s32 unk0;
};
s32 func_002D8A94(void *, s32, s32, void *);
void *func_002DA9BC(S2DA9BC *self, s32 arg1, s32 arg2) {
    S2DA9BC_1 sp0;

    sp0.unk0 = 0;
    func_002D8A94(self, 0, 0, &sp0);
    self->unk10 = (void *)D_0064F0F8;
    self->unk40 = arg1;
    self->unk48 = arg2;
    self->unk44 = 0;
    return self;
}

}
