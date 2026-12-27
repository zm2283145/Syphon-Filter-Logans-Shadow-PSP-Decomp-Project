/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_0017EE54(void) {}

extern char D_006875DC[];
char *func_0017EE5C(void) { return D_006875DC; }

void *func_0017EE68(void *self) { return self; }
void func_0017EE70(void) {}

extern char D_006875E4[];
char *func_0017EE78(void) { return D_006875E4; }

void *func_0017EE84(void *self) { return self; }
void *func_0017EE8C(void *self) { return self; }

void func_0017F4AC(void *);
struct S17F9DC { PAD(0, 0xc); void *unkC; };
void func_0017F9DC(S17F9DC *self) { func_0017F4AC(self->unkC); }

struct S17FAA8 { PAD(0, 0xc); void *unkC; };
void func_0017FAA8(S17FAA8 *self) { func_0017F4AC(self->unkC); }

extern char D_0063E150[];
void func_003844E4(void *);
struct S17FE20 { PAD(0, 4); void *unk4; };
void func_0017FE20(S17FE20 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E150;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0017FE54(void) {}

struct S17FE5C { f32 unk0; };
f32 func_0017FE5C(S17FE5C *self) { return self->unk0; }

s32 func_0017FE64(void) { return 1; }
s32 func_0017FE6C(void) { return 0; }
void func_0017FE74(void) {}
void func_0017FE7C(void) {}
s32 func_0017FF1C(void) { return 0; }
s32 func_0017FF24(void) { return 0; }
s32 func_0017FF2C(void) { return -1; }
s32 func_0017FF34(void) { return 1; }
void func_0017FF3C(void) {}

struct S1802F0 { PAD(0, 0x2c); s32 unk2C; };
s32 func_001802F0(S1802F0 *self) { return self->unk2C; }

struct S180354 { PAD(0, 0x34); s8 unk34; };
s32 func_00180354(S180354 *self) { return self->unk34 & 1; }

s32 func_00180360(void) { return 1; }
s32 func_00180368(void) { return 1; }
s32 func_00180370(void) { return 1; }
void *func_00180378(void *self) { return self; }

struct S1806F4 { PAD(0, 0x34); s8 unk34; };
s32 func_001806F4(S1806F4 *self) { return self->unk34 & 1; }

struct S180700 { PAD(0, 0x30); s32 unk30; };
s32 func_00180700(S180700 *self) { return self->unk30; }

s32 func_00180708(void) { return 0; }

struct S1808B8 { PAD(0, 0x10); s8 unk10; };
void func_001808B8(S1808B8 *self) { self->unk10 |= 1; }

void func_001808C8(void) {}

struct S180928 { PAD(0, 0x10); s8 unk10; };
s32 func_00180928(S180928 *self) { return self->unk10 & 1; }

s32 func_00180964(void) { return 1; }

struct S18099C { PAD(0, 8); s32 unk8; };
s32 func_0018099C(S18099C *self) { return self->unk8; }

void func_00180A08(void) {}

void func_00180054(void);
void func_00180A10(void) { func_00180054(); }

void func_00180234(void);
void func_00180A2C(void) { func_00180234(); }

extern char D_0063E330[];
void func_0017FF44(void *, s32);
struct S180BFC { PAD(0, 4); void *unk4; };
void func_00180BFC(S180BFC *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E330;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001820BC(void);
void func_001824DC(void) { func_001820BC(); }

extern char D_0063E3F8[];
struct S1828D0 { PAD(0, 4); void *unk4; };
void func_001828D0(S1828D0 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E3F8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F2A0[];
struct S184120 { PAD(0, 4); void *unk4; };
void func_00184120(S184120 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F2A0;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F368[];
struct S1848B4 { PAD(0, 4); void *unk4; };
void func_001848B4(S1848B4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F368;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F430[];
struct S184D44 { PAD(0, 4); void *unk4; };
void func_00184D44(S184D44 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F430;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_001857C0(void) { return 1; }

struct S18594C { PAD(0, 0x14); s8 unk14; };
void func_0018594C(S18594C *self) { self->unk14 |= 1; }

void func_00185514(void);
void func_00185A20(void) { func_00185514(); }

s32 func_001861C0(void) { return 1; }
void func_00186448(void) {}
s32 func_001869C4(void) { return 0; }
s32 func_00186E88(void) { return 0; }

struct S188A24 { PAD(0, 0x34); s8 unk34; };
s32 func_00188A24(S188A24 *self) { return self->unk34 & 1; }

s32 func_00188A30(void) { return 0; }
s32 func_0018A574(void) { return 0; }
s32 func_00192270(void) { return 0; }

extern char D_0063F080[];
struct S55681C { PAD(0, 4); void *unk4; };
void func_0055681C(S55681C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F080;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F1D8[];
struct S556878 { PAD(0, 4); void *unk4; };
void func_00556878(S556878 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F1D8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E4C0[];
void func_0018084C(void *, s32);
struct S5568D4 { PAD(0, 4); void *unk4; };
void func_005568D4(S5568D4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E4C0;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E550[];
struct S55698C { PAD(0, 4); void *unk4; };
void func_0055698C(S55698C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E550;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E6A8[];
struct S556A44 { PAD(0, 4); void *unk4; };
void func_00556A44(S556A44 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E6A8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F5C0[];
void func_001859AC(void *, s32);
struct S556AA0 { PAD(0, 4); void *unk4; };
void func_00556AA0(S556AA0 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F5C0;
        func_001859AC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E858[];
struct S556AFC { PAD(0, 4); void *unk4; };
void func_00556AFC(S556AFC *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E858;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E920[];
struct S556B58 { PAD(0, 4); void *unk4; };
void func_00556B58(S556B58 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E920;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E9B0[];
struct S556BB4 { PAD(0, 4); void *unk4; };
void func_00556BB4(S556BB4 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E9B0;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EA78[];
struct S556C10 { PAD(0, 4); void *unk4; };
void func_00556C10(S556C10 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EA78;
        func_0018084C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EB08[];
struct S556C6C { PAD(0, 4); void *unk4; };
void func_00556C6C(S556C6C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EB08;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EBD0[];
struct S556CC8 { PAD(0, 4); void *unk4; };
void func_00556CC8(S556CC8 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EBD0;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EC98[];
struct S556D24 { PAD(0, 4); void *unk4; };
void func_00556D24(S556D24 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EC98;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EE28[];
struct S556D80 { PAD(0, 4); void *unk4; };
void func_00556D80(S556D80 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EE28;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063EFB8[];
struct S556E9C { PAD(0, 4); void *unk4; };
void func_00556E9C(S556E9C *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063EFB8;
        func_0017FF44(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0018BA74(void);
extern char D_00622CE8[];
extern char D_005D6FB8[];
extern char D_00622CF0[];
char *func_0017EE5C(void);
void func_003AC8E8(void *, void *, void *, void *, s32, ...);
void func_0059BEC0(void) {
    func_003AC8E8(*(void **)func_0017EE5C(), (void *)func_0018BA74, D_00622CE8, D_005D6FB8, 2, func_0017EE5C(), D_00622CF0);
}

void func_0018BAB0(void);
extern char D_00622CFC[];
extern char D_005D6FC0[];
char *func_0017EE78(void);
void func_0059BF10(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BAB0, D_00622CFC, D_005D6FC0, 1, func_0017EE78());
}

void func_0018BAE0(void);
extern char D_005D6FC8[];
extern char D_00687564[];
void func_0059BF58(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BAE0, D_00622CFC, D_005D6FC8, 2, func_0017EE78(), D_00687564);
}

void func_0018BB0C(void);
extern char D_005D6FD8[];
void func_0059BFA8(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BB0C, D_00622CFC, D_005D6FD8, 2, func_0017EE78(), D_00687564);
}

void func_0018BB38(void);
extern char D_005D6FE4[];
void func_0059BFF8(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BB38, D_00622CFC, D_005D6FE4, 2, func_0017EE78(), D_00687564);
}

void func_0018BB64(void);
extern char D_005D6FF4[];
void func_0059C048(void) {
    func_003AC8E8(*(void **)func_0017EE78(), (void *)func_0018BB64, D_00622CFC, D_005D6FF4, 2, func_0017EE78(), D_00687564);
}

}
