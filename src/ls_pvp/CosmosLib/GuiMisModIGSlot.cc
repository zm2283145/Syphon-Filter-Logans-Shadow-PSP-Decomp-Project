/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2CE984_1;
struct SP2CE984;
struct SP2CE984_1 { PAD(0, 0xC); u16 unkC; };
struct SP2CE984 { PAD(0, 0x5C); SP2CE984_1 *unk5C; };
void func_pvp_002CE90C(void *);
void func_pvp_002CE984(SP2CE984 *self) {
    func_pvp_002CE90C(self);
    self->unk5C->unkC = self->unk5C->unkC | 2;
}

struct SP2CECFC_2;
struct SP2CECFC_1;
struct SP2CECFC;
struct SP2CECFC_4;
struct SP2CECFC_3;
struct SP2CECFC_2 { PAD(0, 0xA4); s32 unkA4; };
struct SP2CECFC_1 { void *unk0; };
struct SP2CECFC { PAD(0, 0x130); SP2CECFC_1 *unk130; };
struct SP2CECFC_4 { PAD(0, 0xC); u16 unkC; };
struct SP2CECFC_3 { PAD(0, 0x53C); SP2CECFC_4 *unk53C; };
extern char D_pvp_00619D64[];
extern char D_pvp_00619D7C[];
extern char D_pvp_00619D88[];
extern char D_pvp_00619DA4[];
extern SP2CECFC *D_pvp_0066451C;
extern char D_pvp_0068E770[];
SP2CECFC_2 *func_pvp_00338E78(void);
void *func_pvp_00338E84(void);
void func_pvp_0033DA54(void *, s32, s32);
s32 func_pvp_00341BC8(void *, void *, void *);
void func_pvp_00346ED4(s32, void *, s32, s32, s32);
s32 func_pvp_0049A690(void *, void *, void *);
void func_pvp_002CECFC(s32 arg0) {
    func_pvp_00346ED4(arg0, func_pvp_00338E78(), 0x10, 4, 0);
    SP2CECFC_1 *value2 = D_pvp_0066451C->unk130;
    SP2CECFC_3 *value = 0;
    if (value2) {
        value = (SP2CECFC_3 *)func_pvp_0049A690(value2, value2->unk0, D_pvp_0068E770);
    }
    s32 value3;
    if (value && notEqual(value->unk53C->unkC & 4, 0)) {
        void *value4 = func_pvp_00338E84();
        value3 = func_pvp_00341BC8(value4, D_pvp_00619D64, D_pvp_00619D7C);
    } else {
        void *value5 = func_pvp_00338E84();
        value3 = func_pvp_00341BC8(value5, D_pvp_00619D88, D_pvp_00619DA4);
    }
    func_pvp_0033DA54(func_pvp_00338E78(), arg0, value3);
}

extern char D_pvp_00619DB0[];
char *func_pvp_002CF3A4(void) {
    return D_pvp_00619DB0;
}

void func_pvp_0044D940(void *);
void *func_pvp_002CF3B0(void *self) {
    func_pvp_0044D940(self);
    func_pvp_0044D940((char *)self + 0xC);
    func_pvp_0044D940((char *)self + 0x18);
    func_pvp_0044D940((char *)self + 0x24);
    return self;
}

void func_pvp_002CF91C(s32 arg0) {
}

void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_005BC16C(void *self, s32 arg1) {
    if (self) {
        func_pvp_0044D708((char *)self + 0x24, 2);
        func_pvp_0044D708((char *)self + 0x18, 2);
        func_pvp_0044D708((char *)self + 0xC, 2);
        func_pvp_0044D708(self, 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC1E0;
struct SP5BC1E0 { void *unk0; };
extern char D_pvp_0068F900[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005BC1E0(SP5BC1E0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F900;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
