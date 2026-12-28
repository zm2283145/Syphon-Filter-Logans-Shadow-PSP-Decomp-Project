/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003A22A4(void) {}
void func_003A22AC(void) {}
void func_003A22B4(void) {}
void func_003A22BC(void) {}
void func_003A22C4(void) {}
void func_003A22CC(void) {}
void *func_003A383C(char *self) { return self + 0x10; }

struct S3A3844 { PAD(0, 0x10); s8 unk10; };
void func_003A3844(S3A3844 *self) { self->unk10 = 0; }

extern char D_00663C6C[];
extern void *D_0065353C;
void func_003844E4(void *);
struct S3A3AFC { void *unk0; };
void func_003A3AFC(S3A3AFC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663C6C;
        D_0065353C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00663C9C[];
extern void *D_006532B4;
struct S3A3B38 { void *unk0; };
void func_003A3B38(S3A3B38 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663C9C;
        D_006532B4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003A1CD0(void);
void func_003A3F64(void) { func_003A1CD0(); }

void func_003A1EF4(void);
void func_003A3F80(void) { func_003A1EF4(); }

struct S3A3F9C { PAD(0, 0xb8); f32 unkB8; };
void func_003A3F9C(S3A3F9C *self, f32 value) { self->unkB8 = value; }

struct S3A3FC0 { PAD(0, 0xb4); f32 unkB4; };
void func_003A3FC0(S3A3FC0 *self, f32 value) { self->unkB4 = value; }

void func_003A2DC0(void *);
void func_003A3FC8(char *self) { func_003A2DC0(self + 0xC0); }

void func_003A3068(void *);
void func_003A3FE4(char *self) { func_003A3068(self + 0xC0); }

void func_003A3218(void *);
void func_003A4000(char *self) { func_003A3218(self + 0xC0); }

void func_003A401C(void) {}
void func_003A4024(void) {}

extern char D_006AB750[];
char *func_003A402C(void) { return D_006AB750; }

f32 func_003A412C(void) { return 1.0f; }
f32 func_003A4138(void) { return 1.0f; }

extern char D_006AB760[];
char *func_003A4144(void) { return D_006AB760; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3A2160 {
    s32 unk0;
    void *unk4;
    PAD(8, 0xC);
    void *unkC;
    void *unk10;
};
extern s32 D_00645BB4;
extern char D_006533D8[];
extern char D_00660890[];
extern char D_006608A8[];
void func_0039E710(s32, s32, void *, s32);
s32 func_004018EC(void *, s32);
void *func_003A2160(S3A2160 *self, s32 arg1, s32 arg2) {
    self->unk0 = 0;
    self->unk4 = (void *)D_006533D8;
    func_004018EC((char *)self + 8, arg1);
    self->unk10 = (void *)D_00660890;
    self->unkC = (void *)D_006608A8;
    func_0039E710(D_00645BB4, arg1, self, arg2);
    return self;
}

struct S3A227C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_003A227C(S3A227C *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S3A2290 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void *func_003A2290(S3A2290 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S3A384C {
    PAD(0, 0x2C);
    void *unk2C;
    PAD(0x30, 0xB0);
    f32 unkB0;
    f32 unkB4;
    f32 unkB8;
};
extern char D_00653470[];
s32 func_003A201C(void *);
s32 func_003A28D0(void *);
void *func_003A384C(S3A384C *self) {
    func_003A201C(self);
    self->unk2C = (void *)D_00653470;
    self->unkB0 = 0.0f;
    self->unkB4 = 0.0f;
    self->unkB8 = 0.0f;
    func_003A28D0((char *)self + 0xC0);
    return self;
}

extern char D_0065350C[];
void func_0056C06C(void *, s32);
void func_003A39FC(s32 arg0) {
    func_0056C06C(D_0065350C, arg0);
}

extern char D_00653524[];
void func_0056C5B0(void *, s32);
void func_003A3AD8(s32 arg0) {
    func_0056C5B0(D_00653524, arg0);
}

struct S3A3F3C {
    PAD(0, 0x28);
    u8 unk28;
};
void func_003A3DA4(void *, f32);
void func_003A3F3C(S3A3F3C *self, f32 fparg0) {
    if (self->unk28 != 0) {
        func_003A3DA4(self, fparg0);
    }
}

f32 func_003A1A98(s32, s32, f32);
void func_003A3FA4(s32 arg0, s32 arg1) {
    func_003A1A98(arg0, arg1, 0.0f);
}

struct S3A384C;
extern char D_005EAACC[];
void *func_003A384C(S3A384C *);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_003A4038(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x1C0, 0, D_005EAACC, 0x121A);
    if (temp_v0 != 0) {
        (s32)func_003A384C((S3A384C *)temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S3A4150 {
    PAD(0, 0x2C);
    void *unk2C;
};
extern char D_00663BAC[];
void *func_003A4150(void) {
    S3A4150 *temp_v0;
    S3A4150 *var_s1;

    var_s1 = 0;
    temp_v0 = (S3A4150 *)operator_new_tracked(0xB0, 0, D_005EAACC, 0x1B81);
    if (temp_v0 != 0) {
        func_003A201C(temp_v0);
        temp_v0->unk2C = (void *)D_00663BAC;
        var_s1 = temp_v0;
    }
    return var_s1;
}

}
