/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

void func_pvp_00321B58(s32 arg0) {
}

struct SP321E50;
struct SP321E50 { PAD(0, 0x20); void *unk20; PAD(0x24, 0x30); s8 unk30; PAD(0x31, 0xF0); s8 unkF0; };
void func_pvp_00321B60(void *);
void func_pvp_00321C40(void *);
void func_pvp_00321C94(void *);
void func_pvp_00321CEC(void *);
void func_pvp_00321D44(void *, s32);
void func_pvp_003261E0(void *, void *, f32);
void func_pvp_00321E50(SP321E50 *self, f32 f0) {
    if ((self->unkF0 & 2)) {
        func_pvp_00321B60(self);
        func_pvp_00321C40(self);
        func_pvp_00321C94(self);
        func_pvp_00321CEC(self);
        func_pvp_00321D44(self, 0);
        if (self->unk20) {
            func_pvp_003261E0(self->unk20, (char *)self + 0x30, f0);
        }
        self->unk30 = 0;
    } else {
        func_pvp_00321C94(self);
    }
}

struct SP321ED8;
struct SP321ED8 { PAD(0, 0xF0); s8 unkF0; };
void func_pvp_00321ED8(SP321ED8 *self) {
    if ((self->unkF0 & 1) && (self->unkF0 & 4)) {
        self->unkF0 = self->unkF0 | 0x20;
        self->unkF0 = self->unkF0 | 0x40;
    }
}

struct SP322AB4;
struct SP322AB4 { PAD(0, 0xF0); s8 unkF0; };
bool func_pvp_00322AB4(SP322AB4 *self) {
    return (self->unkF0 & 2) != 0;
}

struct SP322AC4;
struct SP322AC4 { PAD(0, 0xF0); s8 unkF0; };
bool func_pvp_00322AC4(SP322AC4 *self) {
    return (self->unkF0 & 1) && (self->unkF0 & 2) && (self->unkF0 & 4);
}

struct SP322AF4;
struct SP322AF4 { PAD(0, 0xF0); s8 unkF0; };
void func_pvp_00322AF4(SP322AF4 *self, u8 arg1) {
    self->unkF0 = (self->unkF0 & -5) | (arg1 & 1) << 2;
}

struct SP322B18;
struct SP322B18 { PAD(0, 0xF0); s8 unkF0; };
bool func_pvp_00322B18(SP322B18 *self) {
    return (self->unkF0 & 4) != 0;
}

s32 func_pvp_00322C20(s32 arg0) {
    return arg0 + 0xB0;
}

s32 func_pvp_00322C28(s32 arg0) {
    return arg0 + 0xD0;
}

void func_pvp_00322CAC(s32 arg0) {
}

}
