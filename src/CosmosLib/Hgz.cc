/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_00411FC0(void) { return 1; }

struct S412684 { PAD(0, 8); f32 unk8; };
f32 func_00412684(S412684 *self) { return self->unk8; }

extern char D_00664EA4[];
void func_003844E4(void *);
struct S414138 { void *unk0; };
void func_00414138(S414138 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_004149DC(void) {}

struct S579414 { void *unk0; };
void func_00579414(S579414 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S579448 { void *unk0; };
void func_00579448(S579448 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S57947C { void *unk0; };
void func_0057947C(S57947C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5794B0 { void *unk0; };
void func_005794B0(S5794B0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5794E4 { void *unk0; };
void func_005794E4(S5794E4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S579518 { void *unk0; };
void func_00579518(S579518 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S57954C { void *unk0; };
void func_0057954C(S57954C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S579580 { void *unk0; };
void func_00579580(S579580 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5795B4 { void *unk0; };
void func_005795B4(S5795B4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S5795E8 { void *unk0; };
void func_005795E8(S5795E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S57961C { void *unk0; };
void func_0057961C(S57961C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S579650 { void *unk0; };
void func_00579650(S579650 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S579684 { void *unk0; };
void func_00579684(S579684 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664EA4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S411F0C {
    void *unk0;
    s32 unk4;
};
extern s32 D_00614584;
extern char D_006555C0[];
extern char D_00662428[];
void *func_00411F0C(S411F0C *self) {
    self->unk0 = (void *)D_00662428;
    D_00614584 += 1;
    self->unk0 = (void *)D_006555C0;
    self->unk4 = 0;
    return self;
}

struct S411FC8_1;
struct S411FC8;
struct S411FC8_1 {
    VEntry *unk0;
};
struct S411FC8 {
    PAD(0, 4);
    S411FC8_1 *unk4;
};
void func_00411FC8(S411FC8 *self) {
    VEntry *entry;
    S411FC8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[2];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S411FF8_1;
struct S411FF8;
struct S411FF8_1 {
    VEntry *unk0;
};
struct S411FF8 {
    PAD(0, 4);
    S411FF8_1 *unk4;
};
void func_00411FF8(S411FF8 *self) {
    VEntry *entry;
    S411FF8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[3];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S412028_1;
struct S412028;
struct S412028_1 {
    VEntry *unk0;
};
struct S412028 {
    PAD(0, 4);
    S412028_1 *unk4;
};
void func_00412028(S412028 *self) {
    VEntry *entry;
    S412028_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[6];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S412058_1;
struct S412058;
struct S412058_1 {
    VEntry *unk0;
};
struct S412058 {
    PAD(0, 4);
    S412058_1 *unk4;
};
void func_00412058(S412058 *self) {
    VEntry *entry;
    S412058_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S412088_1;
struct S412088;
struct S412088_1 {
    VEntry *unk0;
};
struct S412088 {
    PAD(0, 4);
    S412088_1 *unk4;
};
void func_00412088(S412088 *self) {
    VEntry *entry;
    S412088_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S4120B8_1;
struct S4120B8;
struct S4120B8_1 {
    VEntry *unk0;
};
struct S4120B8 {
    PAD(0, 4);
    S4120B8_1 *unk4;
};
void func_004120B8(S4120B8 *self) {
    VEntry *entry;
    S4120B8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[5];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S4120E8_1;
struct S4120E8;
struct S4120E8_1 {
    VEntry *unk0;
};
struct S4120E8 {
    PAD(0, 4);
    S4120E8_1 *unk4;
};
void func_004120E8(S4120E8 *self) {
    VEntry *entry;
    S4120E8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S412118_1;
struct S412118;
struct S412118_1 {
    VEntry *unk0;
};
struct S412118 {
    PAD(0, 4);
    S412118_1 *unk4;
};
void func_00412118(S412118 *self) {
    VEntry *entry;
    S412118_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S412148_1;
struct S412148;
struct S412148_1 {
    VEntry *unk0;
};
struct S412148 {
    PAD(0, 4);
    S412148_1 *unk4;
};
void func_00412148(S412148 *self, s32 arg1) {
    VEntry *entry;
    S412148_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S412178_1;
struct S412178;
struct S412178_1 {
    VEntry *unk0;
};
struct S412178 {
    PAD(0, 4);
    S412178_1 *unk4;
};
void func_00412178(S412178 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S412178_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S4121A8_1;
struct S4121A8;
struct S4121A8_1 {
    VEntry *unk0;
};
struct S4121A8 {
    PAD(0, 4);
    S4121A8_1 *unk4;
};
void func_004121A8(S4121A8 *self) {
    VEntry *entry;
    S4121A8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S4121D8_1;
struct S4121D8;
struct S4121D8_1 {
    VEntry *unk0;
};
struct S4121D8 {
    PAD(0, 4);
    S4121D8_1 *unk4;
};
void func_004121D8(S4121D8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    VEntry *entry;
    S4121D8_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[14];
    ((void (*)(void *, s32, s32, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2, arg3, arg4);
}

struct S412208_1;
struct S412208;
struct S412208_1 {
    VEntry *unk0;
};
struct S412208 {
    PAD(0, 4);
    S412208_1 *unk4;
};
void func_00412208(S412208 *self) {
    VEntry *entry;
    S412208_1 *temp_a0;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[13];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

extern char D_005EE3E8[];
s32 func_00384190(s32, s32, void *, s32);
void func_00412238(s32 arg0) {
    func_00384190(arg0, 0, D_005EE3E8, 0x2B);
}

s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_00412260(s32 arg0) {
    func_003841C4(D_005EE3E8, 0x30);
    func_003841F4(arg0);
}

void func_00412238(s32);
void func_00412298(s32 arg0, s32 arg1, s32 arg2) {
    func_00412238(arg1 * arg2);
}

void func_00412260(s32);
void func_004122BC(s32 arg0, s32 arg1) {
    func_00412260(arg1);
}

f32 func_00412488(f32 fparg0) {
    return fparg0 * fparg0;
}

s32 func_003C8558(s32, s32);
s32 func_00414054(s32 arg0, s32 arg1, s32 arg2) {
    return *(s32 *)((char *)func_003C8558(arg0 + 0x60, arg1) + 4);
}

struct S4144B8 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
void *func_004144B8(S4144B8 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct S4149C8 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
void *func_004149C8(S4149C8 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct S4149E4 {
    void *unk0;
};
extern char D_00664EBC[];
void *func_004149E4(S4149E4 *self) {
    self->unk0 = (void *)D_00664EBC;
    return self;
}

struct S4149F8 {
    void *unk0;
};
extern char D_00655658[];
void *func_004149F8(S4149F8 *self) {
    self->unk0 = (void *)D_00655658;
    return self;
}

struct S414A0C {
    void *unk0;
};
extern char D_00655670[];
void *func_00414A0C(S414A0C *self) {
    self->unk0 = (void *)D_00655670;
    return self;
}

struct S414B48 {
    void *unk0;
};
extern char D_00655688[];
void *func_00414B48(S414B48 *self) {
    self->unk0 = (void *)D_00655688;
    return self;
}

struct S414B5C {
    void *unk0;
};
extern char D_006556A0[];
void *func_00414B5C(S414B5C *self) {
    self->unk0 = (void *)D_006556A0;
    return self;
}

struct S414BF0 {
    void *unk0;
};
extern char D_006556B8[];
void *func_00414BF0(S414BF0 *self) {
    self->unk0 = (void *)D_006556B8;
    return self;
}

struct S414C84 {
    void *unk0;
};
extern char D_006556D0[];
void *func_00414C84(S414C84 *self) {
    self->unk0 = (void *)D_006556D0;
    return self;
}

struct S414C98;
struct S414C98_1;
struct S414C98 {
    VEntry *unk0;
};
struct S414C98_1 {
    s32 unk0;
};
void func_00414C98(s32 arg0, S414C98 *arg1, S414C98_1 *arg2) {
    VEntry *entry;
    VEntry *entry2;
    s32 temp_a1;

    temp_a1 = arg2->unk0;
    switch (temp_a1) {
    case 0x48:
        entry = &arg1->unk0[30];
        ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, 0x4B);
        return;
    case 0x49:
        entry2 = &arg1->unk0[30];
        ((void (*)(void *, s32))entry2->func)((char *)arg1 + entry2->adjust, 0x4C);
        return;
    }
}

struct S414D14 {
    void *unk0;
};
extern char D_006556E8[];
void *func_00414D14(S414D14 *self) {
    self->unk0 = (void *)D_006556E8;
    return self;
}

struct S414D28 {
    void *unk0;
};
extern char D_00655700[];
void *func_00414D28(S414D28 *self) {
    self->unk0 = (void *)D_00655700;
    return self;
}

struct S414D3C {
    void *unk0;
};
extern char D_00655718[];
void *func_00414D3C(S414D3C *self) {
    self->unk0 = (void *)D_00655718;
    return self;
}

struct S414D50 {
    void *unk0;
};
extern char D_00655730[];
void *func_00414D50(S414D50 *self) {
    self->unk0 = (void *)D_00655730;
    return self;
}

struct S414D64 {
    void *unk0;
};
extern char D_00655748[];
void *func_00414D64(S414D64 *self) {
    self->unk0 = (void *)D_00655748;
    return self;
}

struct S414D78 {
    void *unk0;
};
extern char D_00655760[];
void *func_00414D78(S414D78 *self) {
    self->unk0 = (void *)D_00655760;
    return self;
}

f32 func_00415028(f32 fparg0) {
    return fparg0;
}

f32 func_00415030(f32 fparg0) {
    return fparg0;
}

}
