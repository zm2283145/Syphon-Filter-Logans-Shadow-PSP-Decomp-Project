/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_000114F8(void) {}

void func_000114F8(void);
void func_00011500(void) { func_000114F8(); }

struct S11548 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00011548(S11548 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00011564(void) { return 1; }
void func_0001156C(void) {}
void func_00011574(void) {}
s32 func_0001157C(void) { return 1; }
void func_00011584(void) {}
s32 func_0001158C(void) { return 0; }
s32 func_00011594(void) { return 0; }
s32 func_0001159C(void) { return 0; }
void func_000115A4(void) {}
s32 func_000115AC(void) { return 0; }
s32 func_000115B4(void) { return 0; }
s32 func_000115BC(void) { return 0; }
s32 func_000115C4(void) { return 0; }
s32 func_000115CC(void) { return 0; }
void func_000115D4(void) {}

struct S115DC { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_000115DC(S115DC *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S11638 { PAD(0, 0x38); char *unk38; };
char *func_00011638(S11638 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S11658 { PAD(0, 0x10); VEntry *unk10; };
void func_00011658(S11658 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00011684(void) { return 0; }

struct S1168C { PAD(0, 0x10); VEntry *unk10; };
void func_0001168C(S1168C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S116BC { PAD(0, 0x10); VEntry *unk10; };
void func_000116BC(S116BC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_000116E8(void) { return 0; }
s32 func_000116F0(void) { return 0; }
f32 func_000116F8(void) { return 1.0f; }
s32 func_00011704(void) { return 0; }
s32 func_0001170C(void) { return 1; }
s32 func_00011714(void) { return 0; }
f32 func_0001171C(void) { return 0.0f; }
void func_00011724(void) {}
s32 func_0001172C(void) { return -1; }
s32 func_00011734(void) { return 1; }
f32 func_0001175C(void) { return 0.0f; }
void func_00011764(void) {}
void func_0001176C(void) {}
void func_00011774(void) {}
void func_0001177C(void) {}
s32 func_00011784(void) { return 0; }
void func_0001178C(void) {}
void func_00011794(void) {}

extern s32 D_00624594;
s32 func_0001179C(void) { return D_00624594; }

s32 func_000117A8(void) { return 0; }

extern char D_005BF708[];
char *func_000117B0(void) { return D_005BF708; }

s32 func_000118D8(void) { return 0; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S1655C { PAD(0, 0x24); void *unk24; };
void func_0001655C(S1655C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00016E88(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern char D_0067805C[];
char *func_00016EB0(void) { return D_0067805C; }

void *func_00016F40(void *self) { return self; }
void *func_00016F48(void *self) { return self; }

extern s32 D_00678050;
s32 func_00016F50(void) { return D_00678050; }

extern void *D_00678058;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_00017030(void) {
    void *first = D_00678058;
    func_003ABC90(first, *func_00384DA8());
}

struct S17064 { PAD(0, 0x24); void *unk24; };
void func_00017064(S17064 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00678060;
s32 func_000170C0(void) { return D_00678060; }

extern void *D_00678068;
void func_000171B8(void) {
    void *first = D_00678068;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000171EC(void *self) { return self; }

struct S171F4 { PAD(0, 0x24); void *unk24; };
void func_000171F4(S171F4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00678070;
s32 func_00017250(void) { return D_00678070; }

extern void *D_00678078;
void func_00017348(void) {
    void *first = D_00678078;
    func_003ABC90(first, *func_00384DA8());
}

void *func_0001737C(void *self) { return self; }

extern char D_0067808C[];
char *func_00017860(void) { return D_0067808C; }

void *func_000178B8(void *self) { return self; }

extern s32 D_006788D0;
s32 func_000179A8(void) { return D_006788D0; }

void *func_000171EC(void *);
struct S17CC8_0 { PAD(0, 0x2c); s32 unk2C; };
struct S17CC8 { void *unk0; };
s32 func_00017CC8(S17CC8 *self) { return ((S17CC8_0 *)func_000171EC(self->unk0))->unk2C; }

struct S17CE8_0 { PAD(0, 0x28); s32 unk28; };
struct S17CE8 { void *unk0; };
s32 func_00017CE8(S17CE8 *self) { return ((S17CE8_0 *)func_000171EC(self->unk0))->unk28; }

void *func_0001737C(void *);
struct S17D2C_0 { PAD(0, 0x28); s32 unk28; };
struct S17D2C { void *unk0; };
s32 func_00017D2C(S17D2C *self) { return ((S17D2C_0 *)func_0001737C(self->unk0))->unk28; }

struct S17D4C_0 { PAD(0, 0x2c); s32 unk2C; };
struct S17D4C { void *unk0; };
s32 func_00017D4C(S17D4C *self) { return ((S17D4C_0 *)func_0001737C(self->unk0))->unk2C; }

void *func_00016F40(void *);
void func_00016CFC(void *, u8);
s32 func_00017DF0(ScriptArgs2 *args) {
    func_00016CFC(func_00016F40(args->unk0), args->unk4 != 0);
    return 0;
}

void func_00012AA8(void *, s32);
s32 func_00017FB4(ScriptArgs2 *args) {
    func_00012AA8(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00012C14(void *, s32);
s32 func_00017FE4(ScriptArgs2 *args) {
    func_00012C14(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00016DDC(void *, u8);
s32 func_00018014(ScriptArgs2 *args) {
    func_00016DDC(func_00016F40(args->unk0), args->unk4 != 0);
    return 0;
}

void func_000165B8(void *);
struct S1804C { void *unk0; };
s32 func_0001804C(S1804C *self) {
    func_000165B8(func_00016F40(self->unk0));
    return 0;
}

void *func_002DA9AC(void *);
void func_000166A0(void *, void *);
s32 func_00018074(ScriptArgs2 *args) {
    void *first = func_00016F40(args->unk0);
    func_000166A0(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_00016D2C(void *, s32);
s32 func_00018120(ScriptArgs2 *args) {
    func_00016D2C(func_00016F40(args->unk0), args->unk4);
    return 0;
}

void func_00011500(void);
s32 func_00018150(void) {
    func_00011500();
    return 0;
}

extern char D_0065C808[];
struct S54BCA0 { PAD(0, 0x24); void *unk24; };
void func_0054BCA0(S54BCA0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C808;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S54BCFC { PAD(0, 0x24); void *unk24; };
void func_0054BCFC(S54BCFC *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C870[];
struct S54BD58 { PAD(0, 0x24); void *unk24; };
void func_0054BD58(S54BD58 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C870;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00629C38[];
void func_0036ACE0(void *, s32);
struct S54BDB4 { PAD(0, 8); void *unk8; };
void func_0054BDB4(S54BDB4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00629C38;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00629C60[];
struct S54BE10 { PAD(0, 0x24); void *unk24; };
void func_0054BE10(S54BE10 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00629C60;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C7A0[];
struct S54BE6C { PAD(0, 0xc); void *unkC; };
void func_0054BE6C(S54BE6C *self, s32 flags) {
    if (self) {
        self->unkC = D_0065C7A0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0058AC78[];
char *func_0058ACAC(void) { return D_0058AC78; }

extern char D_0058AC90[];
char *func_0058ACB8(void) { return D_0058AC90; }

}
