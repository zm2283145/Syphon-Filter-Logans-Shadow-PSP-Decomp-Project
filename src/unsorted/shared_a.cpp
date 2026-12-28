/* Small functions that Logan's Shadow shares with Combat Ops.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

/* 0x01024C */
struct S1024C { PAD(0, 0x10); void *unk10; f32 unk14; };
void func_00102AFC(void *, s32, f32);
void func_0001024C(S1024C *self) { func_00102AFC(self->unk10, 0, self->unk14); }

/* 0x013CBC, 0x032124, 0x067B3C, 0x0683F0, 0x068D84 */
struct S628ED0 { PAD(0, 0x78); s32 unk78; };
extern S628ED0 *D_00628ED0;
bool func_00013CBC(void) {
    if (D_00628ED0->unk78 == 0x11 || D_00628ED0->unk78 == 0x10) {
        return true;
    }
    return false;
}
bool func_00032124(void) {
    if (D_00628ED0->unk78 == 0x17 || D_00628ED0->unk78 == 0x16) {
        return true;
    }
    return false;
}
bool func_00067B3C(void) {
    if (D_00628ED0->unk78 == 0x11 || D_00628ED0->unk78 == 0xD) {
        return true;
    }
    return false;
}
bool func_000683F0(void) {
    if (D_00628ED0->unk78 == 0x17 || D_00628ED0->unk78 == 0x14) {
        return true;
    }
    return false;
}
bool func_00068D84(void) {
    if (D_00628ED0->unk78 == 0x17 || D_00628ED0->unk78 == 0x13) {
        return true;
    }
    return false;
}

/* 0x01FADC */
struct S1FADC { PAD(0, 4); u8 unk4; PAD(5, 8); s32 unk8; s32 unkC; };
s32 func_003EEF8C(s32);
void func_0001FADC(S1FADC *self) {
    if (self->unk8 < 0) {
        self->unkC = self->unk8 = func_003EEF8C(1000);
    }
    self->unk4 = 1;
}

/* 0x01FD64 */
struct S1FD64 { PAD(0, 0x16); u16 unk16; };
void func_0001FB1C(S1FD64 *, s32);
void func_0001FD64(S1FD64 *self) {
    while (self->unk16 != 0) {
        func_0001FB1C(self, 0);
    }
}

/* 0x022E60, 0x022E8C, 0x022EB8 */
struct S22E60 { PAD(0, 4); void *unk4; };
void func_0036ED48(void *, s32, f32);
void func_0036ED00(void *, s32, f32);
void func_0036ECD4(void *, u8);
void func_00022E60(S22E60 *self) {
    if (self->unk4) {
        func_0036ED48(self->unk4, 0xFF, 0.5f);
    }
}
void func_00022E8C(S22E60 *self) {
    if (self->unk4) {
        func_0036ED00(self->unk4, 0, 0.5f);
    }
}
void func_00022EB8(S22E60 *self, s32 value) {
    if (self->unk4) {
        func_0036ECD4(self->unk4, value);
    }
}

/* 0x02596C */
struct S2596C { PAD(0, 0x30); s32 unk30; };
s32 func_00026B44(S2596C *);
void func_0002596C(S2596C *self) { self->unk30 = func_00026B44(self) + 1000; }

/* 0x025FB8 */
s32 func_00022FDC(void *);
s32 func_000230B0(void *);
bool func_00025FB8(void *self) {
    if (func_00022FDC(self) && func_000230B0(self)) {
        return true;
    }
    return false;
}

/* 0x028EB0 */
void nGobjManager_AddGOBJ(void *);
void func_00028EB0(void *self, u8 enable) {
    if (enable) {
        nGobjManager_AddGOBJ(self);
    }
}

/* 0x049580 */
struct S49580 { PAD(0, 0x80); s32 unk80; };
extern s32 D_00604E3C;
void func_00049580(S49580 *self, f32 percent) { self->unk80 = D_00604E3C * percent / 100.0f; }

/* 0x04B820 */
void func_00384764(void *, u8);
void func_0004B820(u8 *self, void *arg) {
    s32 value = *self;
    func_00384764(arg, value);
}

/* 0x04C060 */
struct S4C060 { PAD(0, 0x4C); s32 unk4C; };
s32 *func_0020CA80(s32);
void func_0004C060(S4C060 *self) { self->unk4C = *func_0020CA80(0x5D); }

