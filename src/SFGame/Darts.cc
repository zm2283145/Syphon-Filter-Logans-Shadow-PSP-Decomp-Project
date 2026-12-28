/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005C111C[];
char *func_000342B4(void) { return D_005C111C; }

struct S34424 { PAD(0, 0x2e); s16 unk2E; };
void func_00034424(S34424 *self) { self->unk2E = 2; }

extern char D_0062CE7C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S34AF8 { PAD(0, 0x24); void *unk24; };
void func_00034AF8(S34AF8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062CE7C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_00035F34(void) { return 0; }
s32 func_00035F3C(void) { return 1; }
s32 func_00035F44(void) { return 0; }

extern void *D_00629144;
void func_00215418(void *, void *);
void func_00035F4C(void *self) { func_00215418(D_00629144, self); }

s32 func_00035F70(void) { return 1; }

struct S36524 { PAD(0, 0x1a0); u8 unk1A0; };
u8 func_00036524(S36524 *self) { return self->unk1A0; }

struct S366A4 { PAD(0, 0x1a0); u8 unk1A0; };
u8 func_000366A4(S366A4 *self) { return self->unk1A0; }

struct S36894 { PAD(0, 0x1a0); u8 unk1A0; };
u8 func_00036894(S36894 *self) { return self->unk1A0; }

extern char D_0065CF74[];
extern void *D_0062B414;
struct S36998 { void *unk0; };
void func_00036998(S36998 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065CF74;
        D_0062B414 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00036AA4(void) {}
void *func_00037564(void *self) { return self; }

extern s32 D_006791F0;
s32 func_0003756C(void) { return D_006791F0; }

void func_003A5204(void *);
struct S37948 { PAD(0, 0x10); void *unk10; };
void func_00037948(S37948 *self) { func_003A5204(self->unk10); }

extern s32 D_00622C74;
s32 func_00037964(void) { return D_00622C74; }

struct S37970 { PAD(0, 0x10); s32 unk10; };
s32 func_00037970(S37970 *self) { return self->unk10; }

void *func_00037564(void *);
struct S37978_0 { PAD(0, 0x28); s32 unk28; };
struct S37978 { void *unk0; };
s32 func_00037978(S37978 *self) { return ((S37978_0 *)func_00037564(self->unk0))->unk28; }

struct S37998_0 { PAD(0, 0x2c); s32 unk2C; };
struct S37998 { void *unk0; };
s32 func_00037998(S37998 *self) { return ((S37998_0 *)func_00037564(self->unk0))->unk2C; }

extern char D_0062BDDC[];
void func_000343BC(void *, s32);
struct S54C298 { PAD(0, 0x10); void *unk10; };
void func_0054C298(S54C298 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062BDDC;
        func_000343BC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062C12C[];
struct S54C2F4 { PAD(0, 0x10); void *unk10; };
void func_0054C2F4(S54C2F4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062C12C;
        func_000343BC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062C47C[];
struct S54C350 { PAD(0, 0x10); void *unk10; };
void func_0054C350(S54C350 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062C47C;
        func_000343BC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062CB1C[];
struct S54C4E0 { PAD(0, 0x10); void *unk10; };
void func_0054C4E0(S54C4E0 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062CB1C;
        func_000343BC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S54C53C { PAD(0, 0x24); void *unk24; };
void func_0054C53C(S54C53C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0058C010[];
char *func_0058C134(void) { return D_0058C010; }

extern char D_0058C02C[];
char *func_0058C140(void) { return D_0058C02C; }

extern char D_0058C04C[];
char *func_0058C14C(void) { return D_0058C04C; }

extern char D_0058C06C[];
char *func_0058C158(void) { return D_0058C06C; }

extern char D_0058C08C[];
char *func_0058C164(void) { return D_0058C08C; }

extern char D_0058C0AC[];
char *func_0058C170(void) { return D_0058C0AC; }

extern char D_0058C0CC[];
char *func_0058C17C(void) { return D_0058C0CC; }

extern char D_0058C0EC[];
char *func_0058C188(void) { return D_0058C0EC; }

extern char D_0058C110[];
char *func_0058C194(void) { return D_0058C110; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S35598 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x190);
    s32 unk190;
};
s32 func_000342C0(void *, s32);
void *func_00035598(S35598 *self, s32 arg1) {
    func_000342C0(self, arg1);
    self->unk10 = (void *)D_0062C12C;
    self->unk190 = 1;
    return self;
}

struct S355D4 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x190);
    s32 unk190;
};
void *func_000355D4(S355D4 *self, s32 arg1) {
    func_000342C0(self, arg1);
    self->unk10 = (void *)D_0062C47C;
    self->unk190 = 2;
    return self;
}

struct S35610 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x190);
    s32 unk190;
    PAD(0x194, 0x1A0);
    s8 unk1A0;
    PAD(0x1A1, 0x1A8);
    f32 unk1A8;
    s32 unk1AC;
    s16 unk1B0;
    s16 unk1B2;
};
extern char D_0062C7CC[];
void *func_00035610(S35610 *self, s32 arg1) {
    func_000342C0(self, arg1);
    self->unk10 = (void *)D_0062C7CC;
    self->unk1B0 = 0;
    self->unk1B2 = 0;
    self->unk1AC = 0;
    self->unk190 = 3;
    self->unk1A0 = 0;
    self->unk1A8 = 0.0f;
    return self;
}

struct S35664 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x190);
    s32 unk190;
    PAD(0x194, 0x1A0);
    s8 unk1A0;
    PAD(0x1A1, 0x1A4);
    f32 unk1A4;
    f32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
};
void *func_00035664(S35664 *self, s32 arg1) {
    func_000342C0(self, arg1);
    self->unk10 = (void *)D_0062BDDC;
    self->unk190 = 4;
    self->unk1A8 = 0.0f;
    self->unk1A4 = 0.0f;
    self->unk1AC = 0;
    self->unk1B0 = 0;
    self->unk1A0 = 0;
    return self;
}

