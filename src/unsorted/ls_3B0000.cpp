/* Functions between 0x3B0000 and 0x3C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3B2600 {
    PAD(0, 4);
    u8 unk4;
};
extern char D_005EB144[];
s32 cScriptInterpreter_CallFunction(void *, void *, s32, ...);
void func_003B2600(S3B2600 *self) {
    if (self->unk4 != 0) {
        cScriptInterpreter_CallFunction(self, D_005EB144, 0);
    }
}

struct S3B50FC {
    s32 unk0;
};
s32 func_003B50D8(s32);
s32 func_003EF030(s32);
void func_003B50FC(S3B50FC *self) {
    func_003EF030(func_003B50D8(self->unk0));
}

struct S3B51F0 {
    s32 unk0;
};
s32 cScriptInterpreter_CheckAllReferences(s32);
s32 func_003B4754(s32);
s32 func_003B51F0(S3B51F0 *self) {
    return cScriptInterpreter_CheckAllReferences(func_003B4754(self->unk0)) & 0xFF;
}

struct S3B9308 {
    PAD(0, 0x2A78);
    s32 unk2A78;
    s32 unk2A7C;
    s32 unk2A80;
    PAD(0x2A84, 0x2A88);
    s8 unk2A88;
    PAD(0x2A89, 0x2A8C);
    S3B9308 *unk2A8C;
};
extern char func_003B92FC[];
void func_0043912C(void *, s32, s32, void *);
void *func_003B9308(S3B9308 *self) {
    func_0043912C((char *)self + 0x10, 0x18, 0x180, func_003B92FC);
    self->unk2A80 = 0;
    self->unk2A7C = 0;
    self->unk2A78 = 0;
    self->unk2A8C = self;
    self->unk2A88 = 0;
    return self;
}

s32 func_003844E4(s32);
void func_003BD1F4(s32, s32);
void func_003BD2C8(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_003BD1F4(arg0, 1);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

struct S3BD58C {
    PAD(0, 4);
    s32 unk4;
};
s32 func_003BD584(void);
s32 func_003BD58C(S3BD58C *self) {
    s32 var_v0;

    var_v0 = self->unk4;
    if (var_v0 == 0) {
        var_v0 = func_003BD584();
    }
    return var_v0;
}

struct S3BF630;
struct S3BF630_1;
struct S3BF630 {
    s32 unk0;
};
struct S3BF630_1 {
    s32 unk0;
};
extern s32 D_00678EF8;
s32 func_003BF5B8(s32, void *);
void func_0056EBAC(s32, void *);
void func_003BF630(S3BF630 *self, s32 arg1, s32 arg2) {
    S3BF630_1 sp0;

    sp0.unk0 = D_00678EF8;
    func_0056EBAC(arg1, &sp0);
    if ((sp0.unk0 != D_00678EF8) & 0xFF) {
        self->unk0 = func_003BF5B8(arg2, &sp0);
        return;
    }
    self->unk0 = 0;
}

}
