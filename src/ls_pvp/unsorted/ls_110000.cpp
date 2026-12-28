/* Functions between 0x110000 and 0x120000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP110384;
struct SP110384_2;
struct SP110384_1;
struct SP110384 { vec4 unk0; vec4 unk10; };
struct SP110384_2 { vec4 unk0; };
struct SP110384_1 { vec4 unk0; SP110384_2 unk10; };
SP110384 *func_pvp_00110384(SP110384 *self, SP110384_1 *arg1) {
    self->unk0 = arg1->unk0;
    SP110384_2 *value = &arg1->unk10;
    self->unk10 = value->unk0;
    return self;
}

struct SP110440;
struct SP110440 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00110440(SP110440 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP110450;
struct SP110450 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00110450(SP110450 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP110464;
struct SP110464 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00110464(SP110464 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_00110470(void) {
    return 0;
}

s32 func_pvp_00110478(void) {
    return 0;
}

s32 func_pvp_00110480(void) {
    return 0;
}

s32 func_pvp_00110488(void) {
    return 0;
}

void func_pvp_00110490(void) {
}

struct SP110498;
struct SP110498 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_00110498(SP110498 *self, u8 arg1) {
    self->unk2C = (self->unk2C & -9) | (arg1 & 1) << 3;
}

struct SP1104BC;
struct SP1104BC { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_001104BC(SP1104BC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP110518;
struct SP110518 { PAD(0, 0x38); s32 unk38; };
s32 func_pvp_00110518(SP110518 *self) {
    return self->unk38;
}

struct SP110520;
struct SP110520 { PAD(0, 0x40); s32 unk40; };
s32 func_pvp_00110520(SP110520 *self) {
    return self->unk40;
}

s32 func_pvp_00110528(void) {
    return 0;
}

s32 func_pvp_00110530(void) {
    return -1;
}

s32 func_pvp_00110578(void) {
    return 0;
}

struct SP1105C8;
struct SP1105C8 { s32 unk0; };
SP1105C8 *func_pvp_001105C8(SP1105C8 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

extern char D_pvp_00606224[];
char *func_pvp_001105D4(void) {
    return D_pvp_00606224;
}

struct SP1105E0;
struct SP1105E0 { PAD(0, 0x20); s32 unk20; };
SP1105E0 *func_pvp_001105E0(SP1105E0 *self, s32 arg1) {
    self->unk20 = arg1;
    return self;
}

struct SP1105EC;
struct SP1105EC { PAD(0, 0x1C); s32 unk1C; };
void func_pvp_001105EC(SP1105EC *self, s32 arg1) {
    self->unk1C = arg1;
}

struct SP110C74;
struct SP110C74 { PAD(0, 0x2C); s32 unk2C; };
s32 func_pvp_00110C74(SP110C74 *self) {
    return self->unk2C;
}

s32 func_pvp_00112818(s32 arg0) {
    return arg0 + 0x800;
}

s32 func_pvp_00113A44(s32 arg0) {
    return arg0 + 0x100;
}

void func_pvp_00333FA4(void *);
void func_pvp_00113B94(void *self) {
    func_pvp_00333FA4(self);
}

}
