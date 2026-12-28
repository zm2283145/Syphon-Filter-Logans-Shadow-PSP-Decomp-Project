/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP424F4;
struct SP424F4 { char unk0[128]; };
extern char D_pvp_005F69C0[];
extern char D_pvp_00640091[];
extern void *D_pvp_00663A58;
extern char D_pvp_006D5320[];
void func_pvp_0034D098(void *, void *);
void func_pvp_0044CFF0(void *, s32, void *, ...);
void func_pvp_000424F4(void) {
    SP424F4 local;
    func_pvp_0044CFF0(&local, 0x7F, D_pvp_005F69C0, D_pvp_00640091, (char *)D_pvp_006D5320 + 620);
    func_pvp_0034D098(D_pvp_00663A58, &local);
}

struct SP42E40;
struct SP42E40 { PAD(0, 0x20); u8 unk20; };
extern SP42E40 *D_pvp_00663AF0;
extern s32 D_pvp_00664514;
extern void *D_pvp_006692E8;
extern char D_pvp_006D5720[];
void func_pvp_0007F61C(s32);
void func_pvp_002009E8(void *);
void func_pvp_0031BD94(void);
void func_pvp_0045B968(void *);
void func_pvp_0045EA1C(void *, f32);
void func_pvp_004B88E4(s32);
s32 func_pvp_00042E40(void) {
    func_pvp_0031BD94();
    func_pvp_002009E8(D_pvp_006692E8);
    func_pvp_004B88E4(0x4006);
    func_pvp_0007F61C(D_pvp_00664514);
    if (D_pvp_00663AF0->unk20) {
        func_pvp_0045EA1C(D_pvp_006D5720, -1.0f);
        func_pvp_0045B968((char *)D_pvp_006D5720 + 0x10);
        func_pvp_0045EA1C(D_pvp_006D5720, -1.0f);
        func_pvp_0045B968((char *)D_pvp_006D5720 + 0x10);
    }
    return 1;
}

struct SP44298;
struct SP44298 { PAD(0, 0xC6); u8 unkC6; PAD(0xC7, 0xC8); u8 unkC8; };
extern void *D_pvp_0063F634;
void func_pvp_00056334(void *);
void func_pvp_00044298(SP44298 *self) {
    if (self->unkC8) {
        func_pvp_00056334(D_pvp_0063F634);
    } else {
        if (self->unkC6) {
            func_pvp_00056334(D_pvp_0063F634);
        }
    }
}

struct SP44324;
struct SP44324 { PAD(0, 0xC6); u8 unkC6; };
void func_pvp_00051168(void *);
void func_pvp_002F2E20(void);
void func_pvp_00331848(void);
void func_pvp_0034D1B4(void *);
void func_pvp_00044324(SP44324 *self) {
    func_pvp_002F2E20();
    func_pvp_00331848();
    if (self->unkC6) {
        func_pvp_00051168(D_pvp_0063F634);
    } else {
        func_pvp_0034D1B4(D_pvp_00663A58);
    }
}

struct SP44378;
struct SP44378 { PAD(0, 0xC6); u8 unkC6; PAD(0xC7, 0xC8); u8 unkC8; };
bool func_pvp_00044378(SP44378 *self) {
    return self->unkC8 || self->unkC6;
}

void func_pvp_0004475C(s32, void *, void *);
void func_pvp_0044CE70(void *, void *, s32);
void func_pvp_000447D4(s32 arg0, void *arg1) {
    func_pvp_0044CE70((void *)(arg0 + 620), arg1, 0x80);
    func_pvp_0004475C(arg0, (void *)(arg0 + 620), (void *)(arg0 + 0x2EC));
}

struct SP4481C;
struct SP4481C { PAD(0, 0x320); s32 unk320; };
void func_pvp_0004481C(SP4481C *self, s32 arg1) {
    self->unk320 = arg1;
}

