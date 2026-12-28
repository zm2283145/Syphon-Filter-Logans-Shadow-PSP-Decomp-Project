/* Functions between 0x240000 and 0x250000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S241918 {
    PAD(0, 0x8E4);
    s32 unk8E4;
};
void func_00241474(s32);
void func_00241918(S241918 *self) {
    if (self != 0) {
        func_00241474(self->unk8E4);
    }
}

struct S241CAC {
    PAD(0, 0x8E4);
    s32 unk8E4;
};
void func_00241964(s32);
void func_00241CAC(S241CAC *self) {
    if (self != 0) {
        func_00241964(self->unk8E4);
    }
}

struct S2454AC {
    PAD(0, 0x10);
    s32 unk10;
};
void func_002450D0(void *);
s32 func_00245340(s32);
void func_002454AC(s32 arg0) {
    S2454AC *temp_v0;

    temp_v0 = (S2454AC *)func_00245340(arg0);
    if (temp_v0 != 0 && temp_v0->unk10 != -1) {
        func_002450D0(temp_v0);
    }
}

struct S246168 {
    s32 unk0;
};
extern char D_005DF9D8[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_0038A3E4(s32, s32);
void func_00246168(S246168 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk0 != 0) {
            func_003841C4(D_005DF9D8, 0x65);
            func_0038A3E4(self->unk0, 3);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2463E4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x44);
    s32 unk44;
};
extern char D_0064609C[];
void func_002D5120(void *, s32);
void func_002463E4(S2463E4 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_0064609C;
        if (self->unk44 != 0) {
            func_003841C4(D_005DF9D8, 0x12A);
            func_0038A3E4(self->unk44, 3);
            self->unk44 = 0;
        }
        func_002D5120(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2476A0 {
    PAD(0, 8);
    u8 unk8;
};
void func_00074A60(void);
void func_002476A0(S2476A0 *self, u8 arg1) {
    u8 temp_s1;

    temp_s1 = arg1;
    if (temp_s1 != 0 && self->unk8 == 0) {
        func_00074A60();
    }
    self->unk8 = temp_s1;
}

struct S2477D0 {
    s32 unk0;
};
extern char D_005DFADC[];
s32 func_0043C198(s32, void *);
s32 func_002477D0(S2477D0 *self) {
    s32 temp_a0;
    s32 var_s0;

    temp_a0 = self->unk0;
    var_s0 = 0;
    if (temp_a0 != 0 && func_0043C198(temp_a0 + 0x50, D_005DFADC) != 0) {
        var_s0 = 1;
    }
    return var_s0;
}

struct S2478C0 {
    s8 unk0;
};
void func_002478C0(s32 arg0, S2478C0 *arg1) {
    arg1->unk0 = 0;
}

struct S247964 {
    PAD(0, 0xC);
    VEntry *unkC;
};
s32 func_00384764(s32, s32);
void func_00247964(S247964 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;

    entry = &self->unkC[50];
    func_00384764(arg1, ((s32 (*)(void *))entry->func)((char *)self + entry->adjust));
    entry2 = &self->unkC[49];
    func_00384764(arg1, ((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust));
}

struct S247BC0_1;
struct S247BC0;
struct S247BC0_1 {
    VEntry *unk0;
};
struct S247BC0 {
    PAD(0, 4);
    S247BC0_1 *unk4;
};
void func_0007413C(s32);
void func_00247BC0(S247BC0 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;
    S247BC0_1 *temp_a0;
    S247BC0_1 *temp_a0_2;

    temp_a0 = self->unk4;
    entry = &temp_a0->unk0[5];
    if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) != 0) {
        temp_a0_2 = self->unk4;
        entry2 = &temp_a0_2->unk0[1];
        func_0007413C(((s32 (*)(void *))entry2->func)((char *)temp_a0_2 + entry2->adjust));
    }
}

extern char D_005DFB04[];
extern char D_005DFB14[];
extern s32 D_00612850;
extern s32 D_00612854;
extern char D_00612858[];
extern char D_0061285C[];
extern char D_00622CF4[];
s32 func_003AC588(void *, void *, void *);
void func_00247C28(void) {
    D_00612850 = func_003AC588(D_005DFB04, D_00612858, D_00622CF4);
    D_00612854 = func_003AC588(D_005DFB14, D_0061285C, D_00622CF4);
}

struct S247D64 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_00247D64(S247D64 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S247D7C {
    PAD(0, 0x14);
    s32 unk14;
};
void func_00247D7C(S247D7C *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S247ECC {
    PAD(0, 0x10);
    s32 unk10;
    PAD(0x14, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x54);
    s32 unk54;
};
s32 func_00247ECC(S247ECC *self) {
    s32 temp_a1;

    temp_a1 = self->unk54;
    if (temp_a1 != 0) {
        return *(s32 *)((char *)(self->unk4C + temp_a1 * 8) - 8);
    }
    return self->unk10;
}

struct S247EF8 {
    PAD(0, 0x14);
    s32 unk14;
    PAD(0x18, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x54);
    s32 unk54;
};
s32 func_00247EF8(S247EF8 *self) {
    s32 temp_a1;

    temp_a1 = self->unk54;
    if (temp_a1 != 0) {
        return *(s32 *)((char *)(self->unk4C + temp_a1 * 8) - 4);
    }
    return self->unk14;
}

struct S2482AC {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
extern char D_005DFBD8[];
s32 func_00247B58(void);
void func_003ED944(s32, s32, void *, ...);
void func_002482AC(S2482AC *self, s32 arg1) {
    s32 temp_s2;

    temp_s2 = self->unk10;
    func_003ED944(arg1, 0x10, D_005DFBD8, temp_s2, func_00247B58(), self->unk14);
}

struct S24882C_1;
struct S24882C;
struct S24882C_1 {
    VEntry *unk0;
};
struct S24882C {
    PAD(0, 4);
    S24882C_1 *unk4;
    PAD(8, 0xC);
    VEntry *unkC;
};
s32 func_0024882C(S24882C *self) {
    VEntry *entry;
    VEntry *entry2;
    VEntry *entry3;
    S24882C_1 *temp_a0_3;

    entry = &self->unkC[49];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 0) {
        entry2 = &self->unkC[50];
        if (((s32 (*)(void *))entry2->func)((char *)self + entry2->adjust) > 0) {
            temp_a0_3 = self->unk4;
            entry3 = &temp_a0_3->unk0[20];
            ((void (*)(void *))entry3->func)((char *)temp_a0_3 + entry3->adjust);
            return 1;
        }
    }
    return 0;
}

extern char D_005DFB40[];
extern f32 D_00612860;
extern void *D_0069CB20;
void func_00249138(void) {
    D_00612860 = 32.0f;
    D_0069CB20 = (void *)D_005DFB40;
}

struct S2497DC {
    s8 unk0;
};
void func_002497DC(s32 arg0, S2497DC *arg1) {
    arg1->unk0 = 0;
}

struct S24E63C {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0024E63C(S24E63C *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S24E72C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0024E72C(S24E72C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S248CE4_2;
struct S248CE4_1;
struct S248CE4;
struct S248CE4_2 { PAD(0, 0x188); s8 unk188; };
struct S248CE4_1 { PAD(0, 0x188); s8 unk188; };
struct S248CE4 {
    S248CE4_1 *unk0;
    PAD(4, 0x28);
    s8 unk28;
    PAD(0x29, 0x50);
    S248CE4_2 *unk50;
    s32 unk54;
};
s32 func_00248CE4(S248CE4 *self) {
    s32 result;
    if (self->unk54) {
        s32 result2;
        if (self->unk28 & 0x40) {
            result2 = (self->unk50->unk188 & 0x10) != 0;
        } else {
            result2 = (self->unk50->unk188 & 0x20) != 0;
        }
        result = result2;
    } else {
        s32 value;
        if (self->unk28 & 0x40) {
            value = (self->unk0->unk188 & 0x10) != 0;
        } else {
            value = (self->unk0->unk188 & 0x20) != 0;
        }
        result = value;
    }
    return result;
}

struct S2476A0;
struct S24D9EC_2;
struct S24D9EC_1;
struct S24D9EC;
struct S24D9EC_2 { PAD(0, 0x10); };
struct S24D9EC_1 : Virtuals<S24D9EC_2, 2> { virtual void v3(); };
struct S24D9EC { PAD(0, 0x10); S24D9EC_1 *unk10; s8 unk14; };
void func_0024D9AC(S24D9EC *self);
void func_0024D9EC(void *self, u8 arg1) {
    func_002476A0((S2476A0 *)self, arg1);
    func_0024D9AC((S24D9EC *)self);
}

}
