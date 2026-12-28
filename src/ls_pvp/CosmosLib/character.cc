/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP30400C;
struct SP30400C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0030400C(SP30400C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP30401C;
struct SP30401C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0030401C(SP30401C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP304030;
struct SP304030 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00304030(SP304030 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0030403C(void) {
    return 0;
}

void func_pvp_00304044(void) {
}

s32 func_pvp_00304054(void) {
    return 0;
}

void func_pvp_00304084(void) {
}

struct SP30408C;
struct SP30408C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0030408C(SP30408C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP3040E8;
struct SP3040E8 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_003040E8(SP3040E8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP304108_1;
struct SP304108;
struct SP304108_1 { PAD(0, 0x14); };
struct SP304108 : Virtuals<SP304108_1, 51> { virtual void v52(); };
void func_pvp_00304108(SP304108 *self) {
    self->v52();
}

s32 func_pvp_00304134(void) {
    return 0;
}

struct SP30413C_1;
struct SP30413C;
struct SP30413C_1 { PAD(0, 0x14); };
struct SP30413C : Virtuals<SP30413C_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0030413C(SP30413C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP30416C_1;
struct SP30416C;
struct SP30416C_1 { PAD(0, 0x14); };
struct SP30416C : Virtuals<SP30416C_1, 62> { virtual void v63(s32); };
void func_pvp_0030416C(SP30416C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00304198(void) {
    return 0;
}

s32 func_pvp_003041A0(void) {
    return 0;
}

f32 func_pvp_003041A8(void) {
    return 1.0f;
}

s32 func_pvp_003041B4(void) {
    return 0;
}

s32 func_pvp_003041BC(void) {
    return 1;
}

s32 func_pvp_003041C4(void) {
    return 0;
}

f32 func_pvp_003041CC(void) {
    return 0.0f;
}

void func_pvp_003041D4(void) {
}

s32 func_pvp_003041DC(void) {
    return -1;
}

struct SP3041EC;
struct SP3041EC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_003041EC(SP3041EC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_pvp_0030424C(void) {
}

void func_pvp_00304254(void) {
}

struct SP30437C;
struct SP30437C { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0069108C[];
void func_pvp_00333C24(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0030437C(SP30437C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0069108C;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002F31B4(void *);
void func_pvp_003045E4(void *self) {
    func_pvp_002F31B4(self);
}

struct SP304600;
struct SP304600 { PAD(0, 0x74); f32 unk74; };
f32 func_pvp_00304600(SP304600 *self) {
    return self->unk74;
}

extern char D_pvp_0061CC10[];
char *func_pvp_00304E6C(void) {
    return D_pvp_0061CC10;
}

extern char D_pvp_0070763C[];
void func_pvp_00305040(void);
s32 func_pvp_004F1EF4(void *, void *, s32);
s32 func_pvp_00304FFC(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_0070763C, (void *)func_pvp_00305040, 0)) {
        value = 1;
    }
    return value;
}

extern char D_pvp_00707640[];
void func_pvp_00305300(void);
s32 func_pvp_003052BC(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707640, (void *)func_pvp_00305300, 0)) {
        value = 1;
    }
    return value;
}

extern char D_pvp_00707644[];
void func_pvp_003055D4(void);
s32 func_pvp_00305590(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707644, (void *)func_pvp_003055D4, 0)) {
        value = 1;
    }
    return value;
}

extern char D_pvp_00707648[];
void func_pvp_00305900(void);
s32 func_pvp_003058BC(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707648, (void *)func_pvp_00305900, 0)) {
        value = 1;
    }
    return value;
}

extern char D_pvp_0070764C[];
void func_pvp_00305C18(void);
s32 func_pvp_00305BD4(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_0070764C, (void *)func_pvp_00305C18, 0)) {
        value = 1;
    }
    return value;
}

extern char D_pvp_00707650[];
void func_pvp_00305EE0(void);
s32 func_pvp_00305E9C(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707650, (void *)func_pvp_00305EE0, 0)) {
        value = 1;
    }
    return value;
}

s32 func_pvp_003060DC(void) {
    return -1;
}

extern char D_pvp_00707654[];
void func_pvp_003062F8(void);
s32 func_pvp_003062B4(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707654, (void *)func_pvp_003062F8, 0)) {
        value = 1;
    }
    return value;
}

struct SP306430;
struct SP306430_1;
struct SP306430 { vec4 unk0; PAD(0x10, 0x18); s8 unk18; s8 unk19; };
struct SP306430_1 { vec4 unk0; };
SP306430 *func_pvp_00306430(SP306430 *self, SP306430_1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk18 = 0;
    self->unk19 = 0;
    return self;
}

struct SP30657C;
struct SP30657C { PAD(0, 0x38); s32 unk38; s32 unk3C; };
bool func_pvp_0030657C(SP30657C *self) {
    return self && self->unk38 && notEqual(self->unk3C, 0);
}

extern char D_pvp_00707658[];
void func_pvp_003068FC(void);
s32 func_pvp_003068B8(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_00707658, (void *)func_pvp_003068FC, 0)) {
        value = 1;
    }
    return value;
}

struct SP3069C0_1;
struct SP3069C0;
struct SP3069C0_1 { PAD(0, 0x28); };
struct SP3069C0 : Virtuals<SP3069C0_1, 0> { virtual void v1(s32); };
extern char D_pvp_0061CC3C[];
extern SP3069C0 *D_pvp_0064DD68;
void func_pvp_003DCBD4(void *, s32);
void func_pvp_003069C0(void) {
    if (D_pvp_0064DD68) {
        func_pvp_003DCBD4(D_pvp_0061CC3C, 0x4FA);
        SP3069C0 *value = D_pvp_0064DD68;
        if (value) {
            value->v1(3);
        }
        D_pvp_0064DD68 = 0;
    }
}

extern char D_pvp_0070765C[];
void func_pvp_00306C44(void);
s32 func_pvp_00306C00(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_0070765C, (void *)func_pvp_00306C44, 0)) {
        value = 1;
    }
    return value;
}

extern s32 D_pvp_006E68C0;
void func_pvp_00307604(void) {
    D_pvp_006E68C0 = -1;
}

struct SP5BE5B4;
struct SP5BE5B4 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00691C58[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_005BE5B4(SP5BE5B4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BE610;
struct SP5BE610 { PAD(0, 0x28); void *unk28; };
void func_pvp_005BE610(SP5BE610 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BE66C;
struct SP5BE66C { PAD(0, 0x28); void *unk28; };
void func_pvp_005BE66C(SP5BE66C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
