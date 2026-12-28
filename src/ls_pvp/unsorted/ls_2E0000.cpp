/* Functions between 0x2E0000 and 0x2F0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_0061BDE0[];
char *func_pvp_002E005C(void) {
    return D_pvp_0061BDE0;
}

struct SP2E0068;
struct SP2E0068 {
    s32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
extern char D_pvp_0061BDF0[];
SP2E0068 *func_pvp_002E0068(SP2E0068 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = D_pvp_0061BDF0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    return self;
}

struct SP2E1628;
struct SP2E1628 { void *unk0; };
extern char D_pvp_006908A8[];
void func_pvp_003467C8(void *);
SP2E1628 *func_pvp_002E1628(SP2E1628 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_006908A8;
    return self;
}

struct SP2E165C_1;
struct SP2E165C;
struct SP2E165C_1 { char unk0[32]; };
struct SP2E165C { PAD(0, 0x4C); s32 unk4C; s32 unk50[1]; };
extern void *D_pvp_0064D87C;
extern void *D_pvp_0064D880;
void func_pvp_00346D48(void *);
s32 func_pvp_0034871C(void *, void *);
void func_pvp_0044CFF0(void *, s32, void *, ...);
void func_pvp_002E165C(SP2E165C *self) {
    SP2E165C_1 local;
    for (s32 i = 0; i < 2; i++) {
        func_pvp_0044CFF0(&local, 0x20, D_pvp_0064D87C, i + 1);
        self->unk50[i] = func_pvp_0034871C(self, &local);
    }
    self->unk4C = func_pvp_0034871C(self, D_pvp_0064D880);
    func_pvp_00346D48(self);
}

struct SP2E16F4;
struct SP2E16F4 { PAD(0, 0x4C); void *unk4C; };
extern char D_pvp_0061BFF8[];
void func_pvp_00345C10(void *, void *, s32);
void func_pvp_00346E50(void *);
void func_pvp_0044CE70(void *, void *, s32);
void func_pvp_002E16F4(SP2E16F4 *self) {
    func_pvp_0044CE70((char *)self + 0x58, D_pvp_0061BFF8, 0x10);
    func_pvp_00345C10(self->unk4C, (char *)self + 0x58, 0);
    func_pvp_00346E50(self);
}

extern char D_pvp_0061BFFC[];
char *func_pvp_002E1918(void) {
    return D_pvp_0061BFFC;
}

void func_pvp_002E9F28(void) {
}

struct SP2E9F30;
struct SP2E9F30_1;
struct SP2E9F30 { PAD(0, 0x54); s32 unk54; };
struct SP2E9F30_1 { void *unk0; };
extern void *D_pvp_00669B08;
extern char D_pvp_006B88C8[];
void func_pvp_003DCEF4(void *);
void func_pvp_002E9F30(SP2E9F30_1 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B88C8;
        D_pvp_00669B08 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2EA034_1;
struct SP2EA034;
struct SP2EA034_1 { s32 unk0; PAD(4, 0x10); };
struct SP2EA034 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x5C); s32 unk5C; };
void func_pvp_004F1DA0(void);
void func_pvp_004F25F4(void *);
void func_pvp_004F2618(void *);
void func_pvp_002EA034(SP2EA034 *self) {
    SP2EA034_1 local;
    if (self->unk5C != -1) {
        s32 value = self->unk54;
        self->unk5C = -1;
        if (value) {
            func_pvp_004F25F4(&local);
            local.unk0 = self->unk54;
            func_pvp_004F2618(&local);
        }
        func_pvp_004F1DA0();
    }
}

struct SP2EA51C_1;
struct SP2EA51C;
struct SP2EA51C_1 { PAD(0, 8); void *unk8; PAD(0xC, 0x10); };
struct SP2EA51C { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x70); s8 unk70; };
s32 func_pvp_002EA3E0(void *);
void func_pvp_002EB028(void);
void func_pvp_0031C17C(void);
void func_pvp_0031C224(void);
void func_pvp_004FE40C(void *);
void func_pvp_004FE448(void *);
void func_pvp_002EA51C(SP2EA51C *self) {
    SP2EA51C_1 local;
    func_pvp_0031C17C();
    if (!func_pvp_002EA3E0(self)) {
        self->unk70 = 1;
    } else {
        func_pvp_0031C224();
        func_pvp_004FE448(&local);
        local.unk8 = (void *)func_pvp_002EB028;
        func_pvp_004FE40C(&local);
        self->unk5C = 2;
    }
}

struct SP2EA6D8;
struct SP2EA6D8 { PAD(0, 0x54); s32 unk54; s32 unk58; s32 unk5C; PAD(0x60, 0x70); s8 unk70; };
s32 func_pvp_004F23C4(void *, s32);
void func_pvp_002EA6D8(SP2EA6D8 *self) {
    if (func_pvp_004F23C4((char *)self + 0x58, self->unk54)) {
        self->unk70 = 1;
    }
    if (self->unk58 != 2) {
        s32 value = 2;
        if (self->unk58 == 1) {
            value = 5;
        }
        self->unk5C = value;
    }
}

struct SP2EAA80;
struct SP2EAA80 { PAD(0, 0x64); s32 unk64; };
void func_pvp_002EAA00(void *, s32, void *);
void func_pvp_002EAA80(SP2EAA80 *self, s32 arg1) {
    func_pvp_002EAA00(self, 0, (void *)(arg1 + 20));
    self->unk64 = 0;
}

struct SP2EAC50;
struct SP2EAC50 { PAD(0, 0x5C); s32 unk5C; };
void func_pvp_002EAC50(SP2EAC50 *self) {
    if (self->unk5C != 6) {
        self->unk5C = 2;
    }
}

struct SP2EAC6C;
struct SP2EAC6C { PAD(0, 0x5C); s32 unk5C; };
void func_pvp_002EAC6C(SP2EAC6C *self) {
    self->unk5C = 6;
}

struct SP2EAC80;
struct SP2EAC80 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x5C); s32 unk5C; };
void *func_pvp_00338E78(void);
void func_pvp_00348D88(void *, s32, s32, s32);
void func_pvp_002EAC80(SP2EAC80 *self, u8 arg1) {
    if (arg1) {
        func_pvp_00348D88(func_pvp_00338E78(), 0x30, 0, 0);
    }
    self->unk54 = 0;
    self->unk5C = 2;
}

extern s32 D_pvp_0064D8CC[];
s32 func_pvp_002EACD0(s32 arg0) {
    for (s32 i = 0; i < 4; i++) {
        if (D_pvp_0064D8CC[i] != -1) {
            if (D_pvp_0064D8CC[i] == arg0) {
                return 1;
            }
        }
    }
    return 0;
}

struct SP2EAD18;
struct SP2EAD18 { PAD(0, 0x10); s32 unk10; };
extern void *D_pvp_00690F08;
void func_pvp_003F4D84(void *, s32);
void func_pvp_0049E9C4(void *, void *, s32);
void func_pvp_002EAD18(SP2EAD18 *self) {
    if (self) {
        func_pvp_0049E9C4(D_pvp_0064D8CC, (char *)self + 20, 0x10);
        func_pvp_003F4D84(D_pvp_00690F08, self->unk10);
    }
}

struct SP2EADE4_2;
struct SP2EADE4_1;
struct SP2EADE4;
struct SP2EADE4_2 : Virtuals<void, 2> { virtual void v3(s32); };
struct SP2EADE4_1 : Virtuals<SP2EADE4_2, 6> { virtual void v10(s32); };
struct SP2EADE4 { PAD(0, 0x54); s32 unk54; };
SP2EADE4_1 *func_pvp_003E40BC(void);
void func_pvp_002EADE4(s32 arg0) {
    SP2EADE4_1 *value = func_pvp_003E40BC();
    value->v3(arg0);
    ((SP2EADE4 *)D_pvp_00669B08)->unk54 = 0;
}

void func_pvp_002EB020(void) {
}

}
