/* Functions between 0x0A0000 and 0x0B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPA16CC;
struct SPA16CC_1;
struct SPA16CC : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct SPA16CC_1 { PAD(0, 0x4C); s32 unk4C; };
s32 func_pvp_0031BD94(void);
SPA16CC *func_pvp_00338E78(void);
void *func_pvp_00338E84(void);
void func_pvp_00340AF8(void *, void *, s32);
void func_pvp_00346ED4(void *, void *, s32, s32, s32);
void func_pvp_000A16CC(SPA16CC_1 *self) {
    if (!self->unk4C) {
        self->unk4C = 1;
        func_pvp_00346ED4(self, func_pvp_00338E78(), 0x10, 4, 0);
        if (func_pvp_0031BD94()) {
            SPA16CC *value = func_pvp_00338E78();
            value->v34(self, -1);
            func_pvp_00340AF8(func_pvp_00338E84(), self, 1);
        }
    }
}

struct SPA4C04;
struct SPA4C04 { PAD(0, 0x2F4); s32 unk2F4; };
void func_pvp_000A352C(SPA4C04 *self);
void func_pvp_000A4AD0(void *arg0);
void func_pvp_000A4B18(void *);
void func_pvp_000A4BBC(void *arg0);
void func_pvp_000A4C04(void *self) {
    func_pvp_000A352C((SPA4C04 *)self);
    func_pvp_000A4AD0(self);
    func_pvp_000A4B18(self);
    func_pvp_000A4BBC(self);
}

struct SPA16CC;
extern char D_pvp_005FDC60[];
extern char D_pvp_005FDC70[];
void func_pvp_0033DA54(void *, s32, s32);
s32 func_pvp_00341BC8(void *, void *, void *);
void func_pvp_000A783C(s32 arg0) {
    s32 value = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_005FDC60, D_pvp_005FDC70);
    func_pvp_0033DA54(func_pvp_00338E78(), arg0, value);
}

s32 func_pvp_000AA1EC(void) {
    return 0;
}

extern char D_pvp_005FE12C[];
char *func_pvp_000AA640(void) {
    return D_pvp_005FE12C;
}

struct SPAA6E0;
struct SPAA6E0 { void *unk0; };
extern char D_pvp_0066FA38[];
void func_pvp_003467C8(void *);
void func_pvp_003F3D90(void *);
SPAA6E0 *func_pvp_000AA6E0(SPAA6E0 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0066FA38;
    func_pvp_003F3D90((char *)self + 0x54);
    return self;
}

struct SPAA71C;
struct SPAA71C { void *unk0; };
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_003F3DC8(void *, s32);
void func_pvp_000AA71C(SPAA71C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0066FA38;
        func_pvp_003F3DC8((char *)self + 0x54, 2);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_000AA8B8(void) {
    return 0;
}

struct SPAAB18;
struct SPAAB18 { PAD(0, 0xC); u16 unkC; };
s32 func_pvp_00346D48(void *);
void func_pvp_003F3D54(void *);
s32 func_pvp_000AAB18(SPAAB18 *self) {
    if (func_pvp_00346D48(self)) {
        self->unkC = self->unkC & -0x21;
        func_pvp_003F3D54((char *)self + 0x54);
        return 1;
    }
    return 0;
}

extern char D_pvp_005FE200[];
char *func_pvp_000AAD48(void) {
    return D_pvp_005FE200;
}

extern char D_pvp_005FE608[];
extern void *D_pvp_00669B0C;
void func_pvp_00237A4C(void *, void *, s32);
void func_pvp_00346DD8(void *);
void func_pvp_000ACA24(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_00237A4C(D_pvp_00669B0C, D_pvp_005FE608, 0);
}

struct SPACD64;
struct SPACD64_1;
struct SPACD64 { PAD(0, 0xA); u8 unkA; s8 unkB; };
struct SPACD64_1 { PAD(0, 0x70); void *unk70; };
extern void *D_pvp_00663AE4;
void func_pvp_000535F8(void *, void *);
void func_pvp_00237ABC(void *, void *);
void func_pvp_00347004(void *);
void func_pvp_000ACD64(SPACD64_1 *self) {
    func_pvp_00347004(self);
    func_pvp_000535F8(((SPACD64 *)D_pvp_00663AE4), self->unk70);
    self->unk70 = 0;
    func_pvp_00237ABC(D_pvp_00669B0C, D_pvp_005FE608);
}

struct SPACDB0;
struct SPACDB0 { char unk0[256]; };
void func_pvp_0044CFF0(void *, s32, void *, ...);
void func_pvp_0044DA94(void *, void *);
void func_pvp_000ACDB0(void *self, void *arg1, s32 arg2, s32 arg3) {
    SPACDB0 local;
    func_pvp_0044CFF0(&local, 0x100, arg1, arg2, arg3);
    func_pvp_0044DA94(self, &local);
}

struct SPADF04;
struct SPADF04_2;
struct SPADF04_1;
struct SPADF04 { PAD(0, 0xA); u8 unkA; s8 unkB; };
struct SPADF04_2 { s16 unk0; };
struct SPADF04_1 { PAD(0, 0x74); s32 unk74; };
void func_pvp_00210980(s32);
void func_pvp_000ADF04(SPADF04_1 *self, SPADF04_2 *arg1) {
    if (arg1->unk0 > 0 || ((SPADF04 *)D_pvp_00663AE4)->unkA) {
        if (arg1->unk0 < 0) {
            ((SPADF04 *)D_pvp_00663AE4)->unkB = 1;
            func_pvp_00210980(1);
        }
        self->unk74 = 0;
    }
}

struct SPADF60;
struct SPADF60 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    void *unk50;
    PAD(0x54, 0x70);
    s32 unk70;
    s32 unk74;
    PAD(0x78, 0x7C);
    s8 unk7C;
};
extern char D_pvp_0066FC58[];
extern char D_pvp_0066FD78[];
extern char D_pvp_0066FF78[];
SPADF60 *func_pvp_000ADF60(SPADF60 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0066FC58;
    self->unk4C = D_pvp_0066FD78;
    self->unk50 = D_pvp_0066FF78;
    self->unk70 = 0;
    self->unk74 = -1;
    self->unk7C = 0;
    return self;
}

extern char D_pvp_005FE698[];
char *func_pvp_000ADFBC(void) {
    return D_pvp_005FE698;
}

void func_pvp_000AE730(void) {
}

void func_pvp_000AE738(void) {
}

s32 func_pvp_000AE740(void) {
    return 0;
}

void func_pvp_000AE748(void) {
}

struct SPAEAC0;
struct SPAEAC0 { PAD(0, 0x1EC); s32 unk1EC; };
void func_pvp_000AE9E0(void *, s32, s32);
void func_pvp_000AEAC0(SPAEAC0 *self, s32 arg1) {
    func_pvp_000AE9E0(self, self->unk1EC, 0);
    func_pvp_000AE9E0(self, arg1, 1);
    self->unk1EC = arg1;
}

extern char D_pvp_005FEA08[];
void *func_pvp_00332384(void *);
void func_pvp_000AF874(s32 arg0, void *arg1) {
    func_pvp_0044DA94(arg1, func_pvp_00332384(D_pvp_005FEA08));
}

void func_pvp_000AF8AC(void *, s32);
void func_pvp_000AFDC0(void *self, u8 arg1) {
    func_pvp_000AF8AC(self, arg1);
}

extern char D_pvp_005FEA3C[];
char *func_pvp_000AFECC(void) {
    return D_pvp_005FEA3C;
}

s32 func_pvp_000AFF6C(void) {
    return 0;
}

}
