/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005EC36C[];
char *func_003BC5AC(void) { return D_005EC36C; }

f32 func_003BC8CC(void) { return 0.0f; }
f32 func_003BC8D4(void) { return 0.0f; }
void func_003BD080(void) {}

struct S3BD170 { PAD(0, 4); s32 unk4; };
s32 func_003BD170(S3BD170 *self) { return self->unk4; }

void func_003BD584(void) {}

extern char D_006640D8[];
extern void *D_00628A74;
void func_003844E4(void *);
struct S3BD960 { void *unk0; };
void func_003BD960(S3BD960 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006640D8;
        D_00628A74 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003BDDD0(void) {}
void func_003C3278(void) {}

extern char D_006641C0[];
extern void *D_0062EE14;
struct S3C37BC { void *unk0; };
void func_003C37BC(S3C37BC *self, s32 flags) {
    if (self) {
        self->unk0 = D_006641C0;
        D_0062EE14 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003C4B80(void) {}
void func_003C4B88(void) {}
void *func_003C5548(char *self) { return self + 0xC; }

struct S3C64EC { s8 unk0; };
void func_003C64EC(S3C64EC *self) { self->unk0 &= ~1; }

extern char D_00653968[];
void func_003C0788(void *, s32);
struct S3C7E78 { PAD(0, 0x1c); void *unk1C; };
void func_003C7E78(S3C7E78 *self, s32 flags) {
    if (self) {
        self->unk1C = D_00653968;
        func_003C0788(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006644A8[];
struct S3C849C { PAD(0, 0x28); void *unk28; };
void func_003C849C(S3C849C *self, s32 flags) {
    if (self) {
        self->unk28 = D_006644A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003C8558(void *);
void func_003C861C(char *self) { func_003C8558(self + 0x50); }

extern char D_00664218[];
struct S3CC1AC { void *unk0; };
void func_003CC1AC(S3CC1AC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664218;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S3CC1E0 { PAD(0, 0xb0); s8 unkB0; };
void func_003CC1E0(S3CC1E0 *self) { self->unkB0 = 1; }

void func_003CB194(void *);
void func_003CCBC0(char *self) { func_003CB194(self + 0x10); }

void func_003CB4A8(void *);
void func_003CCBDC(char *self) { func_003CB4A8(self + 0x10); }

void func_003CB7D8(void *);
void func_003CCBF8(char *self) { func_003CB7D8(self + 0x10); }

void func_003CB948(void *);
void func_003CCC14(char *self) { func_003CB948(self + 0x10); }

void func_003CB9B8(void *);
void func_003CCC30(char *self) { func_003CB9B8(self + 0x10); }

struct S3CD140 { PAD(0, 0x94); s32 unk94; };
void func_003CD140(S3CD140 *self, s32 value) { self->unk94 = value; }

extern char D_006644D8[];
struct S3CD188 { PAD(0, 0x40); void *unk40; };
void func_003CD188(S3CD188 *self, s32 flags) {
    if (self) {
        self->unk40 = D_006644D8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003CF0B8(void) {}
void func_003CFACC(void) {}
void func_003CFD3C(void) {}

extern char D_006642A8[];
void func_00384CF0(void *, s32);
struct S3D07C0 { PAD(0, 0x24); void *unk24; };
void func_003D07C0(S3D07C0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_006642A8;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00653CC0[];
struct S3D0E6C { PAD(0, 4); void *unk4; };
void func_003D0E6C(S3D0E6C *self, s32 flags) {
    if (self) {
        self->unk4 = D_00653CC0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D0EA0(void) {}

struct S3D1E48 { s8 unk0; };
void func_003D1E48(S3D1E48 *self) { self->unk0 &= ~8; }

struct S3D1E6C { PAD(0, 0xa4); f32 unkA4; };
f32 func_003D1E6C(S3D1E6C *self) { return self->unkA4; }

struct S3D1EB8 { PAD(0, 0xcc); s32 unkCC; };
void func_003D1EB8(S3D1EB8 *self, s32 value) { self->unkCC = value; }

extern char D_006642D8[];
struct S3D41CC { void *unk0; };
void func_003D41CC(S3D41CC *self, s32 flags) {
    if (self) {
        self->unk0 = D_006642D8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D4200(void) {}

extern char D_00664308[];
struct S3D4208 { void *unk0; };
void func_003D4208(S3D4208 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664308;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D423C(void) {}
void func_003D4244(void) {}
void func_003D424C(void) {}
void func_003D4254(void) {}
void func_003D425C(void) {}
void func_003D4264(void) {}
void func_003D426C(void) {}
void func_003D4274(void) {}
void func_003D427C(void) {}
void func_003D4284(void) {}

extern char D_006643B8[];
struct S3D5CB8 { void *unk0; };
void func_003D5CB8(S3D5CB8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006643B8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003D5510(void *);
void func_003D69F0(char *self) { func_003D5510(self + 0x28); }

void func_003D557C(void *);
void func_003D6A0C(char *self) { func_003D557C(self + 0x28); }

void func_003D568C(void *);
void func_003D6A28(char *self) { func_003D568C(self + 0x28); }

struct S3D6E78 { PAD(0, 0x10); s32 unk10; };
s32 func_003D6E78(S3D6E78 *self) { return self->unk10; }

struct S3D6E80 { PAD(0, 0x10); s32 unk10; };
s32 func_003D6E80(S3D6E80 *self) { return self->unk10; }

extern char D_00664400[];
struct S3D6EBC { void *unk0; };
void func_003D6EBC(S3D6EBC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664400;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00664458[];
struct S3D7114 { PAD(0, 0x14); void *unk14; };
void func_003D7114(S3D7114 *self, s32 flags) {
    if (self) {
        self->unk14 = D_00664458;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00664468[];
struct S3D7148 { PAD(0, 8); void *unk8; };
void func_003D7148(S3D7148 *self, s32 flags) {
    if (self) {
        self->unk8 = D_00664468;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003CECD4(void *);
void func_003D9318(char *self) { func_003CECD4(self + 0x60); }

void func_003D7C4C(void *);
void func_003D9FA8(char *self) { func_003D7C4C(self + 0x10); }

extern char D_00653CE0[];
void func_003C06B8(void *, s32);
struct S570E1C { PAD(0, 0x1c); void *unk1C; };
void func_00570E1C(S570E1C *self, s32 flags) {
    if (self) {
        self->unk1C = D_00653CE0;
        func_003C06B8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S570E78 { PAD(0, 0x28); void *unk28; };
void func_00570E78(S570E78 *self, s32 flags) {
    if (self) {
        self->unk28 = D_006644A8;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006539A8[];
void func_003FA29C(void *, s32);
struct S571968 { PAD(0, 0x50); void *unk50; };
void func_00571968(S571968 *self, s32 flags) {
    if (self) {
        self->unk50 = D_006539A8;
        func_003FA29C(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
