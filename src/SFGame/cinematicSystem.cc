/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S2E204 { PAD(0, 0x77); s8 unk77; };
void func_0002E204(S2E204 *self) { self->unk77 = 1; }

void func_0002E230(void);
void func_0002E260(void) { func_0002E230(); }

void func_0002E2AC(void) {}

extern void *D_00629D80;
void func_0002F7F4(void *, void *);
void func_0002FB00(void *self) { func_0002F7F4(D_00629D80, self); }

extern void *D_00628E60;
void func_00134738(void *, void *);
void func_0002FED4(void *self) { func_00134738(D_00628E60, self); }

void func_00134820(void *, void *);
void func_0003010C(void *self) { func_00134820(D_00628E60, self); }

extern char D_005C098C[];
char *func_00030130(void) { return D_005C098C; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S3013C { PAD(0, 0x24); void *unk24; };
void func_0003013C(S3013C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00678EF0;
s32 func_00030198(void) { return D_00678EF0; }

extern char D_0065CEC0[];
struct S30260 { void *unk0; };
void func_00030260(S30260 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065CEC0;
        D_00629D80 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S30894 { PAD(0, 0x50); f32 unk50; };
void func_00030894(S30894 *self, f32 value) { self->unk50 = value; }

void func_0002E210(void);
s32 func_00030DF8(void) {
    func_0002E210();
    return 0;
}

void func_0002E1A8(void);
s32 func_00030E40(void) {
    func_0002E1A8();
    return 0;
}

void func_0002E27C(void);
s32 func_00030ED8(void) {
    func_0002E27C();
    return 0;
}

void func_0002FB00(void *);
struct S30F44 { void *unk0; };
s32 func_00030F44(S30F44 *self) {
    func_0002FB00(self->unk0);
    return 0;
}

void func_0002FB24(void *);
struct S30F64 { void *unk0; };
s32 func_00030F64(S30F64 *self) {
    func_0002FB24(self->unk0);
    return 0;
}

void func_0002FBB4(void *);
struct S30F84 { void *unk0; };
s32 func_00030F84(S30F84 *self) {
    func_0002FBB4(self->unk0);
    return 0;
}

void func_0002FC84(void *);
struct S30FA4 { void *unk0; };
s32 func_00030FA4(S30FA4 *self) {
    func_0002FC84(self->unk0);
    return 0;
}

void func_0002FBEC(void *);
struct S30FC4 { void *unk0; };
s32 func_00030FC4(S30FC4 *self) {
    func_0002FBEC(self->unk0);
    return 0;
}

void func_0002FE48(void *);
struct S30FE4 { void *unk0; };
s32 func_00030FE4(S30FE4 *self) {
    func_0002FE48(self->unk0);
    return 0;
}

void func_0002FED4(void *);
struct S31004 { void *unk0; };
s32 func_00031004(S31004 *self) {
    func_0002FED4(self->unk0);
    return 0;
}

void func_00030080(void *);
struct S31024 { void *unk0; };
s32 func_00031024(S31024 *self) {
    func_00030080(self->unk0);
    return 0;
}

void func_0003010C(void *);
struct S31044 { void *unk0; };
s32 func_00031044(S31044 *self) {
    func_0003010C(self->unk0);
    return 0;
}

void func_00031AE0(void) {}
s32 func_00031AE8(void) { return 0; }

extern char D_0065CED0[];
struct S54C23C { PAD(0, 0x24); void *unk24; };
void func_0054C23C(S54C23C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065CED0;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00030DD4(void);
extern char D_00622CFC[];
extern char D_005C0A6C[];
extern char D_00622CF4[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_0058BB14(void) {
    func_003ACAC8((void *)func_00030DD4, D_00622CFC, D_005C0A6C, (void *)1, D_00622CF4);
}

void func_00030E18(void);
extern char D_005C0AA0[];
extern char D_00622CE8[];
void func_0058BB84(void) {
    func_003ACAC8((void *)func_00030E18, D_00622CFC, D_005C0AA0, (void *)1, D_00622CE8);
}

void func_00030E60(void);
extern char D_005C0AC4[];
void func_0058BBF4(void) {
    func_003ACAC8((void *)func_00030E60, D_00622CFC, D_005C0AC4, (void *)1, D_00622CE8);
}

void func_00030E88(void);
extern char D_005C0AD8[];
void func_0058BC30(void) {
    func_003ACAC8((void *)func_00030E88, D_00622CFC, D_005C0AD8, (void *)1, D_00622CE8);
}

void func_00030EB0(void);
extern char D_005C0AE8[];
void func_0058BC6C(void) {
    func_003ACAC8((void *)func_00030EB0, D_00622CFC, D_005C0AE8, (void *)1, D_00622CE8);
}

void func_00030EF8(void);
extern char D_005C0B18[];
void func_0058BCDC(void) {
    func_003ACAC8((void *)func_00030EF8, D_00622CFC, D_005C0B18, (void *)1, D_00622CF4);
}

void func_00030F1C(void);
extern char D_005C0B34[];
void func_0058BD18(void) {
    func_003ACAC8((void *)func_00030F1C, D_00622CFC, D_005C0B34, (void *)1, D_00622CE8);
}

}
