/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S223224 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00223224(S223224 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00223240(void) { return 1; }
s32 func_00223248(void) { return 1; }
void func_00223250(void) {}
s32 func_00223258(void) { return 0; }
s32 func_00223260(void) { return 0; }

struct S223268 { PAD(0, 0x28); s8 unk28; };
s32 func_00223268(S223268 *self) { return self->unk28 & 1; }

s32 func_00223274(void) { return 0; }
void func_0022327C(void) {}
s32 func_00223284(void) { return 0; }
s32 func_0022328C(void) { return 0; }
s32 func_00223294(void) { return 0; }
s32 func_0022329C(void) { return 0; }
s32 func_002232A4(void) { return 0; }
s32 func_002232AC(void) { return 0; }
void func_002232B4(void) {}

extern char D_006765D0[];
struct S2232F4 { PAD(0, 0x38); char *unk38; };
char *func_002232F4(S2232F4 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S223314 { PAD(0, 0x10); VEntry *unk10; };
void func_00223314(S223314 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00223340(void) { return 0; }

struct S223348 { PAD(0, 0x10); VEntry *unk10; };
void func_00223348(S223348 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S223378 { PAD(0, 0x10); VEntry *unk10; };
void func_00223378(S223378 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_002233A4(void) { return 0; }
s32 func_002233AC(void) { return 0; }
f32 func_002233B4(void) { return 1.0f; }
s32 func_002233C0(void) { return 0; }
s32 func_002233C8(void) { return 0; }
f32 func_002233D0(void) { return 0.0f; }
void func_002233D8(void) {}
s32 func_002233E0(void) { return 1; }
f32 func_00223408(void) { return 0.0f; }
void func_00223410(void) {}
void func_00223418(void) {}
void func_00223420(void) {}
void func_00223428(void) {}
s32 func_00223430(void) { return 0; }
void func_00223438(void) {}

extern char D_005DD9F8[];
char *func_00223440(void) { return D_005DD9F8; }

s32 func_002234EC(void) { return 0; }
s32 func_002234F4(void) { return 0; }
s32 func_002234FC(void) { return 0; }
s32 func_00223504(void) { return 0; }
s32 func_0022350C(void) { return 0; }
s32 func_00223514(void) { return 1; }
s32 func_0022351C(void) { return 0; }
s32 func_00223524(void) { return 0; }
s32 func_0022352C(void) { return 0; }
f32 func_00223534(void) { return 0.0f; }
void func_0022353C(void) {}
void func_0022354C(void) {}
void func_00223554(void) {}
s32 func_0022355C(void) { return 0; }
s32 func_00223564(void) { return 1; }
s32 func_0022356C(void) { return 1; }
f32 func_00223574(void) { return 0.0f; }
void func_00224484(void) {}
s32 func_0022448C(void) { return 0; }
s32 func_00224494(void) { return 0; }
s32 func_0022449C(void) { return 0; }
s32 func_002244A4(void) { return 0; }
s32 func_002244AC(void) { return 0; }
void func_002244B4(void) {}
void func_002244BC(void) {}
s32 func_002244C4(void) { return 0; }
s32 func_002244CC(void) { return 0; }
void func_002244D4(void) {}
void func_002244DC(void) {}

struct S2244E4 { PAD(0, 0x40); s32 unk40; };
s32 func_002244E4(S2244E4 *self) { return self->unk40; }

s32 func_002244EC(void) { return 0; }
s32 func_002244F4(void) { return 1; }

extern char D_0064516C[];
void func_00223734(void *, s32);
void func_003844E4(void *);
struct S2249F4 { void *unk0; };
void func_002249F4(S2249F4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0064516C;
        func_00223734(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S2254DC { PAD(0, 0x110); s32 unk110; };
s32 func_002254DC(S2254DC *self) { return self->unk110; }

s32 func_002254E4(void) { return 0; }

struct S2254FC { PAD(0, 0x118); s32 unk118; };
s32 func_002254FC(S2254FC *self) { return self->unk118; }

s32 func_00225504(void) { return 1; }

extern char D_006452C4[];
struct S225590 { void *unk0; };
void func_00225590(S225590 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006452C4;
        func_00223734(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S226634 { PAD(0, 0x12c); s32 unk12C; };
s32 func_00226634(S226634 *self) { return self->unk12C; }

s32 func_00226868(void) { return 1; }

struct S226870 { PAD(0, 0x134); s32 unk134; };
s32 func_00226870(S226870 *self) { return self->unk134; }

struct S226878 { PAD(0, 0xd8); u8 unkD8; };
u8 func_00226878(S226878 *self) { return self->unkD8; }

extern char D_0064541C[];
struct S226904 { void *unk0; };
void func_00226904(S226904 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0064541C;
        func_00223734(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006458EC[];
void func_00384CF0(void *, s32);
struct S226960 { PAD(0, 0x24); void *unk24; };
void func_00226960(S226960 *self, s32 flags) {
    if (self) {
        self->unk24 = D_006458EC;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00227884(void) { return 1; }
s32 func_0022788C(void) { return 1; }

struct S227894 { PAD(0, 0x13c); f32 unk13C; };
void func_00227894(S227894 *self, f32 value) { self->unk13C = value; }

struct S22789C { PAD(0, 0xd8); u8 unkD8; };
u8 func_0022789C(S22789C *self) { return self->unkD8; }

struct S227B98 { PAD(0, 0x10); VEntry *unk10; };
void func_00227B98(S227B98 *self) {
    VEntry *entry = &self->unk10[10];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S227BC8 { PAD(0, 0x10); VEntry *unk10; };
void func_00227BC8(S227BC8 *self) {
    VEntry *entry = &self->unk10[11];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

void func_000C7704(void *);
struct S227DAC { PAD(0, 0x54); void *unk54; };
void func_00227DAC(S227DAC *self) { func_000C7704(self->unk54); }

extern char D_0064591C[];
struct S227E68 { PAD(0, 0x24); void *unk24; };
void func_00227E68(S227E68 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064591C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S228054 { PAD(0, 0xc3); s8 unkC3; };
void func_00228054(S228054 *self) { self->unkC3 = 1; }

void func_00223F50(void *);
struct S2285C4 { PAD(0, 0x40); void *unk40; };
void func_002285C4(S2285C4 *self) { func_00223F50(self->unk40); }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00228B58(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0069C7C8;
void **func_002DA8AC(void);
void func_003ABC90(void *, void *);
void func_00228B80(void) {
    void *first = D_0069C7C8;
    func_003ABC90(first, *func_002DA8AC());
}

void *func_00228BB4(void *self) { return self; }
void *func_00228BBC(void *self) { return self; }

extern char D_0069C7E4[];
char *func_00228C78(void) { return D_0069C7E4; }

void *func_00228E2C(void *self) { return self; }
void *func_00228F74(void *self) { return self; }

void *func_00228E2C(void *);
struct S228FC4_0 { PAD(0, 0x28); s32 unk28; };
struct S228FC4 { void *unk0; };
s32 func_00228FC4(S228FC4 *self) { return ((S228FC4_0 *)func_00228E2C(self->unk0))->unk28; }

void *func_00228BB4(void *);
void func_00228628(void *, u8);
s32 func_002293F8(ScriptArgs2 *args) {
    func_00228628(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002285F4(void *, u8);
s32 func_002295CC(ScriptArgs2 *args) {
    func_002285F4(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002286E0(void *, u8);
s32 func_00229748(ScriptArgs2 *args) {
    func_002286E0(func_00228BB4(args->unk0), args->unk4 != 0);
    return 0;
}

void func_002287AC(void *, s32);
s32 func_00229838(ScriptArgs2 *args) {
    func_002287AC(func_00228BB4(args->unk0), args->unk4);
    return 0;
}

void func_00227DC8(void *);
struct S229A50 { void *unk0; };
s32 func_00229A50(S229A50 *self) {
    func_00227DC8(func_00228BB4(self->unk0));
    return 0;
}

void func_00227F4C(void *);
struct S229AB4 { void *unk0; };
s32 func_00229AB4(S229AB4 *self) {
    func_00227F4C(func_00228BB4(self->unk0));
    return 0;
}

}
