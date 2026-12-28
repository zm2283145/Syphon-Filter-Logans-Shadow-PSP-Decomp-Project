/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_00660FFC[];
void func_003844E4(void *);
struct S23D280 { void *unk0; };
void func_0023D280(S23D280 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660FFC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern void *D_0062989C;
void func_0023B1A0(void *, void *);
void func_0023D2B4(void *self) { func_0023B1A0(D_0062989C, self); }

void func_0023E014(void) {}

struct S24084C { PAD(0, 0xec); s32 unkEC; };
s32 func_0024084C(S24084C *self) { return self->unkEC; }

struct S240FC4 { PAD(0, 0x120); s32 unk120; };
s32 func_00240FC4(S240FC4 *self) { return self->unk120; }

s32 func_00241184(void) { return 0; }
void func_0024118C(void) {}
s32 func_00241194(void) { return 0; }
void func_0024119C(void) {}
s32 func_002411A4(void) { return 1; }
s32 func_002411AC(void) { return 0; }
void func_002411B4(void) {}
s32 func_002411F4(void) { return 0; }
void func_002411FC(void) {}
s32 func_00241204(void) { return 0; }
s32 func_0024120C(void) { return 0; }
s32 func_00241214(void) { return 0; }
void func_0024121C(void) {}
s32 func_00241224(void) { return 1; }
s32 func_0024122C(void) { return 1; }
s32 func_00241234(void) { return 1; }
s32 func_0024123C(void) { return 0; }
s32 func_00241244(void) { return 0; }
s32 func_0024124C(void) { return 0; }
s32 func_00241254(void) { return 0; }
s32 func_0024125C(void) { return 0; }
s32 func_00241264(void) { return 0; }
s32 func_0024126C(void) { return 0; }
s32 func_00241274(void) { return 0; }
s32 func_0024127C(void) { return 0; }
s32 func_00241284(void) { return 0; }
s32 func_0024128C(void) { return 0; }
s32 func_00241294(void) { return 0; }
s32 func_0024129C(void) { return 0; }
void func_002412A4(void) {}
s32 func_002412AC(void) { return 0; }
s32 func_002412B4(void) { return 0; }
s32 func_002412BC(void) { return 0; }
void func_002412C4(void) {}
s32 func_002412CC(void) { return 0; }
void func_002412D4(void) {}
void func_002412DC(void) {}
s32 func_002412E4(void) { return 0; }
s32 func_002412EC(void) { return 0; }
void func_002412F4(void) {}
void func_002412FC(void) {}
s32 func_00241304(void) { return 0; }
s32 func_0024130C(void) { return 0; }
s32 func_00241314(void) { return 0; }
s32 func_0024131C(void) { return 0; }
void func_00241324(void) {}
void func_0024132C(void) {}
s32 func_00241334(void) { return 0; }
s32 func_0024133C(void) { return 0; }
void func_00241344(void) {}

struct S241354 { PAD(0, 0xc); VEntry *unkC; };
void func_00241354(S241354 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00241380(void) { return 0; }
f32 func_00241388(void) { return 0.0f; }
void func_00241390(void) {}
s32 func_002413A8(void) { return 1; }

struct S2413B0 { PAD(0, 0x10); s32 unk10; };
s32 func_002413B0(S2413B0 *self) { return self->unk10; }

struct S2413B8 { PAD(0, 0x14); s32 unk14; };
s32 func_002413B8(S2413B8 *self) { return self->unk14; }

struct S2413D0 { PAD(0, 0x10); s32 unk10; };
void func_002413D0(S2413D0 *self, s32 value) { self->unk10 = value; }

struct S2413E4 { PAD(0, 0x10); s32 unk10; };
void func_002413E4(S2413E4 *self, s32 value) { self->unk10 = value; }

struct S2413EC { PAD(0, 0x20); s32 unk20; };
s32 func_002413EC(S2413EC *self) { return self->unk20; }

void func_00254E14(void);
s32 func_0024140C(void) {
    func_00254E14();
    return 0;
}

s32 func_00241438(void) { return 0; }
void func_0024145C(void) {}
s32 func_00241464(void) { return 1; }

void *func_001287F4(void *);
void func_00241918(void *);
struct S24193C { void *unk0; };
s32 func_0024193C(S24193C *self) {
    func_00241918(func_001287F4(self->unk0));
    return 0;
}

void func_00241CAC(void *);
struct S241CD0 { void *unk0; };
s32 func_00241CD0(S241CD0 *self) {
    func_00241CAC(func_001287F4(self->unk0));
    return 0;
}

void func_002434C0(void) {}
void func_002434C8(void) {}

extern char D_00647980[];
void func_00384CF0(void *, s32);
struct S55C9E8 { PAD(0, 0x24); void *unk24; };
void func_0055C9E8(S55C9E8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00647980;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00647950[];
struct S55CA44 { PAD(0, 0x24); void *unk24; };
void func_0055CA44(S55CA44 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00647950;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006463A8[];
struct S55CAA0 { PAD(0, 0xc); void *unkC; };
void func_0055CAA0(S55CAA0 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CAD4 { PAD(0, 0xc); void *unkC; };
void func_0055CAD4(S55CAD4 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CB08 { PAD(0, 0xc); void *unkC; };
void func_0055CB08(S55CB08 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00646AB4[];
void func_0024F860(void *, s32);
struct S55CB3C { PAD(0, 0xc); void *unkC; };
void func_0055CB3C(S55CB3C *self, s32 flags) {
    if (self) {
        self->unkC = D_00646AB4;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CB98 { PAD(0, 0xc); void *unkC; };
void func_0055CB98(S55CB98 *self, s32 flags) {
    if (self) {
        self->unkC = D_00646AB4;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B8A48[];
char *func_005B8B10(void) { return D_005B8A48; }

extern char D_005B8A64[];
char *func_005B8B1C(void) { return D_005B8A64; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S23D2D8 {
    PAD(0, 0x120);
    s32 unk120;
};
extern char D_005DF5E8[];
s32 func_0023D2D8(S23D2D8 *self, s32 arg1) {
    s32 var_v0;

    var_v0 = *(s32 *)((char *)((char *)D_005DF5E8 + arg1 * 4));
    if (self->unk120 == 1) {
        var_v0 = var_v0 == 0;
    }
    return var_v0;
}

struct S23E490 {
    PAD(0, 4);
    s32 unk4;
};
void func_0023E32C(s32, s32, s32, s32, s32);
void func_0023E490(s32 arg0, u8 arg1) {
    s32 var_s2;
    S23E490 *var_s1;

    var_s2 = 0x16;
    var_s1 = (S23E490 *)((arg0 + 0x58));
    do {
        if (var_s1->unk4 != 0) {
            func_0023E32C(arg0, var_s2, 0, 1, arg1);
        }
        var_s2 -= 1;
        var_s1 = (S23E490 *)((char *)var_s1 - 4);
    } while (var_s2 >= 0);
}

struct S23EB8C {
    VEntry *unk0;
};
s32 func_0023EB8C(S23EB8C *self) {
    VEntry *entry;

    entry = &self->unk0[8];
    return ((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 1;
}

struct S23F1F8 {
    PAD(0, 0xF0);
    s32 unkF0;
};
s32 func_0023EBC0(void *, s32);
void func_0023F1F8(S23F1F8 *self) {
    s32 temp_a1;

    temp_a1 = self->unkF0;
    if (temp_a1 != 0x12) {
        func_0023EBC0(self, temp_a1);
    }
}

struct S23F574 {
    PAD(0, 0xEC);
    s32 unkEC;
};
s32 func_0023F574(S23F574 *self) {
    return self->unkEC != 0x12;
}

struct S23F584 {
    s32 unk0;
};
s32 func_0023F584(S23F584 *self) {
    S23F584 *var_a0;
    s32 var_a1;

    var_a1 = 0;
    var_a0 = self;
loop_1:
    var_a0 = (S23F584 *)((char *)var_a0 + 4);
    var_a1 += 1;
    if (var_a0->unk0 == 0) {
        if (var_a1 >= 0x18) {
            return 0;
        }
        goto loop_1;
    }
    return 1;
}

struct S23F5F0_1;
struct S23F5F0;
struct S23F5F0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S23F5F0 {
    PAD(0, 0xF4);
    S23F5F0_1 *unkF4;
};
void func_0023F5F0(S23F5F0 *self) {
    VEntry *entry;
    S23F5F0_1 *temp_a0;

    temp_a0 = self->unkF4;
    entry = &temp_a0->unk10[299];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S23F620_1;
struct S23F620;
struct S23F620_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S23F620 {
    PAD(0, 4);
    S23F620_1 *unk4;
};
void func_0023F620(S23F620 *self) {
    VEntry *entry;
    VEntry *entry2;
    s32 var_s1;
    S23F620_1 *temp_a0;
    S23F620_1 *temp_a0_2;
    S23F620 *var_s0;

    var_s1 = 0;
    var_s0 = self;
    do {
        temp_a0 = var_s0->unk4;
        if (temp_a0 != 0) {
            entry = &temp_a0->unkC[39];
            ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
            temp_a0_2 = var_s0->unk4;
            entry2 = &temp_a0_2->unkC[10];
            ((void (*)(void *))entry2->func)((char *)temp_a0_2 + entry2->adjust);
        }
        var_s1 += 1;
        var_s0 = (S23F620 *)((char *)var_s0 + 4);
    } while (var_s1 < 0x18);
}

struct S23F69C {
    VEntry *unk0;
    PAD(4, 0xEC);
    s32 unkEC;
};
void func_0023F69C(S23F69C *self) {
    VEntry *entry;

    if (self->unkEC != 0x12) {
        entry = &self->unk0[15];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

s32 func_0023F6D8(s32);
s32 func_0023F830(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0023F6D8(arg0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0 + 0x80;
    }
    return var_v0;
}

s32 func_0023F85C(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0023F6D8(arg0);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0 + 0x40;
    }
    return var_v0;
}

struct S23F948 {
    PAD(0, 0x68);
    s32 unk68;
    PAD(0x6C, 0xEC);
    s32 unkEC;
};
void func_0023F948(S23F948 *self, s32 arg1) {
    s32 var_a1;

    self->unk68 = arg1;
    var_a1 = 0x12;
    if (arg1 != 0) {
        var_a1 = 0x19;
    }
    self->unkEC = var_a1;
}

void func_0023F964(s32, s32, f32);
void func_0023FA00(s32 arg0, u8 arg1, f32 fparg0) {
    func_0023F964(arg0, arg1 != 0, fparg0);
}

struct S2405D8 {
    PAD(0, 0xF8);
    f32 unkF8;
};
s32 func_002405D8(S2405D8 *self) {
    s32 var_a0;

    var_a0 = 0;
    if (!(self->unkF8 <= 0.0f)) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct S240C60_1;
struct S240C60;
struct S240C60_1 {
    s32 unk0;
};
struct S240C60 {
    PAD(0, 4);
    S240C60_1 *unk4;
};
s32 func_0023C340(s32, s32);
s32 func_00240C60(S240C60 *self, s32 arg1) {
    S240C60_1 *temp_a0;
    s32 var_s3;
    S240C60 *var_s2;

    var_s3 = 0;
    var_s2 = self;
loop_1:
    temp_a0 = var_s2->unk4;
    if (temp_a0 == 0 || func_0023C340((s32)D_0062989C, temp_a0->unk0) != arg1) {
        var_s3 += 1;
        var_s2 = (S240C60 *)((char *)var_s2 + 4);
        if (var_s3 >= 0x18) {
            return 0x17;
        }
        goto loop_1;
    }
    return var_s3;
}

struct S24134C {
    s8 unk0;
};
void func_0024134C(s32 arg0, S24134C *arg1) {
    arg1->unk0 = 0;
}

struct S241398 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_00241398(S241398 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S2413C0 {
    PAD(0, 0x14);
    s32 unk14;
};
void func_002413C0(S2413C0 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S2413D8 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_002413D8(S2413D8 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S2413F4 {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
};
void func_002413F4(S2413F4 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

struct S24142C {
    PAD(0, 0x10);
    u8 unk10;
};
s32 func_0024142C(S24142C *self) {
    return self->unk10 == 0;
}

void func_002476A0(s32, s32);
void func_00241440(s32 arg0, u8 arg1) {
    func_002476A0(arg0, arg1);
}

struct S24146C {
    s8 unk0;
};
void func_0024146C(s32 arg0, S24146C *arg1) {
    arg1->unk0 = 0;
}

}
