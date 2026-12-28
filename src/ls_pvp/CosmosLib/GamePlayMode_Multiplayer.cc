/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2A8D2C_1;
struct SP2A8D2C;
struct SP2A8D2C_5;
struct SP2A8D2C_4;
struct SP2A8D2C_3;
struct SP2A8D2C_2;
struct SP2A8D2C_1 { PAD(0, 0x38); s32 unk38; };
struct SP2A8D2C : Virtuals<void, 1> { virtual void v2(); };
struct SP2A8D2C_5 { char unk0[32]; };
struct SP2A8D2C_4 { PAD(0, 8); };
struct SP2A8D2C_3 : Virtuals<SP2A8D2C_4, 2> { virtual void v3(); };
struct SP2A8D2C_2 {
    PAD(0, 0x1E);
    s8 unk1E;
    PAD(0x1F, 0x20);
    SP2A8D2C_3 *unk20;
    PAD(0x24, 0x28);
    s32 unk28[1];
    PAD(0x2C, 0x48);
    s32 unk48;
    PAD(0x4C, 0x60);
    s8 unk60;
};
extern char D_pvp_00616650[];
extern s32 D_pvp_0063FBEC[];
extern SP2A8D2C *D_pvp_006679B4;
s32 func_pvp_0006B364(void);
void func_pvp_000E301C(void *);
SP2A8D2C_1 *func_pvp_003E40BC(void);
void func_pvp_0044CFF0(void *, s32, void *, ...);
void func_pvp_0049E754(s32);
void func_pvp_002A8D2C(SP2A8D2C_2 *self) {
    SP2A8D2C_5 local;
    self->unk1E = 1;
    self->unk60 = 0;
    self->unk48 = -2;
    D_pvp_006679B4->v2();
    self->unk20->v3();
    for (s32 i = 0; i < 8; i++) {
        self->unk28[i] = 0;
    }
    func_pvp_0044CFF0(&local, 0x20, D_pvp_00616650, D_pvp_0063FBEC[func_pvp_0006B364()]);
    func_pvp_000E301C(&local);
    func_pvp_0049E754(func_pvp_003E40BC()->unk38);
}

struct SP2A8E00_2;
struct SP2A8E00_1;
struct SP2A8E00;
struct SP2A8E00_2 { PAD(0, 8); };
struct SP2A8E00_1 : Virtuals<SP2A8E00_2, 4> { virtual void v5(s32); };
struct SP2A8E00 { PAD(0, 0x20); SP2A8E00_1 *unk20; };
void func_pvp_002A8E00(SP2A8E00 *self, s32 arg1) {
    self->unk20->v5(arg1);
}

s32 func_pvp_002A9A14(void) {
    return 1;
}

struct SP2A9A38;
struct SP2A9A38 { PAD(0, 0x5C); s32 unk5C; };
s32 func_pvp_002A9A38(SP2A9A38 *self) {
    return self->unk5C;
}

struct SP2A9A40;
struct SP2A9A40 { PAD(0, 0x58); s32 unk58; };
s32 func_pvp_002A9A40(SP2A9A40 *self) {
    return self->unk58;
}

extern char D_pvp_006166A8[];
char *func_pvp_002A9A48(void) {
    return D_pvp_006166A8;
}

struct SP2A9A54;
struct SP2A9A54 { PAD(0, 0x60); u8 unk60; };
bool func_pvp_002A9A54(SP2A9A54 *self) {
    return !self->unk60;
}

s32 func_pvp_002A9A68(s32 arg0) {
    s32 result = 1;
    if (arg0) {
        s32 value = -1;
        if (arg0 == 1) {
            value = 0;
        }
        result = value;
    }
    return result;
}

struct SP2A9A90;
struct SP2A9A90_1;
struct SP2A9A90 : Virtuals<void, 4> {
    virtual void v5(s32);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};
struct SP2A9A90_1 { PAD(0, 0x10); s32 unk10; };
extern void *D_pvp_006646F4;
void func_pvp_002A9A90(SP2A9A90_1 *self) {
    ((SP2A9A90 *)D_pvp_006646F4)->v5(self->unk10);
}

struct SP2A9ACC;
struct SP2A9ACC : Virtuals<void, 4> {
    virtual void v5(s32);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};
void func_pvp_002A9ACC(void) {
    ((SP2A9ACC *)D_pvp_006646F4)->v7();
}

struct SP2A9BFC;
struct SP2A9BFC : Virtuals<void, 4> {
    virtual void v5(s32);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};
void func_pvp_002A9BFC(void) {
    ((SP2A9BFC *)D_pvp_006646F4)->v11();
}

}