struct S356B8 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x190);
    s32 unk190;
    PAD(0x194, 0x1A0);
    s8 unk1A0;
    PAD(0x1A1, 0x1A4);
    f32 unk1A4;
};
void *func_000356B8(S356B8 *self, s32 arg1) {
    func_000342C0(self, arg1);
    self->unk10 = (void *)D_0062CB1C;
    self->unk190 = 5;
    self->unk1A0 = 0;
    self->unk1A4 = 0.0f;
    return self;
}

struct S364F0 {
    PAD(0, 0x1A0);
    u8 unk1A0;
    PAD(0x1A1, 0x1A4);
    f32 unk1A4;
    f32 unk1A8;
};
extern f32 D_00604678;
s32 func_000364F0(S364F0 *self) {
    if (self->unk1A0 == 0) {
        self->unk1A4 = 0.0f;
        self->unk1A8 = -D_00604678;
    }
    self->unk1A0 = 1;
    return 0;
}

extern s32 D_00678F0C;
s32 func_002DA8AC(void);
s32 func_00384DA8(void);
void func_003ABC90(s32, s32);
void func_003ABCB4(s32, s32);
void func_00037514(void) {
    s32 temp_s1;

    temp_s1 = D_00678F0C;
    func_003ABC90(temp_s1, *(s32 *)((char *)func_00384DA8()));
    func_003ABCB4(*(s32 *)((char *)func_002DA8AC()), D_00678F0C);
}

struct S37904 {
    PAD(0, 0xC);
    VEntry *unkC;
    s32 unk10;
};
void func_003A5264(s32, s32);
void func_00037904(S37904 *self, s32 arg1) {
    VEntry *entry;

    func_003A5264(self->unk10, arg1);
    entry = &self->unkC[6];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, self->unk10);
}

}
