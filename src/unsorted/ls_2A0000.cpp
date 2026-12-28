/* Functions between 0x2A0000 and 0x2B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"
#include "inline.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_002A4C84(s32, f32, f32, f32);
void func_002A4D60(s32 arg0, f32 fparg0, f32 fparg1) {
    func_002A4C84(arg0 + 0x4C, fparg0, 0.0f, fparg1);
}

extern f32 D_00686D94;
void func_002A786C(void) {
    D_00686D94 = 0.5f;
}

struct S2A7C20;
struct S2A7C20_1;
struct S2A7C20 {
    PAD(0, 4);
    void *unk4;
};
struct S2A7C20_1 {
    PAD(0, 0xA2C);
    VEntry *unkA2C;
};
extern char D_00661DFC[];
extern void *D_006794E0;
void func_002A7C20(S2A7C20 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a3;

    if (self != 0) {
        self->unk4 = (void *)D_00661DFC;
        if (arg1 & 1) {
            temp_a3 = ((S2A7C20_1 *)D_006794E0)->unkA2C;
            entry = &temp_a3[6];
            ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)((S2A7C20_1 *)D_006794E0) + entry->adjust, self, 8, 0x1D);
        }
    }
}

f32 func_002A7D34(void) {
    return -3.4028235e38f;
}

struct S2A7D68 {
    s8 unk0;
    PAD(1, 4);
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
};
void *func_002A7D68(S2A7D68 *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0.0f;
    self->unk10 = 0.0f;
    return self;
}

struct S2A7D88 {
    s8 unk0;
    PAD(1, 4);
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
};
void func_002A7D88(S2A7D88 *self, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    self->unk0 = 1;
    self->unk4 = fparg0;
    self->unk8 = fparg2;
    self->unkC = fparg1 - fparg2;
    self->unk10 = fparg3;
}

struct S2A8248;
struct S2A8248_1;
struct S2A8248 {
    PAD(0, 0x114);
    s8 unk114;
};
struct S2A8248_1 {
    PAD(0, 0xC);
    s32 unkC;
};
extern u8 D_006145C0;
extern u8 D_006145C1;
extern void *D_0062CF84;
s32 func_002A8240(void *);
s32 func_004B2A40(s32, s32);
s32 func_00511DF4(s32);
void func_002A8248(S2A8248 *self) {
    s32 temp_s1;

    if (!(self->unk114 & 1)) {
        if (D_006145C0 != 0 && D_006145C1 != 0) {
            temp_s1 = ((S2A8248_1 *)D_0062CF84)->unkC;
            func_004B2A40(temp_s1, func_00511DF4(func_002A8240(self)));
        }
        self->unk114 = (s8)(self->unk114 | 1);
    }
}

struct S2A82E4;
struct S2A82E4_1;
struct S2A82E4 {
    PAD(0, 0x114);
    s8 unk114;
};
struct S2A82E4_1 {
    PAD(0, 0xC);
    s32 unkC;
};
void func_004B309C(s32, s32);
void func_002A82E4(S2A82E4 *self) {
    s32 temp_s1;

    if (self->unk114 & 1) {
        if (D_006145C0 != 0 && D_006145C1 != 0) {
            temp_s1 = ((S2A82E4_1 *)D_0062CF84)->unkC;
            func_004B309C(temp_s1, func_00511DF4(func_002A8240(self)));
        }
        self->unk114 = (s8)(self->unk114 & ~1);
    }
}

void func_00398F14(s32, s32);
void func_002A8384(s32 arg0, s32 arg1) {
    func_00398F14(arg1, arg0 + 0x10);
}

void func_00398F7C(s32, s32);
void func_002A83A8(s32 arg0, s32 arg1) {
    func_00398F7C(arg1, arg0 + 0x10);
}

s32 func_002A8BC8(s32, s32, s32, s32);
s32 func_002A8EC8(s32 arg0, s32 arg1, u8 arg2) {
    if (D_006145C0 != 0 && D_006145C1 != 0) {
        return func_002A8BC8(arg0, arg0 + arg1 * 0x14 + 0x1E8, arg1, arg2);
    }
    return 1;
}

struct S2A8F8C {
    PAD(0, 0x114);
    s8 unk114;
};
s32 func_00384764(s32, s32);
void func_002A8F8C(S2A8F8C *self, s32 arg1) {
    func_00384764(arg1, (self->unk114 & 1) & 0xFF);
}

struct S2A90CC {
    PAD(0, 0x114);
    s8 unk114;
};
s32 func_002A90CC(S2A90CC *self) {
    return (self->unk114 & 8) != 0;
}

void func_002A9350(s32);
void func_002A93C4(s32, s32);
void func_00393FB8(s32);
void func_002A9424(s32 arg0, u8 arg1) {
    func_002A9350(arg0);
    func_00393FB8(arg0 + 0x10);
    func_002A93C4(arg0, arg1);
}

void func_002A92A8(s32);
void func_002A9424(s32, u8);
void func_002A9494(s32 arg0) {
    func_002A92A8(arg0);
    func_002A9424(arg0, 1);
}

void func_002A9468(s32, s32);
void func_002A94C4(s32 arg0) {
    func_002A92A8(arg0);
    func_002A9468(arg0, 1);
}

void func_002A9524(s32, s32);
void func_002A9B58(s32 arg0) {
    func_002A9524(arg0, 1);
}

struct S2A9CA0 {
    PAD(0, 0x114);
    s8 unk114;
};
void func_002A9CA0(S2A9CA0 *self) {
    self->unk114 = (s8)(self->unk114 | 0x20);
    self->unk114 = (s8)(self->unk114 & ~0x40);
}

struct S2A9CC8 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
};
void func_002A9CC8(S2A9CC8 *self, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    self->unk0 = arg1;
    self->unk4 = fparg0;
    self->unk8 = fparg1;
    self->unkC = fparg2;
    self->unk10 = fparg3;
}

struct S2AA39C_1;
struct S2AA39C;
struct S2AA39C_1 {
    VEntry *unk0;
};
struct S2AA39C {
    PAD(0, 8);
    S2AA39C_1 *unk8;
};
void func_002AA39C(S2AA39C *self, s32 arg1) {
    VEntry *entry;
    S2AA39C_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S2AA56C_1;
struct S2AA56C;
struct S2AA56C_1 {
    VEntry *unk0;
};
struct S2AA56C {
    PAD(0, 8);
    S2AA56C_1 *unk8;
};
void func_002AA56C(S2AA56C *self) {
    VEntry *entry;
    S2AA56C_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AA59C_1;
struct S2AA59C;
struct S2AA59C_1 {
    VEntry *unk0;
};
struct S2AA59C {
    PAD(0, 8);
    S2AA59C_1 *unk8;
};
void func_002AA59C(S2AA59C *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S2AA59C_1 *temp_a0;

    temp_a0 = self->unk8;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S2AA634 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
};
void *func_002AA634(S2AA634 *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0.0f;
    self->unk10 = 0.0f;
    return self;
}

struct S2AF6B8 {
    PAD(0, 0xC);
    void *unkC;
};
extern char D_005E2320[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_002AF6B8(S2AF6B8 *self, s32 arg1) {
    if (self != 0) {
        if (self->unkC != 0) {
            func_003841C4(D_005E2320, 0x9AB);
            func_003844E4(self->unkC);
            self->unkC = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S2AFD88;
struct S2AFD88_1;
struct S2AFD88 {
    PAD(0, 4);
    void *unk4;
};
struct S2AFD88_1 {
    PAD(0, 0xA2C);
    VEntry *unkA2C;
};
extern char D_00661F48[];
void func_002AFD88(S2AFD88 *self, s32 arg1) {
    VEntry *entry;
    VEntry *temp_a3;

    if (self != 0) {
        self->unk4 = (void *)D_00661F48;
        if (arg1 & 1) {
            temp_a3 = ((S2AFD88_1 *)D_006794E0)->unkA2C;
            entry = &temp_a3[6];
            ((s32 (*)(void *, void *, s32, s32))entry->func)((char *)((S2AFD88_1 *)D_006794E0) + entry->adjust, self, 8, 0x1D);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_002A3CF8(void *, f32);
void func_002A3DB0(void *, f32);
void func_002A3F28(void *, f32);
void func_002A3FF8(void *);
void func_002A42D8(void *self, f32 f0, f32 f1) {
    func_002A3CF8(self, f1);
    func_002A3DB0(self, f1);
    func_002A3F28(self, f1);
    func_002A3FF8(self);
}

struct S2A49D0_1;
struct S2A49D0;
struct S2A49D0_1 { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S2A49D0 : Virtuals<S2A49D0_1, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_002A49D0(S2A49D0 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S2A4A94_1;
struct S2A4A94;
struct S2A4A94_1 { s32 unk0; PAD(4, 0x54); };
struct S2A4A94 : Virtuals<S2A4A94_1, 1> { virtual void v2(s32); };
void func_002A4A94(S2A4A94 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0x20);
    }
}

struct S2A4AE8_1;
struct S2A4AE8;
struct S2A4AE8_1 { s32 unk0; PAD(4, 0x54); };
struct S2A4AE8 : Virtuals<S2A4AE8_1, 1> { virtual void v2(s32); };
void func_002A4AE8(S2A4AE8 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

struct S2A7DA8;
struct S2A7DA8 { PAD(0, 4); f32 unk4; f32 unk8; };
void func_002A7DA8(S2A7DA8 *self, f32 f0) {
    self->unk4 = self->unk4 + (f0 - self->unk8);
}

}
