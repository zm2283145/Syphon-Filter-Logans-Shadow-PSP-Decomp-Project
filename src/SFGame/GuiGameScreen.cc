/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_00634F68[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S9F44C { PAD(0, 8); void *unk8; };
void func_0009F44C(S9F44C *self, s32 flags) {
    if (self) {
        self->unk8 = D_00634F68;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0009FB7C(void) {}

struct SA1A20 { PAD(0, 0x4b4); s32 unk4B4; };
void func_000A1A20(SA1A20 *self, s32 value) { self->unk4B4 = value; }

extern char D_005C9360[];
char *func_000A1FCC(void) { return D_005C9360; }

void func_000A0928(void);
void func_000A2034(void) { func_000A0928(); }

void func_000A22BC(void);
s32 func_000A22FC(void) {
    func_000A22BC();
    return 0;
}

void func_000A231C(void) { func_000A22BC(); }

void func_000A2360(void);
s32 func_000A238C(void) {
    func_000A2360();
    return 0;
}

void func_000A23AC(void);
s32 func_000A23D8(void) {
    func_000A23AC();
    return 0;
}

void *func_002DA9AC(void *);
void func_000A246C(void *);
struct SA24A0 { void *unk0; };
s32 func_000A24A0(SA24A0 *self) {
    func_000A246C(func_002DA9AC(self->unk0));
    return 0;
}

void func_000A24C8(void);
s32 func_000A24F4(void) {
    func_000A24C8();
    return 0;
}

void func_000A2564(void *);
struct SA2598 { void *unk0; };
s32 func_000A2598(SA2598 *self) {
    func_000A2564(self->unk0);
    return 0;
}

void func_000A25B8(void *);
struct SA25EC { void *unk0; };
s32 func_000A25EC(SA25EC *self) {
    func_000A25B8(self->unk0);
    return 0;
}

extern char D_00641290[];
void func_00384CF0(void *, s32);
struct S551FE0 { PAD(0, 0x24); void *unk24; };
void func_00551FE0(S551FE0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00641290;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_000A20C0(void);
extern char D_00622CFC[];
extern char D_005C93B8[];
extern char D_00622CF8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00590D54(void) {
    func_003ACAC8((void *)func_000A20C0, D_00622CFC, D_005C93B8, (void *)1, D_00622CF8);
}

void func_000A2168(void);
extern char D_005C93C0[];
extern char D_00622CEC[];
void func_00590DD4(void) {
    func_003ACAC8((void *)func_000A2168, D_00622CFC, D_005C93C0, (void *)1, D_00622CEC);
}

void func_000A2540(void);
extern char D_005C942C[];
extern char D_00622CF4[];
void func_005910AC(void) {
    func_003ACAC8((void *)func_000A2540, D_00622CFC, D_005C942C, (void *)1, D_00622CF4);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_0062F758;
s32 func_002DE1D8(void);
void func_002E2368(s32, s32);
void func_00374798(s32);
void func_0009F894(s32 arg0) {
    func_002E2368(func_002DE1D8(), arg0);
    func_00374798(D_0062F758);
}

struct S9FB10 {
    PAD(0, 0x4B0);
    s32 unk4B0;
};
void func_0009FA54(void *);
s32 func_002ED2D0(void *, s32, s32, s32, s32);
s32 func_0009FB10(S9FB10 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0x16 && arg1 == self->unk4B0) {
        func_0009FA54(self);
        return 1;
    }
    return func_002ED2D0(self, arg1, arg2, arg3, arg4);
}

struct S9FBB4_1;
struct S9FBB4;
struct S9FBB4_2;
struct S9FBB4_3;
struct S9FBB4_1 {
    PAD(0, 0xC);
    u16 unkC;
};
struct S9FBB4 {
    PAD(0, 0x4EC);
    S9FBB4_1 *unk4EC;
};
struct S9FBB4_2 {
    VEntry *unk0;
};
struct S9FBB4_3 {
    PAD(0, 0x139);
    u8 unk139;
};
extern void *D_00629D18;
extern char D_006765E0[];
void func_00050928(void *, s32, s32);
s32 func_0009FB84(void *);
void func_000A3948(void *, s32, s32);
void func_0009FBB4(S9FBB4 *self) {
    VEntry *entry;
    S9FBB4_2 *temp_v0;
    VEntry *temp_a0;
    S9FBB4_1 *temp_a0_2;

    if (func_0009FB84(self) != 0) {
        temp_v0 = (S9FBB4_2 *)func_002DE1D8();
        temp_a0 = temp_v0->unk0;
        entry = &temp_a0[34];
        ((s32 (*)(void *, void *, s32))entry->func)((char *)temp_v0 + entry->adjust, self->unk4EC, -1);
        temp_a0_2 = self->unk4EC;
        temp_a0_2->unkC = (u16)(temp_a0_2->unkC & ~4);
        func_000A3948(self->unk4EC, 0, -1);
        if (((S9FBB4_3 *)D_00629D18)->unk139 == 0) {
            func_00050928(D_006765E0, 0, 0);
        }
    }
}

struct S9FC50 {
    PAD(0, 0x4A4);
    s32 unk4A4;
};
s32 func_000A9234(s32);
s32 func_0009FC50(S9FC50 *self) {
    s32 temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        return func_000A9234(temp_a0);
    }
    return 0;
}

struct SA1960 {
    PAD(0, 0x4A8);
    s32 unk4A8;
    PAD(0x4AC, 0x4B0);
    s32 unk4B0;
};
s32 func_002EA820(s32, s32, s32, s32);
void func_000A1960(SA1960 *self, s32 arg1) {
    if (self->unk4A8 != 0) {
        func_002EA820(self->unk4B0, arg1, -1, 0);
    }
}

struct SA19A0 {
    PAD(0, 0x4A8);
    s32 unk4A8;
    s32 unk4AC;
};
void func_002EACF0(s32, s32, s32);
void func_000A19A0(SA19A0 *self, s32 arg1) {
    if (self->unk4A8 != 0) {
        func_002EACF0(self->unk4AC, arg1, 0);
    }
}

struct SA19DC_1;
struct SA19DC;
struct SA19DC_1 {
    PAD(0, 0xA2);
    u16 unkA2;
};
struct SA19DC {
    PAD(0, 0x4A8);
    s32 unk4A8;
    PAD(0x4AC, 0x4B0);
    SA19DC_1 *unk4B0;
};
void func_002DE9C8(void *, s32, s32);
void func_000A19DC(SA19DC *self, s32 arg1) {
    SA19DC_1 *temp_a0;

    if (self->unk4A8 != 0 && arg1 > 0) {
        temp_a0 = self->unk4B0;
        if (arg1 < (s32)temp_a0->unkA2) {
            func_002DE9C8(temp_a0, 0, arg1);
        }
    }
}

struct SA1AA8 {
    PAD(0, 0x4A4);
    s32 unk4A4;
};
void func_000AA830(s32, s32, s32);
void func_000A1AA8(SA1AA8 *self, s32 arg1, s32 arg2) {
    s32 temp_a2;

    temp_a2 = self->unk4A4;
    if (temp_a2 != 0) {
        func_000AA830(temp_a2, arg1, arg2);
    }
}

struct SA1ADC {
    PAD(0, 0x4A4);
    s32 unk4A4;
};
void func_000AA888(s32, s32);
void func_000A1ADC(SA1ADC *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk4A4;
    if (temp_a1 != 0) {
        func_000AA888(temp_a1, arg1);
    }
}

struct SA1B10 {
    PAD(0, 0x4A4);
    s32 unk4A4;
};
void func_000AA8CC(s32);
void func_000A1B10(SA1B10 *self) {
    s32 temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        func_000AA8CC(temp_a0);
    }
}

struct SA1B38_1;
struct SA1B38;
struct SA1B38_1 {
    PAD(0, 0xC8);
    f32 unkC8;
};
struct SA1B38 {
    PAD(0, 0x4A4);
    SA1B38_1 *unk4A4;
};
void func_000A1B38(SA1B38 *self, f32 fparg0) {
    SA1B38_1 *temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        temp_a0->unkC8 = fparg0;
    }
}

struct SA1B4C_1;
struct SA1B4C;
struct SA1B4C_1 {
    PAD(0, 0xCC);
    s32 unkCC;
};
struct SA1B4C {
    PAD(0, 0x4A4);
    SA1B4C_1 *unk4A4;
};
void func_000A1B4C(SA1B4C *self, s32 arg1) {
    SA1B4C_1 *temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        temp_a0->unkCC = arg1;
    }
}

