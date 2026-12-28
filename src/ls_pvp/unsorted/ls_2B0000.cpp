/* Functions between 0x2B0000 and 0x2C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2B0034;
struct SP2B0034 { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_002B0034(SP2B0034 *self) {
    return self->unk34;
}

struct SP2B01B8;
struct SP2B01B8 { PAD(0, 0x38); s32 unk38; };
s32 func_pvp_002B01B8(SP2B01B8 *self) {
    return self->unk38;
}

struct SP2B0358;
struct SP2B0358 { void *unk0; };
extern void *D_pvp_0068BF78;
extern char D_pvp_006B837C[];
void func_pvp_003DCEF4(void *);
void func_pvp_002B0358(SP2B0358 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B837C;
        D_pvp_0068BF78 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2B05D0;
struct SP2B05D0 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
extern char D_pvp_0068C82C[];
extern char D_pvp_00705844[];
void func_pvp_003DD6AC(void *, void *);
SP2B05D0 *func_pvp_002B05D0(SP2B05D0 *self) {
    func_pvp_003DD6AC(self, D_pvp_00705844);
    self->unk28 = D_pvp_0068C82C;
    self->unk2C = -1;
    self->unk34 = -1;
    self->unk38 = -1;
    self->unk30 = 0;
    return self;
}

struct SP2B0620_1;
struct SP2B0620;
struct SP2B0620_1 { s32 unk0; };
struct SP2B0620 { PAD(0, 0x2C); s32 unk2C; SP2B0620_1 *unk30; s32 unk34; s32 unk38; };
void func_pvp_002B0620(SP2B0620 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk34);
    writeLong(self->unk38);
    writeLong(self->unk30->unk0);
}

struct SP2B08FC;
struct SP2B08FC_1;
struct SP2B08FC_4;
struct SP2B08FC_2;
struct SP2B08FC_3;
struct SP2B08FC { PAD(0, 0x48); s32 unk48; };
struct SP2B08FC_1 { PAD(0, 0x14); void *unk14; };
struct SP2B08FC_4 { s32 unk0; };
struct SP2B08FC_2 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
};
struct SP2B08FC_3 { PAD(0, 0x14); void *unk14; };
extern s32 D_pvp_0064E580;
extern char D_pvp_0068C864[];
SP2B08FC *func_pvp_002B0394(void *, void *);
SP2B08FC_1 *func_pvp_003383FC(void *);
void func_pvp_003EB08C(void *);
s32 func_pvp_0049A690(void *, void *, void *);
void func_pvp_002B08FC(SP2B08FC_2 *self, SP2B08FC_3 *arg1) {
    SP2B08FC_4 local;
    local.unk0 = -1;
    self->unk2C = readLong();
    self->unk34 = readLong();
    self->unk38 = readLong();
    func_pvp_003EB08C(&local);
    s32 value;
    if (self->unk2C == 6) {
        SP2B08FC *value2 = func_pvp_002B0394(D_pvp_0068BF78, &local);
        s32 value3 = self->unk38;
        self->unk30 = value2;
        value2->unk48 = value3;
        value = self->unk2C;
    } else {
        s32 value4;
        if (local.unk0) {
            SP2B08FC_1 *value6 = func_pvp_003383FC(&local);
            s32 value5 = 0;
            if (value6) {
                value5 = func_pvp_0049A690(value6, value6->unk14, D_pvp_0068C864);
            }
            self->unk30 = (void *)value5;
            value4 = self->unk2C;
        } else {
            value4 = self->unk2C;
        }
        value = value4;
    }
    if (value != 6) {
        self->unk20 = 1;
        if (arg1) {
            func_pvp_0049A690(arg1, arg1->unk14, D_pvp_0068C864);
        }
        ((void (*)(void *, void *, s32))D_pvp_0064E580)(self, self->unk30, 0);
    }
}

extern s32 D_pvp_00705840;
s32 func_pvp_002B0B58(void) {
    return D_pvp_00705840;
}

struct SP2B0D04;
struct SP2B0D04 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002B0D04(SP2B0D04 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002B0D20(void) {
    return 1;
}

s32 func_pvp_002B0D28(void) {
    return 1;
}

void func_pvp_002B0D30(void) {
}

struct SP2B0D38;
struct SP2B0D38 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002B0D38(SP2B0D38 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002B0D44(void) {
    return 0;
}

void func_pvp_002B0D4C(void) {
}

s32 func_pvp_002B0D54(void) {
    return 0;
}

s32 func_pvp_002B0D5C(void) {
    return 0;
}

s32 func_pvp_002B0D64(void) {
    return 0;
}

s32 func_pvp_002B0D6C(void) {
    return 0;
}

s32 func_pvp_002B0D74(void) {
    return 0;
}

void func_pvp_002B0D7C(void) {
}

struct SP2B0D84;
struct SP2B0D84 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002B0D84(SP2B0D84 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2B0DE0;
struct SP2B0DE0 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_002B0DE0(SP2B0DE0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2B0E00_1;
struct SP2B0E00;
struct SP2B0E00_1 { PAD(0, 0x14); };
struct SP2B0E00 : Virtuals<SP2B0E00_1, 51> { virtual void v52(); };
void func_pvp_002B0E00(SP2B0E00 *self) {
    self->v52();
}

struct SP2B0E2C_1;
struct SP2B0E2C;
struct SP2B0E2C_1 { PAD(0, 0x14); };
struct SP2B0E2C : Virtuals<SP2B0E2C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002B0E2C(SP2B0E2C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2B0E5C_1;
struct SP2B0E5C;
struct SP2B0E5C_1 { PAD(0, 0x14); };
struct SP2B0E5C : Virtuals<SP2B0E5C_1, 62> { virtual void v63(s32); };
void func_pvp_002B0E5C(SP2B0E5C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002B0E88(void) {
    return 0;
}

f32 func_pvp_002B0E90(void) {
    return 1.0f;
}

s32 func_pvp_002B0E9C(void) {
    return 0;
}

s32 func_pvp_002B0EA4(void) {
    return 1;
}

s32 func_pvp_002B0EAC(void) {
    return 0;
}

f32 func_pvp_002B0EB4(void) {
    return 0.0f;
}

void func_pvp_002B0EBC(void) {
}

s32 func_pvp_002B0EC4(void) {
    return -1;
}

struct SP2B0ECC;
struct SP2B0ECC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002B0ECC(SP2B0ECC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_002B0EEC(void) {
    return 0.0f;
}

void func_pvp_002B0EF4(void) {
}

s32 func_pvp_002B0EFC(void) {
    return 0;
}

void func_pvp_002B0F04(void) {
}

struct SP2B0F0C;
struct SP2B0F0C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002B0F0C(SP2B0F0C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2B0F1C;
struct SP2B0F1C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002B0F1C(SP2B0F1C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2B0F30_2;
struct SP2B0F30_3;
struct SP2B0F30_4;
struct SP2B0F30_1;
struct SP2B0F30;
struct SP2B0F30_2 { PAD(0, 0x10); s32 unk10; };
struct SP2B0F30_3 { PAD(0, 0x14); };
struct SP2B0F30_4 : Virtuals<SP2B0F30_3, 35> { virtual s32 v36(); };
struct SP2B0F30_1 : SP2B0F30_4 { PAD(0x18, 0x50); SP2B0F30_2 *unk50; };
struct SP2B0F30 { PAD(0, 0x54); SP2B0F30_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002B0F30(SP2B0F30 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP2B0F88_2;
struct SP2B0F88_1;
struct SP2B0F88;
struct SP2B0F88_2 { PAD(0, 0x14); };
struct SP2B0F88_1 : Virtuals<SP2B0F88_2, 53> { virtual s32 v54(); };
struct SP2B0F88 { PAD(0, 0x54); SP2B0F88_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002B0F88(SP2B0F88 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2B1004;
struct SP2B1004 { PAD(0, 0x58); s32 unk58; };
void func_pvp_002B1004(SP2B1004 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP2B100C;
struct SP2B100C { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_002B100C(SP2B100C *self) {
    return self->unk86;
}

struct SP2B1014;
struct SP2B1014 { PAD(0, 0x86); s8 unk86; };
void func_pvp_002B1014(SP2B1014 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP2B101C;
struct SP2B101C { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002B101C(SP2B101C *self) {
    return self->unk54;
}

struct SP2B1024;
struct SP2B1024 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002B1024(SP2B1024 *self) {
    return self->unk54;
}

s32 func_pvp_002B102C(void) {
    return 1;
}

struct SP2B1034;
struct SP2B1034 { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_002B1034(SP2B1034 *self) {
    return self->unk90;
}

struct SP2B103C;
struct SP2B103C { PAD(0, 0x90); s8 unk90; };
void func_pvp_002B103C(SP2B103C *self) {
    self->unk90 = 1;
}

s32 func_pvp_002B1048(void) {
    return 0;
}

void func_pvp_00333F28(void *);
void func_pvp_002B10D8(void *self) {
    func_pvp_00333F28(self);
}

void func_pvp_0033405C(void);
void func_pvp_002B10F4(void) {
    func_pvp_0033405C();
}

struct SP2B11E4_2;
struct SP2B11E4_1;
struct SP2B11E4_4;
struct SP2B11E4_3;
struct SP2B11E4;
struct SP2B11E4_2 { PAD(0, 0x14); };
struct SP2B11E4_1 : Virtuals<SP2B11E4_2, 25> { virtual void v26(s32); };
struct SP2B11E4_4 { PAD(0, 0x14); };
struct SP2B11E4_3 : Virtuals<SP2B11E4_4, 25> { virtual void v26(s32); };
struct SP2B11E4 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x9C); SP2B11E4_1 *unk9C; SP2B11E4_3 *unkA0; };
void func_pvp_002B11E4(SP2B11E4 *self, s32 arg1) {
    self->unk9C->v26(-1);
    self->unkA0->v26(-1);
    self->unk2C = self->unk2C & -2;
}

struct SP2B1364_2;
struct SP2B1364_1;
struct SP2B1364_4;
struct SP2B1364_3;
struct SP2B1364;
struct SP2B1364_2 { PAD(0, 0x14); };
struct SP2B1364_1 : Virtuals<SP2B1364_2, 22> { virtual void v23(); };
struct SP2B1364_4 { PAD(0, 0x14); };
struct SP2B1364_3 : Virtuals<SP2B1364_4, 22> { virtual void v23(); };
struct SP2B1364 { PAD(0, 0x9C); SP2B1364_1 *unk9C; SP2B1364_3 *unkA0; };
void func_pvp_00334074(void *);
void func_pvp_002B1364(SP2B1364 *self) {
    self->unk9C->v23();
    self->unkA0->v23();
    func_pvp_00334074(self);
}

struct SP2B13C4_2;
struct SP2B13C4_1;
struct SP2B13C4_4;
struct SP2B13C4_3;
struct SP2B13C4;
struct SP2B13C4_2 { PAD(0, 0x14); };
struct SP2B13C4_1 : Virtuals<SP2B13C4_2, 23> { virtual void v24(); };
struct SP2B13C4_4 { PAD(0, 0x14); };
struct SP2B13C4_3 : Virtuals<SP2B13C4_4, 23> { virtual void v24(); };
struct SP2B13C4 { PAD(0, 0x9C); SP2B13C4_1 *unk9C; SP2B13C4_3 *unkA0; };
void func_pvp_003340C4(void *);
void func_pvp_002B13C4(SP2B13C4 *self) {
    self->unk9C->v24();
    self->unkA0->v24();
    func_pvp_003340C4(self);
}

void func_pvp_002B1470(void) {
}

s32 func_pvp_002B1478(void) {
    return 1;
}

struct SP2B1480_2;
struct SP2B1480_1;
struct SP2B1480;
struct SP2B1480_2 { PAD(0, 0x14); };
struct SP2B1480_1 : Virtuals<SP2B1480_2, 24> { virtual void v25(s32); };
struct SP2B1480 { PAD(0, 0xA0); SP2B1480_1 *unkA0; };
void func_pvp_002B1480(SP2B1480 *self) {
    self->unkA0->v25(-1);
}

struct SP2B14B4_2;
struct SP2B14B4_1;
struct SP2B14B4;
struct SP2B14B4_2 { PAD(0, 0x14); };
struct SP2B14B4_1 : Virtuals<SP2B14B4_2, 25> { virtual void v26(s32); };
struct SP2B14B4 { PAD(0, 0xA0); SP2B14B4_1 *unkA0; };
void func_pvp_002B14B4(SP2B14B4 *self) {
    self->unkA0->v26(-1);
}

void func_pvp_002B1554(s32 arg0) {
}

void func_pvp_002B155C(s32 arg0) {
}

void func_pvp_002B1640(void) {
}

void func_pvp_002B1AC4(void) {
}

extern char D_pvp_00616BD8[];
char *func_pvp_002B1F44(void) {
    return D_pvp_00616BD8;
}

struct SP2B1F50;
struct SP2B1F50 { f32 unk0; f32 unk4; f32 unk8; };
void func_pvp_002B1F50(SP2B1F50 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct SP2B22C0;
struct SP2B22C0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_002B22C0(SP2B22C0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2B2E50;
struct SP2B2E50 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_002B2E50(SP2B2E50 *self) {
    return self->unk30;
}

struct SP2B2E58;
struct SP2B2E58 { PAD(0, 0x40); s32 unk40; };
s32 func_pvp_002B2E58(SP2B2E58 *self) {
    return self->unk40;
}

struct SP2B2E60;
struct SP2B2E60 { PAD(0, 0x44); s32 unk44; };
s32 func_pvp_002B2E60(SP2B2E60 *self) {
    return self->unk44;
}

extern s32 D_pvp_00705850;
s32 func_pvp_002B2E68(void) {
    return D_pvp_00705850;
}

s32 func_pvp_002B3080(void) {
    return 1;
}

void func_pvp_002B3088(void) {
}

s32 func_pvp_002B3090(void) {
    return 0;
}

s32 func_pvp_002B3098(void) {
    return 0;
}

struct SP2B30A0;
struct SP2B30A0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002B30A0(SP2B30A0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2B30B0;
struct SP2B30B0 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002B30B0(SP2B30B0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2B30C4;
struct SP2B30C4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002B30C4(SP2B30C4 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002B30D0(void) {
    return 0;
}

s32 func_pvp_002B30D8(void) {
    return 0;
}

s32 func_pvp_002B30E0(void) {
    return 0;
}

s32 func_pvp_002B30E8(void) {
    return 0;
}

void func_pvp_002B30F0(void) {
}

struct SP2B30F8;
struct SP2B30F8 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002B30F8(SP2B30F8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_pvp_002B3154(void) {
    return 0;
}

s32 func_pvp_002B315C(void) {
    return -1;
}

s32 func_pvp_002B3164(void) {
    return 0;
}

void func_pvp_002B33DC(void) {
}

s32 func_pvp_002B3E3C(void) {
    return 1;
}

struct SP2B3E44;
struct SP2B3E44 { PAD(0, 0x59E); s8 unk59E; };
bool func_pvp_002B3E44(SP2B3E44 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct SP2B3E54;
struct SP2B3E54 { PAD(0, 0x59E); s8 unk59E; };
void func_pvp_002B3E54(SP2B3E54 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct SP2B3E78;
struct SP2B3E78 { PAD(0, 0x59E); s8 unk59E; };
bool func_pvp_002B3E78(SP2B3E78 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct SP2B3E88;
struct SP2B3E88 { PAD(0, 0x59E); s8 unk59E; };
void func_pvp_002B3E88(SP2B3E88 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct SP2B3EAC;
struct SP2B3EAC { PAD(0, 0x664); f32 unk664; };
void func_pvp_002B3EAC(SP2B3EAC *self, f32 f0) {
    self->unk664 = f0;
}

struct SP2B3F4C;
struct SP2B3F4C { PAD(0, 0x5D0); s32 unk5D0; };
s32 func_pvp_0038C444(void);
void *func_pvp_002B3F4C(SP2B3F4C *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_pvp_0038C444();
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

s32 func_pvp_002B3F80(s32 arg0) {
    return arg0 + 0x800;
}

struct SP2B3F88_1;
struct SP2B3F88;
struct SP2B3F88_1 { s32 unk0; };
struct SP2B3F88 { PAD(0, 0x5C4); SP2B3F88_1 unk5C4; };
s32 func_pvp_002B3F88(SP2B3F88 *self) {
    SP2B3F88_1 *value = &self->unk5C4;
    return value->unk0;
}

struct SP2B3F94;
struct SP2B3F94 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_pvp_002B3F94(SP2B3F94 *self) {
    return self->unk5C4;
}

s32 func_pvp_002B427C(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_pvp_002B4284(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_pvp_002B4294(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_pvp_002B429C(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_pvp_002B42A4(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_pvp_002B42AC(s32 arg0) {
    return arg0 + 0x60;
}

struct SP2B42B4;
struct SP2B42B4 { PAD(0, 0x594); s32 unk594; };
s32 func_pvp_002B42B4(SP2B42B4 *self) {
    return self->unk594;
}

struct SP2B42BC;
struct SP2B42BC { PAD(0, 0x594); s32 unk594; };
s32 func_pvp_002B42BC(SP2B42BC *self) {
    return self->unk594;
}

void func_pvp_00446140(void *);
void func_pvp_002B42C4(void *self) {
    func_pvp_00446140(self);
}

struct SP2B4610;
struct SP2B4610 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_pvp_002B4610(SP2B4610 *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct SP2B4820;
struct SP2B4820 { PAD(0, 8); u8 unk8; };
u8 func_pvp_002B4820(SP2B4820 *self) {
    return self->unk8;
}

struct SP2B4AA0_1;
struct SP2B4AA0;
struct SP2B4AA0_1 { PAD(0, 0x100); s8 unk100; };
struct SP2B4AA0 { PAD(0, 0x5D0); SP2B4AA0_1 *unk5D0; };
bool func_pvp_002B4AA0(SP2B4AA0 *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct SP2B4AD0;
struct SP2B4AD0 { PAD(0, 0x8CC); f32 unk8CC; };
void func_pvp_002B4AD0(SP2B4AD0 *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_pvp_002B4AD8(void) {
    return 0;
}

s32 func_pvp_002B4AE0(void) {
    return 0;
}

s32 func_pvp_002B4AE8(void) {
    return 0;
}

s32 func_pvp_002B4AF0(void) {
    return 0;
}

s32 func_pvp_002B4AF8(void) {
    return 0;
}

s32 func_pvp_002B4B00(void) {
    return 0;
}

s32 func_pvp_002B4B08(void) {
    return 0;
}

s32 func_pvp_002B4B10(void) {
    return 0;
}

void func_pvp_002B4B18(void) {
}

void func_pvp_002B4B20(void) {
}

void func_pvp_002B4B28(void) {
}

void func_pvp_002B4B30(void) {
}

void func_pvp_002B4B38(void) {
}

void func_pvp_002B4B40(void) {
}

void func_pvp_002B4B48(void) {
}

void func_pvp_002B4B50(void) {
}

extern char D_pvp_00616CCC[];
char *func_pvp_002B4B58(void) {
    return D_pvp_00616CCC;
}

void func_pvp_002B4B64(void) {
}

void func_pvp_002B4B6C(void) {
}

s32 func_pvp_002B4B74(void) {
    return 1;
}

struct SP2B4B84;
struct SP2B4B84 { PAD(0, 0x32); u16 unk32; };
bool func_pvp_002B4B84(SP2B4B84 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct SP2B4B94;
struct SP2B4B94 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_pvp_002B4B94(SP2B4B94 *self) {
    return self->unk3E4 == 3;
}

struct SP2B4BA4;
struct SP2B4BA4 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_pvp_002B4BA4(SP2B4BA4 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct SP2B4BB4;
struct SP2B4BB4 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_pvp_002B4BB4(SP2B4BB4 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct SP2B4BC4;
struct SP2B4BC4 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_pvp_002B4BC4(SP2B4BC4 *self) {
    return self->unk8E0 != 0;
}

s32 func_pvp_002B4C04(void) {
    return 1;
}

struct SP2B4C0C;
struct SP2B4C0C { PAD(0, 0x5A0); s8 unk5A0; };
bool func_pvp_002B4C0C(SP2B4C0C *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct SP2B4C1C;
struct SP2B4C1C { PAD(0, 0xA1C); s32 unkA1C; };
void func_pvp_002B4C1C(SP2B4C1C *self, s32 arg1) {
    self->unkA1C = arg1;
}

struct SP2B4C4C;
struct SP2B4C4C { PAD(0, 0x8C4); s8 unk8C4; };
bool func_pvp_002B4C4C(SP2B4C4C *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct SP2B4C5C;
struct SP2B4C5C {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    void *unk48;
    void *unk4C;
    PAD(0x50, 0x390);
    void *unk390;
    void *unk394;
    void *unk398;
    void *unk39C;
    void *unk3A0;
    PAD(0x3A4, 0x3A8);
    void *unk3A8;
    void *unk3AC;
    PAD(0x3B0, 0x3B4);
    void *unk3B4;
    void *unk3B8;
    PAD(0x3BC, 0x820);
    void *unk820;
    PAD(0x824, 0xAA4);
    s32 unkAA4;
    PAD(0xAA8, 0xAB0);
    u8 unkAB0;
};
extern char D_pvp_00616C9C[];
extern char D_pvp_006771BC[];
extern char D_pvp_00677B9C[];
extern char D_pvp_00677C14[];
extern char D_pvp_00677C84[];
extern char D_pvp_00677C9C[];
extern char D_pvp_00677E14[];
extern char D_pvp_00677E4C[];
extern char D_pvp_00677E64[];
extern char D_pvp_00677E94[];
extern char D_pvp_00677ECC[];
extern char D_pvp_00677F0C[];
extern char D_pvp_00677F4C[];
extern char D_pvp_00677F64[];
extern char D_pvp_0067ADE0[];
extern char D_pvp_0067B7D8[];
extern char D_pvp_0067B850[];
extern char D_pvp_0067B8C0[];
extern char D_pvp_0067B8D8[];
extern char D_pvp_0067BA50[];
extern char D_pvp_0067BA88[];
extern char D_pvp_0067BAA0[];
extern char D_pvp_0067BAD0[];
extern char D_pvp_0067BB08[];
extern char D_pvp_0067BB48[];
extern char D_pvp_0067BB88[];
extern char D_pvp_0067BBA0[];
void func_pvp_00024EF8(void *, s32);
void func_pvp_0011EEB0(void *, s32);
void func_pvp_003DCBD4(void *, s32);
void func_pvp_003DCC04(s32);
void func_pvp_002B4C5C(SP2B4C5C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0067ADE0;
        self->unk48 = D_pvp_0067B7D8;
        self->unk4C = D_pvp_0067B850;
        self->unk390 = D_pvp_0067B8C0;
        self->unk394 = D_pvp_0067B8D8;
        self->unk398 = D_pvp_0067BA50;
        self->unk39C = D_pvp_0067BA88;
        self->unk3A0 = D_pvp_0067BAA0;
        self->unk3A8 = D_pvp_0067BAD0;
        self->unk3AC = D_pvp_0067BB08;
        self->unk3B4 = D_pvp_0067BB48;
        self->unk3B8 = D_pvp_0067BB88;
        self->unk820 = D_pvp_0067BBA0;
        if (((char *)self + 0xAA4) && self->unkAB0) {
            func_pvp_003DCBD4(D_pvp_00616C9C, 0x15);
            func_pvp_003DCC04(self->unkAA4);
        }
        func_pvp_00024EF8((char *)self + 0xA38, 2);
        self->unk14 = D_pvp_006771BC;
        self->unk48 = D_pvp_00677B9C;
        self->unk4C = D_pvp_00677C14;
        self->unk390 = D_pvp_00677C84;
        self->unk394 = D_pvp_00677C9C;
        self->unk398 = D_pvp_00677E14;
        self->unk39C = D_pvp_00677E4C;
        self->unk3A0 = D_pvp_00677E64;
        self->unk3A8 = D_pvp_00677E94;
        self->unk3AC = D_pvp_00677ECC;
        self->unk3B4 = D_pvp_00677F0C;
        self->unk3B8 = D_pvp_00677F4C;
        self->unk820 = D_pvp_00677F64;
        func_pvp_0011EEB0(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_002B4E20(void) {
    return 1;
}

void func_pvp_002B4E28(void) {
}

struct SP2B4E30;
struct SP2B4E30 { PAD(0, 0x32); s16 unk32; PAD(0x34, 0x47C); s8 unk47C; };
void func_pvp_002B4E30(SP2B4E30 *self) {
    self->unk32 = 2;
    self->unk47C = 1;
}

extern char D_pvp_00616E40[];
char *func_pvp_002B5818(void) {
    return D_pvp_00616E40;
}

struct SP2B5824;
struct SP2B5824 { f32 unk0; f32 unk4; f32 unk8; };
void func_pvp_002B5824(SP2B5824 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct SP2B5A54;
struct SP2B5A54 { void *unk0; };
extern s32 D_pvp_006679B4;
extern char D_pvp_006B83C4[];
void func_pvp_002B5A54(SP2B5A54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B83C4;
        D_pvp_006679B4 = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2B5A90;
struct SP2B5A90 { s8 unk0; PAD(1, 0x20); s8 unk20; s8 unk21; };
SP2B5A90 *func_pvp_002B5A90(SP2B5A90 *self) {
    self->unk20 = 0;
    self->unk0 = 0;
    self->unk21 = 0;
    return self;
}

struct SP2B5AA4;
struct SP2B5AA4 {
    PAD(0, 0xBC);
    s8 unkBC;
    PAD(0xBD, 0xDE);
    s8 unkDE;
    PAD(0xDF, 0x100);
    s8 unk100;
    PAD(0x101, 0x122);
    s8 unk122;
    PAD(0x123, 0x144);
    s8 unk144;
    PAD(0x145, 0x1CC);
    s8 unk1CC;
    PAD(0x1CD, 0x1EE);
    s8 unk1EE;
    PAD(0x1EF, 0x210);
    s8 unk210;
    PAD(0x211, 0x232);
    s8 unk232;
};
extern char D_pvp_00616EB0[];
extern char D_pvp_00616EBC[];
extern char D_pvp_00616EC8[];
extern char D_pvp_00616ED4[];
extern char D_pvp_00616EE0[];
extern char D_pvp_00616EEC[];
extern char D_pvp_00616EF8[];
extern char D_pvp_00616F04[];
extern char D_pvp_00616F10[];
void func_pvp_0044CE70(void *, void *, s32);
void func_pvp_002B5AA4(SP2B5AA4 *self) {
    func_pvp_0044CE70((char *)self + 0x9C, D_pvp_00616EB0, 0x1F);
    self->unkBC = 1;
    func_pvp_0044CE70((char *)self + 190, D_pvp_00616EBC, 0x1F);
    self->unkDE = 1;
    func_pvp_0044CE70((char *)self + 0xE0, D_pvp_00616EC8, 0x1F);
    self->unk100 = 1;
    func_pvp_0044CE70((char *)self + 0x1AC, D_pvp_00616ED4, 0x1F);
    self->unk1CC = 1;
    func_pvp_0044CE70((char *)self + 0x102, D_pvp_00616EE0, 0x1F);
    self->unk122 = 1;
    func_pvp_0044CE70((char *)self + 0x1CE, D_pvp_00616EEC, 0x1F);
    self->unk1EE = 1;
    func_pvp_0044CE70((char *)self + 0x124, D_pvp_00616EF8, 0x1F);
    self->unk144 = 1;
    func_pvp_0044CE70((char *)self + 0x1F0, D_pvp_00616F04, 0x1F);
    self->unk210 = 1;
    func_pvp_0044CE70((char *)self + 530, D_pvp_00616F10, 0x1F);
    self->unk232 = 1;
}

struct SP2B5D84_1;
struct SP2B5D84;
struct SP2B5D84_3;
struct SP2B5D84_2;
struct SP2B5D84_1 { PAD(0, 0x2C); s32 unk2C; };
struct SP2B5D84 { PAD(0, 0x108); SP2B5D84_1 *unk108; };
struct SP2B5D84_3 { char unk0[4]; };
struct SP2B5D84_2 : Virtuals<void, 2> { virtual void v3(); };
extern SP2B5D84 D_pvp_006D5320;
void func_pvp_00006A48(s32);
void func_pvp_001CC798(void *);
void func_pvp_004B85D8(void *);
void func_pvp_004B8634(void *, s32);
void func_pvp_004B8708(s32, s32);
void func_pvp_002B5D84(SP2B5D84_2 *self) {
    SP2B5D84_3 local;
    func_pvp_001CC798(D_pvp_006D5320.unk108);
    func_pvp_004B85D8(&local);
    func_pvp_004B8708(1, 0x400);
    func_pvp_00006A48(3);
    self->v3();
    func_pvp_004B8634(&local, 2);
}

struct SP2B74A8;
struct SP2B74A8 { PAD(0, 0x80); s32 unk80; s32 unk84; };
s32 func_pvp_0006B25C(void);
s32 func_pvp_002B74A8(SP2B74A8 *self) {
    s32 result;
    if (func_pvp_0006B25C() == 3) {
        result = self->unk84;
    } else {
        result = self->unk80;
    }
    return result;
}

struct SP2B9064;
struct SP2B9064 { PAD(0, 0x28); void *unk28; };
void func_pvp_002B9064(SP2B9064 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern s32 D_pvp_00705854;
s32 func_pvp_002BA50C(void) {
    return D_pvp_00705854;
}

struct SP2BAD28;
struct SP2BAD28 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_002BAD28(SP2BAD28 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_002BAD44(void) {
    return 1;
}

s32 func_pvp_002BAD4C(void) {
    return 1;
}

void func_pvp_002BAD54(void) {
}

struct SP2BAD5C;
struct SP2BAD5C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002BAD5C(SP2BAD5C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002BAD68(void) {
    return 0;
}

void func_pvp_002BAD70(void) {
}

s32 func_pvp_002BAD78(void) {
    return 0;
}

s32 func_pvp_002BAD80(void) {
    return 0;
}

s32 func_pvp_002BAD88(void) {
    return 0;
}

s32 func_pvp_002BAD90(void) {
    return 0;
}

s32 func_pvp_002BAD98(void) {
    return 0;
}

void func_pvp_002BADA0(void) {
}

struct SP2BADA8;
struct SP2BADA8 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002BADA8(SP2BADA8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP2BAE04;
struct SP2BAE04 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_002BAE04(SP2BAE04 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP2BAE24_1;
struct SP2BAE24;
struct SP2BAE24_1 { PAD(0, 0x14); };
struct SP2BAE24 : Virtuals<SP2BAE24_1, 51> { virtual void v52(); };
void func_pvp_002BAE24(SP2BAE24 *self) {
    self->v52();
}

struct SP2BAE50_1;
struct SP2BAE50;
struct SP2BAE50_1 { PAD(0, 0x14); };
struct SP2BAE50 : Virtuals<SP2BAE50_1, 55> { virtual void v56(s32, s32); };
void func_pvp_002BAE50(SP2BAE50 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2BAE80_1;
struct SP2BAE80;
struct SP2BAE80_1 { PAD(0, 0x14); };
struct SP2BAE80 : Virtuals<SP2BAE80_1, 62> { virtual void v63(s32); };
void func_pvp_002BAE80(SP2BAE80 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002BAEAC(void) {
    return 0;
}

f32 func_pvp_002BAEB4(void) {
    return 1.0f;
}

s32 func_pvp_002BAEC0(void) {
    return 0;
}

s32 func_pvp_002BAEC8(void) {
    return 1;
}

s32 func_pvp_002BAED0(void) {
    return 0;
}

f32 func_pvp_002BAED8(void) {
    return 0.0f;
}

void func_pvp_002BAEE0(void) {
}

s32 func_pvp_002BAEE8(void) {
    return -1;
}

struct SP2BAEF0;
struct SP2BAEF0 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_002BAEF0(SP2BAEF0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_pvp_002BAF10(void) {
    return 0.0f;
}

void func_pvp_002BAF18(void) {
}

s32 func_pvp_002BAF20(void) {
    return 0;
}

void func_pvp_002BAF28(void) {
}

extern char D_pvp_006171CC[];
char *func_pvp_002BAF30(void) {
    return D_pvp_006171CC;
}

struct SP2BAF3C;
struct SP2BAF3C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002BAF3C(SP2BAF3C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2BAF4C;
struct SP2BAF4C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002BAF4C(SP2BAF4C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2BAF60_2;
struct SP2BAF60_3;
struct SP2BAF60_4;
struct SP2BAF60_1;
struct SP2BAF60;
struct SP2BAF60_2 { PAD(0, 0x10); s32 unk10; };
struct SP2BAF60_3 { PAD(0, 0x14); };
struct SP2BAF60_4 : Virtuals<SP2BAF60_3, 35> { virtual s32 v36(); };
struct SP2BAF60_1 : SP2BAF60_4 { PAD(0x18, 0x50); SP2BAF60_2 *unk50; };
struct SP2BAF60 { PAD(0, 0x54); SP2BAF60_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002BAF60(SP2BAF60 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct SP2BAFB8_2;
struct SP2BAFB8_1;
struct SP2BAFB8;
struct SP2BAFB8_2 { PAD(0, 0x14); };
struct SP2BAFB8_1 : Virtuals<SP2BAFB8_2, 53> { virtual s32 v54(); };
struct SP2BAFB8 { PAD(0, 0x54); SP2BAFB8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002BAFB8(SP2BAFB8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2BB034;
struct SP2BB034 { PAD(0, 0x58); s32 unk58; };
void func_pvp_002BB034(SP2BB034 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP2BB03C;
struct SP2BB03C { PAD(0, 0x86); s8 unk86; };
s8 func_pvp_002BB03C(SP2BB03C *self) {
    return self->unk86;
}

struct SP2BB044;
struct SP2BB044 { PAD(0, 0x86); s8 unk86; };
void func_pvp_002BB044(SP2BB044 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP2BB04C;
struct SP2BB04C { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002BB04C(SP2BB04C *self) {
    return self->unk54;
}

struct SP2BB054;
struct SP2BB054 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002BB054(SP2BB054 *self) {
    return self->unk54;
}

s32 func_pvp_002BB05C(void) {
    return 1;
}

struct SP2BB064;
struct SP2BB064 { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_002BB064(SP2BB064 *self) {
    return self->unk90;
}

struct SP2BB06C;
struct SP2BB06C { PAD(0, 0x90); s8 unk90; };
void func_pvp_002BB06C(SP2BB06C *self) {
    self->unk90 = 1;
}

s32 func_pvp_002BB078(void) {
    return 0;
}

struct SP2BB080;
struct SP2BB080 { PAD(0, 0xF8); s32 unkF8; };
s32 func_pvp_002BB080(SP2BB080 *self) {
    return self->unkF8;
}

void func_pvp_002BB088(void) {
}

void func_pvp_002BB090(void) {
}

struct SP2BB098;
struct SP2BB098 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x8C);
    s32 unk8C;
    PAD(0x90, 0x190);
    f32 unk190;
};
extern char D_pvp_0068DBF4[];
void func_pvp_0029C2F8(void *, void *, s32, void *);
SP2BB098 *func_pvp_002BB098(SP2BB098 *self, void *arg1, s32 arg2, void *arg3) {
    func_pvp_0029C2F8(self, arg1, arg2, arg3);
    self->unk14 = D_pvp_0068DBF4;
    self->unk8C = 6;
    self->unk190 = 0.0f;
    return self;
}

extern char D_pvp_006171E0[];
void func_pvp_0010CE78(void *, void *, void *, s32, s32, s32, s32, s32);
void func_pvp_0029AA08(void *, s32);
s32 func_pvp_0031BEB8(void);
void func_pvp_0033430C(void *, s32, s32);
void func_pvp_002BB36C(void *self, s32 arg1) {
    func_pvp_0029AA08(self, arg1);
    func_pvp_0033430C(self, 1, 1);
    if (func_pvp_0031BEB8()) {
        func_pvp_0010CE78(self, D_pvp_006171E0, 0, -1, 4, 4, 0, 0);
    }
}

struct SP2BB434;
struct SP2BB434 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
extern char D_pvp_0068DBAC[];
extern char D_pvp_00705828[];
void func_pvp_00073938(void *, void *);
SP2BB434 *func_pvp_002BB434(SP2BB434 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_pvp_00073938(self, D_pvp_00705828);
    self->unk28 = D_pvp_0068DBAC;
    self->unk1C = 80;
    self->unk38 = arg1;
    self->unk30 = arg2;
    self->unk34 = arg3;
    return self;
}

struct SP2BB698;
struct SP2BB698 { PAD(0, 0x30); void *unk30; void *unk34; s32 unk38; };
void func_pvp_003EB1C0(void *);
void func_pvp_002BB698(SP2BB698 *self) {
    writeLong(self->unk38);
    func_pvp_003EB1C0(self->unk30);
    func_pvp_003EB1C0(self->unk34);
}

struct SP2BB780_1;
struct SP2BB780;
struct SP2BB780_1 { PAD(0, 0x14); void *unk14; };
struct SP2BB780 { PAD(0, 0x30); SP2BB780_1 *unk30; PAD(0x34, 0x38); s32 unk38; };
extern char D_pvp_0067E7F8[];
void func_pvp_00073A54(void *, s32);
void func_pvp_001F1B00(void *, s32);
void func_pvp_003EB10C(void *);
void func_pvp_002BB780(SP2BB780 *self, s32 arg1) {
    self->unk38 = readLong();
    func_pvp_003EB10C((char *)self + 0x30);
    func_pvp_003EB10C((char *)self + 0x34);
    SP2BB780_1 *value2 = self->unk30;
    s32 value = 0;
    if (value2) {
        value = func_pvp_0049A690(value2, value2->unk14, D_pvp_0067E7F8);
    }
    if (value) {
        func_pvp_001F1B00((void *)value, 1);
    }
    func_pvp_00073A54(self, arg1);
}

struct SP2BB878;
struct SP2BB878 { PAD(0, 0x38); s32 unk38; };
s32 func_pvp_002BB878(SP2BB878 *self) {
    return self->unk38;
}

struct SP2BB880;
struct SP2BB880 { PAD(0, 0x34); s32 unk34; };
s32 func_pvp_002BB880(SP2BB880 *self) {
    return self->unk34;
}

struct SP2BB888;
struct SP2BB888 { PAD(0, 0x30); s32 unk30; };
s32 func_pvp_002BB888(SP2BB888 *self) {
    return self->unk30;
}

extern s32 D_pvp_0070585C;
s32 func_pvp_002BB890(void) {
    return D_pvp_0070585C;
}

}
