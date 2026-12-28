/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"
#include "inline.h"

extern "C" {

extern char D_0065D8E0[];
void func_003EE020(void *, s32);
void func_003844E4(void *);
struct S5CBAC { PAD(0, 0x10); void *unk10; };
void func_0005CBAC(S5CBAC *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0005CC08(void) {}
void func_0005CC10(void) {}
void func_0005CC9C(void) {}

struct S5CCA4 { PAD(0, 0x10); void *unk10; };
void func_0005CCA4(S5CCA4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0005CD00(void) { return 0; }
void func_0005CD08(void) {}
void *func_0005D2EC(char *self) { return self + 0x14; }
void *func_0005D2F4(char *self) { return self + 0x14; }

extern void *D_0062B408;
void func_001FDF68(void *);
void func_0005E18C(void) { func_001FDF68(D_0062B408); }

void func_0005D2FC(void *);
struct S5E22C { PAD(0, 0x20); void *unk20; };
void func_0005E22C(S5E22C *self) { func_0005D2FC(self->unk20); }

struct S54F66C { PAD(0, 0x10); void *unk10; };
void func_0054F66C(S54F66C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S5CC68 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0005CC68(s32 arg0, S5CC68 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S5CD10 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0005CD10(s32 arg0, S5CD10 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[4];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S5D7C8 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0005D7C8(s32 arg0, S5D7C8 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[6];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S5E020 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0005E020(s32 arg0, S5E020 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[7];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S5E1AC {
    PAD(0, 4);
    VEntry *unk4;
};
void func_0005E1AC(s32 arg0, S5E1AC *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[8];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

struct S5E1E0_1;
struct S5E1E0;
struct S5E1E0_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S5E1E0 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    S5E1E0_1 *unk2C;
};
void func_0005D7FC(s32);
void func_0005E1E0(S5E1E0 *self) {
    VEntry *entry;
    S5E1E0_1 *temp_a0;

    func_0005D7FC(self->unk20);
    temp_a0 = self->unk2C;
    entry = &temp_a0->unk10[96];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, 1, 0);
}

struct S5E248 {
    PAD(0, 0x10);
    VEntry *unk10;
};
void func_003A98E0(void *);
void func_0005E248(S5E248 *self) {
    VEntry *entry;

    func_003A98E0(self);
    entry = &self->unk10[3];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

extern char D_005C37F4[];
extern char D_00605120[];
extern char D_0060512C[];
s32 func_003EDFA0(void *, void *);
void func_00437838(void *);
void func_0005EE74(void) {
    func_003EDFA0(D_00605120, D_005C37F4);
    func_00437838(D_0060512C);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_003EE784(void *, void *);
void *func_003EE7F8(void *);
void *func_0005CC18(void *self, void *arg1) {
    void *value = func_003EE7F8(arg1);
    if (equal(func_003EE784(self, value), 0)) {
        return self;
    }
    return 0;
}

}
