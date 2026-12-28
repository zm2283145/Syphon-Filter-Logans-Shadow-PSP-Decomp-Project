/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2D7F0C;
struct SP2D7F0C { void *unk0; };
extern char D_pvp_0068FF60[];
void func_pvp_003467C8(void *);
SP2D7F0C *func_pvp_002D7F0C(SP2D7F0C *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0068FF60;
    return self;
}

void func_pvp_002D8070(void *);
void func_pvp_00346E50(void *);
void func_pvp_002D8358(void *self) {
    func_pvp_002D8070(self);
    func_pvp_00346E50(self);
}

struct SP2D8384_2;
struct SP2D8384_1;
struct SP2D8384;
struct SP2D8384_2 { PAD(0, 0x24); };
struct SP2D8384_1 : Virtuals<SP2D8384_2, 0> { virtual void v1(s32); };
struct SP2D8384 { PAD(0, 0x60); SP2D8384_1 *unk60; };
extern char D_pvp_0061ACE0[];
void func_pvp_00347004(void *);
void func_pvp_003DCBD4(void *, s32);
void func_pvp_002D8384(SP2D8384 *self) {
    func_pvp_00347004(self);
    if (self->unk60) {
        func_pvp_003DCBD4(D_pvp_0061ACE0, 0x4C);
        SP2D8384_1 *value = self->unk60;
        if (value) {
            value->v1(3);
        }
        self->unk60 = 0;
    }
}

extern char D_pvp_0061AD78[];
char *func_pvp_002D8744(void) {
    return D_pvp_0061AD78;
}

struct SP5BC5D8;
struct SP5BC5D8 { void *unk0; };
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005BC5D8(SP5BC5D8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068FF60;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
