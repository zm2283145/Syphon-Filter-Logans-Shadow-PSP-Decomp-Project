/* Functions between 0x070000 and 0x080000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00070DF8(void *self, s32 arg1);
void func_pvp_0007173C(void *self, s32 arg1) {
    func_pvp_00070DF8(self, arg1);
}

void func_pvp_00070E18(void *self, s32 arg1);
void func_pvp_00071758(void *self, s32 arg1) {
    func_pvp_00070E18(self, arg1);
}

void func_pvp_00070E38(void *self, s32 arg1);
void func_pvp_00071774(void *self, s32 arg1) {
    func_pvp_00070E38(self, arg1);
}

void func_pvp_00070E58(void *self, s32 arg1);
void func_pvp_00071790(void *self, s32 arg1) {
    func_pvp_00070E58(self, arg1);
}

void func_pvp_00070E78(void *self, s32 arg1);
void func_pvp_000717AC(void *self, s32 arg1) {
    func_pvp_00070E78(self, arg1);
}

struct SP73938;
struct SP73938 { PAD(0, 0x28); void *unk28; s32 unk2C; };
extern char D_pvp_0066D04C[];
void func_pvp_003DD6AC(void *, void *);
SP73938 *func_pvp_00073938(SP73938 *self, s32 arg1) {
    func_pvp_003DD6AC(self, (void *)arg1);
    self->unk28 = D_pvp_0066D04C;
    self->unk2C = 0;
    return self;
}

struct SP73970;
struct SP73970 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_00073970(SP73970 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP73AE8;
struct SP73AE8 { PAD(0, 0x2C); s32 unk2C; };
s32 func_pvp_00073AE8(SP73AE8 *self) {
    return self->unk2C;
}

struct SP73B2C;
struct SP73B2C_1;
struct SP73B2C { PAD(0, 0xA8); s32 unkA8; };
struct SP73B2C_1 { void *unk0; PAD(4, 0x18); void *unk18; };
extern void *D_pvp_006646F4;
extern char D_pvp_0066D094[];
extern char D_pvp_0066D15C[];
extern char D_pvp_006B3644[];
extern char D_pvp_006DB82C[];
s32 func_pvp_0031BD94(void);
void func_pvp_003E2FAC(s32, void *);
SP73B2C *func_pvp_003E5868(void);
void func_pvp_0044DF70(void *, void *, void *);
SP73B2C_1 *func_pvp_00073B2C(SP73B2C_1 *self) {
    self->unk0 = D_pvp_006B3644;
    D_pvp_006646F4 = self;
    func_pvp_0044DF70((char *)self + 4, D_pvp_006DB82C, 0);
    self->unk0 = D_pvp_0066D094;
    self->unk18 = D_pvp_0066D15C;
    if (func_pvp_0031BD94()) {
        SP73B2C *value = func_pvp_003E5868();
        if (value->unkA8) {
            func_pvp_003E2FAC(value->unkA8, (char *)self + 4);
        }
    }
    return self;
}

struct SP73BC4;
struct SP73BC4 { void *unk0; PAD(4, 0x18); void *unk18; };
void func_pvp_0044DFF4(void *, s32);
void func_pvp_00073BC4(SP73BC4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0066D094;
        self->unk18 = D_pvp_0066D15C;
        func_pvp_0044DFF4((char *)self + 4, 0);
        self->unk0 = D_pvp_006B3644;
        D_pvp_006646F4 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP73C48;
struct SP73C48 { PAD(0, 0x1C); s8 unk1C; s8 unk1D; s8 unk1E; };
void func_pvp_00073C48(SP73C48 *self) {
    self->unk1E = 0;
    self->unk1C = 0;
    self->unk1D = 0;
}

struct SP73C58;
struct SP73C58 { PAD(0, 0x1E); u8 unk1E; };
void func_pvp_00073C58(SP73C58 *self) {
    self->unk1E = 1;
}

struct SP73C6C;
struct SP73C6C { PAD(0, 0x1D); s8 unk1D; };
void func_pvp_00073C6C(SP73C6C *self) {
    self->unk1D = 1;
}

struct SP73C78;
struct SP73C78 { PAD(0, 0x1C); s8 unk1C; };
void func_pvp_00073C78(SP73C78 *self) {
    self->unk1C = 1;
}

struct SP73D9C;
struct SP73D9C { PAD(0, 0x1C); u8 unk1C; };
u8 func_pvp_00073D9C(SP73D9C *self) {
    return self->unk1C;
}

void func_pvp_000780F8(void) {
}

s32 func_pvp_00078100(void) {
    return 0;
}

s32 func_pvp_00078108(void) {
    return 0;
}

struct SP78110;
struct SP78110 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00078110(SP78110 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP78120;
struct SP78120 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00078120(SP78120 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP78134;
struct SP78134 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00078134(SP78134 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00078140(void) {
    return 0;
}

void func_pvp_00078148(void) {
}

s32 func_pvp_00078158(void) {
    return 0;
}

void func_pvp_00078188(void) {
}

struct SP78190;
struct SP78190 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00078190(SP78190 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP781EC;
struct SP781EC { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000781EC(SP781EC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP7820C_1;
struct SP7820C;
struct SP7820C_1 { PAD(0, 0x14); };
struct SP7820C : Virtuals<SP7820C_1, 51> { virtual void v52(); };
void func_pvp_0007820C(SP7820C *self) {
    self->v52();
}

s32 func_pvp_00078238(void) {
    return 0;
}

struct SP78240_1;
struct SP78240;
struct SP78240_1 { PAD(0, 0x14); };
struct SP78240 : Virtuals<SP78240_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00078240(SP78240 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP78270_1;
struct SP78270;
struct SP78270_1 { PAD(0, 0x14); };
struct SP78270 : Virtuals<SP78270_1, 62> { virtual void v63(s32); };
void func_pvp_00078270(SP78270 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0007829C(void) {
    return 0;
}

s32 func_pvp_000782A4(void) {
    return 0;
}

f32 func_pvp_000782AC(void) {
    return 1.0f;
}

s32 func_pvp_000782B8(void) {
    return 0;
}

s32 func_pvp_000782C0(void) {
    return 1;
}

s32 func_pvp_000782C8(void) {
    return 0;
}

f32 func_pvp_000782D0(void) {
    return 0.0f;
}

void func_pvp_000782D8(void) {
}

s32 func_pvp_000782E0(void) {
    return -1;
}

struct SP782F0;
struct SP782F0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000782F0(SP782F0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP78358;
struct SP78358 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006B3750[];
void func_pvp_0044806C(void *, s32);
void func_pvp_00078358(SP78358 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006B3750;
        func_pvp_0044806C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern char D_pvp_005F96FC[];
char *func_pvp_00078C48(void) {
    return D_pvp_005F96FC;
}

struct SP79018;
struct SP79018 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_0066D578[];
void func_pvp_0007B400(void *, s32);
void func_pvp_00079018(SP79018 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_0066D578;
        func_pvp_0007B400((char *)self + 0x30, 2);
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern char D_pvp_006DB94C[];
void func_pvp_0007A140(void);
s32 func_pvp_004F1EF4(void *, void *, s32);
s32 func_pvp_0007A0FC(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_006DB94C, (void *)func_pvp_0007A140, 0)) {
        value = 1;
    }
    return value;
}

struct SP7A2C4;
struct SP7A2C4_1;
struct SP7A2C4 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x2E5); s8 unk2E5; };
struct SP7A2C4_1 { PAD(0, 0x29A); s8 unk29A; };
extern char D_pvp_0066D5D8[];
extern char D_pvp_006DB958[];
void func_pvp_0007B010(void *);
void func_pvp_0007B6A8(void *, s32, void *, void *, s32, s32, s32, s32);
SP7A2C4 *func_pvp_0007A2C4(SP7A2C4 *self, SP7A2C4_1 *arg1, void *arg2) {
    func_pvp_003DD6AC(self, D_pvp_006DB958);
    self->unk28 = D_pvp_0066D5D8;
    func_pvp_0007B010((char *)self + 0x30);
    self->unk2E5 = 0;
    func_pvp_0007B6A8((char *)self + 0x30, arg1->unk29A, (char *)arg1 + 0x18, arg2, 0, 0, 0, 1);
    return self;
}

struct SP7A354;
struct SP7A354_1;
struct SP7A354 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x2E5); s8 unk2E5; };
struct SP7A354_1 { PAD(0, 0x29A); s8 unk29A; };
void func_pvp_0007B7F4(void *, s32, void *, void *, s32, s32, s32, s32);
SP7A354 *func_pvp_0007A354(SP7A354 *self, SP7A354_1 *arg1, void *arg2) {
    func_pvp_003DD6AC(self, D_pvp_006DB958);
    self->unk28 = D_pvp_0066D5D8;
    func_pvp_0007B010((char *)self + 0x30);
    self->unk2E5 = 0;
    func_pvp_0007B7F4((char *)self + 0x30, arg1->unk29A, (char *)arg1 + 0x18, arg2, 0, 0, 0, 1);
    return self;
}

struct SP7FDBC;
struct SP7FDBC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B3A44[];
extern char D_pvp_006DB980[];
void func_pvp_0007F76C(s32 arg0);
void func_pvp_003EB6EC(void *);
void func_pvp_0007FDBC(void) {
    SP7FDBC local;
    func_pvp_003DD6AC(&local, D_pvp_006DB980);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B3A44;
    func_pvp_003EB6EC(&local);
    func_pvp_0007F76C(1);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
