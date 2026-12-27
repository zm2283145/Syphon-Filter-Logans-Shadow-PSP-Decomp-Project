/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S63B38 { PAD(0, 0x38); char *unk38; };
char *func_00063B38(S63B38 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S63B58 { PAD(0, 0x10); VEntry *unk10; };
void func_00063B58(S63B58 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00063B84(void) { return 0; }

struct S63B8C { PAD(0, 0x10); VEntry *unk10; };
void func_00063B8C(S63B8C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S63BBC { PAD(0, 0x10); VEntry *unk10; };
void func_00063BBC(S63BBC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00063BE8(void) { return 0; }
s32 func_00063BF0(void) { return 0; }
f32 func_00063BF8(void) { return 1.0f; }
s32 func_00063C04(void) { return 0; }
s32 func_00063C0C(void) { return 1; }
s32 func_00063C14(void) { return 0; }
f32 func_00063C1C(void) { return 0.0f; }
void func_00063C24(void) {}
s32 func_00063C2C(void) { return -1; }
s32 func_00063C34(void) { return 1; }
f32 func_00063C5C(void) { return 0.0f; }
void func_00063C64(void) {}
void func_00063C6C(void) {}
void func_00063C74(void) {}
void func_00063C7C(void) {}
s32 func_00063C84(void) { return 0; }
void func_00063C8C(void) {}
void func_00063C94(void) {}

extern char D_005C4334[];
char *func_00063C9C(void) { return D_005C4334; }

extern void *D_0067C514;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_00063E5C(void) {
    void *first = D_0067C514;
    func_003ABC90(first, *func_00384DA8());
}

void *func_00063E90(void *self) { return self; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S63FC4 { PAD(0, 0x24); void *unk24; };
void func_00063FC4(S63FC4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0067C520;
s32 func_0006406C(void) { return D_0067C520; }

extern void *D_0067C524;
void func_00064178(void) {
    void *first = D_0067C524;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000641AC(void *self) { return self; }

struct S645F4 { PAD(0, 0x28); s8 unk28; };
void func_000645F4(S645F4 *self) { self->unk28 |= 1; }

struct S64604 { PAD(0, 0x28); s8 unk28; };
void func_00064604(S64604 *self) { self->unk28 &= ~1; }

void func_002DB730(void);
void func_00064BD8(void) { func_002DB730(); }

struct S64F14 { PAD(0, 0x50); s32 unk50; };
void func_00064F14(S64F14 *self, s32 value) { self->unk50 = value; }

struct S65084 { PAD(0, 0x7e); s8 unk7E; };
s8 func_00065084(S65084 *self) { return self->unk7E; }

struct S6508C { PAD(0, 0x7e); s8 unk7E; };
void func_0006508C(S6508C *self, s32 value) { self->unk7E = value; }

struct S65094 { PAD(0, 0x4c); s32 unk4C; };
s32 func_00065094(S65094 *self) { return self->unk4C; }

struct S6509C { PAD(0, 0x4c); s32 unk4C; };
s32 func_0006509C(S6509C *self) { return self->unk4C; }

s32 func_000650A4(void) { return 1; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_000655EC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_00065674(void *self) { return self; }
void *func_0006567C(void *self) { return self; }

extern char D_0062FD88[];
void func_00064220(void *, s32);
struct S6616C { PAD(0, 0x10); void *unk10; };
void func_0006616C(S6616C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0062FD88;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00066354(void) {}

void func_00064BF4(void);
void func_0006635C(void) { func_00064BF4(); }

void func_0006448C(void);
void func_000667D0(void) { func_0006448C(); }

void func_000644E8(void);
void func_000667EC(void) { func_000644E8(); }

void func_0006454C(void);
void func_00066808(void) { func_0006454C(); }

void func_000645A8(void);
void func_00066824(void) { func_000645A8(); }

void func_00067110(void) {}
void func_000672AC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00067314(void *self) { return self; }

struct S674CC { PAD(0, 0x88); s32 unk88; };
s32 func_000674CC(S674CC *self) { return self->unk88; }

void func_000677F8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00067848(void *self) { return self; }

void func_00064BD8(void);
void func_00067B0C(void) { func_00064BD8(); }

extern char D_0067C550[];
char *func_00067C28(void) { return D_0067C550; }

void func_00067C54(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00067CA4(void *self) { return self; }

struct S68488 { PAD(0, 0x88); s32 unk88; };
s32 func_00068488(S68488 *self) { return self->unk88; }

void func_000684BC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_0006850C(void *self) { return self; }

struct S68E1C { PAD(0, 0x88); s32 unk88; };
s32 func_00068E1C(S68E1C *self) { return self->unk88; }

void func_00068E50(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_00068EA0(void *self) { return self; }
void func_00069370(void) {}
void func_00069378(void) {}
void func_00069410(void) {}
void func_000695FC(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0067C568;
void **func_002DA8AC(void);
void func_00069624(void) {
    void *first = D_0067C568;
    func_003ABC90(first, *func_002DA8AC());
}

void *func_00069658(void *self) { return self; }

extern char D_0067C574[];
char *func_000698BC(void) { return D_0067C574; }

void func_000698E8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern char D_0067C57C[];
char *func_000699A8(void) { return D_0067C57C; }

void func_000699D4(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_00065674(void *);
void func_001A02C4(void *, u8);
s32 func_0006A140(ScriptArgs2 *args) {
    func_001A02C4(func_00065674(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001A046C(void *, u8);
s32 func_0006A214(ScriptArgs2 *args) {
    func_001A046C(func_00065674(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_00067314(void *);
void func_00066840(void *);
struct S6A2E8 { void *unk0; };
s32 func_0006A2E8(S6A2E8 *self) {
    func_00066840(func_00067314(self->unk0));
    return 0;
}

void func_00066BB4(void *);
struct S6A310 { void *unk0; };
s32 func_0006A310(S6A310 *self) {
    func_00066BB4(func_00067314(self->unk0));
    return 0;
}

void func_00066FA8(void *, s32);
s32 func_0006A35C(ScriptArgs2 *args) {
    func_00066FA8(func_00067314(args->unk0), args->unk4);
    return 0;
}

void func_00066E28(void *, s32);
s32 func_0006A38C(ScriptArgs2 *args) {
    func_00066E28(func_00067314(args->unk0), args->unk4);
    return 0;
}

void func_0006702C(void *);
struct S6A3BC { void *unk0; };
s32 func_0006A3BC(S6A3BC *self) {
    func_0006702C(func_00067314(self->unk0));
    return 0;
}

void *func_000641AC(void *);
struct S6A438_0 { PAD(0, 0x28); s32 unk28; };
struct S6A438 { void *unk0; };
s32 func_0006A438(S6A438 *self) { return ((S6A438_0 *)func_000641AC(self->unk0))->unk28; }

struct S6A458_0 { PAD(0, 0x2c); s32 unk2C; };
struct S6A458 { void *unk0; };
s32 func_0006A458(S6A458 *self) { return ((S6A458_0 *)func_000641AC(self->unk0))->unk2C; }

void *func_00063E90(void *);
struct S6A510_0 { PAD(0, 0x28); s32 unk28; };
struct S6A510 { void *unk0; };
s32 func_0006A510(S6A510 *self) { return ((S6A510_0 *)func_00063E90(self->unk0))->unk28; }

struct S6A530_0 { PAD(0, 0x2c); s32 unk2C; };
struct S6A530 { void *unk0; };
s32 func_0006A530(S6A530 *self) { return ((S6A530_0 *)func_00063E90(self->unk0))->unk2C; }

extern char D_0062FA28[];
struct S54FC0C { PAD(0, 0x24); void *unk24; };
void func_0054FC0C(S54FC0C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0062FA28;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00630670[];
struct S54FC68 { PAD(0, 0x10); void *unk10; };
void func_0054FC68(S54FC68 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00630670;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064E11C[];
struct S54FCC4 { PAD(0, 0x24); void *unk24; };
void func_0054FCC4(S54FCC4 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0064E11C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00631240[];
struct S54FD20 { PAD(0, 0x10); void *unk10; };
void func_0054FD20(S54FD20 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00631240;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00631538[];
struct S54FD7C { PAD(0, 0x10); void *unk10; };
void func_0054FD7C(S54FD7C *self, s32 flags) {
    if (self) {
        self->unk10 = D_00631538;
        func_00064220(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
