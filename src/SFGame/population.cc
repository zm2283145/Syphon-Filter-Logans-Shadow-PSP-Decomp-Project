/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_006765D0[];
struct S1EE028 { PAD(0, 0x38); char *unk38; };
char *func_001EE028(S1EE028 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S1EE048 { PAD(0, 0x10); VEntry *unk10; };
void func_001EE048(S1EE048 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

s32 func_001EE074(void) { return 0; }

struct S1EE07C { PAD(0, 0x10); VEntry *unk10; };
void func_001EE07C(S1EE07C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1EE0AC { PAD(0, 0x10); VEntry *unk10; };
void func_001EE0AC(S1EE0AC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_001EE0D8(void) { return 0; }
s32 func_001EE0E0(void) { return 0; }
f32 func_001EE0E8(void) { return 1.0f; }
s32 func_001EE0F4(void) { return 0; }
s32 func_001EE0FC(void) { return 1; }
s32 func_001EE104(void) { return 0; }
f32 func_001EE10C(void) { return 0.0f; }
void func_001EE114(void) {}
s32 func_001EE11C(void) { return -1; }
s32 func_001EE124(void) { return 1; }
f32 func_001EE14C(void) { return 0.0f; }
void func_001EE154(void) {}
void func_001EE15C(void) {}
void func_001EE164(void) {}
void func_001EE16C(void) {}
s32 func_001EE174(void) { return 0; }
void func_001EE17C(void) {}
void func_001EE184(void) {}

extern char D_00643000[];
void func_002D8C70(void *, s32);
void func_003844E4(void *);
struct S1EE1C0 { PAD(0, 0x10); void *unk10; };
void func_001EE1C0(S1EE1C0 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00643000;
        func_002D8C70(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0069A7D8[];
void func_001EE32C(void *);
void func_001EE740(void) {
    func_001EE32C(D_0069A7D8);
}

extern char D_00660968[];
extern void *D_0062F9F0;
struct S1EEBCC { void *unk0; };
void func_001EEBCC(S1EEBCC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660968;
        D_0062F9F0 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001EE438(void);
void func_001EED2C(void) { func_001EE438(); }

extern char D_00654CD0[];
void func_003ED080(void *, s32);
struct S55AE18 { PAD(0, 4); void *unk4; };
void func_0055AE18(S55AE18 *self, s32 flags) {
    if (self) {
        self->unk4 = D_00654CD0;
        func_003ED080(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
