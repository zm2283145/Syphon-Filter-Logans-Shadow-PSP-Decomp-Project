/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_000D54E4(void) {
    return 0;
}

struct SPD54EC;
struct SPD54EC { void *unk0; PAD(4, 0x4C); s32 unk4C; };
extern char D_pvp_0067389C[];
void func_pvp_003467C8(void *);
SPD54EC *func_pvp_000D54EC(SPD54EC *self) {
    func_pvp_003467C8(self);
    self->unk0 = D_pvp_0067389C;
    self->unk4C = 0;
    return self;
}

struct SPD5524;
struct SPD5524 { void *unk0; };
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_000D5524(SPD5524 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0067389C;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_00346D48(void *);
void func_pvp_000D5580(void *self) {
    func_pvp_00346D48(self);
}

struct SPD559C_2;
struct SPD559C_3;
struct SPD559C_1;
struct SPD559C;
struct SPD559C_2 { PAD(0, 0x14); };
struct SPD559C_3 : Virtuals<SPD559C_2, 0> { virtual void v1(s32); };
struct SPD559C_1 : Virtuals<SPD559C_3, 22> { virtual void v24(); };
struct SPD559C { PAD(0, 0x4C); SPD559C_1 *unk4C; };
extern char D_pvp_006030DC[];
void func_pvp_003DCBD4(void *, s32);
void func_pvp_000D559C(SPD559C *self) {
    if (self->unk4C) {
        self->unk4C->v24();
        func_pvp_003DCBD4(D_pvp_006030DC, 0xEE);
        SPD559C_1 *value = self->unk4C;
        if (value) {
            value->v1(3);
        }
        self->unk4C = 0;
    }
}

void func_pvp_00346E50(void *);
void func_pvp_000D5648(void *self) {
    func_pvp_00346E50(self);
}

extern char D_pvp_00603124[];
char *func_pvp_000D5CC0(void) {
    return D_pvp_00603124;
}

}
