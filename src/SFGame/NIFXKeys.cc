/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_0063C3E0[];
void func_003844E4(void *);
struct S14E634 { PAD(0, 0x10); void *unk10; };
void func_0014E634(S14E634 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0014E78C(void) {}
void func_0014E794(void) {}

struct S14E79C { PAD(0, 9); s8 unk9; };
void func_0014E79C(S14E79C *self) { self->unk9 = 0; }

void func_0014E7A4(void) {}
void func_0014F030(void) {}
void func_0014F150(void) {}
void func_0014F6BC(void) {}

struct S14FA5C { PAD(0, 0x10); void *unk10; };
void func_0014FA5C(S14FA5C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0014FC80(void) {}
void func_0014FC88(void) {}

struct S14FE9C { PAD(0, 0x10); void *unk10; };
void func_0014FE9C(S14FE9C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0014FFD8(void) {}
void func_0014FFE0(void) {}
void func_0014FFE8(void) {}

struct S15017C { PAD(0, 0x10); void *unk10; };
void func_0015017C(S15017C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0015029C(void) {}
void func_001502A4(void) {}
void func_001502AC(void) {}

struct S15039C { PAD(0, 0x10); void *unk10; };
void func_0015039C(S15039C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150450(void) {}
void func_00150458(void) {}
void func_00150460(void) {}

struct S150534 { PAD(0, 0x10); void *unk10; };
void func_00150534(S150534 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150600(void) {}
void func_00150608(void) {}
void func_00150610(void) {}

struct S1506D8 { PAD(0, 0x10); void *unk10; };
void func_001506D8(S1506D8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001507A8(void) {}
void func_001507B0(void) {}
void func_001507B8(void) {}

struct S150888 { PAD(0, 0x10); void *unk10; };
void func_00150888(S150888 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150920(void) {}
void func_00150928(void) {}
void func_00150930(void) {}

struct S150A4C { PAD(0, 0x10); void *unk10; };
void func_00150A4C(S150A4C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150AC0(void) {}
void func_00150AC8(void) {}
void func_00150AD0(void) {}

struct S150BEC { PAD(0, 0x10); void *unk10; };
void func_00150BEC(S150BEC *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150C20(void) {}
void func_00150C28(void) {}
void func_00150C30(void) {}

struct S150CE0 { PAD(0, 0x10); void *unk10; };
void func_00150CE0(S150CE0 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150D64(void) {}
void func_00150D6C(void) {}
void func_00150D74(void) {}

struct S150F78 { PAD(0, 0x10); void *unk10; };
void func_00150F78(S150F78 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00150FFC(void) {}
void func_00151004(void) {}
void func_0015100C(void) {}

struct S1515FC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001515FC(S1515FC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00151618(void) { return 1; }
void func_00151620(void) {}
void func_00151628(void) {}
s32 func_00151630(void) { return 1; }
void func_00151638(void) {}
s32 func_00151640(void) { return 0; }
s32 func_00151648(void) { return 0; }

struct S151650 { PAD(0, 0x28); s8 unk28; };
void func_00151650(S151650 *self) { self->unk28 |= 1; }

struct S151660 { PAD(0, 0x28); s8 unk28; };
void func_00151660(S151660 *self) { self->unk28 &= ~1; }

struct S151674 { PAD(0, 0x28); s8 unk28; };
s32 func_00151674(S151674 *self) { return self->unk28 & 1; }

s32 func_00151680(void) { return 0; }
void func_00151688(void) {}
s32 func_00151690(void) { return 0; }
s32 func_00151698(void) { return 0; }
s32 func_001516A0(void) { return 0; }
s32 func_001516A8(void) { return 0; }
s32 func_001516B0(void) { return 0; }
s32 func_001516B8(void) { return 0; }
s32 func_001516C0(void) { return 0; }
void func_001516C8(void) {}

struct S1516D0 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001516D0(S1516D0 *self, u8 value) { self->flag = value; }

struct S5554E4 { PAD(0, 0x10); void *unk10; };
void func_005554E4(S5554E4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S555518 { PAD(0, 0x10); void *unk10; };
void func_00555518(S555518 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55554C { PAD(0, 0x10); void *unk10; };
void func_0055554C(S55554C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S555580 { PAD(0, 0x10); void *unk10; };
void func_00555580(S555580 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5555B4 { PAD(0, 0x10); void *unk10; };
void func_005555B4(S5555B4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5555E8 { PAD(0, 0x10); void *unk10; };
void func_005555E8(S5555E8 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55561C { PAD(0, 0x10); void *unk10; };
void func_0055561C(S55561C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0063C3E0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S14F038 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_0063C648[];
s32 func_0014E5D4(void *, s32, s32);
s32 func_001EFE60(s32);
void func_003ED7C4(void *, s32, s32);
void *func_0014F038(S14F038 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    func_0014E5D4(self, 6, arg1);
    self->unk10 = (void *)D_0063C648;
    temp_v0 = func_001EFE60(arg1);
    if (temp_v0 != 0) {
        func_003ED7C4((char *)self + 0x14, temp_v0, 0x40);
    }
    return self;
}

struct S14F0A0 {
    PAD(0, 0x4C);
    S14F0A0 *unk4C;
};
extern s32 D_0062B408;
void func_001FC9B4(s32, void *, void *, s32);
void func_0014F0A0(s32 arg0, S14F0A0 *arg1) {
    S14F0A0 *var_a2;
    S14F0A0 *var_a3;

    var_a3 = arg1;
    var_a2 = var_a3->unk4C;
    if (var_a2 != 0) {
        do {
            var_a3 = var_a2;
            var_a2 = var_a3->unk4C;
        } while (var_a2 != 0);
    }
    func_001FC9B4(D_0062B408, (void *)(arg0 + 0x14), var_a3, 1);
}

struct S14F158;
struct S14F158_1;
struct S14F158 {
    PAD(0, 0x10);
    void *unk10;
    s32 unk14;
};
struct S14F158_1 {
    PAD(0, 8);
    VEntry *unk8;
};
extern S14F158_1 *D_0062F9F0;
extern char D_0063C5D8[];
s32 func_0043AC68(s32);
void *func_0014F158(S14F158 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    s32 temp_v0;

    func_0014E5D4(self, 9, arg1);
    self->unk10 = (void *)D_0063C5D8;
    temp_v0 = func_0043AC68(func_001EFE60(arg1));
    self->unk14 = temp_v0;
    entry = &D_0062F9F0->unk8[2];
    self->unk14 = ((s32 (*)(void *, s32, s32))entry->func)((char *)D_0062F9F0 + entry->adjust, temp_v0, 0xB);
    return self;
}

struct S14F1E0;
struct S14F1E0_1;
struct S14F1E0 {
    PAD(0, 0x14);
    s32 unk14;
};
struct S14F1E0_1 {
    PAD(0, 0x11C);
    u8 unk11C;
};
extern s32 D_00629D80;
void func_0003089C(s32, void *);
s32 func_002DD884(s32);
void func_0014F1E0(S14F1E0 *self) {
    S14F1E0_1 *temp_v0;

    temp_v0 = (S14F1E0_1 *)func_002DD884(self->unk14);
    if (temp_v0 != 0 && temp_v0->unk11C == 5) {
        func_0003089C(D_00629D80, temp_v0);
    }
}

struct S14F228 {
    PAD(0, 0x10);
    void *unk10;
    s8 unk14;
};
extern char D_005D43E0[];
extern char D_0063C610[];
s32 func_0043C198(s32, void *);
void *func_0014F228(S14F228 *self, s32 arg1, s32 arg2) {
    func_0014E5D4(self, 0x17, arg1);
    self->unk10 = (void *)D_0063C610;
    self->unk14 = (s8)(func_0043C198(func_001EFE60(arg1), D_005D43E0) == 0);
    return self;
}

struct S14F290 {
    f32 unk0;
    PAD(4, 0x14);
    u8 unk14;
};
void func_001A02C4(s32, s32);
void func_0014F290(S14F290 *self, s32 arg1) {
    if (arg1 != 0 && self->unk0 != 0.0f) {
        func_001A02C4(arg1, (s32)self->unk14);
    }
}

struct S14F2D4 {
    f32 unk0;
    PAD(4, 0x14);
    u8 unk14;
};
void func_0014F2D4(S14F2D4 *self, s32 arg1) {
    if (self->unk0 == 0.0f && arg1 != 0) {
        func_001A02C4(arg1, (s32)self->unk14);
    }
}

struct S14F538 {
    f32 unk0;
    PAD(4, 0x14);
    f32 unk14;
    PAD(0x18, 0x31);
    u8 unk31;
};
void func_00030894(s32, f32);
void func_0014F538(S14F538 *self) {
    if (self->unk14 == 0.0f && self->unk31 == 7 && self->unk0 < 0.1f) {
        func_00030894(D_00629D80, 1.0f);
        self->unk14 = 0.5f;
    }
}

struct S14F6C4 {
    PAD(0, 0x10);
    void *unk10;
    s32 unk14;
};
extern char D_0063C680[];
void *func_0014F6C4(S14F6C4 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    func_0014E5D4(self, 0xA, arg1);
    self->unk10 = (void *)D_0063C680;
    temp_v0 = func_001EFE60(arg1);
    if (temp_v0 != 0) {
        self->unk14 = func_0043AC68(temp_v0);
    }
    return self;
}

struct S1503D0;
struct S1503D0_1;
struct S1503D0 {
    PAD(0, 9);
    s8 unk9;
    PAD(0xA, 0x14);
    s32 unk14;
    u8 unk18;
};
struct S1503D0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_000045AC(s32);
void func_001503D0(S1503D0 *self) {
    VEntry *entry;
    s32 temp_s1;
    S1503D0_1 *temp_v0;

    temp_s1 = self->unk14;
    if (temp_s1 != 0) {
        temp_v0 = (S1503D0_1 *)func_000045AC(temp_s1);
        if (temp_v0 != 0) {
            entry = &temp_v0->unk10[87];
            ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0);
            func_001FC9B4(D_0062B408, (char *)self + 0x19, temp_v0, (s32)self->unk18);
            goto block_3;
        }
    } else {
block_3:
        self->unk9 = 1;
    }
}

struct S150568;
struct S150568_1;
struct S150568 {
    PAD(0, 9);
    s8 unk9;
    PAD(0xA, 0x14);
    s32 unk14;
    u8 unk18;
};
struct S150568_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_00127C74(void *);
s32 func_00179A58(void *, s32);
void func_00179D78(void *, s32);
void func_00150568(S150568 *self) {
    VEntry *entry;
    s32 temp_s1;
    S150568_1 *temp_v0;

    temp_s1 = self->unk14;
    if (temp_s1 != 0) {
        temp_v0 = (S150568_1 *)func_000045AC(temp_s1);
        if (temp_v0 != 0) {
            entry = &temp_v0->unk10[87];
            ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0);
            if (self->unk18 != 0) {
                func_00179D78(temp_v0, func_00179A58(temp_v0, 0));
            } else {
                func_00127C74(temp_v0);
            }
            goto block_5;
        }
    } else {
block_5:
        self->unk9 = 1;
    }
}

struct S15070C;
struct S15070C_1;
struct S15070C {
    PAD(0, 9);
    s8 unk9;
    PAD(0xA, 0x14);
    s32 unk14;
    s32 unk18;
};
struct S15070C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_0017993C(void *, s32, s32, f32);
void func_0015070C(S15070C *self) {
    VEntry *entry;
    s32 temp_s1;
    s32 temp_s2;
    S15070C_1 *temp_v0;

    temp_s1 = self->unk14;
    if (temp_s1 != 0) {
        temp_v0 = (S15070C_1 *)func_000045AC(temp_s1);
        if (temp_v0 != 0) {
            entry = &temp_v0->unk10[87];
            ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0);
            temp_s2 = self->unk18;
            if (temp_s2 != 0) {
                func_0017993C(temp_v0, temp_s2, func_00179A58(temp_v0, 0), 0.0f);
            }
            goto block_4;
        }
    } else {
block_4:
        self->unk9 = 1;
    }
}

struct S1508BC;
struct S1508BC_1;
struct S1508BC {
    PAD(0, 9);
    s8 unk9;
    PAD(0xA, 0x14);
    s32 unk14;
};
struct S1508BC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_001508BC(S1508BC *self) {
    VEntry *entry;
    s32 temp_a0;
    S1508BC_1 *temp_v0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        temp_v0 = (S1508BC_1 *)func_000045AC(temp_a0);
        if (temp_v0 != 0) {
            entry = &temp_v0->unk10[87];
            ((void (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0);
            goto block_3;
        }
    } else {
block_3:
        self->unk9 = 1;
    }
}

struct S150A80 {
    PAD(0, 9);
    s8 unk9;
    PAD(0xA, 0x14);
    s32 unk14;
    f32 unk18;
    f32 unk1C;
};
void func_002D59CC(s32, f32, f32);
void func_00150A80(S150A80 *self) {
    s32 temp_a0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        func_002D59CC(temp_a0, self->unk18, self->unk1C);
    }
    self->unk9 = 1;
}

struct S150D14 {
    PAD(0, 9);
    s8 unk9;
    PAD(0xA, 0x14);
    s32 unk14;
};
void func_00179E6C(s32);
void func_00150D14(S150D14 *self) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        temp_v0 = func_000045AC(temp_a0);
        if (temp_v0 != 0) {
            func_00179E6C(temp_v0);
            goto block_3;
        }
    } else {
block_3:
        self->unk9 = 1;
    }
}

struct S150FAC {
    PAD(0, 0x14);
    s32 unk14;
    s32 unk18;
    f32 unk1C;
    f32 unk20;
};
void func_00179E98(s32, s32, f32, f32);
void func_00150FAC(S150FAC *self) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = self->unk14;
    if (temp_a0 != 0) {
        temp_v0 = func_000045AC(temp_a0);
        if (temp_v0 != 0) {
            func_00179E98(temp_v0, self->unk18, self->unk1C, self->unk20);
        }
    }
}

struct S1516F4 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_001516F4(S1516F4 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

}
