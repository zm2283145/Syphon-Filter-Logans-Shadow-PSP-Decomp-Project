/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP114690;
struct SP114690_2;
struct SP114690_1;
struct SP114690 { PAD(0, 0x14); void *unk14; };
struct SP114690_2 { PAD(0, 0x174); u8 unk174; };
struct SP114690_1 { PAD(0, 0x5D0); SP114690_2 *unk5D0; };
extern char D_pvp_0068E640[];
SP114690 *func_pvp_00311668(void *);
s32 func_pvp_0049A690(void *, void *, void *);
s32 func_pvp_00114690(SP114690_1 *self) {
    if (self->unk5D0 && self->unk5D0->unk174) {
        SP114690 *value = func_pvp_00311668((char *)self->unk5D0 + 400);
        s32 result = 0;
        if (value) {
            result = func_pvp_0049A690(value, value->unk14, D_pvp_0068E640);
        }
        if (!result) {
            return 0;
        }
        return result;
    }
    return 0;
}

struct SP1146F0;
struct SP1146F0 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_pvp_001146F0(SP1146F0 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct SP114790_2;
struct SP114790_1;
struct SP114790;
struct SP114790_2 { PAD(0, 0xC24); };
struct SP114790_1 : Virtuals<SP114790_2, 3> { virtual void v4(); };
struct SP114790 {
    PAD(0, 0x254);
    f32 unk254;
    PAD(0x258, 0x2FC);
    f32 unk2FC;
    PAD(0x300, 0x380);
    SP114790_1 *unk380;
    f32 unk384;
};
extern void *D_pvp_00663DF0;
void func_pvp_00114248(void *);
void func_pvp_0022258C(void *, void *);
void func_pvp_0035EB38(void *);
void func_pvp_00114790(SP114790 *self) {
    self->unk380->v4();
    func_pvp_0022258C(D_pvp_00663DF0, self);
    func_pvp_0035EB38(self);
    func_pvp_00114248(self);
    self->unk384 = -1.0f;
    self->unk254 = -1.0f;
    self->unk2FC = -1.0f;
}

struct SP114800_3;
struct SP114800_2;
struct SP114800_1;
struct SP114800;
struct SP114800_3 { PAD(0, 0x14); };
struct SP114800_2 : Virtuals<SP114800_3, 24> { virtual void v25(s32); };
struct SP114800_1 { PAD(0, 0x2C); SP114800_2 *unk2C; };
struct SP114800 { PAD(0, 0x40); SP114800_1 *unk40; };
void func_pvp_00114800(SP114800 *self) {
    self->unk40->unk2C->v25(-1);
}

struct SP114838_1;
struct SP114838;
struct SP114838_1 { PAD(0, 0x14); };
struct SP114838 : Virtuals<SP114838_1, 23> { virtual void v24(); };
void func_pvp_00114838(SP114838 *self, s32 arg1) {
    if (arg1 < 0) {
        self->v24();
    }
}

struct SP114980_1;
struct SP114980;
struct SP114980_1 { PAD(0, 0x100); s8 unk100; };
struct SP114980 { PAD(0, 0x5D0); SP114980_1 *unk5D0; };
bool func_pvp_00114980(SP114980 *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct SP1149B0;
struct SP1149B0 { PAD(0, 0x8CC); f32 unk8CC; };
void func_pvp_001149B0(SP1149B0 *self, f32 f0) {
    self->unk8CC = f0;
}

struct SP114DB8_2;
struct SP114DB8_1;
struct SP114DB8;
struct SP114DB8_2 { PAD(0, 0x14); };
struct SP114DB8_1 : Virtuals<SP114DB8_2, 60> { virtual void v61(); };
struct SP114DB8 { PAD(0, 0x8E0); SP114DB8_1 *unk8E0; };
void func_pvp_0038262C(void *);
void func_pvp_00114DB8(SP114DB8 *self) {
    SP114DB8_1 *value = self->unk8E0;
    if (value) {
        value->v61();
    } else {
        func_pvp_0038262C(self);
    }
}

struct SP114E00_1;
struct SP114E00_2;
struct SP114E00;
struct SP114E00_1 {
    PAD(0, 0x100);
    s8 unk100;
    PAD(0x101, 0x3D2);
    u8 unk3D2;
    bool isSet() { return (unk100 & 0x10) != 0; }
};
struct SP114E00_2 { PAD(0, 0xD); s8 unkD; };
struct SP114E00 {
    PAD(0, 0x240);
    s32 unk240[0x45];
    f32 unk354;
    PAD(0x358, 0x5D0);
    SP114E00_1 *unk5D0;
    PAD(0x5D4, 0x664);
    f32 unk664;
    PAD(0x668, 0xA10);
    SP114E00_2 *unkA10;
};
s32 func_pvp_00114E00(SP114E00 *self) {
    return self->unkA10->unkD & 1;
}

s32 func_pvp_00115F48(s32 arg0) {
    return arg0;
}

struct SP115F50;
struct SP115F50 { PAD(0, 0x32); u16 unk32; };
bool func_pvp_00115F50(SP115F50 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct SP115F60;
struct SP115F60 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_pvp_00115F60(SP115F60 *self) {
    return self->unk3E4 == 3;
}

struct SP115F70;
struct SP115F70 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_pvp_00115F70(SP115F70 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct SP115F80;
struct SP115F80 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_pvp_00115F80(SP115F80 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct SP115F90;
struct SP115F90 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_pvp_00115F90(SP115F90 *self) {
    return self->unk8E0 != 0;
}

struct SP11612C_1;
struct SP11612C;
struct SP11612C_1 { PAD(0, 0x14); };
struct SP11612C : Virtuals<SP11612C_1, 14> { virtual void v15(s32); };
extern void *D_pvp_00669184;
s32 func_pvp_003D3868(void *, void *);
void func_pvp_0011612C(SP11612C *self, void *arg1) {
    s32 value = func_pvp_003D3868(D_pvp_00669184, arg1);
    if (value) {
        self->v15(value);
    }
}

s32 func_pvp_0011A024(void) {
    return 1;
}

struct SP11A02C_1;
struct SP11A02C;
struct SP11A02C_1 { PAD(0, 0x63); s8 unk63; };
struct SP11A02C { PAD(0, 0xA18); SP11A02C_1 *unkA18; };
void func_pvp_0011A02C(SP11A02C *self, u8 arg1) {
    if (self->unkA18) {
        self->unkA18->unk63 = arg1 & 0xFF;
    }
}

struct SP11A048_1;
struct SP11A048;
struct SP11A048_1 { PAD(0, 0x63); u8 unk63; };
struct SP11A048 { PAD(0, 0xA18); SP11A048_1 *unkA18; };
u8 func_pvp_0011A048(SP11A048 *self) {
    if (self->unkA18) {
        return self->unkA18->unk63;
    }
    return 0;
}

struct SP11A068_1;
struct SP11A068;
struct SP11A068_1 { PAD(0, 0x60); u16 unk60; };
struct SP11A068 { PAD(0, 0xA18); SP11A068_1 *unkA18; };
bool func_pvp_0011A068(SP11A068 *self) {
    if (self->unkA18) {
        return (self->unkA18->unk60 & 0x100) != 0;
    }
    return 0;
}

s32 func_pvp_0011A284(void) {
    return 1;
}

void func_pvp_0011A28C(s32 arg0, s32 arg1) {
}

struct SP11A39C;
struct SP11A39C { PAD(0, 0x5A0); s8 unk5A0; };
bool func_pvp_0011A39C(SP11A39C *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct SP11A4EC;
struct SP11A4EC { PAD(0, 0xA18); s32 unkA18; s32 unkA1C; };
void func_pvp_0017D620(s32, void *);
void func_pvp_0018B194(s32, void *);
s32 func_pvp_0031BF88(s32);
void func_pvp_0011A4EC(SP11A4EC *self) {
    if (!self->unkA18 && self->unkA1C != -1) {
        s32 value = func_pvp_0031BF88(self->unkA1C);
        self->unkA18 = value;
        func_pvp_0017D620(value + 0x30, self);
        func_pvp_0018B194(self->unkA18, self);
    }
}

struct SP11A548;
struct SP11A548 { PAD(0, 0xA18); s32 unkA18; };
s32 func_pvp_0011A548(SP11A548 *self) {
    s32 result = 0;
    if (self->unkA18) {
        result = self->unkA18 + 0x30;
    }
    return result;
}

struct SP11A6B8;
struct SP11A6B8 { PAD(0, 0xA18); s32 unkA18; };
s32 func_pvp_0011A6B8(SP11A6B8 *self) {
    return self->unkA18;
}

void func_pvp_0011A6C0(void) {
}

struct SP11A6C8;
struct SP11A6C8 { PAD(0, 0x24); s32 unk24; };
void *func_pvp_003E40BC(void);
void *func_pvp_003E667C(void *);
SP11A6C8 *func_pvp_003F1820(void *, void *);
s32 func_pvp_0011A6C8(void *self) {
    void *value = func_pvp_003E40BC();
    void *value2 = func_pvp_003E667C(value);
    SP11A6C8 *value3 = func_pvp_003F1820(value2, self);
    if (value3) {
        return value3->unk24;
    }
    return 0;
}

struct SP11AA20;
struct SP11AA20 { PAD(0, 0x8E4); void *unk8E4; };
void func_pvp_002495FC(void *, s32, s32, s32, s32);
void func_pvp_0011AA20(SP11AA20 *self, s32 arg1) {
    if (arg1 < 0x18) {
        func_pvp_002495FC(self->unk8E4, arg1, 0, 0, 0);
    }
}

void func_pvp_0036C9E0(void *, s32, s32, s32);
void func_pvp_0011AE6C(void *self, s32 arg1, u8 arg2, u8 arg3) {
    func_pvp_0036C9E0(self, arg1, arg2, arg3);
}

void func_pvp_00363484(void *);
void func_pvp_0011AFA8(void *self) {
    func_pvp_00363484(self);
}

struct SP11B05C_1;
struct SP11B05C;
struct SP11B05C_1 : Virtuals<void, 15> { virtual void v16(); };
struct SP11B05C { PAD(0, 0x8E4); SP11B05C_1 *unk8E4; };
void func_pvp_000670C8(void *);
void func_pvp_0011B05C(SP11B05C *self) {
    func_pvp_000670C8(self);
    self->unk8E4->v16();
}

void func_pvp_0011A718(void *);
void func_pvp_0011B27C(void *self) {
    func_pvp_0011A718(self);
}

void func_pvp_0011A72C(void *);
void func_pvp_0011B298(void *self) {
    func_pvp_0011A72C(self);
}

struct SP11B2B4_1;
struct SP11B2B4;
struct SP11B2B4_1 { PAD(0, 0x62); s8 unk62; };
struct SP11B2B4 { PAD(0, 8); u8 unk8; PAD(9, 0xA18); SP11B2B4_1 *unkA18; };
s32 func_pvp_0031BD94(void);
void func_pvp_0011B2B4(SP11B2B4 *self, u8 arg1) {
    if (func_pvp_0031BD94() && self->unkA18 && self->unk8) {
        self->unkA18->unk62 = arg1 & 0xFF;
    }
}

struct SP11B380;
struct SP11B380 { PAD(0, 0x8E4); s32 unk8E4; };
s32 func_pvp_0011B380(SP11B380 *self) {
    return self->unk8E4;
}

struct SP11B388;
struct SP11B388 { PAD(0, 0x8E4); s32 unk8E4; };
s32 func_pvp_0011B388(SP11B388 *self) {
    return self->unk8E4;
}

void func_pvp_0011B390(void) {
}

void func_pvp_0011B428(void) {
}

void func_pvp_00366818(void *);
void func_pvp_0011B9BC(void *self) {
    func_pvp_00366818(self);
}

}
