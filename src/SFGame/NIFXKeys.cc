/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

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
