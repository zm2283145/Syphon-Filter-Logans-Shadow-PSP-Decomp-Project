/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S3E7D0 { PAD(0, 0x38); char *unk38; };
char *func_0003E7D0(S3E7D0 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S3E7F0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003E7F0(S3E7F0 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3E81C { PAD(0, 0x10); VEntry *unk10; };
void func_0003E81C(S3E81C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3E84C { PAD(0, 0x10); VEntry *unk10; };
void func_0003E84C(S3E84C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0003E878(void) { return 0; }
f32 func_0003E880(void) { return 1.0f; }
s32 func_0003E88C(void) { return 0; }
s32 func_0003E894(void) { return 1; }
s32 func_0003E89C(void) { return 0; }
f32 func_0003E8A4(void) { return 0.0f; }
void func_0003E8AC(void) {}
s32 func_0003E8B4(void) { return -1; }
f32 func_0003E8DC(void) { return 0.0f; }
void func_0003E8E4(void) {}
void func_0003E8EC(void) {}

extern char D_005C18C8[];
char *func_0003E8F4(void) { return D_005C18C8; }

struct S3E900 { PAD(0, 0x28); s8 unk28; };
void func_0003E900(S3E900 *self) { self->unk28 |= 1; }

struct S3E910 { PAD(0, 0x28); s8 unk28; };
void func_0003E910(S3E910 *self) { self->unk28 &= ~1; }

struct S3E9F8 { PAD(0, 0x50); s32 unk50; };
void func_0003E9F8(S3E9F8 *self, s32 value) { self->unk50 = value; }

struct S3EA00 { PAD(0, 0x7e); s8 unk7E; };
s8 func_0003EA00(S3EA00 *self) { return self->unk7E; }

struct S3EA08 { PAD(0, 0x7e); s8 unk7E; };
void func_0003EA08(S3EA08 *self, s32 value) { self->unk7E = value; }

struct S3EA10 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0003EA10(S3EA10 *self) { return self->unk4C; }

struct S3EA18 { PAD(0, 0x4c); s32 unk4C; };
s32 func_0003EA18(S3EA18 *self) { return self->unk4C; }

s32 func_0003EA20(void) { return 1; }

struct S3EB4C { PAD(0, 0x50); s8 unk50; };
void func_0003EB4C(S3EB4C *self) { self->unk50 = 1; }

struct S3EB58 { PAD(0, 0x50); s8 unk50; };
void func_0003EB58(S3EB58 *self) { self->unk50 = 0; }

s32 func_0003EC4C(void) { return 1; }

extern char D_0062D694[];
void func_003844E4(void *);
struct S3F254 { PAD(0, 8); void *unk8; };
void func_0003F254(S3F254 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0003F2F0(void) {}
void func_0003F2F8(void) {}
void func_0003F300(void) {}
s32 func_0003F308(void) { return 1; }
s32 func_0003F7AC(void) { return 0; }
s32 func_0003F7B4(void) { return 1; }
s32 func_0003FC5C(void) { return 1; }
s32 func_0003FC9C(void) { return 1; }
s32 func_0003FCA4(void) { return 2; }
s32 func_0003FCAC(void) { return 0; }
s32 func_0003FDC4(void) { return 3; }
s32 func_0003FDCC(void) { return 1; }
s32 func_0003FE68(void) { return 4; }
s32 func_0003FE70(void) { return 1; }
s32 func_0003FFFC(void) { return 5; }
s32 func_00040004(void) { return 0; }

void func_00040424(void);
void func_00040504(void) { func_00040424(); }

void func_000644E8(void);
void func_00040840(void) { func_000644E8(); }

void func_000645A8(void);
void func_000408E4(void) { func_000645A8(); }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00041368(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_000413E8(void *self) { return self; }

extern void *D_00679FBC;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000414D4(void) {
    void *first = D_00679FBC;
    func_003ABC90(first, *func_00384DA8());
}

void *func_00041508(void *self) { return self; }

void *func_000413E8(void *);
void *func_002DA9AC(void *);
void func_00040574(void *, void *);
s32 func_00041828(ScriptArgs2 *args) {
    void *first = func_000413E8(args->unk0);
    func_00040574(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_000409B0(void *, s32);
s32 func_00041A3C(ScriptArgs2 *args) {
    func_000409B0(func_000413E8(args->unk0), args->unk4);
    return 0;
}

void func_00040A70(void *, s32);
s32 func_00041A6C(ScriptArgs2 *args) {
    func_00040A70(func_000413E8(args->unk0), args->unk4);
    return 0;
}

void *func_00041508(void *);
struct S41A9C_0 { PAD(0, 0x28); s32 unk28; };
struct S41A9C { void *unk0; };
s32 func_00041A9C(S41A9C *self) { return ((S41A9C_0 *)func_00041508(self->unk0))->unk28; }

struct S41ABC_0 { PAD(0, 0x2c); s32 unk2C; };
struct S41ABC { void *unk0; };
s32 func_00041ABC(S41ABC *self) { return ((S41ABC_0 *)func_00041508(self->unk0))->unk2C; }

extern char D_0062DBB4[];
void func_00384CF0(void *, s32);
struct S54CA98 { PAD(0, 0x24); void *unk24; };
void func_0054CA98(S54CA98 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062DBB4;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CCE0 { PAD(0, 8); void *unk8; };
void func_0054CCE0(S54CCE0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062DB84[];
struct S54CD14 { PAD(0, 0x24); void *unk24; };
void func_0054CD14(S54CD14 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062DB84;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CD70 { PAD(0, 8); void *unk8; };
void func_0054CD70(S54CD70 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CDA4 { PAD(0, 8); void *unk8; };
void func_0054CDA4(S54CDA4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CDD8 { PAD(0, 8); void *unk8; };
void func_0054CDD8(S54CDD8 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S54CE0C { PAD(0, 8); void *unk8; };
void func_0054CE0C(S54CE0C *self, s32 flags) {
    if (self) {
        self->unk8 = D_0062D694;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065D09C[];
struct S54D570 { PAD(0, 0x24); void *unk24; };
void func_0054D570(S54D570 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065D09C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
