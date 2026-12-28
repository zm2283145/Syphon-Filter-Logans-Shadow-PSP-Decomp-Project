/* Functions between 0x260000 and 0x270000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP261064;
struct SP261064_1;
struct SP261064 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x34); s32 unk34; };
struct SP261064_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
extern char D_pvp_00684E24[];
extern char D_pvp_006961F4[];
extern char D_pvp_007057EC[];
void func_pvp_00260EB4(SP261064 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_00261064(s32 arg0) {
    SP261064_1 local;
    func_pvp_003DD6AC(&local, D_pvp_007057EC);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00684E24;
    func_pvp_003EB6EC(&local);
    func_pvp_00260EB4((SP261064 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

extern f32 D_pvp_0064C770;
void func_pvp_00262234(void) {
    D_pvp_0064C770 = 32.0f;
}

void func_pvp_00262274(void) {
}

struct SP26227C;
struct SP26227C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0026227C(SP26227C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00262288(void) {
    return 0;
}

void func_pvp_00262290(void) {
}

s32 func_pvp_002622A0(void) {
    return 0;
}

void func_pvp_002622B8(void) {
}

struct SP2622C0;
struct SP2622C0 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002622C0(SP2622C0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP26231C;
struct SP26231C { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_0026231C(SP26231C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP26233C_1;
struct SP26233C;
struct SP26233C_1 { PAD(0, 0x14); };
struct SP26233C : Virtuals<SP26233C_1, 51> { virtual void v52(); };
void func_pvp_0026233C(SP26233C *self) {
    self->v52();
}

struct SP262368_1;
struct SP262368;
struct SP262368_1 { PAD(0, 0x14); };
struct SP262368 : Virtuals<SP262368_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00262368(SP262368 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP262398_1;
struct SP262398;
struct SP262398_1 { PAD(0, 0x14); };
struct SP262398 : Virtuals<SP262398_1, 62> { virtual void v63(s32); };
void func_pvp_00262398(SP262398 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002623C4(void) {
    return 0;
}

f32 func_pvp_002623CC(void) {
    return 1.0f;
}

s32 func_pvp_002623E0(void) {
    return 1;
}

s32 func_pvp_002623E8(void) {
    return 0;
}

f32 func_pvp_002623F0(void) {
    return 0.0f;
}

void func_pvp_002623F8(void) {
}

s32 func_pvp_00262400(void) {
    return -1;
}

struct SP262408;
struct SP262408 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00262408(SP262408 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00262438(void) {
    return 0;
}

struct SP262448;
struct SP262448 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00262448(SP262448 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP262458;
struct SP262458 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00262458(SP262458 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP26246C_2;
struct SP26246C_1;
struct SP26246C;
struct SP26246C_2 { PAD(0, 0x14); };
struct SP26246C_1 : Virtuals<SP26246C_2, 53> { virtual s32 v54(); };
struct SP26246C { PAD(0, 0x54); SP26246C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0026246C(SP26246C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2624AC;
struct SP2624AC { PAD(0, 0x58); s32 unk58; };
void func_pvp_002624AC(SP2624AC *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP2624B4;
struct SP2624B4 { PAD(0, 0x86); s8 unk86; };
void func_pvp_002624B4(SP2624B4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP2624BC;
struct SP2624BC { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002624BC(SP2624BC *self) {
    return self->unk54;
}

struct SP2624C4;
struct SP2624C4 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_002624C4(SP2624C4 *self) {
    return self->unk54;
}

struct SP262698;
struct SP262698_3;
struct SP262698_2;
struct SP262698_1;
struct SP262698 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x90);
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    PAD(0xA0, 0xB0);
    s32 unkB0;
    s32 unkB4;
};
struct SP262698_3 { s32 unk0; };
struct SP262698_2 { s32 unk0; SP262698_3 unk4; };
struct SP262698_1 { PAD(0, 0xC); SP262698_2 *unkC; };
extern char D_pvp_006850BC[];
void func_pvp_00058E8C(void *, s32, void *, void *, s32);
SP262698 *func_pvp_00262698(SP262698 *self, s32 arg1, SP262698_1 *arg2, void *arg3, u8 arg4) {
    func_pvp_00058E8C(self, arg1, arg2, arg3, arg4);
    self->unk14 = D_pvp_006850BC;
    self->unk94 = -2;
    self->unk90 = 0;
    self->unk9C = -2;
    self->unk98 = 0;
    self->unkB4 = arg2->unkC->unk0;
    SP262698_3 *value = &arg2->unkC->unk4;
    arg2->unkC = (SP262698_2 *)value;
    self->unkB0 = value->unk0;
    arg2->unkC = (SP262698_2 *)((char *)arg2->unkC + 4);
    return self;
}

struct SP2628E8;
struct SP2628E8 { PAD(0, 0x14); void *unk14; };
void func_pvp_00057888(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002628E8(SP2628E8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006850BC;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP262D6C;
struct SP262D6C { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_00262D6C(SP262D6C *self) {
    return self->unkB0;
}

struct SP262DAC_1;
struct SP262DAC;
struct SP262DAC_1 { PAD(0, 0x1A4); s32 unk1A4; };
struct SP262DAC { PAD(0, 0xA0); SP262DAC_1 *unkA0; };
extern char D_pvp_006D7430[];
void *func_pvp_00262DAC(SP262DAC *self) {
    void *result;
    if (self->unkA0->unk1A4) {
        result = (void *)(self->unkA0->unk1A4 + 0x490);
    } else {
        result = (void *)D_pvp_006D7430;
    }
    return result;
}

struct SP262E38_1;
struct SP262E38;
struct SP262E38_1 { PAD(0, 0x168); f32 unk168; };
struct SP262E38 { PAD(0, 0xA0); SP262E38_1 *unkA0; };
f32 func_pvp_00262E38(SP262E38 *self) {
    return self->unkA0->unk168;
}

struct SP262E44;
struct SP262E44 { PAD(0, 0x38); void *unk38; };
void func_pvp_004599A8(void *);
void func_pvp_00262E44(SP262E44 *self) {
    func_pvp_004599A8(self->unk38);
}

struct SP262EB4;
struct SP262EB4 { PAD(0, 0xB8); u8 unkB8; };
extern void *D_pvp_00663DF0;
void func_pvp_0022258C(void *, void *);
void func_pvp_0033816C(void *);
void func_pvp_0044E13C(void *, f32);
void func_pvp_00262EB4(SP262EB4 *self) {
    if (!self->unkB8) {
        func_pvp_0022258C(D_pvp_00663DF0, self);
        func_pvp_0033816C(self);
        func_pvp_0044E13C(self, 1.0f);
        self->unkB8 = 1;
    }
}

s32 func_pvp_00262FD0(void) {
    return 1;
}

struct SP262FD8;
struct SP262FD8_1;
struct SP262FD8 { PAD(0, 0xD4); void *unkD4; };
struct SP262FD8_1 { PAD(0, 0x14); void *unk14; };
extern SP262FD8 *D_pvp_0066451C;
extern char D_pvp_00685414[];
void func_pvp_0010E3B4(void *, void *);
void func_pvp_00262754(void *, void *, s32, void *, s32, s32, s32);
SP262FD8_1 *func_pvp_00262FD8(SP262FD8_1 *self, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_pvp_00262754(self, arg1, arg2, arg3, arg4, arg5, arg6);
    self->unk14 = D_pvp_00685414;
    func_pvp_0010E3B4(D_pvp_0066451C->unkD4, self);
    return self;
}

struct SP2641A4;
struct SP2641A4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_002641A4(SP2641A4 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_002641B0(void) {
    return 0;
}

void func_pvp_002641B8(void) {
}

s32 func_pvp_002641C8(void) {
    return 0;
}

void func_pvp_002641E0(void) {
}

struct SP2641E8;
struct SP2641E8 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002641E8(SP2641E8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP264244;
struct SP264244 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_00264244(SP264244 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP264264_1;
struct SP264264;
struct SP264264_1 { PAD(0, 0x14); };
struct SP264264 : Virtuals<SP264264_1, 51> { virtual void v52(); };
void func_pvp_00264264(SP264264 *self) {
    self->v52();
}

struct SP264290_1;
struct SP264290;
struct SP264290_1 { PAD(0, 0x14); };
struct SP264290 : Virtuals<SP264290_1, 55> { virtual void v56(s32, s32); };
void func_pvp_00264290(SP264290 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP2642C0_1;
struct SP2642C0;
struct SP2642C0_1 { PAD(0, 0x14); };
struct SP2642C0 : Virtuals<SP2642C0_1, 62> { virtual void v63(s32); };
void func_pvp_002642C0(SP2642C0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_002642EC(void) {
    return 0;
}

f32 func_pvp_002642F4(void) {
    return 1.0f;
}

s32 func_pvp_00264308(void) {
    return 1;
}

s32 func_pvp_00264310(void) {
    return 0;
}

f32 func_pvp_00264318(void) {
    return 0.0f;
}

void func_pvp_00264320(void) {
}

s32 func_pvp_00264328(void) {
    return -1;
}

struct SP264330;
struct SP264330 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00264330(SP264330 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00264360(void) {
    return 0;
}

struct SP264794;
struct SP264794 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00264794(SP264794 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2647A4;
struct SP2647A4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002647A4(SP2647A4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP2647B8_2;
struct SP2647B8_1;
struct SP2647B8;
struct SP2647B8_2 { PAD(0, 0x14); };
struct SP2647B8_1 : Virtuals<SP2647B8_2, 53> { virtual s32 v54(); };
struct SP2647B8 { PAD(0, 0x54); SP2647B8_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_002647B8(SP2647B8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP2647F8;
struct SP2647F8 { PAD(0, 0x58); s32 unk58; };
void func_pvp_002647F8(SP2647F8 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP264800;
struct SP264800 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00264800(SP264800 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP264808;
struct SP264808 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00264808(SP264808 *self) {
    return self->unk54;
}

struct SP264810;
struct SP264810 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00264810(SP264810 *self) {
    return self->unk54;
}

struct SP264D14;
struct SP264D14 { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_00264D14(SP264D14 *self) {
    return self->unkB0;
}

struct SP264D1C_1;
struct SP264D1C;
struct SP264D1C_1 { PAD(0, 0x168); f32 unk168; };
struct SP264D1C { PAD(0, 0xA0); SP264D1C_1 *unkA0; };
f32 func_pvp_00264D1C(SP264D1C *self) {
    return self->unkA0->unk168;
}

struct SP264D28;
struct SP264D28 { PAD(0, 0x38); void *unk38; };
void func_pvp_00264D28(SP264D28 *self) {
    func_pvp_004599A8(self->unk38);
}

void func_pvp_00268464(void) {
}

struct SP26846C;
struct SP26846C { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0026846C(SP26846C *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00268478(void) {
    return 0;
}

void func_pvp_00268480(void) {
}

s32 func_pvp_00268490(void) {
    return 0;
}

void func_pvp_002684A8(void) {
}

struct SP2684B0;
struct SP2684B0 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_002684B0(SP2684B0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP26FF5C;
struct SP26FF5C { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0026FF5C(SP26FF5C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP26FF7C_1;
struct SP26FF7C;
struct SP26FF7C_1 { PAD(0, 0x14); };
struct SP26FF7C : Virtuals<SP26FF7C_1, 51> { virtual void v52(); };
void func_pvp_0026FF7C(SP26FF7C *self) {
    self->v52();
}

struct SP26FFA8_1;
struct SP26FFA8;
struct SP26FFA8_1 { PAD(0, 0x14); };
struct SP26FFA8 : Virtuals<SP26FFA8_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0026FFA8(SP26FFA8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP26FFD8_1;
struct SP26FFD8;
struct SP26FFD8_1 { PAD(0, 0x14); };
struct SP26FFD8 : Virtuals<SP26FFD8_1, 62> { virtual void v63(s32); };
void func_pvp_0026FFD8(SP26FFD8 *self, s32 arg1) {
    self->v63(arg1);
}

}
