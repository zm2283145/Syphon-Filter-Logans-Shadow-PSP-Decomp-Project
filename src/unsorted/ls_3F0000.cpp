/* Functions between 0x3F0000 and 0x400000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_003F095C(s32);
void func_003F0C50(s32);
void func_003F2940(s32 arg0) {
    func_003F095C(arg0);
    func_003F0C50(arg0);
}

struct S3FC3E4;
extern char D_00676A40[];
void func_003FC3E4(S3FC3E4 *, s32);
void func_003F2988(s32 arg0, s32 arg1) {
    func_003FC3E4((S3FC3E4 *)((char *)D_00676A40 + 0x10), arg1);
}

s32 func_003F2B18(s32, s32, s32);
s32 func_003F3320(s32 arg0) {
    return func_003F2B18(arg0, 0, 0);
}

struct S3F3340_1;
struct S3F3340;
struct S3F3340_1 {
    PAD(0, 0x90);
    s32 unk90;
};
struct S3F3340 {
    PAD(0, 0xC);
    u32 unkC;
    PAD(0x10, 0x20);
    S3F3340_1 *unk20;
};
u32 func_003F3340(S3F3340 *self) {
    return self->unkC / (u32)(self->unk20->unk90 - 3);
}

struct S3F3938 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
};
extern S3F3938 *D_0062B098;
extern char D_00664AA0[];
extern char D_00664AB0[];
void *func_003F3938(S3F3938 *self, s32 arg1) {
    self->unk0 = (void *)D_00664AA0;
    D_0062B098 = self;
    self->unk0 = (void *)D_00664AB0;
    self->unk4 = arg1;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk8 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk20 = 1;
    return self;
}

struct S3F3D60 {
    PAD(0, 4);
    s32 unk4;
};
void func_003F3AC8(void *, s32, s32, s32, s32, s32);
void func_003F3D60(S3F3D60 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003F3AC8(self, arg1, self->unk4, arg2, arg3, arg4);
}

struct S3F3D88 {
    PAD(0, 4);
    s32 unk4;
};
void func_003F3C18(void *, s32, s32, s32, f32, f32);
void func_003F3D88(S3F3D88 *self, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    func_003F3C18(self, arg1, self->unk4, arg2, fparg0, fparg1);
}

struct S3F3938;
extern char D_00624540[];
extern char D_00624568[];
void *func_003F3938(S3F3938 *, s32);
void func_00437838(void *);
void func_003F4598(void) {
    (s32)func_003F3938((S3F3938 *)D_00624540, 0);
    func_00437838(D_00624568);
}

s32 func_003844E4(void *);
void func_003F4C04(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4((void *)arg0);
    }
}

extern s32 D_00624588;
extern s32 D_0062458C;
extern s32 D_00624594;
extern s32 D_006B45B4;
s32 func_003F4E78(void);
s32 func_003F4E94(void);
s32 func_003F4ECC(void);
void func_003F4F34(s32 arg0) {
    D_0062458C = 0;
    D_00624588 = func_003F4E78();
    D_00624594 = func_003F4E94();
    D_006B45B4 = 0;
    func_003F4ECC();
}

s32 func_003F4F74(void) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = D_00624588;
    temp_v0_2 = func_003F4E78();
    D_00624588 = temp_v0_2;
    temp_v0 = temp_v0_2 - temp_s1;
    D_0062458C += temp_v0;
    return temp_v0;
}

struct S3F7A24 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
};
extern char D_005ECE64[];
extern S3F7A24 *D_00628EE4;
extern char D_00664B78[];
extern char D_00664B88[];
extern char func_003F79C4[];
s32 func_005BD0D4(s32, s32);
s32 sceKernelCreateCallback(void *, void *, s32);
void *func_003F7A24(S3F7A24 *self) {
    s32 temp_v0;

    self->unk0 = (void *)D_00664B78;
    D_00628EE4 = self;
    self->unk0 = (void *)D_00664B88;
    temp_v0 = sceKernelCreateCallback(D_005ECE64, func_003F79C4, 0);
    self->unk14 = temp_v0;
    self->unk8 = func_005BD0D4(-1, temp_v0);
    self->unk20 = 1;
    self->unk21 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk22 = 0;
    self->unk4 = 0;
    self->unk23 = 0;
    return self;
}

struct S3F7DE4 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x1C);
    s32 unk1C;
    s8 unk20;
    u8 unk21;
    s8 unk22;
};
extern char D_005ECE6C[];
s32 func_003841C4(void *, s32);
s32 func_003F7D20(void *);
void func_003F7DE4(S3F7DE4 *self) {
    if (self->unk21 != 0) {
        if (self->unk4 != 0) {
            func_003841C4(D_005ECE6C, 0x4F);
            func_003844E4((void *)self->unk4);
            self->unk4 = 0;
        }
        self->unk1C = 2;
        do {
            func_003F7D20(self);
        } while (self->unk1C != 0);
        self->unk22 = 0;
        self->unk20 = 1;
    }
}

struct S3F8048 {
    void *unk0;
    PAD(4, 0x84);
    void *unk84;
};
extern s32 D_006298A0;
extern char D_00654FDC[];
extern char D_00660F40[];
extern char D_00660F50[];
extern char func_003F7EE8[];
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_003F8048(S3F8048 *self, s32 arg1) {
    if (self != 0) {
        self->unk0 = (void *)D_00654FDC;
        if ((char *)self + 8 != 0) {
            self->unk84 = (void *)D_00660F50;
            func_004393B0((char *)self + 0xC, 0xA, 0xC, func_003F7EE8, 0, 0);
        }
        self->unk0 = (void *)D_00660F40;
        D_006298A0 = 0;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3F8124;
struct S3F8124_1;
struct S3F8124 {
    PAD(0, 8);
    s32 unk8;
};
struct S3F8124_1 {
    s32 unk0;
};
void func_002C5958(s32);
void func_003F8124(S3F8124 *self) {
    S3F8124_1 *var_s1;
    s32 temp_a0;
    void *temp_s0;

    var_s1 = (S3F8124_1 *)((char *)self + 0xC);
    temp_s0 = (void *)((char *)var_s1 + self->unk8 * 0xC);
    if ((char *)var_s1 != (char *)temp_s0) {
        do {
            temp_a0 = var_s1->unk0;
            if (temp_a0 != 0) {
                func_002C5958(temp_a0);
            }
            var_s1 = (S3F8124_1 *)((char *)var_s1 + 0xC);
        } while ((char *)var_s1 != (char *)temp_s0);
    }
}

struct S3F8188;
struct S3F8188_1;
struct S3F8188 {
    PAD(0, 8);
    s32 unk8;
};
struct S3F8188_1 {
    s32 unk0;
};
void func_002C62CC(s32);
void func_003F8188(S3F8188 *self) {
    S3F8188_1 *var_s1;
    s32 temp_a0;
    void *temp_s0;

    var_s1 = (S3F8188_1 *)((char *)self + 0xC);
    temp_s0 = (void *)((char *)var_s1 + self->unk8 * 0xC);
    if ((char *)var_s1 != (char *)temp_s0) {
        do {
            temp_a0 = var_s1->unk0;
            if (temp_a0 != 0) {
                func_002C62CC(temp_a0);
            }
            var_s1 = (S3F8188_1 *)((char *)var_s1 + 0xC);
        } while ((char *)var_s1 != (char *)temp_s0);
    }
}

struct S3F8204 {
    PAD(0, 4);
    s8 unk4;
};
void func_003F8204(S3F8204 *self, u8 arg1) {
    self->unk4 = (s8)arg1;
}

extern char D_005ED494[];
extern char D_005ED4A4[];
extern char D_005ED4B4[];
extern char D_00624610[];
extern char D_006246F4[];
extern char D_006247F0[];
extern s32 D_00677FE8;
extern s32 D_006788D4;
extern s32 D_0069FAB8;
s32 func_003ACBEC(void *, void *, s32);
void func_003F8E48(void) {
    D_00677FE8 = func_003ACBEC(D_005ED494, D_006246F4, 0x15);
    D_0069FAB8 = func_003ACBEC(D_005ED4A4, D_006247F0, 0x1C);
    D_006788D4 = func_003ACBEC(D_005ED4B4, D_00624610, 0x13);
}

struct S3F8FD4 {
    PAD(0, 8);
    s32 unk8;
};
s32 func_003F8FD4(S3F8FD4 *self) {
    return self->unk8 != 0;
}

struct S3F8FD4;
s32 func_003F8FD4(S3F8FD4 *);
void func_003F9060(s32);
s32 func_003F90A4(s32 arg0) {
    if (func_003F8FD4((S3F8FD4 *)arg0) != 0) {
        func_003F9060(arg0);
    }
    return arg0 + 0x10;
}

struct S3FA244 {
    s8 unk0;
    s8 unk1;
    PAD(2, 4);
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x50);
    void *unk50;
};
extern char D_006550CC[];
void *func_003FA244(S3FA244 *self, s32 arg1) {
    self->unk50 = (void *)D_006550CC;
    self->unk0 = 1;
    self->unk1 = 0;
    self->unk4 = 0;
    self->unk8 = arg1;
    return self;
}

struct S3FA26C {
    PAD(0, 1);
    u8 unk1;
    PAD(2, 8);
    s32 unk8;
};
void func_003F9680(void *);
void func_003FA26C(S3FA26C *self) {
    func_003F9680(self);
    if (self->unk1 == 0) {
        self->unk8 = 0;
    }
}

void func_003FA378(s32 arg0, s32 arg1) {
    if (arg0 != 0 && arg1 & 1) {
        func_003844E4((void *)arg0);
    }
}

struct S3FA474 {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s8 unk38;
};
void func_003FA3A4(void *);
void func_003FA474(S3FA474 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    self->unk20 = arg1;
    self->unk24 = arg2;
    self->unk28 = (s32)((u32)(arg1 + 0x3F) >> 6 << 6);
    self->unk2C = arg2;
    self->unk30 = arg3;
    self->unk34 = arg4;
    self->unk38 = (s8)arg5;
    func_003FA3A4(self);
}

s32 func_0043C018(s32, s32, s32);
s32 func_005BCEA4(void);
s32 func_005BD3BC(void);
s32 func_005BD3D4(s32, s32);
void func_003FA4B8(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = func_005BCEA4();
    temp_s2 = temp_v0 + 0x88000;
    func_005BD3D4(temp_v0, 0x88000);
    func_005BD3D4(temp_s2, 0x88000);
    func_0043C018(temp_v0, 0, 0x88000);
    func_0043C018(temp_s2, 0, 0x88000);
    func_005BD3BC();
}

void func_002BE124(s32);
void func_002BE230(s32);
void func_003FA6B0(s32 arg0) {
    func_002BE124(arg0);
    func_002BE230(1);
}

s32 func_005BCEBC(void);
s32 func_003FAFB8(s32 arg0) {
    func_005BCEBC();
    return 1;
}

struct S3FBBB8 {
    PAD(0, 0x3C);
    s32 unk3C;
    s32 unk40;
};
void func_003FB7D0(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_003FBBB8(S3FBBB8 *self, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5) {
    func_003FB7D0(self, 0, 0, self->unk3C, self->unk40, 0, 0, 1, 1, arg1, -1, arg2, arg3, arg4, arg5);
}

struct S3FC3E4_2;
struct S3FC3E4_1;
struct S3FC3E4;
struct S3FC3E4_2 {
    PAD(0, 0x14);
    s32 unk14;
};
struct S3FC3E4_1 {
    PAD(0, 0x1200);
    S3FC3E4_2 *unk1200;
};
struct S3FC3E4 {
    S3FC3E4_1 *unk0;
};
void func_003EFC70(s32);
void func_003FC3E4(S3FC3E4 *self, s32 arg1) {
    func_003EFC70(*(s32 *)((char *)(self->unk0->unk1200->unk14 + arg1 * 4)));
}

struct S3FC4B0 {
    s32 unk0;
};
extern S3FC4B0 *D_00613DE8;
void func_003FC4B0(s32 arg0, u16 arg1) {
    S3FC4B0 *temp_a0;
    S3FC4B0 *temp_a3;

    temp_a3 = D_00613DE8;
    D_00613DE8 = (S3FC4B0 *)((char *)temp_a3 + 4);
    temp_a3->unk0 = arg1 | 0xE010000;
    temp_a0 = D_00613DE8;
    D_00613DE8 = (S3FC4B0 *)((char *)temp_a0 + 4);
    temp_a0->unk0 = 0xC000000;
}

void func_003FE6DC(s32, s32);
void func_003FCAD4(s32 arg0) {
    func_003FE6DC(0, arg0);
}

void func_003FCAF4(s32 arg0) {
    func_003FE6DC(1, arg0);
}

extern f32 D_00624940;
void func_003FDCDC(void) {
    D_00624940 = 32.0f;
}

struct S3FDD1C {
    PAD(0, 4);
    VEntry *unk4;
};
void func_003FDD1C(s32 arg0, S3FDD1C *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[8];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3F8FD4;
struct S3F9E2C {
    PAD(0, 8);
    void *unk8;
};
s32 func_00381B20(void *, s32);
void func_003F91BC(void *);
void func_003F9E2C(S3F9E2C *self, s32 arg1) {
    if (func_003F8FD4((S3F8FD4 *)self) != 0) {
        func_00381B20(self->unk8, arg1);
        func_003F91BC(self);
        return;
    }
    func_00381B20((char *)self + 0x10, arg1);
}

struct S3F8FD4;
struct S3F9ED0 {
    PAD(0, 8);
    s32 unk8;
};
s32 func_003F9ED0(S3F9ED0 *self) {
    s32 var_a2;

    var_a2 = 0;
    if (func_003F8FD4((S3F8FD4 *)self) != 0) {
        var_a2 = self->unk8 + 0x40;
    }
    return var_a2;
}

}
