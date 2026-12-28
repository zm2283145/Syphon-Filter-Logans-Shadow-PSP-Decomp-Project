/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005EC36C[];
char *func_003BC5AC(void) { return D_005EC36C; }

f32 func_003BC8CC(void) { return 0.0f; }
f32 func_003BC8D4(void) { return 0.0f; }
void func_003BD080(void) {}

struct S3BD170 { PAD(0, 4); s32 unk4; };
s32 func_003BD170(S3BD170 *self) { return self->unk4; }

void func_003BD584(void) {}

extern char D_006640D8[];
extern void *D_00628A74;
void func_003844E4(void *);
struct S3BD960 { void *unk0; };
void func_003BD960(S3BD960 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006640D8;
        D_00628A74 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003BDDD0(void) {}
void func_003C3278(void) {}

extern char D_006641C0[];
extern void *D_0062EE14;
struct S3C37BC { void *unk0; };
void func_003C37BC(S3C37BC *self, s32 flags) {
    if (self) {
        self->unk0 = D_006641C0;
        D_0062EE14 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003C4B80(void) {}
void func_003C4B88(void) {}
void *func_003C5548(char *self) { return self + 0xC; }

struct S3C64EC { s8 unk0; };
void func_003C64EC(S3C64EC *self) { self->unk0 &= ~1; }

extern char D_00653968[];
void func_003C0788(void *, s32);
struct S3C7E78 { PAD(0, 0x1c); void *unk1C; };
void func_003C7E78(S3C7E78 *self, s32 flags) {
    if (self) {
        self->unk1C = D_00653968;
        func_003C0788(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006644A8[];
struct S3C849C { PAD(0, 0x28); void *unk28; };
void func_003C849C(S3C849C *self, s32 flags) {
    if (self) {
        self->unk28 = D_006644A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003C8558(void *);
void func_003C861C(char *self) { func_003C8558(self + 0x50); }

extern char D_00664218[];
struct S3CC1AC { void *unk0; };
void func_003CC1AC(S3CC1AC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664218;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S3CC1E0 { PAD(0, 0xb0); s8 unkB0; };
void func_003CC1E0(S3CC1E0 *self) { self->unkB0 = 1; }

void func_003CB194(void *);
void func_003CCBC0(char *self) { func_003CB194(self + 0x10); }

void func_003CB4A8(void *);
void func_003CCBDC(char *self) { func_003CB4A8(self + 0x10); }

void func_003CB7D8(void *);
void func_003CCBF8(char *self) { func_003CB7D8(self + 0x10); }

void func_003CB948(void *);
void func_003CCC14(char *self) { func_003CB948(self + 0x10); }

void func_003CB9B8(void *);
void func_003CCC30(char *self) { func_003CB9B8(self + 0x10); }

struct S3CD140 { PAD(0, 0x94); s32 unk94; };
void func_003CD140(S3CD140 *self, s32 value) { self->unk94 = value; }

extern char D_006644D8[];
struct S3CD188 { PAD(0, 0x40); void *unk40; };
void func_003CD188(S3CD188 *self, s32 flags) {
    if (self) {
        self->unk40 = D_006644D8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003CF0B8(void) {}
void func_003CFACC(void) {}
void func_003CFD3C(void) {}

extern char D_006642A8[];
void func_00384CF0(void *, s32);
struct S3D07C0 { PAD(0, 0x24); void *unk24; };
void func_003D07C0(S3D07C0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_006642A8;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00653CC0[];
struct S3D0E6C { PAD(0, 4); void *unk4; };
void func_003D0E6C(S3D0E6C *self, s32 flags) {
    if (self) {
        self->unk4 = D_00653CC0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D0EA0(void) {}

struct S3D1E48 { s8 unk0; };
void func_003D1E48(S3D1E48 *self) { self->unk0 &= ~8; }

struct S3D1E6C { PAD(0, 0xa4); f32 unkA4; };
f32 func_003D1E6C(S3D1E6C *self) { return self->unkA4; }

struct S3D1EB8 { PAD(0, 0xcc); s32 unkCC; };
void func_003D1EB8(S3D1EB8 *self, s32 value) { self->unkCC = value; }

extern char D_006642D8[];
struct S3D41CC { void *unk0; };
void func_003D41CC(S3D41CC *self, s32 flags) {
    if (self) {
        self->unk0 = D_006642D8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D4200(void) {}

extern char D_00664308[];
struct S3D4208 { void *unk0; };
void func_003D4208(S3D4208 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664308;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D423C(void) {}
void func_003D4244(void) {}
void func_003D424C(void) {}
void func_003D4254(void) {}
void func_003D425C(void) {}
void func_003D4264(void) {}
void func_003D426C(void) {}
void func_003D4274(void) {}
void func_003D427C(void) {}
void func_003D4284(void) {}

extern char D_006643B8[];
struct S3D5CB8 { void *unk0; };
void func_003D5CB8(S3D5CB8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006643B8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D5510(void *);
void func_003D69F0(char *self) { func_003D5510(self + 0x28); }

void func_003D557C(void *);
void func_003D6A0C(char *self) { func_003D557C(self + 0x28); }

void func_003D568C(void *);
void func_003D6A28(char *self) { func_003D568C(self + 0x28); }

struct S3D6E78 { PAD(0, 0x10); s32 unk10; };
s32 func_003D6E78(S3D6E78 *self) { return self->unk10; }

struct S3D6E80 { PAD(0, 0x10); s32 unk10; };
s32 func_003D6E80(S3D6E80 *self) { return self->unk10; }

extern char D_00664400[];
struct S3D6EBC { void *unk0; };
void func_003D6EBC(S3D6EBC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664400;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00664458[];
struct S3D7114 { PAD(0, 0x14); void *unk14; };
void func_003D7114(S3D7114 *self, s32 flags) {
    if (self) {
        self->unk14 = D_00664458;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00664468[];
struct S3D7148 { PAD(0, 8); void *unk8; };
void func_003D7148(S3D7148 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00664468;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003CECD4(void *);
void func_003D9318(char *self) { func_003CECD4(self + 0x60); }

void func_003D7C4C(void *);
void func_003D9FA8(char *self) { func_003D7C4C(self + 0x10); }

extern char D_00653CE0[];
void func_003C06B8(void *, s32);
struct S570E1C { PAD(0, 0x1c); void *unk1C; };
void func_00570E1C(S570E1C *self, s32 flags) {
    if (self) {
        self->unk1C = D_00653CE0;
        func_003C06B8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S570E78 { PAD(0, 0x28); void *unk28; };
void func_00570E78(S570E78 *self, s32 flags) {
    if (self) {
        self->unk28 = D_006644A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006539A8[];
void func_003FA29C(void *, s32);
struct S571968 { PAD(0, 0x50); void *unk50; };
void func_00571968(S571968 *self, s32 flags) {
    if (self) {
        self->unk50 = D_006539A8;
        func_003FA29C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3BC8DC {
    f32 unk0;
};
s32 func_003BC8DC(s32 arg0, S3BC8DC *arg1) {
    s32 var_a0;

    var_a0 = 0;
    if (arg1->unk0 == 0.0f) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

void func_00384950(s32, s32, s32);
void func_003BD040(s32 arg0, s32 arg1, s32 arg2) {
    func_00384950(arg2, arg1, 4);
}

void func_00384C20(s32, s32, s32);
void func_003BD060(s32 arg0, s32 arg1, s32 arg2) {
    func_00384C20(arg2, arg1, 4);
}

struct S3BD088 {
    f32 unk0;
    s8 unk4;
    PAD(5, 8);
    s32 unk8;
};
void *func_003BD088(S3BD088 *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, f32 fparg0) {
    self->unk0 = fparg0;
    self->unk4 = (s8)arg4;
    self->unk8 = arg1 + arg2 * arg3;
    return self;
}

struct S3BD148 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0xC);
    f32 unkC;
};
f32 func_003BD148(S3BD148 *self) {
    f32 var_f12;
    s32 temp_a1;

    temp_a1 = self->unk4;
    var_f12 = (f32)temp_a1;
    if (temp_a1 < 0) {
        var_f12 += 4294967296.0f;
    }
    return var_f12 * self->unkC;
}

void func_003BD1F4(s32, s32);
void func_003BD318(s32, s32, s32, s32, s32, s32);
void func_003BD49C(s32, s32);
void func_003BD510(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003BD1F4(arg0, 1);
    func_003BD318(arg0, 1, arg1, arg2, 0, arg3);
    func_003BD49C(arg0, 1);
}

struct S3BD5B4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern char D_00678EF8[];
void *func_003BD5B4(S3BD5B4 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = *(s32 *)D_00678EF8;
    return self;
}

struct S3BD5D4 {
    s32 unk0;
    s32 unk4;
};
void *func_003BD5D4(S3BD5D4 *self, s32 arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S3BE910 {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
};
void *func_003BE910(S3BE910 *self, s32 arg1) {
    self->unk0 = (s8)(self->unk0 & ~1);
    self->unk0 = (s8)(self->unk0 & ~2);
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0.0f;
    self->unk10 = 1.0f;
    return self;
}

struct S3BF5EC {
    s32 unk0;
};
void func_0056EB90(s32, void *);
void func_003BF5EC(S3BF5EC *self, s32 arg1) {
    void *var_a1;
    s32 temp_a1;

    temp_a1 = self->unk0;
    if ((temp_a1 == 0) & 0xFF) {
        var_a1 = (void *)D_00678EF8;
    } else {
        var_a1 = (void *)((temp_a1 + 4));
    }
    func_0056EB90(arg1, var_a1);
}

struct S3C016C {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
};
s32 func_003BFFA4(void *, s32);
void *func_003C016C(S3C016C *self, s32 arg1) {
    self->unk0 = (s8)(self->unk0 & ~1);
    self->unk0 = (s8)(self->unk0 & ~2);
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0.0f;
    self->unk10 = 1.0f;
    func_003BFFA4(self, arg1);
    return self;
}

struct S3C0B14;
struct S3C0B14_1;
struct S3C0B14 {
    f32 unk0;
    f32 unk4;
};
struct S3C0B14_1 {
    f32 unk0;
    f32 unk4;
};
void *func_003C0B14(S3C0B14 *self, S3C0B14_1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    return self;
}

struct S3C2F0C_1;
struct S3C2F0C;
struct S3C2F0C_1 {
    s32 unk0;
};
struct S3C2F0C {
    PAD(0, 0x20);
    S3C2F0C_1 *unk20;
    PAD(0x24, 0x26);
    u16 unk26;
};
s32 func_003C2F0C(S3C2F0C *self, s32 arg1) {
    S3C2F0C_1 *temp_a2;
    s32 var_v0;

    temp_a2 = self->unk20;
    if (arg1 >= 0 && arg1 < (s32)self->unk26) {
        var_v0 = *(s32 *)((char *)((char *)temp_a2 + arg1 * 4));
        if (var_v0 == 0) {
            var_v0 = temp_a2->unk0;
        }
        return var_v0;
    }
    return temp_a2->unk0;
}

void func_003C3240(s32 arg0, s32 arg1, s32 arg2) {
    func_0056EB90(arg2, (void *)arg1);
}

void func_0056FCB8(s32, void *);
void func_003C325C(s32 arg0, s32 arg1, s32 arg2) {
    func_0056FCB8(arg2, (void *)arg1);
}

void func_0056EBAC(s32, s32);
void func_003C3280(s32 arg0, s32 arg1, s32 arg2) {
    func_0056EBAC(arg2, arg1);
}

void func_005705A0(s32, void *);
void func_003C329C(s32 arg0, s32 arg1, s32 arg2) {
    func_005705A0(arg2, (void *)arg1);
}

struct S3C3340_1;
struct S3C3340;
struct S3C3340_1 {
    PAD(0, 0x1C);
    VEntry *unk1C;
};
struct S3C3340 {
    S3C3340_1 *unk0;
};
extern char D_005EC3B4[];
s32 func_003841C4(void *, s32);
void func_003C3340(s32 arg0, S3C3340 *arg1) {
    VEntry *entry;
    S3C3340_1 *temp_a0;

    if (arg1->unk0 != 0) {
        func_003841C4(D_005EC3B4, 0x34);
        temp_a0 = arg1->unk0;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk1C[1];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        arg1->unk0 = 0;
    }
}

void func_003849A8(s32, void *);
void func_003C33A4(s32 arg0, s32 arg1, s32 arg2) {
    func_003849A8(arg2, (void *)arg1);
}

struct S3BF5EC;
struct S3C33C0;
struct S3C33C0_1;
struct S3C33C0 {
    s32 unk0;
};
struct S3C33C0_1 {
    s32 unk0;
};
void func_003BF5EC(S3BF5EC *, s32);
void func_003C33C0(S3C33C0 *self, s32 arg1) {
    S3C33C0_1 sp0;

    sp0.unk0 = self->unk0;
    func_003BF5EC((S3BF5EC *)(&sp0), arg1);
    func_0056FCB8(arg1, (char *)self + 4);
}

struct S3BF5EC;
struct S3C33C0;
void func_003C33C0(S3C33C0 *, s32);
void func_003C340C(s32 arg0, s32 arg1) {
    func_003BF5EC((S3BF5EC *)arg0, arg1);
    func_003C33C0((S3C33C0 *)(arg0 + 4), arg1);
}

struct S3C3448 {
    s32 unk0;
};
s32 func_00384764(s32, s32);
void func_003C340C(s32, s32);
void func_003C3448(s32 arg0, S3C3448 *arg1, s32 arg2) {
    s32 temp_a0;

    func_00384764(arg2, ((arg1->unk0 != 0) & 0xFF) & 0xFF);
    temp_a0 = arg1->unk0;
    if (temp_a0 != 0) {
        func_003C340C(temp_a0, arg2);
    }
}

struct S3C35F4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_003C35F4(S3C35F4 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    return self;
}

struct S3C360C;
struct S3C360C_1;
struct S3C360C {
    s32 unk0;
};
struct S3C360C_1 {
    s32 unk0;
};
void func_003BF630(void *, s32, s32);
void func_003C360C(S3C360C *self, s32 arg1, s32 arg2) {
    S3C360C_1 sp0;

    sp0.unk0 = 0;
    func_003BF630(&sp0, arg1, arg2);
    self->unk0 = sp0.unk0;
    func_005705A0(arg1, (char *)self + 4);
}

struct S3C360C;
void func_003C360C(S3C360C *, s32, s32);
void func_003C3658(s32 arg0, s32 arg1, s32 arg2) {
    func_003BF630((void *)arg0, arg1, arg2);
    func_003C360C((S3C360C *)(arg0 + 4), arg1, arg2);
}

s32 func_003EE7F8(s32);
void func_003C3F18(s32 arg0, s32 arg1, s32 arg2) {
    func_003849A8(arg2, (void *)(func_003EE7F8(arg1)));
}

struct S3C3F4C {
    s32 unk0;
};
void func_003C311C(s32, s32);
void func_003C3F4C(s32 arg0, S3C3F4C *arg1, s32 arg2) {
    s32 temp_a0;

    func_00384764(arg2, ((arg1->unk0 != 0) & 0xFF) & 0xFF);
    temp_a0 = arg1->unk0;
    if (temp_a0 != 0) {
        func_003C311C(temp_a0, arg2);
    }
}

s32 func_00384C78(s32);
void func_003EE3E8(s32, s32);
void func_003C3FA4(s32 arg0, s32 arg1, s32 arg2) {
    func_003EE3E8(arg1, func_00384C78(arg2));
}

struct S3C40A0 {
    s32 unk0;
};
extern char D_005EC38C[];
void func_003C2B80(s32, s32);
void func_003C40A0(s32 arg0, S3C40A0 *arg1) {
    if (arg1->unk0 != 0) {
        func_003841C4(D_005EC38C, 0xC51);
        func_003C2B80(arg1->unk0, 3);
        arg1->unk0 = 0;
    }
}

struct S3C4B70 {
    s32 unk0;
    s32 unk4;
};
void func_003C4B70(s32 arg0, S3C4B70 *arg1) {
    arg1->unk0 = 0;
    arg1->unk4 = -1;
}

extern char D_005EC3CC[];
void func_003C4354(s32, s32);
void func_005705D4(s32, s32);
void func_003C4B90(s32 arg0, s32 arg1) {
    func_005705D4(arg1, arg0);
    func_0056EB90(arg1, (void *)(arg0 + 4));
    func_003849A8(arg1, D_005EC3CC);
    func_003C4354(arg0 + 8, arg1);
}

void func_003C4420(s32, s32);
void func_00570D58(s32, s32);
void func_003C4BF0(s32 arg0, s32 arg1) {
    func_00570D58(arg1, arg0);
    func_0056EBAC(arg1, arg0 + 4);
    func_00384C78(arg1);
    func_003C4420(arg0 + 8, arg1);
}

struct S3C4FC8 {
    f32 unk0;
    f32 unk4;
};
f32 func_00384A30(s32);
void func_003C4FC8(S3C4FC8 *self, s32 arg1) {
    self->unk0 = func_00384A30(arg1);
    self->unk4 = func_00384A30(arg1);
}

struct S3C5208 {
    f32 unk0;
    f32 unk4;
};
void func_003C5208(S3C5208 *self, s32 arg1) {
    self->unk0 = func_00384A30(arg1);
    self->unk4 = func_00384A30(arg1);
}

struct S3C5550 {
    PAD(0, 0x48);
    s8 unk48;
    s8 unk49;
};
s32 func_003C55AC(void *);
s32 func_003C5550(S3C5550 *self) {
    s32 var_a0;
    s32 var_s1;

    var_s1 = 0;
    var_a0 = 1;
    if (!(self->unk48 & 0x80)) {
        var_a0 = func_003C55AC(self) != 0;
    }
    if (var_a0 != 0) {
        var_s1 = self->unk49 & 1;
    }
    return var_s1;
}

struct S3C64C8;
struct S3C64C8_1;
struct S3C64C8 {
    PAD(0, 0x44);
    s32 unk44;
};
struct S3C64C8_1 {
    S3C64C8 *unk0;
    s32 unk4;
};
void func_003C64C8(S3C64C8 *self, S3C64C8_1 *arg1) {
    S3C64C8 *var_a2;

    var_a2 = 0;
    if (self->unk44 == -1) {
        var_a2 = self;
    }
    arg1->unk0 = var_a2;
    arg1->unk4 = self->unk44;
}

struct S3C65C4_1;
struct S3C65C4;
struct S3C65C4_1 {
    s32 unk0;
    VEntry *unk4;
};
struct S3C65C4 {
    PAD(0, 0x20);
    S3C65C4_1 *unk20;
    s32 unk24;
};
void func_003C6500(void *);
void func_003C65C4(S3C65C4 *self) {
    VEntry *entry;
    s32 temp_a1;
    S3C65C4_1 *temp_a0;

    temp_a0 = self->unk20;
    if (temp_a0 != 0) {
        temp_a1 = temp_a0->unk0 - 1;
        temp_a0->unk0 = temp_a1;
        if (temp_a1 <= 0) {
            entry = &temp_a0->unk4[2];
            ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        }
    }
    self->unk20 = 0;
    self->unk24 = 0;
    func_003C6500(self);
}

struct S3C7D88_1;
struct S3C7D88;
struct S3C7D88_1 {
    PAD(0, 0x1C);
    VEntry *unk1C;
};
struct S3C7D88 {
    PAD(0, 0x24);
    S3C7D88_1 *unk24;
};
void func_003C7D88(S3C7D88 *self, s32 arg1) {
    VEntry *entry;
    S3C7D88_1 *temp_a0;

    temp_a0 = self->unk24;
    entry = &temp_a0->unk1C[3];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3C82F0 {
    PAD(0, 0x50);
    f32 unk50;
    f32 unk54;
    PAD(0x58, 0x60);
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
};
void func_003C6998(void *, s32);
void func_003C82F0(S3C82F0 *self, s32 arg1) {
    func_003C6998(self, arg1);
    func_005705A0(arg1, (char *)self + 0x4C);
    self->unk50 = func_00384A30(arg1);
    self->unk54 = func_00384A30(arg1);
    self->unk60 = func_00384A30(arg1);
    self->unk64 = func_00384A30(arg1);
    self->unk68 = func_00384A30(arg1);
    self->unk6C = 0.0f;
}

struct S3C91E4 {
    PAD(0, 0xC);
    u8 unkC;
};
s32 func_003C9114(s32, s32);
s32 func_003C91E4(s32 arg0, s32 arg1) {
    s32 var_a0;
    S3C91E4 *temp_v0;

    temp_v0 = (S3C91E4 *)func_003C9114(arg0, arg1);
    var_a0 = 0;
    if (temp_v0 != 0 && temp_v0->unkC != 0) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct S3C9280 {
    PAD(0, 0x29);
    u8 unk29;
};
s32 func_003C9280(s32 arg0, s32 arg1) {
    u8 var_v0;
    S3C9280 *temp_v0;

    temp_v0 = (S3C9280 *)func_003C9114(arg0, arg1);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk29;
    }
    return (s32)var_v0;
}

struct S3C92EC_1;
struct S3C92EC;
struct S3C92EC_1 {
    s32 unk0;
};
struct S3C92EC {
    S3C92EC_1 *unk0;
    PAD(4, 8);
    s32 unk8;
};
s32 func_003C92EC(S3C92EC *self) {
    if (self->unk8 == 1) {
        return self->unk0->unk0 + 0x18;
    }
    return 0;
}

struct S3CB47C {
    PAD(0, 0x60);
    s32 unk60;
};
void func_003CB47C(s32 arg0, S3CB47C *arg1) {
    if (arg1->unk60 == arg0) {
        func_003CB194(arg1);
    }
}

void func_003CB560(s32, s32);
void func_003CCA50(s32);
void func_003CCB50(s32 arg0, s32 arg1, u8 arg2) {
    func_003CB560(arg0 + 0x10, arg1 + 0x10);
    if (arg2) {
        func_003CCA50(arg0);
    }
}

void func_003CCB50(s32, s32, u8);
void func_003CCB98(s32 arg0, s32 arg1, u8 arg2) {
    func_003CCB50(arg1, arg0, arg2);
}

struct S3CD178 {
    PAD(0, 0xA0);
    f32 unkA0;
};
void func_003CD178(S3CD178 *self) {
    self->unkA0 = 1.0f;
}

void func_003CD264(s32, s32, s32, s32);
void func_003CD918(s32 arg0, s32 arg1, s32 arg2) {
    func_003CD264(arg0, arg1, arg2, 0);
}

struct S3CEDEC {
    f32 unk0;
    f32 unk4;
};
void *func_003CEDEC(S3CEDEC *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    return self;
}

struct S3CEE4C {
    f32 unk0;
    f32 unk4;
};
void func_003CEE4C(S3CEE4C *self, s32 arg1) {
    self->unk0 = func_00384A30(arg1);
    self->unk4 = func_00384A30(arg1);
}

struct S3BF5EC;
void func_003CEE00(s32, s32);
void func_003CEEB8(s32 arg0, s32 arg1) {
    func_003BF5EC((S3BF5EC *)arg0, arg1);
    func_003CEE00(arg0 + 4, arg1);
}

struct S3CEE4C;
void func_003CEE4C(S3CEE4C *, s32);
void func_003CEEF4(s32 arg0, s32 arg1, s32 arg2) {
    func_003BF630((void *)arg0, arg1, arg2);
    func_003CEE4C((S3CEE4C *)(arg0 + 4), arg1);
}

void func_003CEEB8(s32, s32);
void func_003CF074(s32 arg0, s32 arg1, s32 arg2) {
    func_003CEEB8(arg1, arg2);
}

void func_003CEEF4(s32, s32, s32);
void func_003CF094(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003CEEF4(arg1, arg2, arg3);
}

struct S3CF530 {
    PAD(0, 0x30);
    u8 unk30;
};
void func_003C4B90(s32, s32);
void func_00571E0C(void *, s32);
void func_003CF530(S3CF530 *self, s32 arg1) {
    func_003C4B90((s32)self, arg1);
    func_0056FCB8(arg1, (char *)self + 0x20);
    func_00571E0C((char *)self + 0x24, arg1);
    func_00384764(arg1, self->unk30 & 0xFF);
}

struct S3CF7B0 {
    PAD(0, 0xC);
    f32 unkC;
    f32 unk10;
    PAD(0x14, 0x18);
    s8 unk18;
    s8 unk19;
};
s32 func_00384A50(s32);
void func_00571EC8(void *, s32, s32, s32);
void func_003CF7B0(S3CF7B0 *self, s32 arg1, s32 arg2) {
    func_00571EC8(self, arg1, arg2, 1);
    self->unkC = func_00384A30(arg1);
    self->unk10 = func_00384A30(arg1);
    func_005705A0(arg1, (char *)self + 0x14);
    self->unk18 = func_00384A50(arg1);
    self->unk19 = func_00384A50(arg1);
    func_005705A0(arg1, (char *)self + 0x1C);
}

void func_003CF728(s32, s32);
void func_003CFA88(s32 arg0, s32 arg1, s32 arg2) {
    func_003CF728(arg1, arg2);
}

struct S3CF7B0;
void func_003CF7B0(S3CF7B0 *, s32, s32);
void func_003CFAA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003CF7B0((S3CF7B0 *)arg1, arg2, arg3);
}

struct S3CFAD4 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    void *unkC;
};
extern char D_00653A40[];
void *func_003CFAD4(S3CFAD4 *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    self->unkA = 0;
    self->unk4 = 0;
    self->unkC = (void *)D_00653A40;
    return self;
}

struct S3BF5EC;
void func_00572548(s32, s32);
void func_003CFAF8(s32 arg0, s32 arg1) {
    func_003BF5EC((S3BF5EC *)arg0, arg1);
    func_00572548(arg0 + 4, arg1);
}

void func_005725FC(s32, s32, s32, s32);
void func_003CFB34(s32 arg0, s32 arg1, s32 arg2) {
    func_003BF630((void *)arg0, arg1, arg2);
    func_005725FC(arg0 + 4, arg1, arg2, 1);
}

void func_003CFAF8(s32, s32);
void func_003CFCF8(s32 arg0, s32 arg1, s32 arg2) {
    func_003CFAF8(arg1, arg2);
}

void func_003CFB34(s32, s32, s32);
void func_003CFD18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003CFB34(arg1, arg2, arg3);
}

s32 func_003CFE34(s32, s32);
s32 func_003CFE98(s32 arg0, s32 arg1) {
    return func_003CFE34(arg1, arg0);
}

struct S3CFEE4;
struct S3CFEE4_1;
struct S3CFEE4 {
    PAD(0, 0x20);
    s32 unk20;
};
struct S3CFEE4_1 {
    PAD(0, 0x44);
    s32 unk44;
};
s32 func_003CFEE4(S3CFEE4 *self, S3CFEE4_1 *arg1) {
    return arg1->unk44 + self->unk20 * 8;
}

void func_00572EA8(s32, s32);
void func_003D029C(s32 arg0, s32 arg1) {
    func_003C4B90(arg0, arg1);
    func_0056FCB8(arg1, (void *)(arg0 + 0x20));
    func_00572EA8(arg0 + 0x24, arg1);
}

struct S3D0340;
struct S3D0340_1;
struct S3D0340 {
    PAD(0, 0x20);
    s32 unk20;
};
struct S3D0340_1 {
    PAD(0, 0x44);
    s32 unk44;
};
s32 func_003D0340(S3D0340 *self, S3D0340_1 *arg1) {
    return *(s32 *)((char *)(arg1->unk44 + self->unk20 * 8) + 4);
}

struct S3D0358 {
    PAD(0, 0x24);
    s32 unk24;
};
s32 func_003D0358(S3D0358 *self, s32 arg1) {
    return *(s32 *)((char *)(self->unk24 + arg1 * 0x10));
}

struct S3D036C {
    PAD(0, 0x24);
    s32 unk24;
};
s32 func_003D036C(S3D036C *self, s32 arg1, s32 arg2) {
    return *(s32 *)((char *)(self->unk24 + arg1 * 0x10) + 4) + (arg2 << 5);
}

struct S3D0E50 {
    s8 unk0;
    PAD(1, 4);
    void *unk4;
};
void *func_003D0E50(S3D0E50 *self, u8 arg1) {
    self->unk4 = (void *)D_00653CC0;
    self->unk0 = (s8)arg1;
    return self;
}

struct S3D1748 {
    s8 unk0;
    PAD(1, 0x28);
    f32 unk28;
};
void func_003C9E78(void *, s32);
void func_003D1654(void *);
void func_003D1748(S3D1748 *self, s32 arg1, f32 fparg0) {
    self->unk28 = fparg0;
    func_003D1654(self);
    self->unk0 = (s8)(self->unk0 | 1);
    func_003C9E78((char *)self + 0xC0, arg1);
}

struct S3D17D0 {
    PAD(0, 0x20);
    s32 unk20;
};
void func_003D17D0(S3D17D0 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk20;
    if (temp_a1 != 0) {
        self->unk20 = temp_a1 - 1;
    }
}

struct S3D1B94 {
    s8 unk0;
};
void func_003D1B94(S3D1B94 *self) {
    self->unk0 &= ~1;
    self->unk0 &= ~2;
}

struct S3D1E34 {
    s8 unk0;
    PAD(1, 0xA4);
    f32 unkA4;
};
void func_003D1E34(S3D1E34 *self, f32 fparg0) {
    self->unkA4 = fparg0;
    self->unk0 = (s8)(self->unk0 | 8);
}

struct S3D1E5C {
    s8 unk0;
};
s32 func_003D1E5C(S3D1E5C *self) {
    return (self->unk0 & 8) != 0;
}

struct S3D3FE0 {
    PAD(0, 8);
    s8 unk8;
};
void func_003D2230(void *);
void func_003D3FE0(S3D3FE0 *self, s32 arg1) {
    self->unk8 = (s8)(self->unk8 | 2);
    func_003D2230(self);
}

struct S3D4128 {
    PAD(0, 8);
    s8 unk8;
};
void func_003D40A8(void *);
void func_003D4128(S3D4128 *self) {
    self->unk8 = (s8)(self->unk8 & ~2);
    func_003D40A8(self);
}

struct S3D59E8_1;
struct S3D59E8;
struct S3D59E8_1 {
    PAD(0, 0xC);
    f32 unkC;
};
struct S3D59E8 {
    S3D59E8_1 *unk0;
};
void func_003D59E8(s32 arg0, S3D59E8 *arg1, f32 fparg0) {
    S3D59E8_1 *temp_a0;

    temp_a0 = arg1->unk0;
    if (temp_a0 != 0) {
        temp_a0->unkC = temp_a0->unkC + fparg0;
    }
}

struct S3D5AE4_1;
struct S3D5AE4;
struct S3D5AE4_2;
struct S3D5AE4_1 {
    VEntry *unk0;
};
struct S3D5AE4 {
    PAD(0, 0x18);
    S3D5AE4_1 *unk18;
};
struct S3D5AE4_2 {
    s32 unk0;
};
void func_003D5AE4(S3D5AE4 *self, S3D5AE4_2 *arg1) {
    VEntry *entry;
    S3D5AE4_1 *temp_a0;

    temp_a0 = self->unk18;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1->unk0 + 4);
}

struct S3D5C28_1;
struct S3D5C28;
struct S3D5C28_1 {
    VEntry *unk0;
};
struct S3D5C28 {
    PAD(0, 0x18);
    S3D5C28_1 *unk18;
};
void func_003D5C28(S3D5C28 *self, s32 arg1) {
    VEntry *entry;
    S3D5C28_1 *temp_a0;

    temp_a0 = self->unk18;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D5C58_1;
struct S3D5C58;
struct S3D5C58_1 {
    VEntry *unk0;
};
struct S3D5C58 {
    PAD(0, 0x18);
    S3D5C58_1 *unk18;
};
void func_003D5C58(S3D5C58 *self) {
    VEntry *entry;
    S3D5C58_1 *temp_a0;

    temp_a0 = self->unk18;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3D5C88_1;
struct S3D5C88;
struct S3D5C88_1 {
    VEntry *unk0;
};
struct S3D5C88 {
    PAD(0, 0x18);
    S3D5C88_1 *unk18;
};
void func_003D5C88(S3D5C88 *self) {
    VEntry *entry;
    S3D5C88_1 *temp_a0;

    temp_a0 = self->unk18;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3D5D68 {
    PAD(0, 0x14);
    u8 unk14;
};
void func_003D4FAC(void *, s32, void *, f32);
void func_003D5D68(S3D5D68 *self, s32 arg1, f32 fparg0) {
    void *var_a2;

    var_a2 = 0;
    if (self->unk14 != 0) {
        var_a2 = (void *)((char *)self + 0x18);
    }
    func_003D4FAC((char *)self + 0x28, arg1, var_a2, fparg0);
}

struct S3D6D54_1;
struct S3D6D54;
struct S3D6D54_1 {
    VEntry *unk0;
};
struct S3D6D54 {
    PAD(0, 4);
    S3D6D54_1 *unk4;
};
void func_003D6D54(S3D6D54 *self, s32 arg1) {
    VEntry *entry;
    S3D6D54_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[3];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D6D84_1;
struct S3D6D84;
struct S3D6D84_1 {
    VEntry *unk0;
};
struct S3D6D84 {
    PAD(0, 4);
    S3D6D84_1 *unk4;
};
void func_003D6D84(S3D6D84 *self, s32 arg1) {
    VEntry *entry;
    S3D6D84_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D6DB4_1;
struct S3D6DB4;
struct S3D6DB4_1 {
    VEntry *unk0;
};
struct S3D6DB4 {
    PAD(0, 4);
    S3D6DB4_1 *unk4;
};
void func_003D6DB4(S3D6DB4 *self, s32 arg1) {
    VEntry *entry;
    S3D6DB4_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[5];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D6E18_1;
struct S3D6E18;
struct S3D6E18_1 {
    VEntry *unk0;
};
struct S3D6E18 {
    PAD(0, 4);
    S3D6E18_1 *unk4;
};
void func_003D6E18(S3D6E18 *self, s32 arg1) {
    VEntry *entry;
    S3D6E18_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D6E48_1;
struct S3D6E48;
struct S3D6E48_1 {
    VEntry *unk0;
};
struct S3D6E48 {
    PAD(0, 4);
    S3D6E48_1 *unk4;
};
void func_003D6E48(S3D6E48 *self, s32 arg1) {
    VEntry *entry;
    S3D6E48_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D7BE4;
struct S3D7BE4_1;
struct S3D7BE4 {
    PAD(0, 0x3C);
    s32 unk3C;
};
struct S3D7BE4_1 {
    s8 unk0;
};
void func_003D778C(void *, s32);
void func_00551A80(void *, f32);
void func_003D7BE4(S3D7BE4 *self, s32 arg1, f32 fparg0) {
    S3D7BE4_1 *temp_a0;

    temp_a0 = (S3D7BE4_1 *)((self->unk3C + arg1 * 0x54));
    if (!(temp_a0->unk0 & 1)) {
        func_00551A80((char *)temp_a0 + 4, fparg0);
    }
    func_003D778C(self, arg1);
}

struct S3D7DF8 {
    s32 unk0;
};
void func_003C9590(s32, f32, f32);
s32 func_003D4150(s32);
s32 func_00551BD8(s32, s32);
void func_003D7DF8(s32 arg0, f32 fparg0, f32 fparg1) {
    S3D7DF8 *temp_v0;
    s32 temp_a1;
    s32 temp_s0;
    s32 var_a0;

    temp_s0 = arg0 + 0x3C;
    func_003C9590(temp_s0, fparg0, fparg1);
    temp_v0 = (S3D7DF8 *)(func_00551BD8(arg0 + 0xC8, 0));
    var_a0 = 0;
    if (temp_v0 != 0) {
        temp_a1 = temp_v0->unk0;
        if (temp_a1 != 0) {
            var_a0 = func_003D4150(temp_a1);
        }
    }
    if (var_a0 != 0) {
        func_003C9E78((void *)(var_a0 + 0xC0), temp_s0);
    }
}

struct S3D7EAC_1;
struct S3D7EAC;
struct S3D7EAC_1 {
    VEntry *unk0;
};
struct S3D7EAC {
    PAD(0, 4);
    S3D7EAC_1 *unk4;
};
void func_003D7EAC(S3D7EAC *self) {
    VEntry *entry;
    S3D7EAC_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3D7EDC_1;
struct S3D7EDC;
struct S3D7EDC_1 {
    VEntry *unk0;
};
struct S3D7EDC {
    PAD(0, 4);
    S3D7EDC_1 *unk4;
};
void func_003D7EDC(S3D7EDC *self, s32 arg1) {
    VEntry *entry;
    S3D7EDC_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[5];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D7F0C_1;
struct S3D7F0C;
struct S3D7F0C_1 {
    VEntry *unk0;
};
struct S3D7F0C {
    PAD(0, 4);
    S3D7F0C_1 *unk4;
};
void func_003D7F0C(S3D7F0C *self, s32 arg1) {
    VEntry *entry;
    S3D7F0C_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[6];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D7F3C_1;
struct S3D7F3C;
struct S3D7F3C_1 {
    VEntry *unk0;
};
struct S3D7F3C {
    PAD(0, 4);
    S3D7F3C_1 *unk4;
};
void func_003D7F3C(S3D7F3C *self, s32 arg1) {
    VEntry *entry;
    S3D7F3C_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D7FA0_1;
struct S3D7FA0;
struct S3D7FA0_1 {
    VEntry *unk0;
};
struct S3D7FA0 {
    PAD(0, 4);
    S3D7FA0_1 *unk4;
};
void func_003D7FA0(S3D7FA0 *self, s32 arg1) {
    VEntry *entry;
    S3D7FA0_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3D7FD0_1;
struct S3D7FD0;
struct S3D7FD0_1 {
    VEntry *unk0;
};
struct S3D7FD0 {
    PAD(0, 4);
    S3D7FD0_1 *unk4;
};
void func_003D7FD0(S3D7FD0 *self, s32 arg1) {
    VEntry *entry;
    S3D7FD0_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

void func_003D774C(s32, s32, s32);
void func_003D92A0(s32 arg0, s32 arg1, u8 arg2) {
    func_003D774C(arg0 + 0x10, arg1, arg2);
}

struct S3D92C0;
struct S3D92C0_1;
struct S3D92C0 {
    s32 unk0;
};
struct S3D92C0_1 {
    PAD(0, 0x14);
    s32 unk14;
};
s32 func_003D92C0(s32 arg0, s32 arg1) {
    S3D92C0 *temp_v0;
    s32 temp_a1;
    S3D92C0_1 *var_a0;

    temp_v0 = (S3D92C0 *)(func_00551BD8(arg0 + 0xD8, 0));
    var_a0 = 0;
    if (temp_v0 != 0) {
        temp_a1 = temp_v0->unk0;
        if (temp_a1 != 0) {
            var_a0 = (S3D92C0_1 *)func_003D4150(temp_a1);
        }
    }
    if (var_a0 != 0) {
        return var_a0->unk14;
    }
    return 0;
}

struct S3D9FC4_1;
struct S3D9FC4;
struct S3D9FC4_1 {
    VEntry *unk0;
};
struct S3D9FC4 {
    PAD(0, 4);
    S3D9FC4_1 *unk4;
};
void func_003D9FC4(S3D9FC4 *self) {
    VEntry *entry;
    S3D9FC4_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[2];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3D9FF4_1;
struct S3D9FF4;
struct S3D9FF4_1 {
    VEntry *unk0;
};
struct S3D9FF4 {
    PAD(0, 4);
    S3D9FF4_1 *unk4;
};
void func_003D9FF4(S3D9FF4 *self) {
    VEntry *entry;
    S3D9FF4_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[2];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3DA024_1;
struct S3DA024;
struct S3DA024_1 {
    VEntry *unk0;
};
struct S3DA024 {
    PAD(0, 4);
    S3DA024_1 *unk4;
};
void func_003DA024(S3DA024 *self) {
    VEntry *entry;
    S3DA024_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[6];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S3DA054_1;
struct S3DA054;
struct S3DA054_1 {
    VEntry *unk0;
};
struct S3DA054 {
    PAD(0, 4);
    S3DA054_1 *unk4;
};
void func_003DA054(S3DA054 *self, s32 arg1) {
    VEntry *entry;
    S3DA054_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3DA084_1;
struct S3DA084;
struct S3DA084_1 {
    VEntry *unk0;
};
struct S3DA084 {
    PAD(0, 4);
    S3DA084_1 *unk4;
};
void func_003DA084(S3DA084 *self, s32 arg1) {
    VEntry *entry;
    S3DA084_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3DA0B4_1;
struct S3DA0B4;
struct S3DA0B4_1 {
    VEntry *unk0;
};
struct S3DA0B4 {
    PAD(0, 4);
    S3DA0B4_1 *unk4;
};
void func_003DA0B4(S3DA0B4 *self, s32 arg1) {
    VEntry *entry;
    S3DA0B4_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3DA118_1;
struct S3DA118;
struct S3DA118_1 {
    VEntry *unk0;
};
struct S3DA118 {
    PAD(0, 4);
    S3DA118_1 *unk4;
};
void func_003DA118(S3DA118 *self, s32 arg1) {
    VEntry *entry;
    S3DA118_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S3DA148_1;
struct S3DA148;
struct S3DA148_1 {
    VEntry *unk0;
};
struct S3DA148 {
    PAD(0, 4);
    S3DA148_1 *unk4;
};
void func_003DA148(S3DA148 *self, s32 arg1) {
    VEntry *entry;
    S3DA148_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

extern char D_00653F6C[];
void func_00574090(void *, s32);
void func_003DA230(s32 arg0) {
    func_00574090(D_00653F6C, arg0);
}

extern char D_00653F84[];
void func_005742FC(void *, s32);
void func_003DA30C(s32 arg0) {
    func_005742FC(D_00653F84, arg0);
}

extern char D_00653F9C[];
void func_00574514(void *, s32);
void func_003DA3E4(s32 arg0) {
    func_00574514(D_00653F9C, arg0);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3C35F4;
struct S3C36A4 {
    s32 unk0;
};
s32 operator_new_tracked(s32, s32, void *, s32);
void func_003C36A4(s32 arg0, S3C36A4 *arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s3;

    temp_s3 = arg4;
    if (func_00384A50(arg2) != 0) {
        if (temp_s3 == 0 || (var_s3 = arg1->unk0, var_s3 == 0)) {
            var_s3 = 0;
            temp_v0 = operator_new_tracked(0xC, 0, D_005EC38C, 0xAA2);
            if (temp_v0 != 0) {
                (s32)func_003C35F4((S3C35F4 *)temp_v0);
                var_s3 = temp_v0;
            }
            arg1->unk0 = var_s3;
        }
        if (var_s3 != 0) {
            func_003C3658(var_s3, arg2, arg3);
        }
    } else if (temp_s3 == 0) {
        arg1->unk0 = 0;
    }
}

struct S3CEDEC;
struct S3CEE90 {
    s32 unk0;
};
void *func_003CEE90(S3CEE90 *self) {
    self->unk0 = 0;
    (s32)func_003CEDEC((S3CEDEC *)((char *)self + 4));
    return self;
}

struct S3D0E50;
struct S3D0EA8 {
    PAD(0, 4);
    void *unk4;
    f32 unk8;
};
extern char D_00653D20[];
void *func_003D0EA8(S3D0EA8 *self, s32 arg1, s32 arg2, f32 fparg0) {
    (s32)func_003D0E50((S3D0E50 *)self, 1);
    self->unk4 = (void *)D_00653D20;
    self->unk8 = fparg0;
    return self;
}

}
