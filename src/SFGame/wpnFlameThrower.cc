/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_0024E7CC(void) { return 0; }
s32 func_0024E7D4(void) { return 0; }
void func_0024E7DC(void) {}
s32 func_0024E7E4(void) { return 1; }
s32 func_0024E7EC(void) { return 1; }
s32 func_0024E7F4(void) { return 1; }
s32 func_0024E7FC(void) { return 0; }
s32 func_0024E804(void) { return 0; }
s32 func_0024E80C(void) { return 0; }
s32 func_0024E814(void) { return 0; }
s32 func_0024E81C(void) { return 0; }
s32 func_0024E824(void) { return 0; }
s32 func_0024E82C(void) { return 0; }
s32 func_0024E834(void) { return 0; }
s32 func_0024E83C(void) { return 0; }
s32 func_0024E844(void) { return 0; }
s32 func_0024E84C(void) { return 0; }
s32 func_0024E854(void) { return 0; }
s32 func_0024E85C(void) { return 0; }
void func_0024E864(void) {}

struct S24E86C { PAD(0, 0xc); VEntry *unkC; };
void func_0024E86C(S24E86C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0024E8A8(void) { return 1; }

struct S24E8B0 { PAD(0, 0x10); s32 unk10; };
s32 func_0024E8B0(S24E8B0 *self) { return self->unk10; }

struct S24E8B8 { PAD(0, 0x14); s32 unk14; };
s32 func_0024E8B8(S24E8B8 *self) { return self->unk14; }

struct S24E8D0 { PAD(0, 0x10); s32 unk10; };
void func_0024E8D0(S24E8D0 *self, s32 value) { self->unk10 = value; }

struct S24E8E4 { PAD(0, 0x10); s32 unk10; };
void func_0024E8E4(S24E8E4 *self, s32 value) { self->unk10 = value; }

struct S24E8EC { PAD(0, 0x20); s32 unk20; };
s32 func_0024E8EC(S24E8EC *self) { return self->unk20; }

void func_0024E954(void) {}
s32 func_0024EBB0(void) { return 1; }
void func_0024EC5C(void) {}
s32 func_0024EC64(void) { return 1; }
s32 func_0024EC6C(void) { return 0; }
void *func_0024EC74(char *self) { return self + 0xD0; }
void *func_0024EC7C(char *self) { return self + 0xD0; }
s32 func_0024F038(void) { return 0; }

struct S24F160 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_0024F160(S24F160 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_0024F17C(void) { return 1; }
void func_0024F184(void) {}
void func_0024F18C(void) {}
s32 func_0024F194(void) { return 1; }
void func_0024F19C(void) {}
s32 func_0024F1A4(void) { return 0; }
s32 func_0024F1AC(void) { return 0; }

struct S24F1B4 { PAD(0, 0x28); s8 unk28; };
void func_0024F1B4(S24F1B4 *self) { self->unk28 |= 1; }

struct S24F1C4 { PAD(0, 0x28); s8 unk28; };
void func_0024F1C4(S24F1C4 *self) { self->unk28 &= ~1; }

struct S24F1D8 { PAD(0, 0x28); s8 unk28; };
s32 func_0024F1D8(S24F1D8 *self) { return self->unk28 & 1; }

s32 func_0024F1E4(void) { return 0; }
void func_0024F1EC(void) {}
s32 func_0024F1F4(void) { return 0; }
s32 func_0024F1FC(void) { return 0; }
s32 func_0024F204(void) { return 0; }
s32 func_0024F20C(void) { return 0; }
s32 func_0024F214(void) { return 0; }
s32 func_0024F21C(void) { return 0; }
s32 func_0024F224(void) { return 0; }
void func_0024F22C(void) {}

struct S24F234 { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_0024F234(S24F234 *self, u8 value) { self->flag = value; }

s32 func_0024F290(void) { return 0; }

struct S24F298 { PAD(0, 0x10); VEntry *unk10; };
void func_0024F298(S24F298 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S24F2C8 { PAD(0, 0x10); VEntry *unk10; };
void func_0024F2C8(S24F2C8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_0024F2F4(void) { return 0; }
s32 func_0024F2FC(void) { return 0; }
f32 func_0024F304(void) { return 1.0f; }
s32 func_0024F310(void) { return 0; }
s32 func_0024F318(void) { return 1; }
s32 func_0024F320(void) { return 0; }
f32 func_0024F328(void) { return 0.0f; }
void func_0024F330(void) {}
s32 func_0024F338(void) { return -1; }
s32 func_0024F340(void) { return 1; }
f32 func_0024F368(void) { return 0.0f; }
void func_0024F370(void) {}
void func_0024F378(void) {}
void func_0024F380(void) {}
void func_0024F388(void) {}
s32 func_0024F390(void) { return 0; }
void func_0024F398(void) {}
void func_0024F3A0(void) {}

extern char D_00646CF4[];
void func_0001DF38(void *, s32);
void func_003844E4(void *);
struct S55CC84 { PAD(0, 0x10); void *unk10; };
void func_0055CC84(S55CC84 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00646CF4;
        func_0001DF38(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S24E898 {
    PAD(0, 0x28);
    s8 unk28;
};
s32 func_0024E898(S24E898 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S24E8C0 {
    PAD(0, 0x14);
    s32 unk14;
};
void func_0024E8C0(S24E8C0 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S24E8D8 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_0024E8D8(S24E8D8 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S24E8F4 {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
};
void func_0024E8F4(S24E8F4 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

struct S24E90C {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0x4C);
    s32 unk4C;
    s32 unk50;
};
extern char D_00646AB4[];
s32 func_0024F4C0(void *, s32, s32, s32, s32, s32);
void *func_0024E90C(S24E90C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_0024F4C0(self, arg1, arg2, 0, arg3, 0);
    self->unkC = (void *)D_00646AB4;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

struct S24EB90 {
    PAD(0, 0x4C);
    s32 unk4C;
    s32 unk50;
};
void func_0024FB58(void *);
void func_0024EB90(S24EB90 *self) {
    self->unk4C = 0;
    self->unk50 = 0;
    func_0024FB58(self);
}

void func_0024ECDC(s32);
s32 func_0024EFB8(s32 arg0) {
    func_0024ECDC(arg0);
    return 1;
}

s32 func_0024EFD8(s32 arg0) {
    func_0024ECDC(arg0);
    return 1;
}

struct S24F258 {
    PAD(0, 0x28);
    union {
        s32 unk28;
        s8 unk28_s8;
    };
};
s32 func_0024F258(S24F258 *self) {
    if (((self->unk28 & 7) == 3) & 0xFF) {
        return (self->unk28_s8 & 8) != 0;
    }
    return 0;
}

struct S24F348 {
    PAD(0, 0x1C);
    f32 unk1C;
};
s32 func_0024F348(S24F348 *self) {
    s32 var_v0;

    var_v0 = 3;
    if ((s32)self->unk1C != 0) {
        var_v0 = 0;
    }
    return var_v0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S24E794;
struct S24E794_2;
struct S24E794_1;
struct S24E794 { PAD(0, 8); u8 unk8; };
struct S24E794_2 { PAD(0, 0xB8); s32 unkB8; };
struct S24E794_1 { S24E794_2 *unk0; };
void func_002476A0(S24E794 *self, u8 arg1);
void func_0024E794(S24E794_1 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0((S24E794 *)self, arg1);
    }
}

struct S24EBB8;
struct S24EBB8 { PAD(0, 0x10); s32 unk10; };
extern char D_005DFDD8[];
void func_00439B78(s32, void *, s32);
void func_0024EBB8(S24EBB8 *self, s32 arg1) {
    func_00439B78(arg1, D_005DFDD8, self->unk10);
}

struct S24EBE4;
struct S24EBE4 { char unk0[32]; };
extern char D_005DFDDC[];
extern s32 D_0062B404;
extern char D_0069CB24[];
void func_0038E57C(s32, void *, void *);
void func_0043BF44(void *, void *, s32);
void func_0024EBE4(void) {
    S24EBE4 local;
    func_0043BF44(&local, D_005DFDDC, 0x10);
    for (s32 i = 0; i < 1; i++) {
        func_0038E57C(D_0062B404, &local, (char *)(0 + (s32)D_0069CB24) + i * 4);
    }
}

}
