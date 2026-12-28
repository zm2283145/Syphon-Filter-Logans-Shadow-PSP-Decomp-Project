/* Functions between 0x060000 and 0x070000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"
#include "virtual.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S6448C_1;
struct S6448C;
struct S6448C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S6448C {
    PAD(0, 0x4C);
    S6448C_1 *unk4C;
};
extern s32 D_00629144;
s32 func_00215418(s32, void *);
void func_002D9110(void *);
void func_0006448C(S6448C *self) {
    VEntry *entry;
    S6448C_1 *temp_a0;

    temp_a0 = self->unk4C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    func_002D9110(self);
    func_00215418(D_00629144, self);
}

struct S644E8_1;
struct S644E8;
struct S644E8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S644E8 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x4C);
    S644E8_1 *unk4C;
};
void func_002D90C0(void *);
void func_000644E8(S644E8 *self) {
    VEntry *entry;
    VEntry *entry2;
    S644E8_1 *temp_a0;

    temp_a0 = self->unk4C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[25];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    func_002D90C0(self);
    entry2 = &self->unk10[59];
    ((void (*)(void *))entry2->func)((char *)self + entry2->adjust);
}

struct S6454C_1;
struct S6454C;
struct S6454C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S6454C {
    PAD(0, 0x4C);
    S6454C_1 *unk4C;
};
void func_002DA144(void *);
void func_0006454C(S6454C *self, s32 arg1) {
    VEntry *entry;
    S6454C_1 *temp_a0;

    temp_a0 = self->unk4C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    func_002DA144(self);
    func_00215418(D_00629144, self);
}

struct S645A8_1;
struct S645A8;
struct S645A8_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S645A8 {
    PAD(0, 0x4C);
    S645A8_1 *unk4C;
};
void func_002DA100(void *);
void func_000645A8(S645A8 *self) {
    VEntry *entry;
    S645A8_1 *temp_a0;

    temp_a0 = self->unk4C;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[25];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
    }
    func_002DA100(self);
}

struct S66FA8_1;
struct S66FA8;
struct S66FA8_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct S66FA8 {
    PAD(0, 0x86);
    u16 unk86;
    PAD(0x88, 0xA0);
    s32 unkA0;
    S66FA8_1 *unkA4;
    PAD(0xA8, 0xB4);
    f32 unkB4;
};
void func_00066544(void *, s32);
void func_00066FA8(S66FA8 *self, s32 arg1) {
    s32 var_a2;
    S66FA8_1 *temp_a3;

    if (arg1 >= 0 && self->unk86 - 1 >= arg1) {
        temp_a3 = self->unkA4;
        if (temp_a3->unk0 != arg1) {
            var_a2 = -1;
            self->unkB4 = 0.0f;
            if (temp_a3->unk0 < arg1) {
                var_a2 = 1;
            }
            temp_a3->unk4 = var_a2;
            self->unkA4->unk8 = arg1;
            self->unkA0 = arg1;
            func_00066544(self, arg1);
        }
    }
}

struct S6702C_1;
struct S6702C;
struct S6702C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct S6702C {
    PAD(0, 0xA0);
    s32 unkA0;
    S6702C_1 *unkA4;
    PAD(0xA8, 0xB0);
    u8 unkB0;
};
void func_0006702C(S6702C *self) {
    S6702C_1 *temp_a1;
    S6702C_1 *temp_a1_2;

    if (self->unkB0 == 0) {
        temp_a1 = self->unkA4;
        temp_a1->unk8 = temp_a1->unk0 + temp_a1->unk4;
        temp_a1_2 = self->unkA4;
        self->unkA0 = temp_a1_2->unk0 + temp_a1_2->unk4;
    }
}

struct S6732C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x80);
    s32 unk80;
    s16 unk84;
    s16 unk86;
    PAD(0x88, 0x90);
    s8 unk90;
    PAD(0x91, 0xA4);
    s32 unkA4;
    s8 unkA8;
    PAD(0xA9, 0xAC);
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
};
extern char D_00630378[];
extern char func_0006731C[];
void func_00065860(void *, s32, s32, s32, s32);
void func_0043912C(void *, s32, s32, void *);
void *func_0006732C(S6732C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00065860(self, arg1, arg2, arg3, 1);
    self->unk10 = (void *)D_00630378;
    self->unk84 = 0;
    self->unk86 = 0;
    self->unk80 = 0;
    func_0043912C((char *)self + 0x94, 2, 8, func_0006731C);
    self->unkA4 = 0;
    self->unk90 = 0;
    self->unkA8 = 1;
    self->unkB0 = 20.0f;
    self->unkAC = -1.0f;
    self->unkB4 = 0.0f;
    return self;
}

struct S69308 {
    PAD(0, 0x10);
    void *unk10;
};
extern char D_00630F60[];
void func_0008007C(void *, s32);
void func_002D8C70(void *, s32);
s32 func_003844E4(void *);
void func_00069308(S69308 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_00630F60;
        func_0008007C((char *)self + 0x40, 2);
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S6A59C;
struct S6A59C_1;
struct S6A59C {
    s32 unk0;
};
struct S6A59C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00067848(s32);
s32 func_002DA9B4(s32);
s32 func_0006A59C(S6A59C *self) {
    VEntry *entry;
    S6A59C_1 *temp_v0;

    temp_v0 = (S6A59C_1 *)func_00067848(self->unk0);
    entry = &temp_v0->unk10[36];
    return func_002DA9B4(((s32 (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0));
}

struct S6A5DC {
    s32 unk0;
};
s32 func_0006A5DC(S6A5DC *self) {
    return *(u8 *)((char *)func_00067848(self->unk0) + 0xA8) & 0xFF;
}

struct S6A7DC;
struct S6A7DC_1;
struct S6A7DC {
    s32 unk0;
};
struct S6A7DC_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_0006850C(s32);
s32 func_0006A7DC(S6A7DC *self) {
    VEntry *entry;
    S6A7DC_1 *temp_v0;

    temp_v0 = (S6A7DC_1 *)func_0006850C(self->unk0);
    entry = &temp_v0->unk10[36];
    return func_002DA9B4(((s32 (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0));
}

struct S6A81C {
    s32 unk0;
};
s32 func_0006A81C(S6A81C *self) {
    return ((*(s32 *)((char *)func_0006850C(self->unk0) + 0x94) >= 2) & 0xFF) & 0xFF;
}

struct S6A89C;
struct S6A89C_1;
struct S6A89C {
    s32 unk0;
};
struct S6A89C_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
s32 func_00068EA0(s32);
s32 func_0006A89C(S6A89C *self) {
    VEntry *entry;
    S6A89C_1 *temp_v0;

    temp_v0 = (S6A89C_1 *)func_00068EA0(self->unk0);
    entry = &temp_v0->unk10[36];
    return func_002DA9B4(((s32 (*)(void *, s32))entry->func)((char *)temp_v0 + entry->adjust, 0));
}

struct S6A8DC {
    s32 unk0;
};
s32 func_0006A8DC(S6A8DC *self) {
    return ((*(s32 *)((char *)func_00068EA0(self->unk0) + 0x94) >= 2) & 0xFF) & 0xFF;
}

struct S6A90C {
    s32 unk0;
};
void func_00069418(s32, s32);
s32 func_00069658(s32);
s32 func_0006A90C(S6A90C *self) {
    func_00069418(func_00069658(self->unk0), 0);
    return 0;
}

struct S6A938 {
    s32 unk0;
};
void func_00068EA8(s32, s32);
s32 func_0006A938(S6A938 *self) {
    func_00068EA8(func_00069658(self->unk0), 0);
    return 0;
}

struct S6A998 {
    s32 unk0;
};
s32 func_0006A998(S6A998 *self) {
    func_00069418(func_00069658(self->unk0), 0);
    return 0;
}

struct S6A9C4 {
    s32 unk0;
};
s32 func_0006A9C4(S6A9C4 *self) {
    func_00068EA8(func_00069658(self->unk0), 0);
    return 0;
}

struct S6E374 {
    s32 unk0;
};
s32 func_0006DDC4(s32);
void func_0006E374(S6E374 *self) {
    func_002DA9B4(*(s32 *)((char *)func_0006DDC4(self->unk0) + 0x28));
}

struct S6F654 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0006F654(S6F654 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S6F790 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0006F790(S6F790 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S6F974 {
    PAD(0, 0x1494);
    void *unk1494;
    PAD(0x1498, 0x14A0);
    void *unk14A0;
    PAD(0x14A4, 0x15F0);
    s32 unk15F0;
    s32 unk15F4;
    void *unk15F8;
    s32 unk15FC;
};
extern char D_0062E018[];
extern char D_00631B64[];
extern char D_00631BBC[];
s32 func_00376304(void *);
void *func_0006F974(S6F974 *self) {
    func_00376304(self);
    self->unk1494 = (void *)D_00631B64;
    self->unk14A0 = (void *)D_00631BBC;
    self->unk15F0 = 0;
    self->unk15F8 = (void *)D_0062E018;
    self->unk15F4 = 0;
    self->unk15FC = 0;
    return self;
}

struct S6FBA8 {
    PAD(0, 0x15F0);
    s32 unk15F0;
    PAD(0x15F4, 0x15FC);
    s32 unk15FC;
};
void func_0006F9CC(void *, s32);
void func_0006FAA8(void *, s32);
void func_0006FBA8(S6FBA8 *self, s32 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk15F0;
    if (temp_a0 != 0) {
        func_0006F9CC(self, temp_a0);
        self->unk15F0 = 0;
    }
    if (arg1 != 0) {
        func_0006FAA8(self, arg1);
        self->unk15FC = 1;
    }
    self->unk15FC = 1;
    self->unk15F0 = arg1;
}

struct S6FF88_1;
struct S6FF88;
struct S6FF88_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S6FF88 {
    PAD(0, 0x40);
    S6FF88_1 *unk40;
};
void func_0006FF88(S6FF88 *self) {
    VEntry *entry;
    S6FF88_1 *temp_a0;

    func_002D90C0(self);
    temp_a0 = self->unk40;
    entry = &temp_a0->unkC[15];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S6FFC8_1;
struct S6FFC8;
struct S6FFC8_1 {
    PAD(0, 0xC);
    VEntry *unkC;
};
struct S6FFC8 {
    PAD(0, 0x40);
    S6FFC8_1 *unk40;
};
void func_0006FFC8(S6FFC8 *self) {
    VEntry *entry;
    S6FFC8_1 *temp_a0;

    func_002D9110(self);
    temp_a0 = self->unk40;
    entry = &temp_a0->unkC[16];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S616B0_1;
struct S616B0;
struct S616B0_2;
struct S616B0_1 : Virtuals<void, 30> {
    virtual void v31();
    virtual void v32();
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};
struct S616B0 { PAD(0, 0x1200); void *unk1200; };
struct S616B0_2 { PAD(0, 4); u8 unk4; PAD(5, 7); u8 unk7; };
extern S616B0 D_00676A40;
S616B0_1 *func_002DE1D8(void);
void func_003FB770(void *);
void func_003FE7A0(void *, f32);
void func_003FF18C(void *);
void func_000616B0(S616B0_2 *self) {
    if (self->unk4 || self->unk7) {
        S616B0_1 *value = func_002DE1D8();
        value->v31();
        func_003FF18C(&D_00676A40);
        func_003FE7A0(&D_00676A40, -1.0f);
        func_003FB770((char *)&D_00676A40 + 0x10);
    }
}

}
