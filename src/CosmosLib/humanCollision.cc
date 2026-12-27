/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00662D90[];
void func_003844E4(void *);
struct S329E50 { PAD(0, 4); void *unk4; };
void func_00329E50(S329E50 *self, s32 flags) {
    if (self) {
        self->unk4 = D_00662D90;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006765D0[];
char *func_0032A2F8(void) { return D_006765D0; }

extern char D_0066C3F0[];
void func_0032A3DC(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_0032A42C(void) {
    func_004393B0(D_0066C3F0, (void *)0xB, (void *)0xA0, (void *)func_0032A3DC, (void *)0, (void *)0);
}

extern char D_0066CAD0[];
void func_0056389C(void);
void func_0032A464(void) {
    func_004393B0(D_0066CAD0, (void *)6, (void *)0xC, (void *)func_0056389C, (void *)0, (void *)0);
}

struct S32A5C4 { f32 unk0; };
f32 func_0032A5C4(S32A5C4 *self) { return self->unk0; }

void *func_0032A5CC(void *self) { return self; }

struct S32A5D4 { PAD(0, 4); f32 unk4; };
f32 func_0032A5D4(S32A5D4 *self) { return self->unk4; }

void *func_0032A5DC(char *self) { return self + 4; }

struct S32A5E4 { PAD(0, 8); f32 unk8; };
f32 func_0032A5E4(S32A5E4 *self) { return self->unk8; }

void *func_0032A5EC(char *self) { return self + 8; }
void *func_0032A904(char *self) { return self + 0x10; }

extern char D_0067A1D0[];
char *func_0032AC18(void) { return D_0067A1D0; }

void *func_0032AD04(void *self) { return self; }
void *func_0032AD0C(char *self) { return self + 0x30; }
void *func_0032AD14(void *self) { return self; }

extern char D_005E6C88[];
char *func_0032AFD0(void) { return D_005E6C88; }

void *func_0032AFDC(char *self) { return self + 0xC; }

struct S32B048 { PAD(0, 4); f32 unk4; };
void func_0032B048(S32B048 *self, f32 value) { self->unk4 = value; }

struct S32B1E4 { PAD(0, 0x9c); f32 unk9C; };
f32 func_0032B1E4(S32B1E4 *self) { return self->unk9C; }

void *func_0032B1EC(char *self) { return self + 0x2A0; }
void func_0032B258(void) {}
void *func_0032B260(char *self) { return self + 0x90; }
void *func_0032B388(void *self) { return self; }
void *func_0032B390(char *self) { return self + 0x10; }
void *func_0032B398(char *self) { return self + 0x10; }
void func_0032B3A0(void) {}

void func_003F99F8(void *);
struct S32B3A8 { PAD(0, 0x2c); void *unk2C; };
void func_0032B3A8(S32B3A8 *self) { func_003F99F8(self->unk2C); }

extern char D_0065140C[];
struct S32CAB4 { void *unk0; };
void func_0032CAB4(S32CAB4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065140C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0032CB08(void) { return 0; }

void func_002A8BC0(void *);
struct S330960 { PAD(0, 0x348); void *unk348; };
void func_00330960(S330960 *self) { func_002A8BC0(self->unk348); }

void func_0033097C(void) {}

void func_002A83CC(void *);
struct S330A5C { PAD(0, 0x348); void *unk348; };
void func_00330A5C(S330A5C *self) { func_002A83CC(self->unk348); }

void func_002A89E4(void *);
struct S330A78 { PAD(0, 0x348); void *unk348; };
void func_00330A78(S330A78 *self) { func_002A89E4(self->unk348); }

struct S3310C8 { PAD(0, 0x10); s32 unk10; };
s32 func_003310C8(S3310C8 *self) { return self->unk10; }

struct S3312DC { PAD(0, 0x10c); f32 unk10C; };
f32 func_003312DC(S3312DC *self) { return self->unk10C; }

void func_002A950C(void *);
struct S3312E4 { PAD(0, 0x348); void *unk348; };
void func_003312E4(S3312E4 *self) { func_002A950C(self->unk348); }

void func_002A9094(void *);
struct S33260C { PAD(0, 0x348); void *unk348; };
void func_0033260C(S33260C *self) { func_002A9094(self->unk348); }

void func_002A90B0(void *);
struct S332628 { PAD(0, 0x348); void *unk348; };
void func_00332628(S332628 *self) { func_002A90B0(self->unk348); }

void func_002A85B8(void *);
struct S332A2C { PAD(0, 0x348); void *unk348; };
void func_00332A2C(S332A2C *self) { func_002A85B8(self->unk348); }

void func_002A89B4(void *);
struct S332A48 { PAD(0, 0x348); void *unk348; };
void func_00332A48(S332A48 *self) { func_002A89B4(self->unk348); }

void func_002A8A48(void *);
struct S332A64 { PAD(0, 0x348); void *unk348; };
void func_00332A64(S332A64 *self) { func_002A8A48(self->unk348); }

void func_002A9B74(void *);
struct S332AA0 { PAD(0, 0x348); void *unk348; };
void func_00332AA0(S332AA0 *self) { func_002A9B74(self->unk348); }

struct S332D68 { PAD(0, 0x101); s8 unk101; };
s32 func_00332D68(S332D68 *self) { return self->unk101 & 1; }

void *func_00335CC8(char *self) { return self + 0x50; }

struct S3366AC { PAD(0, 0x158); s8 bits : 4; s8 flag : 1; };
void func_003366AC(S3366AC *self, u8 value) { self->flag = value; }

struct S3366D0 { PAD(0, 0x158); s8 bits : 7; s8 flag : 1; };
void func_003366D0(S3366D0 *self, u8 value) { self->flag = value; }

void *func_003366F4(char *self) { return self + 0x30; }
void *func_003366FC(char *self) { return self + 0xC0; }
void *func_00336704(char *self) { return self + 0x70; }

struct S33670C { PAD(0, 0x159); s8 unk159; };
s32 func_0033670C(S33670C *self) { return self->unk159 & 1; }

extern s32 D_006A3718;
s32 func_00336B10(void) { return D_006A3718; }

void *func_00336C5C(void *self) { return self; }

void *func_00336C5C(void *);
struct S337704_0 { PAD(0, 0x28); s32 unk28; };
struct S337704 { void *unk0; };
s32 func_00337704(S337704 *self) { return ((S337704_0 *)func_00336C5C(self->unk0))->unk28; }

extern char D_00662DD4[];
void func_00384CF0(void *, s32);
struct S563920 { PAD(0, 0x24); void *unk24; };
void func_00563920(S563920 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00662DD4;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0065C44C[];
struct S56397C { PAD(0, 0x24); void *unk24; };
void func_0056397C(S56397C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00662E04[];
struct S563A48 { PAD(0, 0x24); void *unk24; };
void func_00563A48(S563A48 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00662E04;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
