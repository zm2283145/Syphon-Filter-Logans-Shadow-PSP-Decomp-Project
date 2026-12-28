/* Functions between 0x3C0000 and 0x3D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3C0630 {
    PAD(0, 4);
    void *unk4;
    void *unk8;
};
extern char D_005EC38C[];
s32 func_003841C4(void *, s32);
s32 func_003844E4(void *);
void func_003C0630(S3C0630 *self, s32 arg1) {
    if (self != 0) {
        if (self->unk4 != 0) {
            func_003841C4(D_005EC38C, 0xD4B);
            func_003844E4(self->unk4);
        }
        if (self->unk8 != 0) {
            func_003841C4(D_005EC38C, 0xD4E);
            func_003844E4(self->unk8);
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S3C376C {
    s32 unk0;
};
void func_003C376C(s32 arg0, S3C376C *arg1) {
    s32 temp_a0;

    if (arg1->unk0 != 0) {
        func_003841C4(D_005EC38C, 0xAC3);
        temp_a0 = arg1->unk0;
        if (temp_a0 != 0) {
            func_003844E4((void *)temp_a0);
        }
        arg1->unk0 = 0;
    }
}

struct S3C6500 {
    PAD(0, 0x48);
    s8 unk48;
};
void func_003C64EC(void *);
void func_003C6500(S3C6500 *self) {
    self->unk48 = (s8)(self->unk48 & ~0x80);
    func_003C64EC((char *)self + 0x28);
}

struct S3C6AD4 {
    PAD(0, 0x48);
    s8 unk48;
};
extern char D_006B3DC0[];
s32 func_003C5548(void *);
s32 func_003C55AC(void *);
void *func_003C6AD4(S3C6AD4 *self) {
    s32 var_a0;

    var_a0 = 1;
    if (!(self->unk48 & 0x80)) {
        var_a0 = func_003C55AC(self) != 0;
    }
    if (var_a0 != 0) {
        return (void *)func_003C5548((char *)self + 0x28);
    }
    return D_006B3DC0;
}

struct S3CB4A8 {
    PAD(0, 0x64);
    s32 unk64;
    PAD(0x68, 0x6A);
    u16 unk6A;
};
void func_003CB47C(void *, s32);
void func_003CB4A8(S3CB4A8 *self) {
    if (!((self->unk6A == 0) & 0xFF)) {
        do {
            func_003CB47C(self, *(s32 *)((char *)(self->unk64 + self->unk6A * 4) - 4));
        } while (!((self->unk6A == 0) & 0xFF));
    }
}

struct S3CB948_1;
struct S3CB948;
struct S3CB948_1 {
    PAD(0, 0x50);
    VEntry *unk50;
};
struct S3CB948 {
    PAD(0, 0x74);
    S3CB948_1 *unk74;
};
s32 func_003CB8D8(void *);
void func_003CB948(S3CB948 *self, s32 arg1) {
    VEntry *entry;
    S3CB948_1 *temp_a0;

    if (func_003CB8D8(self) == 0 && self->unk74 != 0) {
        func_003841C4(D_005EC38C, 0x1897);
        temp_a0 = self->unk74;
        if (temp_a0 != 0) {
            entry = &temp_a0->unk50[2];
            ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, 3);
        }
        self->unk74 = 0;
    }
}

struct S3CC1EC_1;
struct S3CC1EC;
struct S3CC1EC_1 {
    s32 unk0;
    VEntry *unk4;
};
struct S3CC1EC {
    S3CC1EC_1 *unk0;
};
void func_003CC1EC(S3CC1EC *self, s32 arg1) {
    VEntry *entry;
    s32 temp_a1;
    S3CC1EC_1 *temp_a0;

    if (self != 0) {
        temp_a0 = self->unk0;
        if (temp_a0 != 0) {
            temp_a1 = temp_a0->unk0 - 1;
            temp_a0->unk0 = temp_a1;
            if (temp_a1 <= 0) {
                entry = &temp_a0->unk4[2];
                ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
            }
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
