/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005F9838[];
char *func_pvp_0007AFDC(void) {
    return D_pvp_005F9838;
}

s32 func_pvp_0007BAD4(void) {
    return 1;
}

struct SP7F708;
struct SP7F708 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0007F708(SP7F708 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0007F764(void) {
}

struct SP7F76C_1;
struct SP7F76C_2;
struct SP7F76C;
struct SP7F76C_1 { char unk0[1]; };
struct SP7F76C_2 { char unk0[1]; };
struct SP7F76C {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    SP7F76C_2 unk30;
    PAD(0x31, 0x2F0);
    SP7F76C_1 unk2F0;
    PAD(0x2F1, 0x590);
};
extern char D_pvp_005F998C[];
extern s32 D_pvp_0064E580;
extern s32 D_pvp_00664514;
extern char D_pvp_0066D5D8[];
s32 func_pvp_0007A1F4(void *, void *, s32);
void *func_pvp_0007B10C(void *, s32, void *, void *, s32, s32, s32, s32);
void func_pvp_0007B400(void *arg0, s32 arg1);
s32 func_pvp_0031BEB8(void);
void func_pvp_0007F76C(s32 arg0) {
    SP7F76C local;
    if (func_pvp_0031BEB8()) {
        void *value = func_pvp_0007B10C(&local.unk2F0, 4, D_pvp_005F998C, 0, 0, 0, 0, 1);
        ((void (*)(s32, s32, s32))D_pvp_0064E580)(func_pvp_0007A1F4(&local, value, 0), D_pvp_00664514, 0);
        local.unk28 = D_pvp_0066D5D8;
        func_pvp_0007B400(&local.unk30, 2);
        local.unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(&local, 0);
        func_pvp_0007B400(&local.unk2F0, 2);
    }
}

extern s32 D_pvp_006DB97C;
s32 func_pvp_0007F828(void) {
    return D_pvp_006DB97C;
}

struct SP7F8E8;
struct SP7F8E8 { PAD(0, 0x28); void *unk28; };
void func_pvp_0007F8E8(SP7F8E8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP7F944;
struct SP7F944 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_0007F944(SP7F944 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct SP7FAB4_2;
struct SP7FAB4_3;
struct SP7FAB4_1;
struct SP7FAB4;
struct SP7FAB4_2 { char unk0[1]; };
struct SP7FAB4_3 { char unk0[1]; };
struct SP7FAB4_1 {
    PAD(0, 0x29C);
    s8 unk29C;
    PAD(0x29D, 0x2A0);
    SP7FAB4_2 unk2A0;
    PAD(0x2A1, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    SP7FAB4_3 unk2D0;
    PAD(0x2D1, 0x570);
};
struct SP7FAB4 { s8 unk0; };
extern char D_pvp_0066D5B0[];
s32 func_pvp_00079AC0(void *, void *);
void func_pvp_0007FAB4(SP7FAB4 *self, s32 arg1, s32 arg2) {
    SP7FAB4_1 local;
    if (self && self->unk0) {
        func_pvp_0007B10C(&local, 4, self, 0, arg1, 0, 0, 1);
        local.unk29C = local.unk29C | 1;
        if (func_pvp_0031BEB8()) {
            ((void (*)(s32, s32, s32))D_pvp_0064E580)(func_pvp_00079AC0(&local.unk2A0, &local), D_pvp_00664514, 0);
            local.unk2C8 = D_pvp_0066D5B0;
            func_pvp_0007B400(&local.unk2D0, 2);
            func_pvp_003DD71C(&local.unk2A0, 0);
        }
        func_pvp_0007B400(&local, 2);
    }
}

extern s32 D_pvp_006DB984;
s32 func_pvp_0007FB80(void) {
    return D_pvp_006DB984;
}

struct SP5AD170;
struct SP5AD170 { PAD(0, 0x14); void *unk14; void *unk18; };
extern char D_pvp_0066D650[];
extern char D_pvp_0066D6B8[];
extern char D_pvp_006B3A34[];
void func_pvp_0044DFF4(void *, s32);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005AD120(void *arg0, s32 arg1);
void func_pvp_005AD170(SP5AD170 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066D650;
        self->unk18 = D_pvp_0066D6B8;
        func_pvp_0049BCAC((char *)self + 0x20, 50, 0x2C0, (void *)func_pvp_005AD120, 0, 0);
        if ((char *)self + 0x18) {
            self->unk18 = D_pvp_006B3A34;
            D_pvp_00664514 = 0;
        }
        func_pvp_0044DFF4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