struct SA1B60_1;
struct SA1B60;
struct SA1B60_1 {
    PAD(0, 0xD0);
    s32 unkD0;
};
struct SA1B60 {
    PAD(0, 0x4A4);
    SA1B60_1 *unk4A4;
};
void func_000A1B60(SA1B60 *self, s32 arg1) {
    SA1B60_1 *temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        temp_a0->unkD0 = arg1;
    }
}

struct SA1B74 {
    PAD(0, 0x4A4);
    s32 unk4A4;
};
void func_000A995C(s32);
void func_000A1B74(SA1B74 *self) {
    s32 temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        func_000A995C(temp_a0);
    }
}

struct SA1B9C {
    PAD(0, 0x4A4);
    s32 unk4A4;
};
void func_000A98B4(s32, s32);
void func_000A1B9C(SA1B9C *self) {
    s32 temp_a0;

    temp_a0 = self->unk4A4;
    if (temp_a0 != 0) {
        func_000A98B4(temp_a0, 1);
    }
}

struct SA1EC0;
struct SA1EC0_1;
struct SA1EC0 {
    PAD(0, 0x50C);
    void *unk50C;
    s32 unk510;
};
struct SA1EC0_1 {
    s32 unk0;
};
extern char D_005C92F0[];
extern char D_005C9300[];
extern char D_006503F8[];
s32 func_002ED778(void *, void *);
s32 func_00437D94(void *, s32, void *);
void func_000A1EC0(SA1EC0 *self) {
    SA1EC0_1 *temp_v0;
    s32 var_s1;

    self->unk50C = (void *)func_002ED778(self, D_005C92F0);
    var_s1 = 0;
    temp_v0 = (SA1EC0_1 *)func_002ED778(self, D_005C9300);
    if (temp_v0 != 0) {
        var_s1 = func_00437D94(temp_v0, temp_v0->unk0, D_006503F8);
    }
    self->unk510 = var_s1;
}

