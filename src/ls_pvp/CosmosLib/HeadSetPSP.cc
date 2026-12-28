/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP3493AC;
struct SP3493AC { void *unk0; };
extern s32 D_pvp_00667358;
extern char D_pvp_006B923C[];
void func_pvp_003DCEF4(void *);
void func_pvp_003493AC(SP3493AC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B923C;
        D_pvp_00667358 = 0;
        if ((arg1 & 1)) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP3493E8;
struct SP3493E8 { PAD(0, 4); void *unk4; s32 unk8; };
extern char D_pvp_00693C44[];
void func_pvp_003F3D90(void *);
SP3493E8 *func_pvp_003493E8(SP3493E8 *self) {
    func_pvp_003F3D90(self);
    self->unk4 = D_pvp_00693C44;
    self->unk8 = -1;
    return self;
}

struct SP349424;
struct SP349424 { PAD(0, 0x30); s32 unk30; };
void func_pvp_004B1D7C(s32, s32);
void func_pvp_004B1F40(s32, s32);
void func_pvp_00349424(SP349424 *self) {
    func_pvp_004B1D7C(self->unk30, 0xC00);
    func_pvp_004B1F40(self->unk30, 0x10);
}

struct SP34967C;
struct SP34967C { PAD(0, 0x44); s32 unk44; };
void func_pvp_0034967C(SP34967C *self, s32 arg1) {
    self->unk44 = arg1;
}

struct SP3498D8;
struct SP3498D8 { PAD(0, 4); void *unk4; };
void func_pvp_003F3DC8(void *, s32);
void func_pvp_003498D8(SP3498D8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_pvp_00693C44;
        func_pvp_003F3DC8(self, 0);
        if ((arg1 & 1)) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP349934;
struct SP349934 { PAD(0, 0x448); s32 unk448; };
void D_pvp_005F2E18(s32, s32);
void func_pvp_00349934(SP349934 *self) {
    D_pvp_005F2E18(self->unk448, 2);
}

struct SP349BD0;
struct SP349BD0 { PAD(0, 0x428); s32 unk428; PAD(0x42C, 0x448); s32 unk448; };
s32 func_pvp_00349BD0(SP349BD0 *self) {
    D_pvp_005F2E18(self->unk448, 1);
    self->unk428 = 0;
    return 1;
}

struct SP349C10;
struct SP349C10 { PAD(0, 0x41); u8 unk41; };
u8 func_pvp_00349C10(SP349C10 *self) {
    return self->unk41;
}

struct SP349C18_1;
struct SP349C18;
struct SP349C18_1 { PAD(0, 0x4017); u8 unk4017; };
struct SP349C18 { PAD(0, 0x20000); SP349C18_1 unk20000; };
extern void *D_pvp_007091C0;
void *func_pvp_00338E78(void);
void func_pvp_00346ED4(void *, void *, s32, s32, s32);
void func_pvp_00349C18(s32 arg0) {
    SP349C18_1 *value2 = &((SP349C18 *)D_pvp_007091C0)->unk20000;
    if (!value2->unk4017) {
        void *value = func_pvp_00338E78();
        func_pvp_00346ED4(value, func_pvp_00338E78(), 0x10, 10, 0);
    }
}

struct SP349C78_1;
struct SP349C78;
struct SP349C78_1 { PAD(0, 0x4017); u8 unk4017; };
struct SP349C78 { PAD(0, 0x20000); SP349C78_1 unk20000; };
void func_pvp_00349C78(s32 arg0) {
    SP349C78_1 *value2 = &((SP349C78 *)D_pvp_007091C0)->unk20000;
    if (!value2->unk4017) {
        void *value = func_pvp_00338E78();
        func_pvp_00346ED4(value, func_pvp_00338E78(), 0x10, 9, 0);
    }
}

struct SP349DA8_1;
struct SP349DA8;
struct SP349DA8_1 { PAD(0, 0x4017); u8 unk4017; };
struct SP349DA8 { PAD(0, 0x20000); SP349DA8_1 unk20000; };
void func_pvp_00349DA8(s32 arg0, u8 arg1) {
    SP349DA8_1 *value = &((SP349DA8 *)D_pvp_007091C0)->unk20000;
    value->unk4017 = arg1;
}

struct SP349DC4;
struct SP349DC4 { PAD(0, 0x10); s32 unk10[1]; };
s32 func_pvp_00349DC4(SP349DC4 *self, s32 arg1) {
    if (arg1 >= 0 && arg1 < 8 && self->unk10[arg1] < 400) {
        return 1;
    }
    return 0;
}

struct SP349DFC_1;
struct SP349DFC;
struct SP349DFC_1 { PAD(0, 0xC); s32 unkC; };
struct SP349DFC { PAD(0, 0x420); s32 unk420; };
extern s32 D_pvp_0064E114;
void func_pvp_004F2770(s32, s32, void *);
s32 func_pvp_00349DFC(SP349DFC *self) {
    SP349DFC_1 local;
    if (D_pvp_0064E114) {
        func_pvp_004F2770(D_pvp_0064E114, self->unk420, &local);
        return local.unkC;
    }
    return 0;
}

struct SP34A400;
struct SP34A400 { PAD(0, 0x41); u8 unk41; };
void func_pvp_0034A400(SP34A400 *self) {
    self->unk41 = !self->unk41;
}

struct SP34A410;
struct SP34A410 { PAD(0, 0x41); s8 unk41; };
void func_pvp_0034A410(SP34A410 *self) {
    self->unk41 = 0;
}

extern void *D_pvp_0064E804;
void func_pvp_0034AC70(void *);
s32 func_pvp_0034AFA8(void) {
    func_pvp_0034AC70(D_pvp_0064E804);
    return 0;
}

}
