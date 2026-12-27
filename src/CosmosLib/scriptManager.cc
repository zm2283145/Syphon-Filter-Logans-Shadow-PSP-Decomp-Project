/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_00663EA4[];
extern void *D_00628A7C;
void func_003844E4(void *);
struct S3ADE3C { void *unk0; };
void func_003ADE3C(S3ADE3C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663EA4;
        D_00628A7C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_006B0E60;
s32 func_003ADE84(void) { return D_006B0E60; }

struct S3B3294 { PAD(0, 0x4ea0); s32 unk4EA0; };
void func_003B3294(S3B3294 *self, s32 value) { self->unk4EA0 = value; }

struct S3B3BE4 { PAD(0, 0x4e78); s32 unk4E78; };
void func_003B3BE4(S3B3BE4 *self, s32 value) { self->unk4E78 = value; }

void func_003B470C(void) {}

extern char D_00663EC4[];
struct S3B4714 { PAD(0, 0x4e24); void *unk4E24; };
void func_003B4714(S3B4714 *self, s32 flags) {
    if (self) {
        self->unk4E24 = D_00663EC4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void *func_003B4754(void *self) { return self; }

extern char D_006B0E44[];
char *func_003B4810(void) { return D_006B0E44; }

extern void *D_006B0E40;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_003B483C(void) {
    void *first = D_006B0E40;
    func_003ABC90(first, *func_00384DA8());
}

void func_003B4B60(void) {}
void func_003B4B68(void) {}
void *func_003B4B7C(void *self) { return self; }

void func_003B4B84(void *);
struct S3B4CCC { void *unk0; };
s32 func_003B4CCC(S3B4CCC *self) {
    func_003B4B84(self->unk0);
    return 0;
}

void func_003AE2DC(void);
s32 func_003B4E9C(void) {
    func_003AE2DC();
    return 0;
}

void *func_003B4B7C(void *);
void *func_003EF028(void *);
void func_003B4A00(void *, void *);
s32 func_003B4EBC(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B4A00(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B06EC(void *, void *);
s32 func_003B4F00(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B06EC(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B2FDC(void *, void *);
s32 func_003B4F44(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B2FDC(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B4A60(void *);
struct S3B4F88 { void *unk0; };
s32 func_003B4F88(S3B4F88 *self) {
    func_003B4A60(func_003B4B7C(self->unk0));
    return 0;
}

void func_003B4A98(void *);
struct S3B4FB0 { void *unk0; };
s32 func_003B4FB0(S3B4FB0 *self) {
    func_003B4A98(func_003B4B7C(self->unk0));
    return 0;
}

struct S3B5084_0 { PAD(0, 6); u16 unk6; };
struct S3B5084 { void *unk0; };
u16 func_003B5084(S3B5084 *self) { return ((S3B5084_0 *)func_003B4B7C(self->unk0))->unk6; }

void func_003B45B0(void *, void *);
void func_003B50D8(void *self) { func_003B45B0(D_00628A7C, self); }

void *func_003B4754(void *);
void func_003B0134(void *);
struct S3B51C8 { void *unk0; };
s32 func_003B51C8(S3B51C8 *self) {
    func_003B0134(func_003B4754(self->unk0));
    return 0;
}

}
