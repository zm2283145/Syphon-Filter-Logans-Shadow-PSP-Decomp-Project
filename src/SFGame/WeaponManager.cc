/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_00660FFC[];
void func_003844E4(void *);
struct S23D280 { void *unk0; };
void func_0023D280(S23D280 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660FFC;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern void *D_0062989C;
void func_0023B1A0(void *, void *);
void func_0023D2B4(void *self) { func_0023B1A0(D_0062989C, self); }

void func_0023E014(void) {}

struct S24084C { PAD(0, 0xec); s32 unkEC; };
s32 func_0024084C(S24084C *self) { return self->unkEC; }

struct S240FC4 { PAD(0, 0x120); s32 unk120; };
s32 func_00240FC4(S240FC4 *self) { return self->unk120; }

s32 func_00241184(void) { return 0; }
void func_0024118C(void) {}
s32 func_00241194(void) { return 0; }
void func_0024119C(void) {}
s32 func_002411A4(void) { return 1; }
s32 func_002411AC(void) { return 0; }
void func_002411B4(void) {}
s32 func_002411F4(void) { return 0; }
void func_002411FC(void) {}
s32 func_00241204(void) { return 0; }
s32 func_0024120C(void) { return 0; }
s32 func_00241214(void) { return 0; }
void func_0024121C(void) {}
s32 func_00241224(void) { return 1; }
s32 func_0024122C(void) { return 1; }
s32 func_00241234(void) { return 1; }
s32 func_0024123C(void) { return 0; }
s32 func_00241244(void) { return 0; }
s32 func_0024124C(void) { return 0; }
s32 func_00241254(void) { return 0; }
s32 func_0024125C(void) { return 0; }
s32 func_00241264(void) { return 0; }
s32 func_0024126C(void) { return 0; }
s32 func_00241274(void) { return 0; }
s32 func_0024127C(void) { return 0; }
s32 func_00241284(void) { return 0; }
s32 func_0024128C(void) { return 0; }
s32 func_00241294(void) { return 0; }
s32 func_0024129C(void) { return 0; }
void func_002412A4(void) {}
s32 func_002412AC(void) { return 0; }
s32 func_002412B4(void) { return 0; }
s32 func_002412BC(void) { return 0; }
void func_002412C4(void) {}
s32 func_002412CC(void) { return 0; }
void func_002412D4(void) {}
void func_002412DC(void) {}
s32 func_002412E4(void) { return 0; }
s32 func_002412EC(void) { return 0; }
void func_002412F4(void) {}
void func_002412FC(void) {}
s32 func_00241304(void) { return 0; }
s32 func_0024130C(void) { return 0; }
s32 func_00241314(void) { return 0; }
s32 func_0024131C(void) { return 0; }
void func_00241324(void) {}
void func_0024132C(void) {}
s32 func_00241334(void) { return 0; }
s32 func_0024133C(void) { return 0; }
void func_00241344(void) {}

struct S241354 { PAD(0, 0xc); VEntry *unkC; };
void func_00241354(S241354 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00241380(void) { return 0; }
f32 func_00241388(void) { return 0.0f; }
void func_00241390(void) {}
s32 func_002413A8(void) { return 1; }

struct S2413B0 { PAD(0, 0x10); s32 unk10; };
s32 func_002413B0(S2413B0 *self) { return self->unk10; }

struct S2413B8 { PAD(0, 0x14); s32 unk14; };
s32 func_002413B8(S2413B8 *self) { return self->unk14; }

struct S2413D0 { PAD(0, 0x10); s32 unk10; };
void func_002413D0(S2413D0 *self, s32 value) { self->unk10 = value; }

struct S2413E4 { PAD(0, 0x10); s32 unk10; };
void func_002413E4(S2413E4 *self, s32 value) { self->unk10 = value; }

struct S2413EC { PAD(0, 0x20); s32 unk20; };
s32 func_002413EC(S2413EC *self) { return self->unk20; }

void func_00254E14(void);
s32 func_0024140C(void) {
    func_00254E14();
    return 0;
}

s32 func_00241438(void) { return 0; }
void func_0024145C(void) {}
s32 func_00241464(void) { return 1; }

void *func_001287F4(void *);
void func_00241918(void *);
struct S24193C { void *unk0; };
s32 func_0024193C(S24193C *self) {
    func_00241918(func_001287F4(self->unk0));
    return 0;
}

void func_00241CAC(void *);
struct S241CD0 { void *unk0; };
s32 func_00241CD0(S241CD0 *self) {
    func_00241CAC(func_001287F4(self->unk0));
    return 0;
}

void func_002434C0(void) {}
void func_002434C8(void) {}

extern char D_00647980[];
void func_00384CF0(void *, s32);
struct S55C9E8 { PAD(0, 0x24); void *unk24; };
void func_0055C9E8(S55C9E8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00647980;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00647950[];
struct S55CA44 { PAD(0, 0x24); void *unk24; };
void func_0055CA44(S55CA44 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00647950;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006463A8[];
struct S55CAA0 { PAD(0, 0xc); void *unkC; };
void func_0055CAA0(S55CAA0 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CAD4 { PAD(0, 0xc); void *unkC; };
void func_0055CAD4(S55CAD4 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CB08 { PAD(0, 0xc); void *unkC; };
void func_0055CB08(S55CB08 *self, s32 flags) {
    if (self) {
        self->unkC = D_006463A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00646AB4[];
void func_0024F860(void *, s32);
struct S55CB3C { PAD(0, 0xc); void *unkC; };
void func_0055CB3C(S55CB3C *self, s32 flags) {
    if (self) {
        self->unkC = D_00646AB4;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55CB98 { PAD(0, 0xc); void *unkC; };
void func_0055CB98(S55CB98 *self, s32 flags) {
    if (self) {
        self->unkC = D_00646AB4;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B8A48[];
char *func_005B8B10(void) { return D_005B8A48; }

extern char D_005B8A64[];
char *func_005B8B1C(void) { return D_005B8A64; }

}