struct SP44824;
struct SP44824 { PAD(0, 0x320); s32 unk320; };
s32 func_pvp_00044824(SP44824 *self) {
    return self->unk320;
}

void func_pvp_00337F9C(void);
void func_pvp_00044914(s32 arg0) {
    func_pvp_00337F9C();
}

void func_pvp_000451A4(s32 arg0, void *arg1) {
    func_pvp_0044CE70((void *)(arg0 + 0x30), arg1, 0x80);
}

s32 func_pvp_000451C4(s32 arg0) {
    return arg0 + 0x30;
}

struct SP451CC;
struct SP451CC { PAD(0, 0xD4); s8 unkD4; };
void func_pvp_003DCC24(s32, s32, s32, s32);
void func_pvp_000451CC(SP451CC *self) {
    self->unkD4 = 0;
    func_pvp_003DCC24(1, 0x80, 0, 0);
}

struct SP453D8;
struct SP453D8 {
    PAD(0, 0x3D4);
    f32 unk3D4;
    f32 unk3D8;
    f32 unk3DC;
    f32 unk3E0;
    f32 unk3E4;
    f32 unk3E8;
    f32 unk3EC;
    f32 unk3F0;
    f32 unk3F4;
    f32 unk3F8;
    f32 unk3FC;
};
void func_pvp_000453D8(SP453D8 *self) {
    self->unk3D8 = 1.0f;
    self->unk3D4 = 1.0f;
    self->unk3DC = 1.0f;
    self->unk3E0 = 1.0f;
    self->unk3E4 = 1.0f;
    self->unk3E8 = 1.0f;
    self->unk3EC = 1.0f;
    self->unk3F0 = 1.0f;
    self->unk3F4 = 1.0f;
    self->unk3F8 = 1.0f;
    self->unk3FC = 1.0f;
}

extern char D_pvp_005F6B90[];
char *func_pvp_0004545C(void) {
    return D_pvp_005F6B90;
}

struct SP45B3C;
struct SP45B3C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_00045B3C(SP45B3C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP45B98;
struct SP45B98 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_00045B98(SP45B98 *self) {
    writeLong(self->unk2C);
}

extern s32 D_pvp_006D8C08;
s32 func_pvp_00045C54(void) {
    return D_pvp_006D8C08;
}

struct SP45D1C;
struct SP45D1C { PAD(0, 0x28); void *unk28; };
void func_pvp_00045D1C(SP45D1C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP45D78_1;
struct SP45D78;
struct SP45D78_1 { s32 unk0; };
struct SP45D78 {
    PAD(0, 0x2C);
    SP45D78_1 *unk2C;
    s16 unk30;
    u8 unk32;
    PAD(0x33, 0x34);
    s32 unk34;
    s32 unk38;
};
void func_pvp_00045D78(SP45D78 *self) {
    writeLong(self->unk2C->unk0);
    writeShort(self->unk30);
    writeByte(self->unk32);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

extern s32 D_pvp_006D8C10;
s32 func_pvp_00046328(void) {
    return D_pvp_006D8C10;
}

struct SP46410;
struct SP46410_1;
struct SP46410 { PAD(0, 0x150); void *unk150; };
struct SP46410_1 { PAD(0, 0x28); void *unk28; s32 unk2C; };
extern SP46410 *D_pvp_0066451C;
extern char D_pvp_006B22B4[];
extern char D_pvp_006D8C0C[];
void func_pvp_000FCE44(void *, s32);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_00046410(void) {
    SP46410_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D8C0C);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B22B4;
    local.unk2C = 0;
    func_pvp_003EB6EC(&local);
    s32 value = readLong();
    local.unk2C = value;
    void *value2 = D_pvp_0066451C->unk150;
    if (value2) {
        func_pvp_000FCE44(value2, value);
    }
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP5AA57C;
struct SP5AA57C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B2114[];
void func_pvp_005AA57C(SP5AA57C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B2114;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
