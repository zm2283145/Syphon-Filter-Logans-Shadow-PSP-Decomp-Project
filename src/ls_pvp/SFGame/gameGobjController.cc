/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP5FC9C;
struct SP5FC9C { PAD(0, 0x14); void *unk14; PAD(0x18, 0x30); f32 unk30; s32 unk34; s32 unk38; };
extern char D_pvp_0066B638[];
void func_pvp_00336AE4(void *);
SP5FC9C *func_pvp_0005FC9C(SP5FC9C *self) {
    func_pvp_00336AE4(self);
    self->unk14 = D_pvp_0066B638;
    self->unk30 = 1.0f;
    self->unk34 = -1;
    self->unk38 = 0;
    return self;
}

struct SP5FCE8;
struct SP5FCE8 { PAD(0, 0x14); void *unk14; };
void func_pvp_00336B58(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0005FCE8(SP5FCE8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066B638;
        func_pvp_00336B58(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5FD44;
struct SP5FD44 { PAD(0, 0x28); f32 unk28; };
void func_pvp_0005FD44(SP5FD44 *self, f32 f0) {
    f32 value = self->unk28;
    if (!(value <= 0.0f)) {
        self->unk28 = value - f0;
        if (value - f0 < 0.0f) {
            self->unk28 = 0.0f;
        }
    }
}

void func_pvp_0005FE04(void) {
}

struct SP600BC;
struct SP600BC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_000600BC(SP600BC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP60118;
struct SP60118 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_00060118(SP60118 *self) {
    writeLong(self->unk30);
    writeLong(self->unk2C);
}

struct SP60478;
struct SP60478 { PAD(0, 0x28); void *unk28; };
void func_pvp_00060478(SP60478 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP604D4;
struct SP604D4 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_000604D4(SP604D4 *self) {
    writeLong(self->unk2C);
}

struct SP60590;
struct SP60590 : Virtuals<void, 21> { virtual void v22(s32); };
extern s32 D_pvp_0064E580;
extern SP60590 *D_pvp_006646F4;
void func_pvp_00060590(s32 arg0, s32 arg1) {
    D_pvp_006646F4->v22(arg0);
    ((void (*)(s32, s32, s32))D_pvp_0064E580)(arg0, arg1, 0);
}

struct SP60844;
struct SP60844 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
extern char D_pvp_0066B7E0[];
extern char D_pvp_006DB7B8[];
void func_pvp_000605F8(void *, s32);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_00060844(s32 arg0) {
    SP60844 local;
    func_pvp_003DD6AC(&local, D_pvp_006DB7B8);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_0066B7E0;
    func_pvp_003EB6EC(&local);
    func_pvp_000605F8(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
