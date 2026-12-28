/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006B4588[];
char *func_003EC554(void) { return D_006B4588; }

void func_003ECB8C(void) {}

void func_00549DF8(void);
void func_003ECBD0(void) { func_00549DF8(); }

extern char D_005ECAC4[];
char *func_003ECD68(void) { return D_005ECAC4; }

struct S3ECE30 { PAD(0, 0x2c); s32 unk2C; };
s32 func_003ECE30(S3ECE30 *self) { return self->unk2C; }

extern s32 D_006B4594;
s32 func_003ECE38(void) { return D_006B4594; }

extern void *D_006B459C;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_003ECF40(void) {
    void *first = D_006B459C;
    func_003ABC90(first, *func_00384DA8());
}

void *func_003ECF74(void *self) { return self; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005ECA14[];
s32 func_00384190(s32, s32, void *, s32);
s32 func_003EBD88(s32 arg0) {
    return func_00384190(arg0, 0, D_005ECA14, 0x13);
}

s32 func_003841C4(void *, s32);
s32 func_003841F4(s32);
void func_003EBDB0(s32 arg0) {
    func_003841C4(D_005ECA14, 0x19);
    func_003841F4(arg0);
}

struct S3EC11C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    PAD(0xD, 0x10);
    f32 unk10;
    void *unk14;
};
extern char D_00654B24[];
void *func_003EC11C(S3EC11C *self) {
    self->unk14 = (void *)D_00654B24;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unk10 = 0.0f;
    return self;
}

struct S3EC224 {
    PAD(0, 8);
    s32 unk8;
    s8 unkC;
    PAD(0xD, 0x10);
    f32 unk10;
};
void func_003EBDE8(void *, void *, f32);
void func_003EC224(S3EC224 *self, f32 fparg0) {
    self->unk10 = self->unk10 + fparg0;
    func_003EBDE8(self, self, fparg0);
    if (self->unk8 == 0) {
        self->unkC = 1;
    }
}

struct S3EC2D0 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    s8 unkC;
};
void *func_003EC2D0(S3EC2D0 *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0;
    return self;
}

struct S3EC11C;
struct S3EC37C {
    PAD(0, 0x14);
    void *unk14;
};
extern char D_00654B44[];
void *func_003EC11C(S3EC11C *);
void func_003EC2EC(void *);
void *func_003EC37C(S3EC37C *self) {
    (s32)func_003EC11C((S3EC11C *)self);
    self->unk14 = (void *)D_00654B44;
    func_003EC2EC(self);
    return self;
}

void func_003EC3B8(s32 arg0) {
    func_003841C4(D_005ECA14, 0x116);
    func_003841F4(arg0);
}

struct S3EC3F0 {
    PAD(0, 0x14);
    void *unk14;
};
void func_003EC004(void *, void *);
void func_003EC148(void *, s32);
void func_003EC3B8(s32);
void func_003EC3F0(S3EC3F0 *self, s32 arg1) {
    if (self != 0) {
        self->unk14 = (void *)D_00654B44;
        func_003EC004(self, self);
        func_003EC148(self, 0);
        if (arg1 & 1) {
            func_003EC3B8((s32)self);
        }
    }
}

s32 func_003EC458(s32 arg0) {
    return func_00384190(arg0, 0, D_005ECA14, 0x110);
}

struct S3ECCE8 {
    PAD(0, 0xC);
    f32 unkC;
};
void func_003ECCE8(s32 arg0, S3ECCE8 *arg1) {
    arg1->unkC = 1.0f;
}

}
