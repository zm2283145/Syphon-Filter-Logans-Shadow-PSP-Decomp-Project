/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void *func_00345C40(void *self) { return self; }
void *func_00345C48(char *self) { return self + 0x10; }
void *func_00345C50(char *self) { return self + 0x20; }
void *func_00345C58(char *self) { return self + 0x30; }
void *func_00345D8C(void *self) { return self; }

extern char D_00662F94[];
void func_003844E4(void *);
struct S346210 { PAD(0, 4); void *unk4; };
void func_00346210(S346210 *self, s32 flags) {
    if (self) {
        self->unk4 = D_00662F94;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S346244 { s32 unk0; };
s32 func_00346244(S346244 *self) { return self->unk0; }

void *func_0034624C(char *self) { return self + 0xC0; }

struct S346500 { s32 unk0; };
s32 func_00346500(S346500 *self) { return self->unk0; }

void *func_00346544(char *self) { return self + 0x90; }

extern char D_00662FAC[];
struct S3465B8 { PAD(0, 0x100); void *unk100; };
void func_003465B8(S3465B8 *self, s32 flags) {
    if (self) {
        self->unk100 = D_00662FAC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662FFC[];
struct S3466D0 { PAD(0, 0x18); void *unk18; };
void func_003466D0(S3466D0 *self, s32 flags) {
    if (self) {
        self->unk18 = D_00662FFC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S34710C { s32 unk0; };
s32 func_0034710C(S34710C *self) { return self->unk0; }

void *func_00347114(char *self) { return self + 0x20; }

struct S34797C { s32 unk0; };
void func_0034797C(S34797C *self, s32 value) { self->unk0 = value; }

extern char D_00662FEC[];
struct S347DE0 { PAD(0, 8); void *unk8; };
void func_00347DE0(S347DE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00662FEC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00348004(void) {}

struct S3491DC { PAD(0, 8); u8 unk8; };
u8 func_003491DC(S3491DC *self) { return self->unk8; }

extern char D_006A3770[];
void func_005648E0(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0034CE48(void) {
    func_004393B0(D_006A3770, (void *)0x5A, (void *)0x70, (void *)func_005648E0, (void *)0, (void *)0);
}

struct S56483C { PAD(0, 0x100); void *unk100; };
void func_0056483C(S56483C *self, s32 flags) {
    if (self) {
        self->unk100 = D_00662FAC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_003455AC(s32, s32, s32);
s32 func_00345654(s32 arg0, s32 arg1) {
    return func_003455AC(arg0, arg1, arg1 + 0x10);
}

struct S346508 {
    s32 unk0;
    PAD(4, 6);
    u16 unk6;
};
s32 func_00346508(S346508 *self) {
    return self->unk0 + self->unk6 * 0x1D0;
}

struct S346528 {
    s32 unk0;
};
s32 func_00346528(S346528 *self, s32 arg1) {
    return self->unk0 + arg1 * 0x1D0;
}

s32 func_003465EC(s32 arg0, s32 arg1) {
    return arg0 + (arg1 << 7);
}

struct S3466BC {
    PAD(0, 0x18);
    void *unk18;
};
void *func_003466BC(S3466BC *self) {
    self->unk18 = (void *)D_00662FFC;
    return self;
}

struct S347964 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    s32 unkC;
};
void *func_00347964(S347964 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    return self;
}

struct S3485F4 {
    PAD(0, 8);
    s8 unk8;
};
void func_003485F4(S3485F4 *self, u8 arg1) {
    self->unk8 = (s8)arg1;
}

struct S348F24 {
    PAD(0, 0x60);
    s32 unk60;
    s32 unk64;
};
s32 func_00348F24(S348F24 *self, s32 arg1) {
    switch (arg1) {
    case 0:
        return self->unk60;
    case 1:
        return self->unk64;
    default:
        return 0;
    }
}

void func_0034BB58(s32, s32, s32, s32);
void func_0034BE80(s32, s32, s32, s32);
void func_0034BFC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_s3;

    temp_s3 = arg4;
    func_0034BB58(arg0, arg1, arg3, temp_s3);
    func_0034BE80(arg0, arg2, arg3, temp_s3);
}

}
