/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void *func_001EFE60(void);
void func_0043AC68(void *);
void func_001403F0(void) { func_0043AC68(func_001EFE60()); }

void func_00140B2C(void) {}
f32 func_00141130(void) { return 1.0f; }
f32 func_0014113C(void) { return 1.0f; }
void *func_001416EC(char *self) { return self + 0x50; }
void *func_001416F4(char *self) { return self + 0x50; }
s32 func_001418BC(void) { return 0; }
s32 func_001418C4(void) { return 0; }
void func_00141DA0(void) {}
void func_00141DA8(void) {}
void func_00141DB0(void) {}

struct S141E4C { PAD(0, 0x110); f32 unk110; };
f32 func_00141E4C(S141E4C *self) { return self->unk110; }

s32 func_00141E54(void) { return 1; }

struct S143080 { PAD(0, 0x1e0); s8 unk1E0; };
s8 func_00143080(S143080 *self) { return self->unk1E0; }

struct S143088 { PAD(0, 0x1e0); s8 unk1E0; };
void func_00143088(S143088 *self, s32 value) { self->unk1E0 = value; }

void func_0014318C(void);
void func_001431C0(void) { func_0014318C(); }

void func_001431DC(void) { func_0014318C(); }

struct S143CCC { PAD(0, 0x1c8); f32 unk1C8; };
f32 func_00143CCC(S143CCC *self) { return self->unk1C8; }

void func_00141DB8(void);
void func_00143E28(void) { func_00141DB8(); }

struct S1446D8 { PAD(0, 0x1e4); f32 unk1E4; };
f32 func_001446D8(S1446D8 *self) { return self->unk1E4; }

struct S1446E0 { PAD(0, 0x1e8); f32 unk1E8; };
f32 func_001446E0(S1446E0 *self) { return self->unk1E8; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_00145C4C(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

void *func_00145CE8(void *self) { return self; }
void *func_00145CF0(void *self) { return self; }

void func_002D90C0(void);
void func_001464EC(void) { func_002D90C0(); }

void func_00146884(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }
void *func_001468F8(void *self) { return self; }

void *func_00145CE8(void *);
void *func_002DA9AC(void *);
void func_001443A8(void *, void *);
s32 func_00146C68(ScriptArgs2 *args) {
    void *first = func_00145CE8(args->unk0);
    func_001443A8(first, func_002DA9AC((void *)args->unk4));
    return 0;
}

void func_0014379C(void *);
struct S146D28 { void *unk0; };
s32 func_00146D28(S146D28 *self) {
    func_0014379C(func_00145CE8(self->unk0));
    return 0;
}

void func_00143500(void *);
struct S146D50 { void *unk0; };
s32 func_00146D50(S146D50 *self) {
    func_00143500(func_00145CE8(self->unk0));
    return 0;
}

void func_001A02C4(void *, u8);
s32 func_00146E94(ScriptArgs2 *args) {
    func_001A02C4(func_00145CE8(args->unk0), args->unk4 != 0);
    return 0;
}

void func_001A046C(void *, u8);
s32 func_00146F68(ScriptArgs2 *args) {
    func_001A046C(func_00145CE8(args->unk0), args->unk4 != 0);
    return 0;
}

void *func_0013F984(void *);
struct S1471E0_0 { PAD(0, 0x28); s32 unk28; };
struct S1471E0 { void *unk0; };
s32 func_001471E0(S1471E0 *self) { return ((S1471E0_0 *)func_0013F984(self->unk0))->unk28; }

struct S147200_0 { PAD(0, 0x2c); s32 unk2C; };
struct S147200 { void *unk0; };
s32 func_00147200(S147200 *self) { return ((S147200_0 *)func_0013F984(self->unk0))->unk2C; }

}
