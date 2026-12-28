/* Functions between 0x180000 and 0x190000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S180054_1;
struct S180054;
struct S180054_1 {
    PAD(0, 4);
    VEntry *unk4;
};
struct S180054 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    s8 unk14;
    PAD(0x15, 0x1C);
    S180054_1 *unk1C;
    PAD(0x20, 0x34);
    s8 unk34;
};
void func_00180054(S180054 *self, s32 arg1) {
    VEntry *entry;
    VEntry *entry2;
    S180054_1 *temp_a0;
    S180054_1 *temp_a0_2;

    temp_a0 = self->unk1C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk4[5];
        if (((s32 (*)(void *))entry->func)((char *)temp_a0 + entry->adjust) == 0) {
            temp_a0_2 = self->unk1C;
            entry2 = &temp_a0_2->unk4[17];
            ((void (*)(void *, s32))entry2->func)((char *)temp_a0_2 + entry2->adjust, arg1);
        }
    }
    self->unk34 = (s8)(self->unk34 | 2);
    self->unk10 = 0.0f;
    self->unk8 = 0;
    self->unk14 = (s8)(self->unk14 & ~1);
}

struct S18084C {
    f32 unk0;
    void *unk4;
    s32 unk8;
    f32 unkC;
};
extern char D_0063E2A0[];
void func_0017FE20(void *, s32);
s32 func_003844E4(void *);
void func_0018084C(S18084C *self, s32 arg1) {
    if (self != 0) {
        self->unk4 = (void *)D_0063E2A0;
        self->unk8 = 0;
        self->unkC = 0.0f;
        self->unk0 = 0.0f;
        func_0017FE20(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S1846E0_1;
struct S1846E0;
struct S1846E0_1 {
    PAD(0, 0x230);
    s32 unk230;
};
struct S1846E0 {
    PAD(0, 0x18);
    S1846E0_1 *unk18;
    PAD(0x1C, 0x50);
    s8 unk50;
};
void func_00157290(void *, s32);
void func_00159310(void *, s32, s32);
void func_001596E0(void *, s32, s32);
void func_0015C830(void *, s32, s32);
s32 func_001737B0(s32, s32, s32);
void func_00180234(void *, s32);
void func_001846E0(S1846E0 *self, s32 arg1) {
    if (self->unk50 & 1) {
        func_001737B0(self->unk18->unk230, 1, 1);
    }
    func_00157290(self->unk18, 0x14);
    func_00159310(self->unk18, 0, 0x14);
    func_0015C830(self->unk18, 1, 0);
    func_001596E0(self->unk18, 1, 0x14);
    func_00180234(self, arg1);
}

struct S180054;
struct S185080_1;
struct S185080;
struct S185080_2;
struct S185080_1 {
    PAD(0, 0x234);
    s32 unk234;
};
struct S185080 {
    PAD(0, 0x18);
    S185080_1 *unk18;
    PAD(0x1C, 0x38);
    f32 unk38;
    f32 unk3C;
    s8 unk40;
    s8 unk41;
    s8 unk42;
};
struct S185080_2 {
    PAD(0, 0xC);
    f32 unkC;
};
extern char D_00609BA8[];
void func_00153A60(s32, s32);
void func_00153EC4(void *, s32, f32);
void func_00156C04(void *);
void func_00180054(S180054 *, s32);
void func_00185080(S185080 *self, s32 arg1) {
    func_00180054((S180054 *)self, arg1);
    func_00153A60(self->unk18->unk234, 2);
    self->unk40 = 0;
    self->unk41 = 0;
    self->unk38 = 0.0f;
    func_00156C04(self->unk18);
    func_00153EC4(self->unk18, 0, ((S185080_2 *)D_00609BA8)->unkC);
    func_001596E0(self->unk18, 2, 0x14);
    self->unk3C = 0.0f;
    self->unk42 = 1;
}

struct S1853DC_1;
struct S1853DC;
struct S1853DC_1 {
    PAD(0, 0x234);
    s32 unk234;
};
struct S1853DC {
    PAD(0, 0x18);
    S1853DC_1 *unk18;
};
void func_00158554(void *, s32);
void func_0015D964(void *, s32, s32);
void func_001853DC(S1853DC *self, s32 arg1) {
    func_00153A60(self->unk18->unk234, 1);
    func_00158554(self->unk18, 0x32);
    func_001596E0(self->unk18, 1, 0x14);
    func_0015D964(self->unk18, -1, -1);
    func_00180234(self, arg1);
}

struct S185514_2;
struct S185514_1;
struct S185514;
struct S185514_2 {
    PAD(0, 4);
    f32 unk4;
};
struct S185514_1 {
    PAD(0, 0x224);
    S185514_2 *unk224;
};
struct S185514 {
    PAD(0, 0x18);
    S185514_1 *unk18;
    PAD(0x1C, 0x38);
    s32 unk38;
    f32 unk3C;
    f32 unk40;
};
f32 func_00185514(S185514 *self) {
    f32 temp_f12;
    f32 temp_f12_2;
    f32 var_f0;

    var_f0 = 0.0f;
    if (self->unk38 != 0) {
        temp_f12 = self->unk18->unk224->unk4;
        if (!(temp_f12 < self->unk3C)) {
            temp_f12_2 = self->unk40;
            if (temp_f12 <= temp_f12_2) {
                var_f0 = temp_f12_2;
            }
        }
    }
    return var_f0;
}

struct S180054;
struct S1856D0 {
    PAD(0, 0x50);
    s8 unk50;
};
void func_001856D0(S1856D0 *self, s32 arg1) {
    func_00180054((S180054 *)self, arg1);
    self->unk50 = 1;
}

struct S1856FC_1;
struct S1856FC_2;
struct S1856FC;
struct S1856FC_1 {
    PAD(0, 0x28);
    s32 unk28;
    PAD(0x2C, 0x330);
    s32 unk330;
};
struct S1856FC_2 {
    PAD(0, 0x62);
    s16 unk62;
};
struct S1856FC {
    PAD(0, 0x18);
    S1856FC_1 *unk18;
    PAD(0x1C, 0x38);
    S1856FC_2 *unk38;
    PAD(0x3C, 0x50);
    u8 unk50;
};
extern s32 D_00629134;
void func_001820BC(void *, f32);
void func_00197B98(s32, s32);
s32 func_0019D3AC(s32, s32, s32);
void func_001856FC(S1856FC *self, f32 fparg0) {
    func_001820BC(self, fparg0);
    if (self->unk50 != 0) {
        func_00197B98(D_00629134, self->unk18->unk28);
        func_0019D3AC(self->unk18->unk330, (s32)self->unk38->unk62, 0);
        self->unk50 = 0;
    }
}

struct S1859AC {
    PAD(0, 4);
    void *unk4;
};
extern char D_0063E6A8[];
extern char D_0063E778[];
void func_0017FF44(void *, s32);
void func_003EE020(void *, s32);
void func_001859AC(S1859AC *self, s32 arg1) {
    if (self != 0) {
        self->unk4 = (void *)D_0063E778;
        func_003EE020((char *)self + 0x68, 2);
        self->unk4 = (void *)D_0063E6A8;
        func_0017FF44(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S180054;
struct S1867D8 {
    PAD(0, 4);
    VEntry *unk4;
    PAD(8, 0x3C);
    s8 unk3C;
};
void func_001867D8(S1867D8 *self, s32 arg1) {
    VEntry *entry;

    entry = &self->unk4[5];
    if (((s32 (*)(void *))entry->func)((char *)self + entry->adjust) == 0) {
        func_00180054((S180054 *)self, arg1);
        self->unk3C = 0;
    }
}

struct S186830_1;
struct S186830_2;
struct S186830;
struct S186830_3;
struct S186830_1 {
    PAD(0, 0x28);
    s32 unk28;
};
struct S186830_2 {
    PAD(0, 0x62);
    s16 unk62;
};
struct S186830 {
    PAD(0, 0x18);
    S186830_1 *unk18;
    PAD(0x1C, 0x38);
    S186830_2 *unk38;
    u8 unk3C;
};
struct S186830_3 {
    PAD(0, 0xC);
    f32 unkC;
};
s32 func_001585F8(void *, s32, s32);
void func_00186830(S186830 *self, f32 fparg0) {
    if (self->unk3C != 0) {
        func_00197B98(D_00629134, self->unk18->unk28);
        func_001585F8(self->unk18, (s32)self->unk38->unk62, 0);
        func_00153EC4(self->unk18, 0, ((S186830_3 *)D_00609BA8)->unkC);
        self->unk3C = 0;
    }
    func_001820BC(self, fparg0);
}

struct S18699C {
    PAD(0, 0x38);
    s32 unk38;
};
void func_0018699C(S18699C *self, s32 arg1) {
    func_00180234(self, arg1);
    self->unk38 = 0;
}

struct S180054;
struct S189218 {
    PAD(0, 0x40);
    s32 unk40;
};
void func_00189218(S189218 *self, s32 arg1) {
    func_00180054((S180054 *)self, arg1);
    self->unk40 = -1;
}

struct S1896A8_1;
struct S1896A8;
struct S1896A8_1 {
    PAD(0, 0x54);
    s32 unk54;
};
struct S1896A8 {
    PAD(0, 0x18);
    S1896A8_1 *unk18;
};
void func_001896A8(S1896A8 *self, s32 arg1) {
    S1896A8_1 *temp_a0;

    func_00180234(self, arg1);
    temp_a0 = self->unk18;
    if (temp_a0->unk54 == 0x32) {
        func_00158554(temp_a0, 0x32);
    }
}

struct S180054;
struct S189D90_1;
struct S189D90;
struct S189D90_1 {
    PAD(0, 0x33C);
    s32 unk33C;
};
struct S189D90 {
    PAD(0, 0x18);
    S189D90_1 *unk18;
    PAD(0x1C, 0x48);
    s8 unk48;
};
void func_0017EF74(s32, s32);
void func_00189D90(S189D90 *self, s32 arg1) {
    func_00180054((S180054 *)self, arg1);
    func_0017EF74(self->unk18->unk33C, 0x20);
    self->unk48 = 0;
}

struct S180054;
struct S18A57C_2;
struct S18A57C_1;
struct S18A57C;
struct S18A57C_3;
struct S18A57C_2 {
    PAD(0, 0x2E);
    u16 unk2E;
};
struct S18A57C_1 {
    PAD(0, 0x28);
    S18A57C_2 *unk28;
};
struct S18A57C {
    PAD(0, 0x18);
    S18A57C_1 *unk18;
    PAD(0x1C, 0x38);
    f32 unk38;
    f32 unk3C;
    s8 unk40;
    s8 unk41;
};
struct S18A57C_3 {
    PAD(0, 0xC);
    f32 unkC;
};
void func_0018A57C(S18A57C *self, s32 arg1) {
    S18A57C_1 *temp_a0;

    func_00180054((S180054 *)self, arg1);
    temp_a0 = self->unk18;
    self->unk40 = (s8)(((temp_a0->unk28->unk2E != 0x80) & 0xFF) == 0);
    func_00153EC4(temp_a0, 0x32, ((S18A57C_3 *)D_00609BA8)->unkC);
    self->unk41 = 0;
    self->unk38 = 0.0f;
    self->unk3C = 0.0f;
}

struct S18A7E8_1;
struct S18A7E8;
struct S18A7E8_1 {
    PAD(0, 0x54);
    s32 unk54;
};
struct S18A7E8 {
    PAD(0, 0x18);
    S18A7E8_1 *unk18;
};
void func_0018A7E8(S18A7E8 *self, s32 arg1) {
    S18A7E8_1 *temp_a0;

    func_00180234(self, arg1);
    temp_a0 = self->unk18;
    if (temp_a0->unk54 == 0x32) {
        func_00158554(temp_a0, 0x32);
    }
}

struct S18B6A8_1;
struct S18B6A8;
struct S18B6A8_1 {
    PAD(0, 0x33C);
    s32 unk33C;
};
struct S18B6A8 {
    PAD(0, 0x18);
    S18B6A8_1 *unk18;
    PAD(0x1C, 0x40);
    f32 unk40;
};
void func_0015720C(void *, s32);
void func_0017EEB4(s32, s32);
void func_0018B6A8(S18B6A8 *self, s32 arg1) {
    func_00180234(self, arg1);
    func_00158554(self->unk18, 0x14);
    func_001596E0(self->unk18, 1, 0x14);
    func_00157290(self->unk18, 0xA);
    func_00159310(self->unk18, 2, 0xA);
    func_0015720C(self->unk18, 0x14);
    self->unk40 = 0.0f;
    func_0017EEB4(self->unk18->unk33C, 1);
}

struct S18BA20_1;
struct S18BA20;
struct S18BA20_1 {
    PAD(0, 0x33C);
    s32 unk33C;
    PAD(0x340, 0x3AD);
    s8 unk3AD;
};
struct S18BA20 {
    PAD(0, 0x18);
    S18BA20_1 *unk18;
};
void func_0018BA20(S18BA20 *self, s32 arg1) {
    S18BA20_1 *temp_a0;

    func_00180234(self, arg1);
    temp_a0 = self->unk18;
    temp_a0->unk3AD = (s8)(temp_a0->unk3AD & ~2);
    func_0017EEB4(self->unk18->unk33C, 0x20000);
    func_00158554(self->unk18, 0xA);
}

struct S18BAB0;
struct S18BAB0_1;
struct S18BAB0 {
    s32 unk0;
};
struct S18BAB0_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
s32 func_0017EE84(s32);
s32 func_0018BAB0(S18BAB0 *self) {
    S18BAB0_1 *temp_v0;

    temp_v0 = (S18BAB0_1 *)func_0017EE84(self->unk0);
    temp_v0->unkC = 0;
    temp_v0->unk8 = 0;
    temp_v0->unk4 = 0;
    temp_v0->unk0 = 0;
    return 0;
}

}
