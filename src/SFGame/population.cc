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

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S1EE12C {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_001EE12C(S1EE12C *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

struct S1EE18C {
    PAD(0, 0x10);
    void *unk10;
};
s32 func_002D8A94(void *, s32, s32, s32);
void *func_001EE18C(S1EE18C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_002D8A94(self, arg1, arg2, arg3);
    self->unk10 = (void *)D_00643000;
    return self;
}

struct S1EE3DC {
    PAD(0, 8);
    s32 unk8;
};
extern char D_00610868[];
void func_001EE3DC(s32 arg0, s32 arg1, s32 arg2) {
    S1EE3DC *temp_a0;

    temp_a0 = (S1EE3DC *)((char *)D_00610868 + arg2 * 0xC);
    temp_a0->unk8 = temp_a0->unk8 + arg1;
}

struct S1EEC90;
struct S1EEC90_1;
struct S1EEC90 {
    PAD(0, 0x1C);
    s32 unk1C;
};
struct S1EEC90_1 {
    PAD(0, 0xA5);
    u8 unkA5;
};
extern void *D_00628E60;
void func_001EEC90(s32 arg0, s32 arg1, s32 arg2) {
    S1EEC90 *temp_a0;

    if (((S1EEC90_1 *)D_00628E60)->unkA5 == 0) {
        temp_a0 = (S1EEC90 *)((arg0 + arg2 * 0xC));
        temp_a0->unk1C = temp_a0->unk1C + arg1;
    }
}

struct S1EF600;
struct S1EF600_1;
struct S1EF600 {
    PAD(0, 0x10);
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct S1EF600_1 {
    PAD(0, 0xA5);
    u8 unkA5;
};
void func_001EF600(S1EF600 *self, s32 arg1) {
    s32 var_a1;
    S1EF600 *var_a0;

    var_a0 = self;
    if (((S1EF600_1 *)D_00628E60)->unkA5 == 0) {
        var_a0->unk10 = 1;
        var_a1 = 0;
        do {
            var_a0->unk18 = 0;
            var_a0->unk14 = 0;
            var_a0->unk1C = 0;
            var_a1 += 1;
            var_a0 = (S1EF600 *)((char *)var_a0 + 0xC);
        } while (var_a1 < 0x13);
    }
}

struct S1EF640;
struct S1EF640_1;
struct S1EF640_2;
struct S1EF640 {
    PAD(0, 0x10);
    s8 unk10;
    PAD(0x11, 0x1C);
    s32 unk1C;
};
struct S1EF640_1 {
    PAD(0, 8);
    s32 unk8;
};
struct S1EF640_2 {
    PAD(0, 0xA5);
    u8 unkA5;
};
void func_001EF640(S1EF640 *self, s32 arg1) {
    S1EF640_1 *var_a2;
    s32 var_a3;
    S1EF640 *var_a1;

    if (((S1EF640_2 *)D_00628E60)->unkA5 == 0) {
        var_a3 = 0;
        var_a2 = (S1EF640_1 *)D_00610868;
        var_a1 = self;
        do {
            var_a3 += 1;
            var_a2->unk8 = var_a2->unk8 + var_a1->unk1C;
            var_a2 = (S1EF640_1 *)((char *)var_a2 + 0xC);
            var_a1 = (S1EF640 *)((char *)var_a1 + 0xC);
        } while (var_a3 < 0x13);
        self->unk10 = 0;
    }
}

s32 func_001EF850(s32, s32);
void func_001EF8E0(s32, s32);
s32 func_003EE7F8(s32);
s32 func_001EF93C(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_001EF850(arg0, func_003EE7F8(arg1));
    if (temp_v0 != 0) {
        func_001EF8E0(arg0, temp_v0);
        return 1;
    }
    return 0;
}

struct S1EFDA8_1;
struct S1EFDA8;
struct S1EFDA8_1 {
    s32 unk0;
};
struct S1EFDA8 {
    s32 unk0;
    s32 unk4;
    S1EFDA8_1 *unk8;
    S1EFDA8_1 *unkC;
    s8 unk10;
};
void func_001EF374(s32);
void *func_001EFDA8(S1EFDA8 *self, S1EFDA8_1 *arg1, s32 arg2) {
    self->unk8 = arg1;
    self->unk4 = arg2;
    self->unk10 = 0;
    self->unkC = arg1;
    self->unk0 = arg1->unk0;
    self->unkC = (S1EFDA8_1 *)((char *)arg1 + 4);
    func_001EF374((s32)D_0062F9F0);
    return self;
}

struct S1EFF08 {
    PAD(0, 0xC);
    s32 unkC;
};
void func_001EFF08(S1EFF08 *self, s32 arg1) {
    self->unkC = self->unkC - arg1;
}

extern char D_00610950[];
extern char D_0069A7E8[];
s32 func_001EEC08(void *);
void func_00437838(void *);
void func_001EFFCC(void) {
    func_001EEC08(D_0069A7E8);
    func_00437838(D_00610950);
}

}