extern char D_005C9370[];
s32 func_0009F4EC(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_000A1FD8(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x520, 0, D_005C9370, 0x3A);
    if (temp_v0 != 0) {
        func_0009F4EC(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SA2070 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A111C(s32, s32, s32, s32);
void func_000A2070(s32 arg0, s32 arg1) {
    s32 temp_a2;

    if ((((SA2070 *)D_00629D18) != 0) & 0xFF) {
        temp_a2 = ((SA2070 *)D_00629D18)->unk130;
        if (temp_a2 != 0) {
            func_000A111C(temp_a2, arg0, arg1, 1);
        }
    }
}

struct SA20E4 {
    s32 unk0;
    s32 unk4;
};
void func_000A2070(s32, s32);
s32 func_000A20E4(SA20E4 *self) {
    func_000A2070(self->unk0, self->unk4);
    return 0;
}

struct SA2108 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A0B5C(s32, s32, s32, s32, s32, s32, s32, s32);
void func_000A2108(s32 arg0, s32 arg1) {
    s32 temp_a2;

    if ((((SA2108 *)D_00629D18) != 0) & 0xFF) {
        temp_a2 = ((SA2108 *)D_00629D18)->unk130;
        if (temp_a2 != 0) {
            func_000A0B5C(temp_a2, arg0, arg1, 1, 0, 1, 0, -1);
        }
    }
}

struct SA218C {
    s32 unk0;
    s32 unk4;
};
void func_000A2108(s32, s32);
s32 func_000A218C(SA218C *self) {
    func_000A2108(self->unk0, self->unk4);
    return 0;
}

struct SA21B0 {
    PAD(0, 0x130);
    s32 unk130;
};
s32 func_002D712C(s32);
void func_000A21B0(s32 arg0, s32 arg1) {
    s32 temp_s1;

    if ((((SA21B0 *)D_00629D18) != 0) & 0xFF) {
        temp_s1 = ((SA21B0 *)D_00629D18)->unk130;
        if (temp_s1 != 0) {
            func_000A0B5C(temp_s1, func_002D712C(arg0), arg1, 1, 0, 1, 0, -1);
        }
    }
}

void func_000A21B0(s32, s32);
void func_000A2224(s32 arg0, s32 arg1, s32 arg2) {
    func_000A21B0(arg1, arg2);
}

struct SA2244 {
    s32 unk0;
    s32 unk4;
};
void func_000A2224(s32, s32, s32);
s32 func_000A2244(SA2244 *self) {
    func_000A2224((s32)func_002DA9AC((void *)self->unk0), self->unk4, 1);
    return 0;
}

struct SA2280 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_000A2280(SA2280 *self) {
    func_000A2224((s32)func_002DA9AC((void *)self->unk0), self->unk4, self->unk8);
    return 0;
}

struct SA22BC {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A0A1C(s32, s32, s32);
void func_000A22BC(void) {
    s32 temp_a0;

    if ((((SA22BC *)D_00629D18) != 0) & 0xFF) {
        temp_a0 = ((SA22BC *)D_00629D18)->unk130;
        if (temp_a0 != 0) {
            func_000A0A1C(temp_a0, 1, -1);
        }
    }
}

struct SA1B74;
struct SA2360 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A1B74(SA1B74 *);
void func_000A2360(void) {
    if (((SA2360 *)D_00629D18) != 0) {
        func_000A1B74((SA1B74 *)((SA2360 *)D_00629D18)->unk130);
    }
}

struct SA1B9C;
struct SA23AC {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A1B9C(SA1B9C *);
void func_000A23AC(void) {
    if (((SA23AC *)D_00629D18) != 0) {
        func_000A1B9C((SA1B9C *)((SA23AC *)D_00629D18)->unk130);
    }
}

struct SA2434 {
    s32 unk0;
    s32 unk4;
};
void func_000A23F8(s32, s32);
s32 func_000A2434(SA2434 *self) {
    func_000A23F8((s32)func_002DA9AC((void *)self->unk0), self->unk4);
    return 0;
}

struct SA1B10;
struct SA24C8 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A1B10(SA1B10 *);
void func_000A24C8(void) {
    if (((SA24C8 *)D_00629D18) != 0) {
        func_000A1B10((SA1B10 *)((SA24C8 *)D_00629D18)->unk130);
    }
}

struct SA1B38;
struct SA2514 {
    PAD(0, 0x130);
    s32 unk130;
};
void func_000A1B38(SA1B38 *, f32);
void func_000A2514(f32 fparg0) {
    if (((SA2514 *)D_00629D18) != 0) {
        func_000A1B38((SA1B38 *)((SA2514 *)D_00629D18)->unk130, fparg0);
    }
}

}
