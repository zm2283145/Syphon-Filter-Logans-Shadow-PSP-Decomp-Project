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
