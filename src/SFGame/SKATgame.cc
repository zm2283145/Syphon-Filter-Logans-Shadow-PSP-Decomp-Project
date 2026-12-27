/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005DB4C0[];
char *func_001FBAB4(void) { return D_005DB4C0; }

extern char D_00660AF0[];
extern void *D_0062B408;
void func_003844E4(void *);
struct S1FBAC0 { void *unk0; };
void func_001FBAC0(S1FBAC0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660AF0;
        D_0062B408 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00643588[];
void func_00384CF0(void *, s32);
struct S1FDDA8 { PAD(0, 0x24); void *unk24; };
void func_001FDDA8(S1FDDA8 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00643588;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1FE300 { PAD(0, 0x1d); s8 unk1D; };
void func_001FE300(S1FE300 *self) { self->unk1D = 1; }

extern void *D_0069AC30;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_001FEB40(void) {
    void *first = D_0069AC30;
    func_003ABC90(first, *func_00384DA8());
}

void *func_001FEB74(void *self) { return self; }

extern s32 D_00624594;
s32 func_001FEB7C(void) { return D_00624594; }

void func_001FD3D8(void *);
void func_001FEB88(void) { func_001FD3D8(D_0062B408); }

void func_001FEB88(void);
s32 func_001FEBA8(void) {
    func_001FEB88();
    return 0;
}

void func_001FD3F4(void *);
void func_001FEBC8(void) { func_001FD3F4(D_0062B408); }

void func_001FEBC8(void);
s32 func_001FEBE8(void) {
    func_001FEBC8();
    return 0;
}

void func_001FEC08(void *);
struct S1FEC34 { void *unk0; };
s32 func_001FEC34(S1FEC34 *self) {
    func_001FEC08(self->unk0);
    return 0;
}

void func_001FE428(void *, void *, s32);
void func_001FF3C0(void *self, s32 arg) { func_001FE428(D_0062B408, self, arg); }

void func_001FE30C(void *, void *);
void func_001FF420(void *self) { func_001FE30C(D_0062B408, self); }

void func_001FF420(void *);
struct S1FF444 { void *unk0; };
s32 func_001FF444(S1FF444 *self) {
    func_001FF420(self->unk0);
    return 0;
}

void func_001FFB34(void *);
struct S1FFB5C { void *unk0; };
s32 func_001FFB5C(S1FFB5C *self) {
    func_001FFB34(self->unk0);
    return 0;
}

void func_001FFBCC(void) {}

void func_001FFBCC(void);
s32 func_001FFBD4(void) {
    func_001FFBCC();
    return 0;
}

void func_001FD62C(void *);
void func_001FFBF4(void) { func_001FD62C(D_0062B408); }

void func_001FFBF4(void);
s32 func_001FFC14(void) {
    func_001FFBF4();
    return 0;
}

void func_001FE4D8(void *, void *, s32);
void func_001FFC34(void *self, s32 arg) { func_001FE4D8(D_0062B408, self, arg); }

void func_001FE50C(void *, void *);
void func_001FFCA0(void *self) { func_001FE50C(D_0062B408, self); }

void func_001FE8AC(void *, void *, s32);
void func_001FFCEC(void *self, s32 arg) { func_001FE8AC(D_0062B408, self, arg); }

void func_001FE918(void *, void *, s32);
void func_001FFD38(void *self, s32 arg) { func_001FE918(D_0062B408, self, arg); }

void func_001FFDE4(void) {}

void func_001FFE84(void *);
struct S1FFEB0 { void *unk0; };
s32 func_001FFEB0(S1FFEB0 *self) {
    func_001FFE84(self->unk0);
    return 0;
}

void func_001FCF68(void *, void *);
void func_001FFED0(void *self) { func_001FCF68(D_0062B408, self); }

void func_001FFED0(void *);
struct S1FFEF4 { void *unk0; };
void func_001FFEF4(S1FFEF4 *self) { func_001FFED0(self->unk0); }

void *func_001FEB74(void *);
struct S20011C_0 { PAD(0, 0x2c); s32 unk2C; };
struct S20011C { void *unk0; };
s32 func_0020011C(S20011C *self) { return ((S20011C_0 *)func_001FEB74(self->unk0))->unk2C; }

struct S20013C_0 { PAD(0, 0x28); s32 unk28; };
struct S20013C { void *unk0; };
s32 func_0020013C(S20013C *self) { return ((S20013C_0 *)func_001FEB74(self->unk0))->unk28; }

void func_002007B4(void) {}
void func_002007BC(void) {}
s32 func_002007C4(void) { return 0; }

extern char D_006435D8[];
void func_0055BBB8(void *, s32);
struct S55BD08 { PAD(0, 0x10); void *unk10; };
void func_0055BD08(S55BD08 *self, s32 flags) {
    if (self) {
        self->unk10 = D_006435D8;
        func_0055BBB8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