/* 0x04D3FC */
extern void *D_00628A68;
void func_0004D374(void *, void *, char *);
void func_002F380C(void *, char *);
void func_0004D3FC(void *self, void *arg) {
    char text[128];
    func_0004D374(self, arg, text);
    func_002F380C(D_00628A68, text);
}

/* 0x04F680, 0x04F530 */
struct S4F530 { PAD(0, 0x85); u8 unk85; PAD(0x86, 0x88); };
extern S4F530 D_00665DF0[4];
S4F530 *func_0004F680(s32 index) {
    if (index >= 0 && index < 4) {
        return &D_00665DF0[index];
    }
    return 0;
}
void func_0004F530(void) {
    for (s32 i = 0; i < 4; i++) {
        D_00665DF0[i].unk85 = 0;
    }
}

/* 0x04FDC4 */
struct S62EF7C { PAD(0, 0x72D); u8 unk72D; PAD(0x72E, 0x731); u8 unk731; };
extern S62EF7C *D_0062EF7C;
inline bool exists_0062EF7C(void) { return D_0062EF7C != 0; }
void func_0004FDC4(void) {
    if (exists_0062EF7C() && !D_0062EF7C->unk72D) {
        D_0062EF7C->unk731 = 1;
    }
}

/* 0x0507B0 */
extern void *D_0062989C;
void func_0023C3B8(void *, s32, void *);
bool func_000507B0(void *self, s32 arg) {
    func_0023C3B8(D_0062989C, arg, D_00628A68);
    return true;
}

/* 0x05EEA8 */
struct S628ED4 { PAD(0, 0x10); u8 unk10; };
extern S628ED4 *D_00628ED4;
void func_00458848(void);
s32 func_0005EEA8(void *self, u32 flags) {
    if ((flags & 0x10000) && !D_00628ED4->unk10) {
        func_00458848();
    }
    return 0;
}

/* 0x0627DC, 0x062810 */
struct S5EF38 { PAD(0, 0xC); u16 unkC; };
bool func_000625CC(void *, s32);
S5EF38 *func_0005EF38(void);
void func_000627DC(void *self) {
    while (func_000625CC(self, -1)) {
    }
}
bool func_00062810(void) {
    S5EF38 *p = func_0005EF38();
    if (p) {
        return (p->unkC & 8) != 0;
    }
    return false;
}

/* 0x063010 */
extern s32 D_0060515C[5];
s32 func_00063010(s32 value) {
    for (s32 i = 0; i < 5; i++) {
        if (D_0060515C[i] >= value) {
            return i + 1;
        }
    }
    return 5;
}

/* 0x06E2EC */
void func_0054FDD8(void *, s32 *, s32 *);
void func_0006E2EC(s32 *self, void *arg) { func_0054FDD8(arg, &self[1], &self[2]); }

/* 0x06FC88 */
struct S6FC88 { PAD(0, 0x15F0); void *unk15F0; PAD(0x15F4, 0x15FC); s32 unk15FC; };
void func_0006F9CC(S6FC88 *, void *);
void func_0006FC88(S6FC88 *self) {
    func_0006F9CC(self, self->unk15F0);
    self->unk15F0 = 0;
    self->unk15FC = 0;
}

/* 0x034724 */
struct S62989C { PAD(0, 0x158); char *unk158; };
extern char D_006788B0[];
char *func_00034724(void) {
    S62989C *p = (S62989C *)D_0062989C;
    if (p->unk158) {
        return p->unk158 + 0x490;
    }
    return D_006788B0;
}

/* 0x04F8CC, 0x04F904: the virtual table pointer is at 4, after a data member */
class S62B094_38 {
public:
    s32 unk0;
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct S62B094 { PAD(0, 0x38); S62B094_38 *unk38; };
extern S62B094 *D_0062B094;
void func_0004F8CC(void) { D_0062B094->unk38->v3(); }
void func_0004F904(void) { D_0062B094->unk38->v4(); }

/* 0x051054, 0x05108C */
class S62A1A8 {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(s32, u8);
    virtual void v7(s32);
};
extern S62A1A8 *D_0062A1A8;
void func_00051054(void *self, s32 a, u8 b) { D_0062A1A8->v6(a, b); }
void func_0005108C(void *self, s32 a) { D_0062A1A8->v7(a); }

/* 0x05EF38 */
extern char D_005C3938[];
extern char D_005C3948[];
void *func_002DE1E4(void);
S5EF38 *func_002E6E34(void *, char *, char *);
S5EF38 *func_0005EF38(void) { return func_002E6E34(func_002DE1E4(), D_005C3938, D_005C3948); }

}
