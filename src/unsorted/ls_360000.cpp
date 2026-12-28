/* Functions between 0x360000 and 0x370000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3648D8 {
    PAD(0, 0x1120);
    void *unk1120;
};
extern char D_0066328C[];
extern char func_00395A28[];
s32 func_003844E4(void *);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_003648D8(S3648D8 *self, s32 arg1) {
    if (self != 0) {
        self->unk1120 = (void *)D_0066328C;
        func_004393B0((char *)self + 0x10, 0x15, 0xD0, func_00395A28, 0, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_003EE294(s32);
s32 func_00368FA8(s32 arg0) {
    func_003EE294(arg0);
    return arg0;
}

extern char func_00565200[];
void func_003690E0(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_004393B0((void *)arg0, 8, 0x40, func_00565200, 0, 0);
        if (arg1 & 1) {
            func_003844E4((void *)arg0);
        }
    }
}

struct S369418_1;
struct S369418;
struct S369418_1 {
    PAD(0, 0x48);
    f32 unk48;
};
struct S369418 {
    PAD(0, 0x20C);
    S369418_1 *unk20C;
};
void func_00369418(S369418 *self, f32 fparg0) {
    S369418_1 *temp_a0;

    temp_a0 = self->unk20C;
    if (temp_a0 != 0) {
        temp_a0->unk48 = fparg0;
    }
}

struct S36942C {
    PAD(0, 0x208);
    s32 unk208;
};
void func_0036E458(s32, s32);
void func_0036942C(S36942C *self, u8 arg1) {
    s32 temp_a0;

    temp_a0 = self->unk208;
    if (temp_a0 != 0) {
        func_0036E458(temp_a0, arg1);
    }
}

struct S369518_1;
struct S369518;
struct S369518_1 {
    PAD(0, 0x7C);
    s16 unk7C;
};
struct S369518 {
    PAD(0, 0x208);
    S369518_1 *unk208;
};
void func_00369518(S369518 *self, u8 arg1) {
    S369518_1 *temp_a0;

    temp_a0 = self->unk208;
    if (temp_a0 != 0) {
        temp_a0->unk7C = (s16)((temp_a0->unk7C & ~0x400) | (((arg1 & 0xFF) & 1) << 0xA));
    }
}

struct S3695CC {
    PAD(0, 0x200);
    s32 unk200;
};
s32 func_003695CC(S3695CC *self, f32 fparg0) {
    if (self->unk200 != 0) {
        return 1;
    }
    return 0;
}

struct S369C20 {
    PAD(0, 0x44);
    s32 unk44;
};
extern char D_005E8638[];
s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_00369C20(S369C20 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk44 != 0) {
            func_003841C4(D_005E8638, 0x2BE);
            func_003841F4(self->unk44);
            self->unk44 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S369C20;
struct S369CB8 {
    PAD(0, 0x6C);
    void *unk6C;
    void *unk70;
};
extern char D_00651604[];
extern char D_00651624[];
void func_00369C20(S369C20 *, s32);
void func_00369C8C(void *);
void func_005653EC(void *, s32);
void func_00369CB8(S369CB8 *self, s32 arg1) {
    void *temp_a0;

    if (self != 0) {
        self->unk70 = (void *)D_00651624;
        func_00369C8C(self);
        temp_a0 = (void *)((char *)self + 0x5C);
        if (temp_a0 != 0) {
            self->unk6C = (void *)D_00651604;
            func_005653EC(temp_a0, 0);
        }
        func_00369C20((S369C20 *)self, 2);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S36D814 {
    s32 unk0;
};
void func_00373640(s32);
void func_0036D814(S36D814 *self) {
    s32 temp_a0;

    temp_a0 = self->unk0;
    if (temp_a0 != 0) {
        func_00373640(temp_a0);
    }
}

struct S36D83C {
    s32 unk0;
};
void func_00373934(s32, f32);
void func_0036D83C(S36D83C *self, f32 fparg0) {
    func_00373934(self->unk0, fparg0 * 30.0f);
}

struct S36E438 {
    PAD(0, 8);
    s32 unk8;
};
void func_00373FFC(s32, void *);
void func_0036E438(S36E438 *self) {
    func_00373FFC(self->unk8, self);
}

struct S36E5DC {
    PAD(0, 8);
    s32 unk8;
};
void func_00373A68(s32, void *, s32);
void func_0036E5DC(S36E5DC *self, u8 arg1) {
    func_00373A68(self->unk8, self, arg1);
}

struct S36E62C {
    PAD(0, 0x60);
    s32 unk60;
};
void func_003F3360(s32, s32);
void func_0036E62C(S36E62C *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk60;
    if (temp_a1 != 0) {
        func_003F3360(temp_a1, arg1);
    }
}

struct S36EBA4_1;
struct S36EBA4;
struct S36EBA4_1 {
    PAD(0, 0x1C);
    u16 unk1C;
};
struct S36EBA4 {
    PAD(0, 8);
    S36EBA4_1 *unk8;
};
f32 func_0036EBA4(S36EBA4 *self) {
    return (f32)self->unk8->unk1C;
}

struct S36EBB8 {
    PAD(0, 0x74);
    f32 unk74;
    PAD(0x78, 0x7C);
    s16 unk7C;
};
void func_0036EBB8(S36EBB8 *self, f32 fparg0) {
    self->unk74 = fparg0;
    self->unk7C = (s16)(self->unk7C & ~2);
}

struct S36ED00 {
    PAD(0, 0x67);
    u8 unk67;
    PAD(0x68, 0x7C);
    s16 unk7C;
};
void func_0036DF80(void *, s32, f32);
void func_0036ED00(S36ED00 *self, u8 arg1, f32 fparg0) {
    s16 temp_a2;

    if ((s32)self->unk67 > 0) {
        temp_a2 = self->unk7C;
        if (!(temp_a2 & 0x20)) {
            self->unk7C = (s16)(temp_a2 | 0x20);
            self->unk7C = (s16)(self->unk7C & ~0x40);
            func_0036DF80(self, arg1, fparg0);
        }
    }
}

struct S36ED48 {
    PAD(0, 0x67);
    u8 unk67;
    PAD(0x68, 0x7C);
    s16 unk7C;
};
void func_0036ED48(S36ED48 *self, u8 arg1, f32 fparg0) {
    s16 temp_a2;

    if ((s32)self->unk67 < 0xFF) {
        temp_a2 = self->unk7C;
        if (!(temp_a2 & 0x40)) {
            self->unk7C = (s16)(temp_a2 | 0x40);
            self->unk7C = (s16)(self->unk7C & ~0x20);
            func_0036DF80(self, arg1, fparg0);
        }
    }
}

struct S36F3A4 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0036F3A4(S36F3A4 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S36F4E0 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0036F4E0(S36F4E0 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S36E438;
struct S36F664 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x40);
    s32 unk40;
};
extern u8 D_00616790;
extern char D_006516D4[];
void func_002D8C70(void *, s32);
void func_0036E438(S36E438 *);
void func_0036F664(S36F664 *self, s32 arg1) {
    if (self != 0) {
        self->unk10 = (void *)D_006516D4;
        if (D_00616790 != 0) {
            func_0036E438((S36E438 *)self->unk40);
        }
        func_002D8C70(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S36F804 {
    PAD(0, 0x10);
    VEntry *unk10;
    PAD(0x14, 0x44);
    u8 unk44;
};
void func_0036F804(S36F804 *self) {
    VEntry *entry;

    if (self->unk44 != 0) {
        entry = &self->unk10[92];
        ((void (*)(void *))entry->func)((char *)self + entry->adjust);
    }
}

struct S36FAEC {
    PAD(0, 0x40);
    s32 unk40;
    PAD(0x44, 0x74);
    s8 unk74;
};
void func_0036EBD0(s32, f32);
void func_0036FAEC(S36FAEC *self, f32 fparg0) {
    func_0036EBD0(self->unk40, fparg0);
    self->unk74 = 1;
}

struct S36EBB8;
struct S36FB1C {
    PAD(0, 0x40);
    s32 unk40;
    PAD(0x44, 0x74);
    s8 unk74;
};
void func_0036EBB8(S36EBB8 *, f32);
void func_0036FB1C(S36FB1C *self) {
    func_0036EBB8((S36EBB8 *)self->unk40, 0.0f);
    func_0036E458(self->unk40, 0);
    self->unk74 = 1;
}

struct S36FFC0 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x504);
    s32 unk504;
    s32 unk508;
    s32 unk50C;
    s32 unk510;
    s32 unk514;
    s8 unk518;
};
extern S36FFC0 *D_0062EF8C;
extern char D_00651CD0[];
extern char D_006633CC[];
void *func_0036FFC0(S36FFC0 *self) {
    s32 var_a2;
    S36FFC0 *var_a1;

    self->unk0 = (void *)D_006633CC;
    D_0062EF8C = self;
    self->unk0 = (void *)D_00651CD0;
    self->unk504 = 0;
    self->unk508 = 0;
    self->unk50C = 0;
    self->unk510 = 0;
    self->unk518 = 0;
    self->unk514 = 0;
    var_a2 = 0;
    var_a1 = self;
    do {
        var_a1->unk4 = 0;
        var_a1->unk8 = 0;
        var_a1->unkC = 0;
        var_a1->unk10 = 0;
        var_a2 += 1;
        var_a1 = (S36FFC0 *)((char *)var_a1 + 0x10);
    } while (var_a2 < 0x50);
    return self;
}

}
