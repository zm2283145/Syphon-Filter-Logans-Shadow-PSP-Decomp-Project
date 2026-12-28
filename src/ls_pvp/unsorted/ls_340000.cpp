/* Functions between 0x340000 and 0x350000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP34945C;
struct SP34945C_1;
struct SP34945C { PAD(0, 0x30); s32 unk30; };
struct SP34945C_1 { PAD(0, 0x30); s32 unk30; };
void func_pvp_00349424(SP34945C *self);
s32 func_pvp_004C0818(void);
void func_pvp_0034945C(SP34945C_1 *self) {
    s32 value = func_pvp_004C0818();
    self->unk30 = value;
    if (value != -1) {
        func_pvp_00349424((SP34945C *)self);
    }
}

struct SP349B44;
struct SP349B44_1;
struct SP349B44 { PAD(0, 4); void *unk4; };
struct SP349B44_1 { void *unk0; };
extern s32 D_pvp_00667358;
extern char D_pvp_00693C24[];
extern char D_pvp_006B923C[];
void func_pvp_003498D8(SP349B44 *self, s32 arg1);
void func_pvp_003499A0(void *);
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_00349B44(SP349B44_1 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00693C24;
        func_pvp_003499A0(self);
        func_pvp_0049BCAC((char *)self + 0x42C, 1, 0xC, (void *)func_pvp_003498D8, 0, 0);
        self->unk0 = D_pvp_006B923C;
        D_pvp_00667358 = 0;
        if ((arg1 & 1)) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern char D_pvp_0064E810[];
extern char D_pvp_007091D8[];
void func_pvp_003F3D90(void *);
void func_pvp_0049A134(void *);
void func_pvp_0034B3D4(void) {
    func_pvp_003F3D90(D_pvp_007091D8);
    func_pvp_0049A134(D_pvp_0064E810);
}

}
