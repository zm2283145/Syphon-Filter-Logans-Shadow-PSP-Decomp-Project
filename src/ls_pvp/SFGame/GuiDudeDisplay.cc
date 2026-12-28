/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP8B908;
struct SP8B908_1;
struct SP8B908 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct SP8B908_1 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    PAD(0x54, 0x60);
    vec4 unk60;
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
extern vec4 D_pvp_00640590;
extern SP8B908 D_pvp_006405A0;
extern char D_pvp_0066E3FC[];
void func_pvp_003467C8(void *);
SP8B908_1 *func_pvp_0008B908(SP8B908_1 *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0066E3FC;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk60 = D_pvp_00640590;
    self->unk70 = D_pvp_006405A0.unk0;
    self->unk74 = D_pvp_006405A0.unk4;
    self->unk78 = D_pvp_006405A0.unk8;
    f32 value = D_pvp_006405A0.unkC;
    self->unk80 = 0.0f;
    self->unk7C = value;
    self->unk84 = 60.0f;
    self->unk88 = 1;
    self->unk89 = 1;
    self->unk8A = 1;
    return self;
}

struct SP8B9F8_2;
struct SP8B9F8_3;
struct SP8B9F8_1;
struct SP8B9F8;
struct SP8B9F8_2 { PAD(0, 0x14); };
struct SP8B9F8_3 : Virtuals<SP8B9F8_2, 0> { virtual void v1(s32); };
struct SP8B9F8_1 : Virtuals<SP8B9F8_3, 22> { virtual void v24(); };
struct SP8B9F8 { PAD(0, 0x4C); SP8B9F8_1 *unk4C; };
extern char D_pvp_005FAD58[];
void func_pvp_003DCBD4(void *, s32);
void func_pvp_0008B9F8(SP8B9F8 *self) {
    if (self->unk4C) {
        self->unk4C->v24();
        func_pvp_003DCBD4(D_pvp_005FAD58, 0x142);
        SP8B9F8_1 *value = self->unk4C;
        if (value) {
            value->v1(3);
        }
        self->unk4C = 0;
    }
}

}
