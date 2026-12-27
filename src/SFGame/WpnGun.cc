/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_005DFF7C[];
char *func_0024F3A8(void) { return D_005DFF7C; }

void func_0024F3B4(void) {}
s32 func_0024F3F4(void) { return 0; }
s32 func_0024F3FC(void) { return 0; }
void func_0024F404(void) {}
s32 func_0024F40C(void) { return 1; }
s32 func_0024F414(void) { return 1; }
s32 func_0024F41C(void) { return 1; }
s32 func_0024F424(void) { return 0; }
s32 func_0024F42C(void) { return 0; }
s32 func_0024F434(void) { return 0; }
s32 func_0024F43C(void) { return 0; }
s32 func_0024F444(void) { return 0; }
s32 func_0024F44C(void) { return 0; }
s32 func_0024F454(void) { return 0; }
s32 func_0024F45C(void) { return 0; }
s32 func_0024F464(void) { return 0; }
s32 func_0024F46C(void) { return 0; }
s32 func_0024F474(void) { return 0; }
s32 func_0024F47C(void) { return 0; }
s32 func_0024F484(void) { return 0; }
void func_0024F48C(void) {}

struct S24F494 { PAD(0, 0xc); VEntry *unkC; };
void func_0024F494(S24F494 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S24FB90 { PAD(0, 0x28); s8 unk28; };
void func_0024FB90(S24FB90 *self) { self->unk28 &= ~0x20; }

s32 func_00250084(void) { return 1; }

struct S25008C { PAD(0, 0x10); s32 unk10; };
s32 func_0025008C(S25008C *self) { return self->unk10; }

struct S250094 { PAD(0, 0x14); s32 unk14; };
s32 func_00250094(S250094 *self) { return self->unk14; }

struct S2501CC { PAD(0, 0x10); s32 unk10; };
void func_002501CC(S2501CC *self, s32 value) { self->unk10 = value; }

struct S2501E0 { PAD(0, 0x10); s32 unk10; };
void func_002501E0(S2501E0 *self, s32 value) { self->unk10 = value; }

struct S2505E4 { PAD(0, 0x20); s32 unk20; };
s32 func_002505E4(S2505E4 *self) { return self->unk20; }

extern f32 D_00612980;
f32 func_002509F8(void) { return D_00612980; }

s32 func_00250CEC(void) { return 1; }
s32 func_00250D14(void) { return 1; }
s32 func_00250DA4(void) { return 1; }

extern void *D_0069CB28;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_00250E94(void) {
    void *first = D_0069CB28;
    func_003ABC90(first, *func_00384DA8());
}

void *func_00250EC8(void *self) { return self; }

extern char D_0069CB34[];
char *func_00250F84(void) { return D_0069CB34; }

extern void *D_0069CB30;
void func_00250FB0(void) {
    void *first = D_0069CB30;
    func_003ABC90(first, *func_00384DA8());
}

void func_0025135C(void) {}
s32 func_00251364(void) { return 1; }
s32 func_0025136C(void) { return 0; }
void *func_00251374(char *self) { return self + 0xD0; }
void *func_0025137C(char *self) { return self + 0xD0; }
void func_00251384(void) {}
s32 func_0025138C(void) { return 1; }
void func_00251394(void) {}

void func_00251CA8(void);
void func_00251F70(void) { func_00251CA8(); }

s32 func_00251F8C(void) { return 0; }

void *func_00250EC8(void *);
struct S251F94_0 { PAD(0, 0x28); s32 unk28; };
struct S251F94 { void *unk0; };
s32 func_00251F94(S251F94 *self) { return ((S251F94_0 *)func_00250EC8(self->unk0))->unk28; }

s32 func_00254A8C(void) { return 0; }
void func_00254A94(void) {}
s32 func_00254A9C(void) { return 0; }
s32 func_00254AA4(void) { return 1; }
s32 func_00254AAC(void) { return 0; }
void func_00254AB4(void) {}

extern char D_00647290[];
void func_0024F860(void *, s32);
void func_003844E4(void *);
struct S55CCE0 { PAD(0, 0xc); void *unkC; };
void func_0055CCE0(S55CCE0 *self, s32 flags) {
    if (self) {
        self->unkC = D_00647290;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006474D0[];
struct S55CD3C { PAD(0, 0xc); void *unkC; };
void func_0055CD3C(S55CD3C *self, s32 flags) {
    if (self) {
        self->unkC = D_006474D0;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00647710[];
struct S55CD98 { PAD(0, 0xc); void *unkC; };
void func_0055CD98(S55CD98 *self, s32 flags) {
    if (self) {
        self->unkC = D_00647710;
        func_0024F860(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006479B0[];
void func_00130A40(void *, s32);
struct S55CDF4 { PAD(0, 0x10); void *unk10; };
void func_0055CDF4(S55CDF4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_006479B0;
        func_00130A40(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00647D28[];
void func_0001DF38(void *, s32);
struct S55CE50 { PAD(0, 0x10); void *unk10; };
void func_0055CE50(S55CE50 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00647D28;
        func_0001DF38(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B8D84[];
char *func_005B9014(void) { return D_005B8D84; }

extern char D_005B8DA0[];
char *func_005B9020(void) { return D_005B8DA0; }

extern char D_005B8DB8[];
char *func_005B902C(void) { return D_005B8DB8; }

extern char D_005B8DD0[];
char *func_005B9038(void) { return D_005B8DD0; }

extern char D_005B8DEC[];
char *func_005B9044(void) { return D_005B8DEC; }

extern char D_005B8E0C[];
char *func_005B9050(void) { return D_005B8E0C; }

extern char D_005B8E28[];
char *func_005B905C(void) { return D_005B8E28; }

extern char D_005B8E48[];
char *func_005B9068(void) { return D_005B8E48; }

extern char D_005B8E68[];
char *func_005B9074(void) { return D_005B8E68; }

extern char D_005B8E90[];
char *func_005B9080(void) { return D_005B8E90; }

extern char D_005B8EB0[];
char *func_005B908C(void) { return D_005B8EB0; }

extern char D_005B8ED0[];
char *func_005B9098(void) { return D_005B8ED0; }

extern char D_005B8EF4[];
char *func_005B90A4(void) { return D_005B8EF4; }

extern char D_005B8F14[];
char *func_005B90B0(void) { return D_005B8F14; }

extern char D_005B8F34[];
char *func_005B90BC(void) { return D_005B8F34; }

extern char D_005B8F5C[];
char *func_005B90C8(void) { return D_005B8F5C; }

extern char D_005B8F84[];
char *func_005B90D4(void) { return D_005B8F84; }

extern char D_005B8FBC[];
char *func_005B90E0(void) { return D_005B8FBC; }

extern char D_005B8FF0[];
char *func_005B90EC(void) { return D_005B8FF0; }

}
