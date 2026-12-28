/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_0020CD20(void) {}

struct S20CD54 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0020CD54(S20CD54 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0020CD70(void) { return 1; }
void func_0020CD78(void) {}
void func_0020CD80(void) {}
s32 func_0020CD88(void) { return 1; }
void func_0020CD90(void) {}
s32 func_0020CD98(void) { return 0; }
s32 func_0020CDA0(void) { return 0; }

struct S20CDA8 { PAD(0, 0x28); s8 unk28; };
void func_0020CDA8(S20CDA8 *self) { self->unk28 |= 1; }

struct S20CDB8 { PAD(0, 0x28); s8 unk28; };
void func_0020CDB8(S20CDB8 *self) { self->unk28 &= ~1; }

struct S20CDCC { PAD(0, 0x28); s8 unk28; };
s32 func_0020CDCC(S20CDCC *self) { return self->unk28 & 1; }

s32 func_0020CDD8(void) { return 0; }
void func_0020CDE0(void) {}
s32 func_0020CDE8(void) { return 0; }
s32 func_0020CDF0(void) { return 0; }
s32 func_0020CDF8(void) { return 0; }
s32 func_0020CE00(void) { return 0; }
s32 func_0020CE08(void) { return 0; }
s32 func_0020CE10(void) { return 0; }

struct S20CE18 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0020CE18(S20CE18 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S20CE3C { PAD(0, 0x38); char *unk38; };
char *func_0020CE3C(S20CE3C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S20CE5C { PAD(0, 0x10); VEntry *unk10; };
void func_0020CE5C(S20CE5C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_0020CE88(void) { return 0; }

struct S20CE90 { PAD(0, 0x10); VEntry *unk10; };
void func_0020CE90(S20CE90 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S20CEC0 { PAD(0, 0x10); VEntry *unk10; };
void func_0020CEC0(S20CEC0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0020CEEC(void) { return 0; }
s32 func_0020CEF4(void) { return 0; }
f32 func_0020CEFC(void) { return 1.0f; }
s32 func_0020CF08(void) { return 0; }
s32 func_0020CF10(void) { return 1; }
s32 func_0020CF18(void) { return 0; }
f32 func_0020CF20(void) { return 0.0f; }
void func_0020CF28(void) {}
s32 func_0020CF30(void) { return -1; }
s32 func_0020CF38(void) { return 1; }
f32 func_0020CF60(void) { return 0.0f; }
void func_0020CF68(void) {}
void func_0020CF70(void) {}
void func_0020CF78(void) {}
void func_0020CF80(void) {}
s32 func_0020CF88(void) { return 0; }
void func_0020CF90(void) {}
void func_0020CF98(void) {}

extern char D_005DCBC4[];
char *func_0020CFA0(void) { return D_005DCBC4; }

struct S20CFAC { PAD(0, 0x4c); f32 unk4C; };
void func_0020CFAC(S20CFAC *self, f32 value) { self->unk4C = value; }

extern char D_00660B38[];
void func_003EBDB0(void *);
struct S20CFB4 { PAD(0, 0xc); void *unkC; };
void func_0020CFB4(S20CFB4 *self, s32 flags) {
    if (self) {
        self->unkC = D_00660B38;
        if (flags & 1) {
            func_003EBDB0(self);
        }
    }
}

s32 func_0020CFE8(void) { return -1; }
void func_0020CFF0(void) {}
void func_0020CFF8(void) {}

struct S20D000 { PAD(0, 8); s16 unk8; };
void func_0020D000(S20D000 *self) { self->unk8 = 0x80; }

void func_0020D00C(void) {}
s32 func_0020D014(void) { return 0; }
s32 func_0020D01C(void) { return 0; }

struct S20D0CC { PAD(0, 0x10); s32 unk10; };
s32 func_0020D0CC(S20D0CC *self) { return self->unk10; }

void *func_0020D25C(char *self) { return self + 0x20; }

extern char D_00660B90[];
void func_003EC3F0(void *, s32);
void func_003EC3B8(void *);
struct S20D56C { PAD(0, 0x14); void *unk14; };
void func_0020D56C(S20D56C *self, s32 flags) {
    if (self) {
        self->unk14 = D_00660B90;
        func_003EC3F0(self, 0);
        if (flags & 1) {
            func_003EC3B8(self);
        }
    }
}

extern char D_00660BB0[];
struct S20DEC0 { PAD(0, 0x14); void *unk14; };
void func_0020DEC0(S20DEC0 *self, s32 flags) {
    if (self) {
        self->unk14 = D_00660BB0;
        func_003EC3F0(self, 0);
        if (flags & 1) {
            func_003EC3B8(self);
        }
    }
}

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S20DF1C { PAD(0, 0x24); void *unk24; };
void func_0020DF1C(S20DF1C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0069AC50;
s32 func_0020E050(void) { return D_0069AC50; }

struct S20E120 { PAD(0, 0x24); void *unk24; };
void func_0020E120(S20E120 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0069AC58;
s32 func_0020E260(void) { return D_0069AC58; }

struct S2100C8 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_002100C8(S2100C8 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_002100E4(void) { return 1; }
void func_002100EC(void) {}
void func_002100F4(void) {}
s32 func_002100FC(void) { return 1; }
void func_00210104(void) {}
s32 func_0021010C(void) { return 0; }
s32 func_00210114(void) { return 0; }

struct S21011C { PAD(0, 0x28); s8 unk28; };
void func_0021011C(S21011C *self) { self->unk28 |= 1; }

struct S21012C { PAD(0, 0x28); s8 unk28; };
void func_0021012C(S21012C *self) { self->unk28 &= ~1; }

struct S210140 { PAD(0, 0x28); s8 unk28; };
s32 func_00210140(S210140 *self) { return self->unk28 & 1; }

s32 func_0021014C(void) { return 0; }
void func_00210154(void) {}
s32 func_0021015C(void) { return 0; }
s32 func_00210164(void) { return 0; }
s32 func_0021016C(void) { return 0; }
s32 func_00210174(void) { return 0; }
s32 func_0021017C(void) { return 0; }
s32 func_00210184(void) { return 0; }
s32 func_0021018C(void) { return 0; }
void func_00210194(void) {}

struct S21019C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0021019C(S21019C *self, u8 value) { self->flag = value; }

extern char D_00660BD0[];
struct S55C298 { PAD(0, 0x14); void *unk14; };
void func_0055C298(S55C298 *self, s32 flags) {
    if (self) {
        self->unk14 = D_00660BD0;
        func_003EC3F0(self, 0);
        if (flags & 1) {
            func_003EC3B8(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S20C824 {
    s32 unk0;
    s32 unk4;
};
s32 func_0020C6C4(s32, void *);
s32 func_003EC458(s32);
void func_0020C824(s32 arg0, s32 arg1) {
    s32 temp_v0;
    S20C824 sp0;

    sp0.unk0 = arg0;
    sp0.unk4 = arg1;
    temp_v0 = func_003EC458(0x18);
    if (temp_v0 != 0) {
        func_0020C6C4(temp_v0, &sp0);
    }
}

struct S20CA80 {
    PAD(0, 4);
    u8 unk4;
};
extern char D_0069AC68[];
void *func_0020CA80(u32 arg0) {
    S20CA80 *temp_v0;

    temp_v0 = (S20CA80 *)((char *)D_0069AC68 + arg0 * 8);
    if (temp_v0->unk4 != 0 && arg0 < 0x65) {
        return temp_v0;
    }
    return 0;
}

struct S20CF40 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0020CF40(S20CF40 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S20D024 {
    PAD(0, 0x14);
    s32 unk14;
};
extern char D_005DCC0C[];
s32 func_003841C4(void *, s32);
void func_0038A3E4(s32, s32);
void func_0020D024(S20D024 *self) {
    if (self->unk14 != 0) {
        func_003841C4(D_005DCC0C, 0x1C5);
        func_0038A3E4(self->unk14, 3);
        self->unk14 = 0;
    }
}

struct S20D0D4 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_00389F28(s32, s32, void *, f32);
s32 operator_new_tracked(s32, s32, void *, s32);
void func_0020D0D4(S20D0D4 *self) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = operator_new_tracked(0x80, 0, D_005DCC0C, 0x1AB);
    if (temp_v0 != 0) {
        func_00389F28(temp_v0, self->unk10, (char *)self + 0x20, 1.0f);
        var_s2 = temp_v0;
    }
    self->unk14 = var_s2;
}

struct S20D148_1;
struct S20D148;
struct S20D148_1 {
    PAD(0, 0x18);
    s32 unk18;
};
struct S20D148 {
    PAD(0, 0xA);
    s8 unkA;
    PAD(0xB, 0x14);
    S20D148_1 *unk14;
};
void func_0038A6D4(void *, void *, s32, f32);
void func_0020D148(S20D148 *self, f32 fparg0) {
    S20D148_1 *temp_a0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        func_0038A6D4(temp_a0, (char *)self + 0x20, 0, fparg0);
        if ((self->unk14->unk18 == 0) & 0xFF) {
            self->unkA = 1;
        }
    }
}

struct S20D1F8 {
    PAD(0, 8);
    s16 unk8;
    PAD(0xA, 0x14);
    s32 unk14;
};
extern char D_00676A40[];
s32 func_003FEB04(void *, s32, s32, void *, s32);
void func_0020D1F8(S20D1F8 *self) {
    s32 temp_a0;
    s32 temp_a1;

    temp_a0 = self->unk14;
    self->unk8 = 0x80;
    if (temp_a0 != 0) {
        temp_a1 = temp_a0 + 0x30;
        self->unk8 = (s16)((func_003FEB04(D_00676A40, temp_a1, temp_a1 + 0x10, (char *)self + 0x20, 0) & 0xFFFF) & 0xFFFF);
    }
}

struct S20D250 {
    PAD(0, 0x14);
    s32 unk14;
};
s32 func_0020D250(S20D250 *self) {
    return self->unk14 + 0x30;
}

struct S20D264 {
    PAD(0, 8);
    u16 unk8;
    PAD(0xA, 0x14);
    s32 unk14;
};
void func_0038ABB4(s32, s32, void *);
void func_0020D264(S20D264 *self) {
    func_0038ABB4(self->unk14, (s32)self->unk8, (char *)self + 0x20);
}

struct S20E338 {
    s32 unk0;
    s8 unk4;
};
void *func_0020E338(S20E338 *self) {
    self->unk0 = -1;
    self->unk4 = 0;
    return self;
}

struct S2101C0 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_002101C0(S2101C0 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_0020CAB8(s32 arg0, s32 arg1) {
    func_0020C824(*(s32 *)((char *)(s32)func_0020CA80(arg0)), arg1);
}

}
