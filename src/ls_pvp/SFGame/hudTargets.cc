/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP10EAAC;
struct SP10EAAC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0010EAAC(SP10EAAC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP10EB08;
struct SP10EB08 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_0010EB08(SP10EB08 *self) {
    writeLong(self->unk2C);
}

struct SP10EBC4;
struct SP10EBC4_1;
struct SP10EBC4 { PAD(0, 0xD4); void *unkD4; };
struct SP10EBC4_1 { PAD(0, 0x2C); s32 unk2C; };
extern SP10EBC4 *D_pvp_0066451C;
void func_pvp_0010EA30(void *, s32);
void func_pvp_0010EBC4(SP10EBC4_1 *self, s32 arg1) {
    s32 value = readLong();
    self->unk2C = value;
    func_pvp_0010EA30(D_pvp_0066451C->unkD4, value);
}

extern s32 D_pvp_006E67E0;
s32 func_pvp_0010EC64(void) {
    return D_pvp_006E67E0;
}

struct SP10ED2C;
struct SP10ED2C { PAD(0, 0x28); void *unk28; };
void func_pvp_0010ED2C(SP10ED2C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP10ED88;
struct SP10ED88 { PAD(0, 0x2C); void *unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_pvp_003EB1C0(void *);
void func_pvp_0010ED88(SP10ED88 *self) {
    func_pvp_003EB1C0(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

extern s32 D_pvp_006E67E8;
s32 func_pvp_0010F150(void) {
    return D_pvp_006E67E8;
}

struct SP10F230;
struct SP10F230 { PAD(0, 0x28); void *unk28; };
void func_pvp_0010F230(SP10F230 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP10F28C;
struct SP10F28C {
    PAD(0, 0x2C);
    void *unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
void func_pvp_0010F28C(SP10F28C *self) {
    func_pvp_003EB1C0(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
    writeLong(self->unk3C);
    writeLong(self->unk40);
}

extern s32 D_pvp_006E67F0;
s32 func_pvp_0010F93C(void) {
    return D_pvp_006E67F0;
}

}
