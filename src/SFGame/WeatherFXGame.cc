/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_002450D0(void *);
void func_002454EC(void) {
    func_002450D0((void *)0);
}

struct S245EB4 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_00245EB4(S245EB4 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_00245ED0(void) { return 1; }
void func_00245ED8(void) {}
void func_00245EE0(void) {}
s32 func_00245EE8(void) { return 1; }
void func_00245EF0(void) {}
s32 func_00245EF8(void) { return 0; }
s32 func_00245F00(void) { return 0; }

struct S245F08 { PAD(0, 0x28); s8 unk28; };
void func_00245F08(S245F08 *self) { self->unk28 |= 1; }

struct S245F18 { PAD(0, 0x28); s8 unk28; };
void func_00245F18(S245F18 *self) { self->unk28 &= ~1; }

struct S245F2C { PAD(0, 0x28); s8 unk28; };
s32 func_00245F2C(S245F2C *self) { return self->unk28 & 1; }

s32 func_00245F38(void) { return 0; }
void func_00245F40(void) {}
s32 func_00245F48(void) { return 0; }
s32 func_00245F50(void) { return 0; }
s32 func_00245F58(void) { return 0; }
s32 func_00245F60(void) { return 0; }
s32 func_00245F68(void) { return 0; }
s32 func_00245F70(void) { return 0; }

struct S245F78 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_00245F78(S245F78 *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S245F9C { PAD(0, 0x38); char *unk38; };
char *func_00245F9C(S245F9C *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S245FBC { PAD(0, 0x10); VEntry *unk10; };
void func_00245FBC(S245FBC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_00245FE8(void) { return 0; }

struct S245FF0 { PAD(0, 0x10); VEntry *unk10; };
void func_00245FF0(S245FF0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S246020 { PAD(0, 0x10); VEntry *unk10; };
void func_00246020(S246020 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0024604C(void) { return 0; }
s32 func_00246054(void) { return 0; }
f32 func_0024605C(void) { return 1.0f; }
s32 func_00246068(void) { return 0; }
s32 func_00246070(void) { return 1; }
s32 func_00246078(void) { return 0; }
f32 func_00246080(void) { return 0.0f; }
void func_00246088(void) {}
s32 func_00246090(void) { return -1; }
s32 func_00246098(void) { return 1; }
f32 func_002460C0(void) { return 0.0f; }
void func_002460C8(void) {}
void func_002460D0(void) {}
void func_002460D8(void) {}
void func_002460E0(void) {}
s32 func_002460E8(void) { return 0; }
void func_002460F0(void) {}
void func_002460F8(void) {}

struct S246160 { PAD(0, 0x4c); f32 unk4C; };
void func_00246160(S246160 *self, f32 value) { self->unk4C = value; }

s32 func_002464A0(void) { return 0; }

extern char D_00661970[];
void func_003844E4(void *);
struct S2464F4 { PAD(0, 0xd0); void *unkD0; };
void func_002464F4(S2464F4 *self, s32 flags) {
    if (self) {
        self->unkD0 = D_00661970;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00245838(void *);
struct S246770 { void *unk0; };
s32 func_00246770(S246770 *self) {
    func_00245838(self->unk0);
    return 0;
}

extern char D_0069CA80[];
void func_00389BEC(void *);
void func_002467E4(void) {
    func_00389BEC(D_0069CA80);
}

void func_0024596C(void);
s32 func_00246848(void) {
    func_0024596C();
    return 0;
}

void func_002453B4(void *);
struct S246868 { void *unk0; };
s32 func_00246868(S246868 *self) {
    func_002453B4(self->unk0);
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_0043C018(s32, s32, s32);
s32 func_00245508(s32 arg0) {
    func_0043C018(arg0, 0, 0x20);
    return arg0;
}

struct S2460A0 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_002460A0(S2460A0 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S2463D0 {
    PAD(0, 0x5C);
    s32 unk5C;
};
s32 func_002463D0(S2463D0 *self) {
    return ((self->unk5C == 0) & 0xFF) == 0;
}

struct S246468 {
    PAD(0, 0x2E);
    u16 unk2E;
    PAD(0x30, 0x44);
    s32 unk44;
};
extern char D_00678000[];
void func_0038ABB4(s32, s32, void *);
void func_00246468(S246468 *self) {
    s32 temp_a1;

    temp_a1 = self->unk44;
    if (temp_a1 != 0) {
        func_0038ABB4(temp_a1, (s32)self->unk2E, D_00678000);
    }
}

struct S2464A8 {
    PAD(0, 0x18);
    f32 unk18;
};
void func_002D91E0(void *);
void func_002464A8(S2464A8 *self) {
    func_002D91E0(self);
    self->unk18 = 1024.0f;
}

s32 func_002D5740(s32, s32, s32);
void func_002464D8(s32 arg0, s32 arg1) {
    func_002D5740(arg0, arg1, 1);
}

}
