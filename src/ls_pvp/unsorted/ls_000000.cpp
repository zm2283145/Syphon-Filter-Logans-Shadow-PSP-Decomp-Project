/* Functions between 0x000000 and 0x010000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005F3F40[];
char *func_pvp_000008E4(void) {
    return D_pvp_005F3F40;
}

struct SP8F0;
struct SP8F0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_000008F0(SP8F0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP94C;
struct SP94C { PAD(0, 0x2C); u8 unk2C; };
void func_pvp_0000094C(SP94C *self) {
    writeByte(self->unk2C);
}

struct SP978;
struct SP978 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
extern s32 D_pvp_0064E580;
void func_pvp_00000978(SP978 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    if (arg1) {
        self->unk20 = 1;
        ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 1);
    }
}

void func_pvp_003E6908(void *);
void func_pvp_00464AE0(s32, s32, void *, s32, s32, s32);
void func_pvp_00002308(s32 arg0, void *arg1) {
    func_pvp_00464AE0(arg0 + 0x84, 0x10, arg1, 0, 0, 0);
    func_pvp_003E6908((void *)(arg0 + 0x84));
}

struct SP2604_1;
struct SP2604;
struct SP2604_1 { PAD(0, 0x8E4); void *unk8E4; };
struct SP2604 { PAD(0, 0x108); void *unk108; };
extern char D_pvp_005F41CC[];
extern s32 D_pvp_00663AE8;
extern SP2604 D_pvp_006D5320;
void func_pvp_0000257C(s32 arg0);
s32 func_pvp_0006B25C(void);
s32 func_pvp_0006B388(void);
SP2604_1 *func_pvp_001CC798(void *);
void func_pvp_0024C968(void *);
s32 func_pvp_003C2870(s32, void *, s32);
void func_pvp_00002604(s32 arg0) {
    if (!func_pvp_0006B25C()) {
        if (!func_pvp_0006B388()) {
            if (!func_pvp_003C2870(D_pvp_00663AE8, D_pvp_005F41CC, 0)) {
                func_pvp_0024C968(func_pvp_001CC798(D_pvp_006D5320.unk108)->unk8E4);
            }
        }
    }
    func_pvp_0000257C(arg0);
}

extern s32 D_pvp_0065E8CC;
void func_pvp_00453EAC(void);
s32 func_pvp_00004220(void) {
    func_pvp_00453EAC();
    return D_pvp_0065E8CC;
}

extern char D_pvp_0063E4F0[];
extern char D_pvp_0063E588[];
void func_pvp_0000239C(void *);
void func_pvp_0049A134(void *);
void func_pvp_00004244(void) {
    func_pvp_0000239C(D_pvp_0063E4F0);
    func_pvp_0049A134(D_pvp_0063E588);
}

struct SP4568;
struct SP4568 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00004568(SP4568 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP4578;
struct SP4578 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00004578(SP4578 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP458C;
struct SP458C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0000458C(SP458C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00004598(void) {
    return 0;
}

void func_pvp_000045A0(void) {
}

s32 func_pvp_000045B0(void) {
    return 0;
}

void func_pvp_000045E0(void) {
}

struct SP45E8;
struct SP45E8 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_000045E8(SP45E8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP4644;
struct SP4644 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_00004644(SP4644 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP4664_1;
struct SP4664;
struct SP4664_1 { PAD(0, 0x14); };
struct SP4664 : Virtuals<SP4664_1, 51> { virtual void v52(); };
void func_pvp_00004664(SP4664 *self) {
    self->v52();
}

s32 func_pvp_00004690(void) {
    return 0;
}

struct SP4698_1;
struct SP4698;
struct SP4698_1 { PAD(0, 0x14); };
struct SP4698 : Virtuals<SP4698_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00004698(SP4698 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP46C8_1;
struct SP46C8;
struct SP46C8_1 { PAD(0, 0x14); };
struct SP46C8 : Virtuals<SP46C8_1, 62> { virtual void v63(s32); };
void func_pvp_000046C8(SP46C8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_000046F4(void) {
    return 0;
}

s32 func_pvp_000046FC(void) {
    return 0;
}

f32 func_pvp_00004704(void) {
    return 1.0f;
}

s32 func_pvp_00004710(void) {
    return 0;
}

s32 func_pvp_00004718(void) {
    return 1;
}

s32 func_pvp_00004720(void) {
    return 0;
}

f32 func_pvp_00004728(void) {
    return 0.0f;
}

void func_pvp_00004730(void) {
}

s32 func_pvp_00004738(void) {
    return -1;
}

struct SP4748;
struct SP4748 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00004748(SP4748 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_pvp_000049B8(void) {
}

struct SP61B0;
struct SP61B0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_000061B0(SP61B0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_000061CC(void) {
    return 1;
}

void func_pvp_000061D4(void) {
}

void func_pvp_000061DC(void) {
}

s32 func_pvp_000061E4(void) {
    return 1;
}

void func_pvp_000061EC(void) {
}

s32 func_pvp_000061F4(void) {
    return 0;
}

s32 func_pvp_000061FC(void) {
    return 0;
}

struct SP6204;
struct SP6204 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00006204(SP6204 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP6214;
struct SP6214 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00006214(SP6214 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP6228;
struct SP6228 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00006228(SP6228 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00006234(void) {
    return 0;
}

void func_pvp_0000623C(void) {
}

s32 func_pvp_00006244(void) {
    return 0;
}

s32 func_pvp_0000624C(void) {
    return 0;
}

s32 func_pvp_00006254(void) {
    return 0;
}

s32 func_pvp_0000625C(void) {
    return 0;
}

s32 func_pvp_00006264(void) {
    return 0;
}

s32 func_pvp_0000626C(void) {
    return 0;
}

s32 func_pvp_00006274(void) {
    return 0;
}

void func_pvp_0000627C(void) {
}

struct SP6284;
struct SP6284 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_00006284(SP6284 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP6F0C_2;
struct SP6F0C_3;
struct SP6F0C_1;
struct SP6F0C;
struct SP6F0C_4;
struct SP6F0C_2 { PAD(0, 0x14); };
struct SP6F0C_3 : Virtuals<SP6F0C_2, 25> { virtual void v26(s32); };
struct SP6F0C_1 : SP6F0C_3 { PAD(0x18, 0x2C); s32 unk2C; };
struct SP6F0C { PAD(0, 0x11C); SP6F0C_1 *unk11C; };
struct SP6F0C_4 { PAD(0, 0x140); f32 unk140; };
void func_pvp_00006E98(SP6F0C *self);
void func_pvp_00006F0C(SP6F0C_4 *self) {
    self->unk140 = 0.0f;
    func_pvp_00006E98((SP6F0C *)self);
}

struct SPE270;
struct SPE270_1;
struct SPE270 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; s32 unk30; };
struct SPE270_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
extern char D_pvp_00664408[];
extern char D_pvp_006D6BF8[];
void func_pvp_0000D434(SPE270 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_0000E270(s32 arg0) {
    SPE270_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D6BF8);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00664408;
    func_pvp_003EB6EC(&local);
    func_pvp_0000D434((SPE270 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SPE2E0;
struct SPE2E0_1;
struct SPE2E0 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; s32 unk30; };
struct SPE2E0_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
extern char D_pvp_00664440[];
extern char D_pvp_006D6C00[];
void func_pvp_0000D844(SPE2E0 *self, s32 arg1);
void func_pvp_0000E2E0(s32 arg0) {
    SPE2E0_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D6C00);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00664440;
    func_pvp_003EB6EC(&local);
    func_pvp_0000D844((SPE2E0 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
