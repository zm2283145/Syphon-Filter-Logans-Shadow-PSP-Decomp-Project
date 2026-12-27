/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct SC6ACC { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_000C6ACC(SC6ACC *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_000C6AE8(void) { return 0; }
s32 func_000C6AF0(void) { return 1; }
void func_000C6AF8(void) {}
void func_000C6B00(void) {}
void func_000C6B08(void) {}
void func_000C6B10(void) {}
s32 func_000C6B18(void) { return 1; }
void func_000C6B20(void) {}
s32 func_000C6B28(void) { return 0; }
s32 func_000C6B30(void) { return 0; }

struct SC6B38 { PAD(0, 0x28); s8 unk28; };
s32 func_000C6B38(SC6B38 *self) { return self->unk28 & 1; }

s32 func_000C6B44(void) { return 0; }
void func_000C6B4C(void) {}
s32 func_000C6B54(void) { return 0; }
s32 func_000C6B5C(void) { return 0; }
s32 func_000C6B64(void) { return 0; }
s32 func_000C6B6C(void) { return 0; }
s32 func_000C6B74(void) { return 0; }
s32 func_000C6B7C(void) { return 0; }
void func_000C6B84(void) {}

struct SC6B8C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000C6B8C(SC6B8C *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct SC6BE8 { PAD(0, 0x38); char *unk38; };
char *func_000C6BE8(SC6BE8 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct SC6C08 { PAD(0, 0x10); VEntry *unk10; };
void func_000C6C08(SC6C08 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_000C6C34(void) { return 0; }

struct SC6C3C { PAD(0, 0x10); VEntry *unk10; };
void func_000C6C3C(SC6C3C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SC6C6C { PAD(0, 0x10); VEntry *unk10; };
void func_000C6C6C(SC6C6C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000C6C98(void) { return 0; }
s32 func_000C6CA0(void) { return 0; }
f32 func_000C6CA8(void) { return 1.0f; }
s32 func_000C6CB4(void) { return 0; }
s32 func_000C6CBC(void) { return 1; }
s32 func_000C6CC4(void) { return 0; }
f32 func_000C6CCC(void) { return 0.0f; }
void func_000C6CD4(void) {}
s32 func_000C6CDC(void) { return -1; }
f32 func_000C6D04(void) { return 0.0f; }
void func_000C6D0C(void) {}
void func_000C6D14(void) {}
void func_000C6D1C(void) {}
void func_000C6D24(void) {}
s32 func_000C6D2C(void) { return 0; }
void func_000C6D34(void) {}
void func_000C6D3C(void) {}

extern char D_005CDD18[];
char *func_000C70A4(void) { return D_005CDD18; }

s32 func_000C70B0(void) { return 0; }

extern s32 D_00686D98;
s32 func_000C722C(void) { return D_00686D98; }

extern void *D_00686D9C;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000C734C(void) {
    void *first = D_00686D9C;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000C7380(void *self) { return self; }
void func_000C7448(void) {}
void func_000C7450(void) {}
void *func_000C7458(char *self) { return self + 0x50; }
void func_000C7460(void) {}

struct SC7468 { PAD(0, 0x28); s8 unk28; };
void func_000C7468(SC7468 *self) { self->unk28 |= 1; }

struct SC7478 { PAD(0, 0x28); s8 unk28; };
void func_000C7478(SC7478 *self) { self->unk28 &= ~1; }

struct SC748C { PAD(0, 0x28); s8 unk28; };
void func_000C748C(SC748C *self) { self->unk28 |= 1; }

struct SC749C { PAD(0, 0x28); s8 unk28; };
void func_000C749C(SC749C *self) { self->unk28 &= ~1; }

s32 func_000C7AE4(void) { return 1; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_000C81D8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_000C8294(void *self) { return self; }
void *func_000C829C(void *self) { return self; }

extern char D_00637FB4[];
void func_000C7388(void *, s32);
void func_003844E4(void *);
struct SC8E38 { PAD(0, 0x10); void *unk10; };
void func_000C8E38(SC8E38 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00637FB4;
        func_000C7388(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_000C8F80(void);
void func_000C9250(void) { func_000C8F80(); }

extern char D_0065F278[];
extern void *D_00629D1C;
struct SC926C { void *unk0; };
void func_000C926C(SC926C *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065F278;
        D_00629D1C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686DC0;
s32 func_000CA104(void) { return D_00686DC0; }

void *func_000C7380(void *);
struct SCA718_0 { PAD(0, 0x2c); s32 unk2C; };
struct SCA718 { void *unk0; };
s32 func_000CA718(SCA718 *self) { return ((SCA718_0 *)func_000C7380(self->unk0))->unk2C; }

void *func_000C8294(void *);
void func_000C7C4C(void *, s32);
s32 func_000CA7FC(ScriptArgs2 *args) {
    func_000C7C4C(func_000C8294(args->unk0), args->unk4);
    return 0;
}

void func_000C7D1C(void *);
struct SCA82C { void *unk0; };
s32 func_000CA82C(SCA82C *self) {
    func_000C7D1C(func_000C8294(self->unk0));
    return 0;
}

void func_000C7D44(void *, s32);
s32 func_000CA854(ScriptArgs2 *args) {
    func_000C7D44(func_000C8294(args->unk0), args->unk4);
    return 0;
}

void func_000C7DD0(void *);
struct SCA884 { void *unk0; };
s32 func_000CA884(SCA884 *self) {
    func_000C7DD0(func_000C8294(self->unk0));
    return 0;
}

void *func_002DA9AC(void *);
void func_000C7E38(void *, void *);
s32 func_000CA908(ScriptArgs2 *args) {
    void *first = func_000C8294(args->unk0);
    func_000C7E38(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_000C7888(void *, u8);
s32 func_000CA94C(ScriptArgs2 *args) {
    func_000C7888(func_000C8294(args->unk0), args->unk4 != 0);
    return 0;
}

void func_000C7E7C(void *, s32);
s32 func_000CA984(ScriptArgs2 *args) {
    func_000C7E7C(func_000C8294(args->unk0), args->unk4);
    return 0;
}

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
struct S5532F4 { PAD(0, 0x24); void *unk24; };
void func_005532F4(S5532F4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S553350 { PAD(0, 0x24); void *unk24; };
void func_00553350(S553350 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S553448 { PAD(0, 0x24); void *unk24; };
void func_00553448(S553448 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005914E4[];
char *func_00591500(void) { return D_005914E4; }

}
